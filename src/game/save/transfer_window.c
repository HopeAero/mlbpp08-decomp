/* Functions from 0x002DEA34 to 0x00330F84 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { u32 v[2]; } Pair2E6280;
typedef struct { u32 v[3]; } Triple2E62F4;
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
extern void *lbl_1_data_73FE0[];
extern void *lbl_1_data_73FA0[];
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
extern const u32 lbl_1_rodata_2585C[];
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

extern "C" void *TransferPanel_New(void *arg0, void *arg1) {
    V2E5940 *obj = (V2E5940 *)Memory_New(0x940);
    if (obj != 0) {
        obj = (V2E5940 *)TransferPanel_Create(obj);
    }
    if (obj != 0) {
        obj->vf3C(arg0, arg1);
        TransferPanel_SetMode(obj, arg1);
    }
    return obj;
}

void *TransferPanel_Create(void *arg0) {
    u8 *object = (u8 *)arg0;
    s32 slot;
    Pane_Create(object);
    *(void **)object = ((u8 *)lbl_1_data_73FA0);
    *(u32 *)(object + 0xDC) = 0;
    Pane_Create(object + 0x140);
    Picture_Create(object + 0x220);
    Picture_Create(object + 0x320);
    Picture_Create(object + 0x420);
    Picture_Create(object + 0x520);
    Picture_Create(object + 0x620);
    Picture_Create(object + 0x720);
    *(u32 *)(object + 0x820) = 0;
    *(u32 *)(object + 0x824) = 0;
    Picture_Create(object + 0x830);
    for (slot = 0; slot < 15; ++slot) {
        ((u32 *)(object + 0xE0))[slot] = 0;
    }
    *(u32 *)(object + 0xDC) = 0;
    *(u32 *)(object + 0x120) = 0;
    *(u32 *)(object + 0x12C) = 0;
    *(u32 *)(object + 0x130) = 0;
    *(u16 *)(object + 0x930) = 3;
    *(u16 *)(object + 0x932) = 5;
    *(u32 *)(object + 0x828) = 0;
    return object;
}

#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *TransferPanel_Destroy(u8 *arg0, s32 arg1) {
    VDel316608 *p;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_73FA0);
        p = *(VDel316608 **)(arg0 + 0xDC);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0xDC) = 0;
        }
        for (i = 0, off = 0; i < 15; i++, off += 4) {
            p = *(VDel316608 **)(arg0 + off + 0xE0);
            if (p != 0) {
                delete p;
                *(VDel316608 **)(arg0 + off + 0xE0) = 0;
            }
        }
        p = *(VDel316608 **)(arg0 + 0x11C);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0x11C) = 0;
        }
        p = *(VDel316608 **)(arg0 + 0x120);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0x120) = 0;
        }
        p = *(VDel316608 **)(arg0 + 0x124);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0x124) = 0;
        }
        p = *(VDel316608 **)(arg0 + 0x128);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0x128) = 0;
        }
        p = *(VDel316608 **)(arg0 + 0x12C);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0x12C) = 0;
        }
        p = *(VDel316608 **)(arg0 + 0x130);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0x130) = 0;
        }
        Picture_Destroy(arg0 + 0x830, -1);
        Picture_Destroy(arg0 + 0x720, -1);
        Picture_Destroy(arg0 + 0x620, -1);
        Picture_Destroy(arg0 + 0x520, -1);
        Picture_Destroy(arg0 + 0x420, -1);
        Picture_Destroy(arg0 + 0x320, -1);
        Picture_Destroy(arg0 + 0x220, -1);
        Pane_Destroy(arg0 + 0x140, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma cplusplus on
/* 2D nodes of a menu: they are shown, moved and hung from a parent */
struct Node_2E5D08 {
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void scale(f32, f32); virtual void setIds(void *);
    u8 pad04[0xD8];
};
struct Group_2E5D08 : Node_2E5D08 { u8 padDC[4]; };
struct Sprite_2E5D08 : Node_2E5D08 { u8 padDC[0x24]; };
/* panel with a player's name, face and a table of 3 x 5 labels */
struct Panel_2E5D08 : Node_2E5D08 {
    void *title;           /* 0xDC */
    void *cells[15];       /* 0xE0 */
    Node_2E5D08 *face;     /* 0x11C */
    void *icon;            /* 0x120 */
    void *image124;
    void *image128;
    void *image12C;
    void *image130;
    u8 pad134[0xC];
    Group_2E5D08 group;    /* 0x140 */
    Sprite_2E5D08 board;   /* 0x220 */
    Sprite_2E5D08 on;      /* 0x320 */
    Sprite_2E5D08 off;     /* 0x420 */
    Sprite_2E5D08 mark;    /* 0x520 */
    Sprite_2E5D08 frame;   /* 0x620 */
    Sprite_2E5D08 frame2;  /* 0x720 */
    s32 mode;              /* 0x820 */
    s32 mode2;
    s32 u828;
    s32 u82C;
    Sprite_2E5D08 back;    /* 0x830 */
    u16 rows;              /* 0x930 */
    u16 columns;
};
extern "C" void Screen_AttachNodeAt(void *, void *, s32);
extern "C" void *Label_Add(void *, s32, s32);
extern "C" void TransferPanel_SetProfileName(u8 *arg0, s32 arg1);
typedef struct Ids_2E5D08 { u16 v[8]; } Ids_2E5D08;
__declspec(section ".rodata") static Ids_2E5D08 lbl_1_rodata_25708 = { { 0xE9, 0xEA, 0, 0xDF, 0xDC, 0xEF, 0xDC, 0xFFFF } };
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma legacy_struct_alignment on
/* builds the panel; `mode` chooses the size and place of the face */
extern "C" void TransferPanel_Build(Panel_2E5D08 *self, void *parent, s32 mode) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    f32 below[4] __attribute__((aligned(16)));
    s32 i;
    s32 j;
    Screen_AttachNodeAt(self, parent, -1);
    Math_ClearVec4(pos);
    Math_ClearVec4(right);
    Math_ClearVec4(below);
    self->face = (Node_2E5D08 *)Screen_CreatePanel(self, 1);
    Panel_SetPalette(self->face, 0);
    if (mode == 1) {
        self->face->scale(144.0f, 83.0f);
    } else if (mode == 2) {
        self->face->scale(339.0f, 93.0f);
    } else {
        self->face->scale(339.0f, 189.0f);
    }
    Pane_SetRoot(self->face, 0);
    Layout_LoadPoint(pos, 0x5AE, 0x40009F74);
    self->title = PlayerPlate_New(self, 1);
    Pane_SetRoot(self->title, 0);
    if (mode == 1) {
        Pane_SetPosXY(self->title, pos[0], pos[1]);
    } else if (mode == 2) {
        Pane_SetPosXY(self->title, pos[0], pos[1]);
    } else {
        Pane_SetPosXY(self->title, pos[0] - 60.0f, pos[1]);
    }
    Layout_LoadPoint(right, 0x5AE, 0x4003310C);
    Layout_LoadPoint(below, 0x5AE, 0x40033110);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            Layout_LoadPoint(pos, 0x5AE, 0x40033108);
            self->cells[i * 5 + j] = PlayerPlate_New(self, 1);
            Pane_SetRoot(self->cells[i * 5 + j], 0);
            Pane_SetPosXY(self->cells[i * 5 + j], pos[0] + i * (right[0] - pos[0]), pos[1] + j * (below[1] - pos[1]));
        }
    }
    Screen_AttachNode(&self->group, self);
    Pane_SetRoot(&self->group, 0);
    Screen_AttachNode(&self->board, &self->group);
    Pane_SetRoot(&self->board, 0);
    Picture_Load(&self->board, 0x5AE, 0x40033ABC);
    Pane_SetPosXY(&self->board, 4.0f, 34.0f);
    self->image12C = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image12C, 0x5AE, 0x4003378C);
    Screen_AttachNode(&self->on, &self->group);
    Pane_SetRoot(&self->on, 0);
    Picture_Load(&self->on, 0x5AE, (s32)SurfBuilder_Build(self->image12C, 1));
    Pane_SetPosXY(&self->on, 0.0f, 0.0f);
    self->image130 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image130, 0x5AE, 0x40033744);
    Screen_AttachNode(&self->off, &self->group);
    Pane_SetRoot(&self->off, 0);
    Picture_Load(&self->off, 0x5AE, (s32)SurfBuilder_Build(self->image130, 1));
    Pane_SetPosXY(&self->off, 0.0f, 0.0f);
    (&self->off)->show(0);
    Screen_AttachNode(&self->mark, &self->group);
    Pane_SetRoot(&self->mark, 0);
    Picture_Load(&self->mark, 0x5AE, 0x400337FC);
    Pane_SetPosXY(&self->mark, 98.0f, 49.0f);
    self->icon = Label_Add(&self->board, 0x80, 0x80);
    Pane_SetRoot(self->icon, 0);
    Pane_SetPosXY(self->icon, 130.0f, 8.0f);
    {
        Ids_2E5D08 ids = lbl_1_rodata_25708;
        TransferPanel_SetProfileName((u8 *)self, (s32)&ids);
    }
    self->image124 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image124, 0x5AE, 0x40033B28);
    Screen_AttachNode(&self->frame, self->face);
    Pane_SetRoot(&self->frame, 0);
    Picture_SetData(&self->frame, SurfBuilder_Build(self->image124, 1));
    Pane_SetPosXY(&self->frame, 0.0f, 0.0f);
    (&self->frame)->show(0);
    self->image128 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image128, 0x5AE, 0x40033B94);
    Screen_AttachNode(&self->frame2, self->face);
    Pane_SetRoot(&self->frame2, 0);
    Picture_SetData(&self->frame2, SurfBuilder_Build(self->image128, 1));
    Pane_SetPosXY(&self->frame2, 0.0f, 0.0f);
    (&self->frame2)->show(0);
    {
        s32 id = 0x4000A070;
        Screen_AttachNode(&self->back, self);
        Picture_Load(&self->back, 0x5AE, id);
    }
    Pane_SetRoot(&self->back, 0);
}
#pragma legacy_struct_alignment reset
#pragma fp_contract reset
#pragma use_lmw_stmw reset
/* nothing calls it: the linker left it out of the game and only its 1.0 stayed among the constants */
static void resetFace_2E5D08(Panel_2E5D08 *self) {
    self->face->scale(1.0f, 1.0f);
}
#pragma cplusplus reset


#pragma dont_inline on
#pragma cplusplus on
extern "C" void TransferPanel_SetProfileName(u8 *arg0, s32 arg1) {
    (*(VObj2E29D0 **)(arg0 + 0x120))->vf40(arg1);
}
#pragma cplusplus reset
__declspec(section ".rodata") static Pair2E6280 lbl_1_rodata_25760 = { { 0x400339E0, 0x40033998 } };
void TransferPanel_SetTeamTitle(void *arg0, s32 arg1) {
    Pair2E6280 s = lbl_1_rodata_25760;
    u8 *p = (u8 *)arg0;
    Picture_SetAutoPos(p + 0x830, 0);
    Picture_SetData(p + 0x830, Picture_ResolveData(0x5AE, s.v[arg1]));
}

extern void *TeamMoveMenu_Create(void *);
extern void *TransferPanel_Create(void *);
extern void TransferPanel_SetMode(void *, void *);
#pragma opt_common_subs off
__declspec(section ".rodata") static Triple2E62F4 lbl_1_rodata_25768 = { { 0x40033998, 0x40033A50, 0x40033998 } };
void TransferPanel_SetPlayerTitle(void *arg0, s32 arg1) {
    Triple2E62F4 s = lbl_1_rodata_25768;
    Picture_SetAutoPos((u8 *)arg0 + 0x830, 0);
    Picture_SetData((u8 *)arg0 + 0x830, Picture_ResolveData(0x5AE, s.v[arg1]));
}

__declspec(section ".rodata") static Triple2E62F4 lbl_1_rodata_25774 = { { 0x40033A50, 0x400339E0, 0x400339E0 } };
void TransferPanel_SetRemoteTitle(void *arg0, s32 arg1) {
    Triple2E62F4 s = lbl_1_rodata_25774;
    Picture_SetAutoPos((u8 *)arg0 + 0x830, 0);
    Picture_SetData((u8 *)arg0 + 0x830, Picture_ResolveData(0x5AE, s.v[arg1]));
}

__declspec(section ".rodata") static Triple2E62F4 lbl_1_rodata_25780 = { { 0x40033998, 0x400339E0, 0x400339E0 } };
void TransferPanel_SetProfileTitle(void *arg0, s32 arg1) {
    Triple2E62F4 s = lbl_1_rodata_25780;
    Picture_SetAutoPos((u8 *)arg0 + 0x830, 0);
    Picture_SetData((u8 *)arg0 + 0x830, Picture_ResolveData(0x5AE, s.v[arg1]));
}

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
void TransferPanel_SetMode(void * self_, void * mode_) {
    u8 * self = (u8 *)self_;
    s32 mode = (s32)mode_;
    f32 buf[4] __attribute__((aligned(16)));
    u8 *q;
    s32 off;
    s32 i;
    s32 j;
    Math_ClearVec4(buf);
    *(s32 *)(self + 0x820) = mode;
    if (*(O2E6468 **)(self + 0xdc)) {
        (*(O2E6468 **)(self + 0xdc))->v10(0);
    }
    ((O2E6468 *)(self + 0x140))->v10(0);
    ((O2E6468 *)(self + 0x620))->v10(0);
    ((O2E6468 *)(self + 0x720))->v10(0);
    for (i = 0; i < 3; i++) {
        q = self + i * 0x14;
            for (j = 0; j < 5; j++, q += 4) {
            (*(O2E6468 **)(q + 0xe0))->v10(0);
        }
    }
    if (*(s32 *)(self + 0x820) == 0) {
        for (j = 0, off = 0; j < *(u16 *)(self + 0x930); j++) {
            q = self + off;
                for (i = 0; i < *(u16 *)(self + 0x932); i++, q += 4) {
                (*(O2E6468 **)(q + 0xe0))->v10(1);
            }
            off += 0x14;
        }
    } else if (*(s32 *)(self + 0x820) != 1) {
        if (*(s32 *)(self + 0x820) == 2) {
            ((O2E6468 *)(self + 0x140))->v10(1);
            (*(O2E6468 **)(self + 0x11c))->v3C(339.0f, 93.0f);
        } else if (*(s32 *)(self + 0x820) == 3) {
            (*(O2E6468 **)(self + 0xdc))->v10(1);
        } else if (*(s32 *)(self + 0x820) == 4) {
            (*(O2E6468 **)(self + 0xdc))->v10(1);
        } else {
            (*(O2E6468 **)(self + 0x11c))->v10(0);
            ((O2E6468 *)(self + 0x830))->v10(0);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TransferPanel_SetKindSize(u8 *arg0, s32 arg1);
#pragma push
#pragma use_lmw_stmw on
/* hides every part of the panel and shows again the ones of this kind of page */
extern "C" void TransferPanel_ShowKind(Panel_2E5D08 *self, s32 kind) {
    f32 pos[4] __attribute__((aligned(16)));
    u8 *cell;
    s32 off;
    s32 i;
    s32 j;
    Math_ClearVec4(pos);
    self->mode2 = kind;
    if (self->title) {
        ((Node_2E5D08 *)self->title)->show(0);
    }
    (&self->group)->show(0);
    (&self->frame)->show(0);
    (&self->frame2)->show(0);
    for (i = 0; i < 3; i++) {
        cell = (u8 *)self + i * 0x14;
        for (j = 0; j < 5; j++, cell += 4) {
            (*(Node_2E5D08 **)(cell + 0xE0))->show(0); /* cells */
        }
    }
    if (self->mode2 == 0) {
        for (j = 0, off = 0; j < self->rows; j++) {
            cell = (u8 *)self + off;
            for (i = 0; i < self->columns; i++, cell += 4) {
                (*(Node_2E5D08 **)(cell + 0xE0))->show(1);
            }
            off += 0x14;
        }
    } else if (self->mode2 != 1) {
        if (self->mode2 == 2) {
            (&self->group)->show(1);
        } else if (self->mode2 == 3) {
            (&self->frame)->show(1);
            self->face->show(1);
            (&self->back)->show(1);
        } else {
            (&self->frame2)->show(1);
            (&self->back)->show(1);
            self->face->show(1);
        }
    }
    TransferPanel_SetKindSize((u8 *)self, kind);
}
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void TransferPanel_SetKindSize(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        (*(VObj2E22FC **)(arg0 + 0x11C))->vf3C(339.0f, 189.0f);
    } else if (arg1 == 1) {
        (*(VObj2E22FC **)(arg0 + 0x11C))->vf3C(144.0f, 93.0f);
    } else if (arg1 == 2) {
        (*(VObj2E22FC **)(arg0 + 0x11C))->vf3C(339.0f, 93.0f);
    } else {
        (*(VObj2E22FC **)(arg0 + 0x11C))->vf3C(339.0f, 103.0f);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void TransferPanel_ShowAllPlates(void *p) {
    u8 *arg0 = (u8 *)p;
    u32 off;
    u8 *row;
    s32 i;
    s32 j;
    for (i = 0, off = 0; i < 3; i++, off += 0x14) {
        row = arg0 + off;
        for (j = 0; j < 5; j++, row += 4) {
            (*(V3186A8 **)(row + 0xE0))->vf10(0);
        }
    }
    if (*(s32 *)(arg0 + 0x820) == 0) {
        s32 k;
        s32 l;
        u8 *cell;
        u32 start;
        *(s16 *)(arg0 + 0x930) = 3;
        *(s16 *)(arg0 + 0x932) = 5;
        for (k = 0, start = 0; k < *(u16 *)(arg0 + 0x930); start += 0x14, k++) {
            cell = arg0 + start;
            for (l = 0; l < *(u16 *)(arg0 + 0x932); cell += 4, l++) {
                (*(V3186A8 **)(cell + 0xE0))->vf10(1);
            }
        }
    }
}

void *TransferWindow_Create(u8 *arg0, void *arg1) {
    MessageWindow_Create(arg0, 0, 3);
    *(void **)arg0 = ((u8 *)lbl_1_data_73FE0);
    Pane_Create(arg0 + 0x470);
    __construct_array(arg0 + 0x550, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array(arg0 + 0x710, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    Picture_Create(arg0 + 0xD10);
    __construct_array(arg0 + 0xE10, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(arg0 + 0x1110, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(arg0 + 0x1310, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    Picture_Create(arg0 + 0x1710);
    __construct_array(arg0 + 0x1810, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(arg0 + 0x1A10, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    *(s32 *)(arg0 + 0x1C1C) = 0;
    *(void **)(arg0 + 0x1C20) = arg1;
    *(s32 *)(arg0 + 0x1C3C) = 0;
    *(s32 *)(arg0 + 0x1C40) = 0;
    *(s32 *)(arg0 + 0x1C10) = 0;
    *(s16 *)(arg0 + 0x1C2C) = 1;
    *(s16 *)(arg0 + 0x1C2E) = 1;
    *(s32 *)(arg0 + 0x1C18) = 0;
    *(s32 *)(arg0 + 0x1C30) = 0;
    *(s16 *)(arg0 + 0x1C34) = 0;
    *(s16 *)(arg0 + 0x1C36) = 0;
    *(s32 *)(arg0 + 0x1C14) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void MessageWindow_Destroy(void *, s32);
#pragma opt_common_subs off
extern "C" void *TransferWindow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel316608 *p;
        s32 off;
        s32 i;

        *(void **)arg0 = ((u8 *)lbl_1_data_73FE0);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            p = *(VDel316608 **)(arg0 + off + 0x1C3C);
            if (p != 0) {
                if (p != 0) {
                    delete p;
                    *(VDel316608 **)(arg0 + off + 0x1C3C) = 0;
                }
            }
        }
        p = *(VDel316608 **)(arg0 + 0x1C10);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0x1C10) = 0;
        }
        p = *(VDel316608 **)(arg0 + 0x1C14);
        if (p != 0) {
            delete p;
            *(VDel316608 **)(arg0 + 0x1C14) = 0;
        }
        __destroy_arr(arg0 + 0x1A10, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(arg0 + 0x1810, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(arg0 + 0x1710, -1);
        __destroy_arr(arg0 + 0x1310, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(arg0 + 0x1110, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(arg0 + 0xE10, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(arg0 + 0xD10, -1);
        __destroy_arr(arg0 + 0x710, (void *)Picture_Destroy, 0x100, 6);
        __destroy_arr(arg0 + 0x550, (void *)Pane_Destroy, 0xE0, 2);
        Pane_Destroy(arg0 + 0x470, -1);
        MessageWindow_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs reset
#pragma cplusplus on
/* menu with two player panels, one per side */
struct Menu_2E6D68 {
    u8 base[0xE4];
    void *window;              /* 0xE4 */
    u8 padE8[0x470 - 0xE8];
    Group_2E5D08 root;         /* 0x470 */
    Group_2E5D08 pages[2];     /* 0x550 */
    Sprite_2E5D08 tabs[6];     /* 0x710 */
    Sprite_2E5D08 tabsOff;     /* 0xD10 */
    Sprite_2E5D08 arrows[3];   /* 0xE10 */
    Sprite_2E5D08 sides[2];    /* 0x1110 */
    Sprite_2E5D08 titles[4];   /* 0x1310 */
    Sprite_2E5D08 picture;     /* 0x1710 */
    Sprite_2E5D08 buttons[2];  /* 0x1810 */
    Sprite_2E5D08 lights[2];   /* 0x1A10 */
    void *cursor;              /* 0x1C10 */
    void *image;               /* 0x1C14 */
    s32 row;                   /* 0x1C18 */
    s32 u1C1C;
    s32 mode;                  /* 0x1C20 */
    s32 page;                  /* 0x1C24 */
    s32 u1C28;
    u16 rows;                  /* 0x1C2C */
    u16 columns;
    s32 u1C30;
    u16 lit[2];                /* 0x1C34 */
    u8 accepted;               /* 0x1C38 */
    Panel_2E5D08 *panels[2];   /* 0x1C3C */
};
extern "C" void MessageWindow_Build(void *);
extern "C" void *Screen_CreateButtonIcon(void *, s32);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void TransferWindow_SetKind(Menu_2E6D68 *self, s32 kind);
extern "C" void TransferWindow_PlaceCursor(void *);
extern "C" void TransferPanel_SetTeamTitle(void *, s32);
#pragma push
#pragma use_lmw_stmw off
/* builds the menu: panels, tabs, arrows, buttons and the cursor */
extern "C" void TransferWindow_Build(Menu_2E6D68 *self) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 pos2[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Math_ClearVec4(pos2);
    self->page = 0;
    MessageWindow_Build(self);
    Screen_AttachNode(&self->root, self->window);
    Pane_SetRoot(&self->root, 0);
    Screen_AttachNode(&self->pages[0], &self->root);
    Pane_SetRoot(&self->pages[0], 0);
    Screen_AttachNode(&self->pages[1], &self->root);
    Pane_SetRoot(&self->pages[1], 0);
    self->cursor = Screen_CreateButtonIcon(&self->root, 6);
    Pane_SetRoot(self->cursor, 0);
    {
        s32 places[2] = { 0x40000094, 0x40000098 };
        for (s32 i = 0; i < 2; i++) {
            if (self->mode == 0) {
                self->panels[i] = (Panel_2E5D08 *)TransferPanel_New(&self->pages[0], (void *)0);
            } else if (self->mode == 1) {
                self->panels[i] = (Panel_2E5D08 *)TransferPanel_New(&self->pages[0], (void *)1);
            } else if (self->mode == 2) {
                self->panels[i] = (Panel_2E5D08 *)TransferPanel_New(&self->pages[0], (void *)2);
            } else {
                self->panels[i] = (Panel_2E5D08 *)TransferPanel_New(&self->pages[0], (void *)3);
            }
            Pane_SetRoot(self->panels[i], 0);
            Layout_LoadPoint(pos, 0x5AE, places[i]);
            if (self->mode == 1) {
                Pane_SetPosXY(self->panels[i], pos[0], pos[1]);
            } else {
                Pane_SetPosXY(self->panels[i], pos[0] - 60.0f, pos[1]);
            }
            TransferPanel_SetTeamTitle(self->panels[i], i);
        }
    }
    {
        Pair2E6280 ids = { { 0x40099034, 0x4009907C } };
        Screen_AttachNode(&self->sides[0], &self->pages[0]);
        Picture_Load(&self->sides[0], 0x1F, ids.v[0]);
        (&self->sides[0])->show(1);
        if (self->mode == 1) {
            Layout_LoadPoint(pos, 0x5AE, 0x400000A4);
            Pane_SetPosXY(&self->sides[0], 257.0f, pos[1]);
            Pane_SetPosXY(&self->sides[0], pos[0], pos[1]);
        } else {
            Layout_LoadPoint(pos, 0x5AE, 0x4001245C);
            Pane_SetPosXY(&self->sides[0], pos[0], pos[1]);
        }
        Screen_AttachNode(&self->sides[1], &self->pages[0]);
        Picture_Load(&self->sides[1], 0x1F, ids.v[1]);
        (&self->sides[1])->show(1);
        if (self->mode == 1) {
            Layout_LoadPoint(pos2, 0x5AE, 0x400000A8);
            Pane_SetPosXY(&self->sides[1], 361.0f, pos2[1]);
            Pane_SetPosXY(&self->sides[1], pos2[0], pos2[1]);
        } else {
            Layout_LoadPoint(pos2, 0x5AE, 0x40012460);
            Pane_SetPosXY(&self->sides[1], pos2[0], pos2[1]);
        }
    }
    {
        s32 ids[4] = { 0x40000414, 0x40000414, 0x40000414, 0x40000358 };
        for (s32 i = 0; i < 4; i++) {
            Screen_AttachNode(&self->titles[i], &self->pages[0]);
            Picture_Load(&self->titles[i], 0x5AE, ids[i]);
            (&self->titles[i])->show(0);
        }
    }
    {
        s32 ids[6] = { 0x40012C68, 0x40012D40, 0x40012DAC, 0x40012BFC, 0x40012B90, 0 };
        s32 idsSmall[6] = { 0x40000414, 0x40000480, 0x400004EC, 0x400339E0, 0x40033998, 0 };
        for (s32 i = 0; i < 6; i++) {
            Screen_AttachNode(&self->tabs[i], &self->pages[0]);
            if (self->mode == 1) {
                Picture_Load(&self->tabs[i], 0x5AE, idsSmall[i]);
            } else {
                Picture_Load(&self->tabs[i], 0x5AE, ids[i]);
            }
            (&self->tabs[i])->show(0);
        }
    }
    Screen_AttachNode(&self->tabsOff, &self->pages[0]);
    Picture_Load(&self->tabsOff, 0x5AE, 0x40012CD4);
    (&self->tabsOff)->show(0);
    {
        s32 ids[3] = { 0x40000310, 0x40000358, 0x400003A0 };
        Layout_LoadPoint(pos, 0x5AE, 0x400000A0);
        Pane_SetPosXY(&self->titles[3], pos[0], pos[1]);
        for (s32 i = 0; i < 3; i++) {
            Screen_AttachNode(&self->arrows[i], &self->pages[0]);
            Picture_Load(&self->arrows[i], 0x5AE, ids[i]);
            (&self->arrows[i])->show(0);
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    }
    self->rows = 1;
    self->columns = 1;
    self->image = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->image, 0x5AE, 0x40012B24);
    Screen_AttachNode(&self->picture, &self->pages[1]);
    Picture_SetData(&self->picture, SurfBuilder_Build(self->image, 1));
    (&self->picture)->show(1);
    Pane_SetPosXY(&self->picture, 0.0f, 0.0f);
    Screen_AttachNode(&self->buttons[0], &self->pages[1]);
    Picture_Load(&self->buttons[0], 0x5AE, 0x4001291C);
    (&self->buttons[0])->show(1);
    Pane_SetPosXY(&self->buttons[0], 198.0f, 233.0f);
    Screen_AttachNode(&self->buttons[1], &self->pages[1]);
    Picture_Load(&self->buttons[1], 0x5AE, 0x40012964);
    (&self->buttons[1])->show(1);
    Pane_SetPosXY(&self->buttons[1], 292.0f, 233.0f);
    Screen_AttachNode(&self->lights[0], &self->buttons[0]);
    Picture_Load(&self->lights[0], 0x5AE, 0x400129F4);
    (&self->lights[0])->show(0);
    Pane_SetRoot(&self->lights[0], 0);
    Pane_SetPosXY(&self->lights[0], 0.0f, 0.0f);
    Screen_AttachNode(&self->lights[1], &self->buttons[1]);
    Picture_Load(&self->lights[1], 0x5AE, 0x400129F4);
    (&self->lights[1])->show(0);
    Pane_SetRoot(&self->lights[1], 0);
    Pane_SetPosXY(&self->lights[1], 0.0f, 0.0f);
    self->accepted = 0;
    s32 players = 0; /* counted and never read: the original keeps its comparisons */
    for (s32 i = 0; i < 2; i++) {
        s32 type = Input_GetControllerType(i);
        if (type == 0) {
            continue;
        }
        if (type == 1) {
            players++;
        }
    }
    TransferWindow_SetKind(self, 0);
    TransferWindow_PlaceCursor(self);
}
#pragma pop
#pragma cplusplus reset

extern "C" void TransferWindow_HideRemoteLight(u8 *arg0, u16 arg1) {
    if (arg1 < 2) {
        ((V2E74E0 *)(arg0 + 0x1A10))[arg1].vf10(0);
        ((u16 *)(arg0 + 0x1C34))[arg1] = 0;
    }
}

extern "C" void TransferWindow_SetMode(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C20) = arg1;
    TransferPanel_SetMode(M2C_FIELD(arg0, void **, 0x1C3C), (void *)arg1);
    TransferPanel_SetMode(M2C_FIELD(arg0, void **, 0x1C40), (void *)arg1);
    if (arg1 <= 2) {
        TransferPanel_SetKindSize(M2C_FIELD(arg0, u8 **, 0x1C3C), arg1);
        TransferPanel_SetKindSize(M2C_FIELD(arg0, u8 **, 0x1C40), arg1);
    } else {
        TransferPanel_SetKindSize(M2C_FIELD(arg0, u8 **, 0x1C3C), 2);
        TransferPanel_SetKindSize(M2C_FIELD(arg0, u8 **, 0x1C40), 2);
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TransferWindow_ShowArrow(u8 *arg0, s32 arg1);
extern "C" void TransferWindow_ShowQuestion(u8 *arg0, s32 arg1);
#pragma push
#pragma use_lmw_stmw off
/* shows the panels, tabs and arrows for one kind of page (0, 1: both sides; 2: only one) */
extern "C" void TransferWindow_SetKind(Menu_2E6D68 *self, s32 kind) {
    s32 place;
    s32 i;
    TransferWindow_ShowQuestion((u8 *)self, kind);
    if (kind == 2) {
        place = 1;
        self->panels[0]->show(1);
        self->panels[1]->show(0);
        (&self->titles[3])->show(0);
        for (i = 0; i < 3; i++) {
            (&self->arrows[i])->show(0);
        }
    } else {
        place = 0;
        self->panels[0]->show(1);
        self->panels[1]->show(1);
        (&self->titles[3])->show(1);
        if (kind == 1) {
            TransferWindow_ShowArrow((u8 *)self, 2);
        } else if (kind == 0) {
            TransferWindow_ShowArrow((u8 *)self, 0);
        }
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        Math_ClearVec4(pos);
        s32 places[2] = { 0x40000094, 0x4000009C };
        Layout_LoadPoint(pos, 0x5AE, places[place]);
        if (self->mode == 1) {
            if (place == 0) {
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            } else {
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            }
        } else if (self->mode == 2) {
            if (kind == 2) {
                Layout_LoadPoint(pos, 0x5AE, 0x4001246C);
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            } else if (place == 0) {
                Layout_LoadPoint(pos, 0x5AE, 0x40012464);
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            } else {
                Layout_LoadPoint(pos, 0x5AE, 0x40012468);
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            }
        } else if (kind == 2) {
            Layout_LoadPoint(pos, 0x5AE, 0x4001247C);
            Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
        } else if (place == 0) {
            Pane_SetPosXY(self->panels[0], pos[0] - 60.0f, pos[1] - 112.0f);
        } else {
            Pane_SetPosXY(self->panels[0], pos[0] - 60.0f, pos[1] - 56.0f);
        }
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TransferPanel_SetKindSize(u8 *arg0, s32 arg1);
extern "C" void TransferPanel_ShowKind(Panel_2E5D08 *self, s32 kind);
/* places the panel of one side for the kind of page and shows its parts */
extern "C" void TransferWindow_SetPanelKind(Menu_2E6D68 *self, s32 side, s32 kind) {
    f32 pos[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Pair2E6280 first = { { 0x40000094, 0x4000009C } };
    Layout_LoadPoint(pos, 0x5AE, first.v[0]);
    if (side == 0) {
        if (kind == 0) {
            Pane_SetPosXY(self->panels[0], pos[0] - 60.0f, pos[1] - 112.0f);
        } else if (kind != 1) {
            if (kind == 2) {
                Layout_LoadPoint(pos, 0x5AE, 0x40012464);
                Pane_SetPosXY(self->panels[0], pos[0], pos[1]);
            } else {
                Pane_SetPosXY(self->panels[0], pos[0] - 60.0f, pos[1] - 15.0f);
            }
        }
    } else if (kind != 1) {
        if (kind == 2) {
            Layout_LoadPoint(pos, 0x5AE, 0x40012468);
            Pane_SetPosXY(self->panels[1], pos[0], pos[1]);
        } else {
            s32 places[2] = { 0x40000094, 0x40000098 };
            Layout_LoadPoint(pos, 0x5AE, places[side]);
            Pane_SetPosXY(self->panels[side], pos[0] - 60.0f, pos[1]);
        }
    }
    TransferPanel_SetKindSize((u8 *)self->panels[side], kind);
    TransferPanel_ShowKind(self->panels[side], kind);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw off
/* places both panels and the arrows for the kinds of page chosen on each side */
extern "C" void TransferWindow_PlacePanels(Menu_2E6D68 *self, s32 side, s32 kind, s32 otherSide, s32 otherKind) {
    f32 pos[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (kind == 0 && (otherKind == 1 || otherKind == 2 || otherKind == 3 || otherKind == 4)) {
        Layout_LoadPoint(pos, 0x5AE, 0x40012478);
        Pane_SetPosXY(self->panels[side], pos[0], pos[1]);
        Layout_LoadPoint(pos, 0x5AE, 0x4001246C);
        Pane_SetPosXY(self->panels[otherSide], pos[0], pos[1]);
        Layout_LoadPoint(pos, 0x5AE, 0x40012494);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    } else if ((kind == 1 || kind == 2 || kind == 3 || kind == 4) && otherKind == 0) {
        Layout_LoadPoint(pos, 0x5AE, 0x40012470);
        Pane_SetPosXY(self->panels[side], pos[0], pos[1]);
        Layout_LoadPoint(pos, 0x5AE, 0x40012484);
        Pane_SetPosXY(self->panels[otherSide], pos[0], pos[1]);
        Layout_LoadPoint(pos, 0x5AE, 0x4001249C);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    } else if (kind == 0 && otherKind == 0) {
        Layout_LoadPoint(pos, 0x5AE, 0x40012474);
        Pane_SetPosXY(self->panels[side], pos[0], pos[1]);
        Layout_LoadPoint(pos, 0x5AE, 0x4001247C);
        Pane_SetPosXY(self->panels[otherSide], pos[0], pos[1]);
        Layout_LoadPoint(pos, 0x5AE, 0x40012490);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    } else if ((kind == 1 || kind == 2 || kind == 3 || kind == 4)
               && (otherKind == 1 || otherKind == 2 || otherKind == 3 || otherKind == 4)) {
        Layout_LoadPoint(pos, 0x5AE, 0x40012464);
        Pane_SetPosXY(self->panels[side], pos[0], pos[1]);
        Layout_LoadPoint(pos, 0x5AE, 0x40012468);
        Pane_SetPosXY(self->panels[otherSide], pos[0], pos[1]);
        Layout_LoadPoint(pos, 0x5AE, 0x40012490);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    } else {
        Layout_LoadPoint(pos, 0x5AE, 0x40012478);
        self->panels[side]->show(0);
        Layout_LoadPoint(pos, 0x5AE, 0x40012478);
        self->panels[otherSide]->show(0);
        Layout_LoadPoint(pos, 0x5AE, 0x40012494);
        for (s32 i = 0; i < 3; i++) {
            Pane_SetPosXY(&self->arrows[i], pos[0], pos[1]);
        }
    }
}
#pragma pop
#pragma cplusplus reset




void TransferWindow_PlaceForDelete(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Layout_LoadPoint(a, 0x5AE, 0x40012480);
    Pane_SetPosXY(*(void **)(arg0 + 0x1C3C), a[0], a[1]);
    Layout_LoadPoint(a, 0x5AE, 0x40012480);
    Pane_SetPosXY(*(void **)(arg0 + 0x1C40), a[0], a[1]);
}

extern void TransferWindow_UpdateYesNoInput(void *);
extern void TransferWindow_UpdateRemoteInput(void *);
extern void TransferWindow_PlaceCursor(void *);
extern void Sound_PlayEffect(void *, s32);
extern void MessageWindow_Cancel(void *);
extern void MessageWindow_Accept(void *);
void TransferWindow_HandleInput(void *arg0) {
    switch (*(s32 *)((char *)arg0 + 0x1C24)) {
    case 0:
        TransferWindow_UpdateYesNoInput(arg0);
        return;
    case 1:
        TransferWindow_UpdateRemoteInput(arg0);
        return;
    default:
        return;
    }
}


void TransferWindow_Cancel(void *arg0) {
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    if (*(s32 *)((char *)arg0 + 0x1C24) == 0) {
        if (*(s32 *)((char *)arg0 + 0x1C18) == 0) {
            *(s32 *)((char *)arg0 + 0x1C18) = 1;
            TransferWindow_PlaceCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            MessageWindow_Cancel(arg0);
        }
    } else {
        MessageWindow_Cancel(arg0);
    }
}

void TransferWindow_Accept(void *arg0) {
    MessageWindow_Accept(arg0);
}

void TransferWindow_PlaceYesNoCursor(u8 *);
void TransferWindow_PlaceRemoteCursor(u8 *);
void TransferWindow_PlaceCursor(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x1C24)) {
    case 0:
        TransferWindow_PlaceYesNoCursor((u8 *)arg0);
        return;
    case 1:
        TransferWindow_PlaceRemoteCursor((u8 *)arg0);
        return;
    default:
        return;
    }
}


#pragma dont_inline off
/* moves the cursor to the row chosen */
void TransferWindow_PlaceYesNoCursor(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    {
        Ids2E7F7C ids0 = { { 0x400000A4, 0x400000A8 } };
        Ids2E7F7C ids1 = { { 0x4000008C, 0x40000090 } };
        if (*(s32 *)(arg0 + 0x1C20) == 1) {
            Ids2E7F7C ids = { { 0x4000008C, 0x40000090 } };
            Layout_LoadPoint(a, 0x5AE, ids.v[*(s32 *)(arg0 + 0x1C18) % 2]);
            Pane_SetPosXY(*(void **)(arg0 + 0x1C10), a[0] - 4.0f, a[1]);
        } else {
            Ids2E7F7C ids = { { 0x4001244C, 0x40012450 } };
            Layout_LoadPoint(a, 0x5AE, ids.v[*(s32 *)(arg0 + 0x1C18)]);
            Pane_SetPosXY(*(void **)(arg0 + 0x1C10), a[0], a[1]);
        }
    }
}
#pragma dont_inline on
void TransferWindow_PlaceRemoteCursor(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    {
        u32 ids[2] = { 0x40012454, 0x40012458 };
        Layout_LoadPoint(a, 0x5AE, ids[*(s32 *)(arg0 + 0x1C18)]);
    }
    Pane_SetPosXY(*(void **)(arg0 + 0x1C10), a[0], a[1]);
}

#pragma cplusplus on
extern "C" void TransferWindow_ShowPlayer(u8 *arg0, s32 arg1, void *arg2, u16 arg3) {
    if (arg2 == 0 || Player_IsUsed(arg2) == 0) {
        ((V2E81DC *)TransferPanel_GetPlate(*(u8 **)(arg0 + arg1 * 4 + 0x1C3C), arg3))->vf4C(0, 0x11, 6);
    } else {
        ((V2E81DC *)TransferPanel_GetPlate(*(u8 **)(arg0 + arg1 * 4 + 0x1C3C), arg3))->vf44(arg2);
    }
}
#pragma cplusplus reset

void *TransferPanel_GetPlate(u8 *arg0, u16 arg1) {
    return *(void **)(arg0 + (arg1 << 2) + 0xE0);
}

void TransferWindow_SetPlateMark(u8 *arg0, s32 arg1, s32 arg2, u16 arg3) {
    u8 *p = arg0 + arg1 * 4;
    if (TransferPanel_GetPlate(*(u8 **)(p + 0x1C3C), arg3) != 0) {
        PlayerPlate_SetMarkVisible(TransferPanel_GetPlate(*(u8 **)(p + 0x1C3C), arg3), arg2);
    }
}

#pragma cplusplus on
extern "C" void TransferWindow_ShowBlankPlate(u8 *arg0, s32 arg1, s32 arg2, u16 arg3) {
    u8 *p = arg0 + arg1 * 4;
    if (TransferPanel_HasPlainBlanks(*(u8 **)(p + 0x1C3C)) == 0) {
        ((V2E81DC *)TransferPanel_GetPlate(*(u8 **)(p + 0x1C3C), arg3))->vf4C(0, arg2, 6);
    } else {
        ((V2E81DC *)TransferPanel_GetPlate(*(u8 **)(p + 0x1C3C), arg3))->vf4C(0, 0x11, 6);
    }
}
#pragma cplusplus reset

void TransferPanel_SetTeamTitle(void *, s32);
void fn_1_2E62A0(void *, s32);
s32 TransferPanel_HasPlainBlanks(u8 *arg0) {
    return *(s32 *)(arg0 + 0x828);
}

void TransferPanel_SetPlainBlanks(void *arg0, s32 arg1);
void TransferWindow_SetPlainBlanks(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetPlainBlanks(((void **)(arg0 + 0x1C3C))[arg1], arg2);
}
void TransferPanel_SetPlainBlanks(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x828) = arg1;
}


void fn_1_2E8328(void) {
}

void TransferWindow_SetTeamTitle(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetTeamTitle(((void **)(arg0 + 0x1C3C))[arg1], arg2);
}

void TransferPanel_SetPlayerTitle(void *, s32);
void TransferWindow_SetPlayerTitle(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetPlayerTitle(((void **)(arg0 + 0x1C3C))[arg1], arg2);
}

void TransferPanel_SetRemoteTitle(void *, s32);
void TransferWindow_SetRemoteTitle(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetRemoteTitle(((void **)(arg0 + 0x1C3C))[arg1], arg2);
}

void TransferPanel_SetProfileTitle(void *, s32);
void TransferWindow_SetProfileTitle(u8 *arg0, s32 arg1, s32 arg2) {
    TransferPanel_SetProfileTitle(((void **)(arg0 + 0x1C3C))[arg1], arg2);
}

#pragma cplusplus on
extern "C" void TransferWindow_ShowArrow(u8 *arg0, s32 arg1) {
    u8 *p;
    u8 *base;
    s32 i;
    s32 j;
    ((V3186A8 *)(arg0 + 0x1610))->vf10(0);
    base = arg0 + 0xE10;
    p = base;
    for (i = 0; i < 3; i++) {
        ((V3186A8 *)p)->vf10(0);
        p += 0x100;
    }
    for (j = 0; j < 3; j++) {
        if (arg1 == j) {
            ((V3186A8 *)base)->vf10(1);
        } else {
            ((V3186A8 *)base)->vf10(0);
        }
        base += 0x100;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void TransferWindow_ShowQuestion(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    ((V3186A8 *)(arg0 + 0x1310))->vf10(0);
    ((V3186A8 *)(arg0 + 0xD10))->vf10(0);
    p = arg0 + 0x710;
    for (i = 0; i < 6; i++) {
        if (arg1 == i) {
            ((V3186A8 *)p)->vf10(1);
        } else {
            ((V3186A8 *)p)->vf10(0);
        }
        p += 0x100;
    }
}
#pragma cplusplus reset

int TransferWindow_IsYesChosen(u8 *arg0) {
    return *(s32 *)(arg0 + 0x1C18) == 0;
}

extern void MessageWindow_Open(void *);
u16 TransferWindow_GetChoice(u8 *arg0) {
    return *(u32 *)(arg0 + 0x1C18);
}

#pragma cplusplus on
extern "C" void TransferWindow_OpenYesNo(u8 *arg0) {
    MessageWindow_Open(arg0);
    *(s32 *)(arg0 + 0x1C24) = 0;
    ((V3186A8 *)(arg0 + 0x550))->vf10(1);
    ((V3186A8 *)(arg0 + 0x630))->vf10(0);
    *(s32 *)(arg0 + 0x1C18) = 0;
    TransferWindow_PlaceCursor(arg0);
}

extern "C" void TransferWindow_OpenRemoteChoice(u8 *arg0) {
    MessageWindow_Open(arg0);
    *(s32 *)(arg0 + 0x1C24) = 1;
    ((V3186A8 *)(arg0 + 0x550))->vf10(0);
    ((V3186A8 *)(arg0 + 0x630))->vf10(1);
    *(s32 *)(arg0 + 0x1C18) = 0;
    TransferWindow_PlaceCursor(arg0);
}

extern "C" void TransferWindow_SetBlockSize(u8 *arg0, int arg1, int arg2) {
    *(u16 *)(arg0 + 0x1C2C) = arg1;
    *(u16 *)(arg0 + 0x1C2E) = arg2;
    TransferPanel_SetBlockSize(*(u8 **)(arg0 + 0x1C3C), arg1, arg2);
    TransferPanel_SetBlockSize(*(u8 **)(arg0 + 0x1C40), *(u16 *)(arg0 + 0x1C2C), *(u16 *)(arg0 + 0x1C2E));
    TransferPanel_ShowAllPlates(*(void **)(arg0 + 0x1C3C));
    TransferPanel_ShowAllPlates(*(void **)(arg0 + 0x1C40));
}

struct V2E87A0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
extern "C" void TransferPanel_SetBlockSize(u8 *arg0, u16 arg1, u16 arg2) {
    *(u16 *)(arg0 + 0x930) = arg1;
    *(u16 *)(arg0 + 0x932) = arg2;
}

extern "C" void TransferPanel_SetProfileNumber(u8 *arg0, s32 arg1);
extern "C" void TransferPanel_SetNumberVisible(u8 *arg0, int arg1);
extern "C" void TransferPanel_SetRemoteBoard(u8 *arg0, int arg1);
extern "C" void TransferWindow_ShowProfile(u8 *arg0, s32 arg1, u32 arg2, s32 arg3) {
    struct Rod20 { u32 a, b, c, d, e; };
    u8 *p = arg0 + arg1 * 4;
    TransferPanel_SetProfileName(*(u8 **)(p + 0x1C3C), arg3);
    struct Rod20 s = *(struct Rod20 *)lbl_1_rodata_2585C;
    if (arg2 <= 4) {
        TransferPanel_SetProfileNumber(*(u8 **)(p + 0x1C3C), ((s32 *)&s)[arg2]);
        (*(V3186A8 **)(p + 0x1C3C))->vf10(1);
        TransferPanel_SetNumberVisible(*(u8 **)(p + 0x1C3C), 1);
        TransferPanel_SetRemoteBoard(*(u8 **)(p + 0x1C3C), 0);
    } else {
        (*(V3186A8 **)(p + 0x1C3C))->vf10(1);
        TransferPanel_SetNumberVisible(*(u8 **)(p + 0x1C3C), 0);
        TransferPanel_SetRemoteBoard(*(u8 **)(p + 0x1C3C), 1);
    }
}

extern "C" void TransferPanel_SetProfileNumber(u8 *arg0, s32 arg1) {
    Picture_Load(arg0 + 0x520, 0x5AE, arg1);
}

extern "C" void TransferPanel_SetNumberVisible(u8 *arg0, int arg1) {
    ((V2E87A0 *)(arg0 + 0x520))->vf10();
}

extern "C" void TransferPanel_SetRemoteBoard(u8 *arg0, int arg1) {
    if (arg1 == 0) {
        ((V3186A8 *)(arg0 + 0x320))->vf10(1);
        ((V3186A8 *)(arg0 + 0x420))->vf10(0);
    } else {
        ((V3186A8 *)(arg0 + 0x320))->vf10(0);
        ((V3186A8 *)(arg0 + 0x420))->vf10(1);
    }
}

extern "C" void TransferWindow_ShowOverwriteQuestion(u8 *arg0, int arg1) {
    if (arg1 == 0) {
        ((V3186A8 *)(arg0 + 0x710))->vf10(1);
        ((V3186A8 *)(arg0 + 0xD10))->vf10(0);
    } else {
        ((V3186A8 *)(arg0 + 0x710))->vf10(0);
        ((V3186A8 *)(arg0 + 0xD10))->vf10(1);
    }
}

extern "C" s32 Input_IsPressed(s32, s32);
extern "C" void TransferWindow_UpdateRemoteInput(void *arg0) {
    if (Input_IsPressed(0, 2) != 0) {
        if (++*(s32 *)((char *)arg0 + 0x1C18) > 1) {
            *(s32 *)((char *)arg0 + 0x1C18) = 1;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            TransferWindow_PlaceCursor(arg0);
        }
    } else if (Input_IsPressed(0, 3) != 0) {
        if (--*(s32 *)((char *)arg0 + 0x1C18) < 0) {
            *(s32 *)((char *)arg0 + 0x1C18) = 0;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            TransferWindow_PlaceCursor(arg0);
        }
    } else if (Input_IsPressed(0, 4) != 0) {
        TransferWindow_Accept(arg0);
        *((u8 *)arg0 + 0x1C38) = 1;
    } else if (Input_IsPressed(0, 5) != 0) {
        TransferWindow_Cancel(arg0);
        *((u8 *)arg0 + 0x1C38) = 0;
    }
}

#pragma cplusplus reset

u8 TransferWindow_IsAccepted(u8 *arg0) {
    return arg0[0x1C38];
}
void TransferWindow_UpdateYesNoInput(void * self_) {
    s32 Input_IsReleased();
    u8 * self = (u8 *)self_;
    if (*(s32 *)(self + 0x1c20) == 1) {
        if (Input_IsPressed(0, 2)) {
            if (++*(s32 *)(self + 0x1c18) > 1) {
                *(s32 *)(self + 0x1c18) = 1;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TransferWindow_PlaceCursor(self);
            }
        } else if (Input_IsPressed(0, 3)) {
            if (--*(s32 *)(self + 0x1c18) < 0) {
                *(s32 *)(self + 0x1c18) = 0;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TransferWindow_PlaceCursor(self);
            }
        } else if (Input_IsPressed(0, 4)) {
            TransferWindow_Accept(self);
        } else if (Input_IsPressed(0, 5)) {
            TransferWindow_Cancel(self);
        }
    } else {
        if (Input_IsPressed(0, 1)) {
            if (++*(s32 *)(self + 0x1c18) > 1) {
                *(s32 *)(self + 0x1c18) = 1;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TransferWindow_PlaceCursor(self);
            }
        } else if (((s32 (*)(s32, s32))Input_IsReleased)(0, 0)) {
            if (--*(s32 *)(self + 0x1c18) < 0) {
                *(s32 *)(self + 0x1c18) = 0;
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                TransferWindow_PlaceCursor(self);
            }
        } else if (Input_IsPressed(0, 4)) {
            TransferWindow_Accept(self);
        } else if (Input_IsPressed(0, 5)) {
            TransferWindow_Cancel(self);
        }
    }
}


#pragma cplusplus on
extern "C" void *TransferWindow_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x1C50);
    if (obj != 0) {
        obj = TransferWindow_Create((u8 *)obj, arg1);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
    }
    ((V2E8BB0 *)obj)->v3C();
    return obj;
}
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

extern void MessageWindow_CenterContent(void);
extern void MessageWindow_Cleanup(void);
extern void MessageWindow_Measure(void);
extern void MessageWindow_Update(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
const u8 lbl_1_rodata_25850[12] = { 0, 223, 1, 16, 1, 8, 1, 8, 1, 20, 255, 255 };
const u32 lbl_1_rodata_2585C[5] = { 0x400337fc, 0x40033844, 0x4003388c, 0x400338d4, 0x4003391c };
void *lbl_1_data_73FA0[16] = {
    0, 0, (void *)TransferPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TransferPanel_Build
};
void *lbl_1_data_73FE0[22] = {
    0, 0, (void *)TransferWindow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)MessageWindow_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TransferWindow_Build,
    (void *)MessageWindow_Cleanup, (void *)MessageWindow_Measure, (void *)MessageWindow_CenterContent,
    (void *)TransferWindow_HandleInput, (void *)MessageWindow_Accept, (void *)MessageWindow_Cancel
};
