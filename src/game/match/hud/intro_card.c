/* Functions from 0x000BABA0 to 0x000D14B4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct D10C4Obj D10C4Obj;
typedef struct D10C4Vt { void *pad[4]; void (*fn10)(D10C4Obj *, s32); } D10C4Vt;
struct D10C4Obj { D10C4Vt *vt; u8 pad[0xEC]; };

#pragma cplusplus on
struct DtorBAD98 { virtual void vf08(s32); };
struct VObjC9C88 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct VObjCA704 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset

#pragma cplusplus on
class VObjD0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC();
    virtual void *vD0();
};
#pragma cplusplus reset
extern void MenuScreen_Init(void *);
extern void UpdateTask_Create(void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void Quad_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Node3D_Init(void *);
extern void Node3D_Destroy(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern char lbl_1_data_10920[];
extern void fn_1_16070(void *, s32);

typedef struct { s32 v[9]; } TblC594;
extern TblC594 lbl_1_rodata_C594;
extern const f32 lbl_1_rodata_BFD4;
extern const f32 lbl_1_rodata_9B80;
extern const f32 lbl_1_rodata_9C60;
extern const f32 lbl_1_rodata_9D2C;
void *PauseStats_Create(void *);
void PauseStats_Build(void *, void *);
extern const f64 lbl_1_rodata_BFF0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } SlotCC4D0;
typedef struct { u8 pad[0xF4]; SlotCC4D0 slots[1]; } ObjCC4D0;


extern void Keyboard_ShowPage();
extern void *lbl_1_data_14190[];
extern void Pane_SetPosXY(void *, f32, f32);

extern void Task_SendMessage(void *, void *);
extern void Keyboard_StepCursor(void *, s32, s32, s32, s32);
extern void ScrollBar_Show(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern s32 lbl_1_bss_79E0;
extern s32 lbl_1_data_14710[];
extern s32 ListCursor_GetIndex(void *);
s32 fn_1_CD310(void *arg0);
void League_GetNextMatch(int a, int b);
extern void FileSet_FreeAll(s32);
extern void FileSet_Delete(s32);
extern s32 FileSet_AreLoaded(s32);


extern void *memset(void *, int, u32);
extern void *Memory_NewInHeap(u32, s32);
void *WindPanel_Create(u8 *arg0, s32 arg1);
extern void Screen_AttachNode(void *, s32);
extern void WindPanel_Build(void *);
extern void* Memory_New(u32);
extern unsigned char *League_GetSaveData(void);
extern unsigned char *fn_1_C4074(void);
extern s32 lbl_1_data_13F00[];
extern void AnimatedSprite_SetData(s32, s32, s32, s32, s32);
extern void NumberText_SetValue(s32, s32, s32, s32);
extern s32 AnimatedSprite_New(s32, void *);
extern f32 lbl_1_rodata_9EA8;
extern void fn_1_21CC4(s32, f32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void* Task_Start(void*, void*, s32);
extern void* PauseMenu_Create(void*, int);

extern u8 *gMatch;
extern s32 Match_GetMenuSide(void);
extern void Pane_SetRoot(void *, s32);
extern void *LayerGroup_New(void *, s32);
extern void *LayerGroup_GetLayer(void *, s32);
extern void PauseMenu_BuildTwoColumns(void *, s32, void *);
extern void *CursorFrame_New(void *, s32);
extern void CursorFrame_SetKind(void *, s32);
extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern void *League_GetFirstTeam(void);
extern void *League_GetSecondTeam(void);
extern void League_BuildMatchTeam(void *, void *, s32);
extern void MatchTeam_LoadInjuries(void *);
extern u8 *League_GetTeamSlot(void *);
extern s32 LeagueTeam_GetTeamId(void *);
extern s32 Team_IsArrange();
extern s32 fn_1_CCBD8(void *);
extern s32 TeamWordmark_GetFile(s32);
extern s32 League_IsSetupScene(void *);
extern s32 Arrange_BuildWorkTeam(s32, u8, u8, u8, void *);
extern void TeamWordmark_ShowArrangeTeam(void *, s32, s32, s32);
extern void TeamWordmark_SetTeam(void *, s32);

extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void UpdateTask_Create(void *);
extern void PitchChart_AttachTo(void *, void *);
extern void *MatchTitle_Create(void *, void *);
extern void MatchTitle_BuildByKind(void *);
extern s32 Match_IsSuccessMode(void);
extern s32 Node_IsVisible(void *);
extern void QuickPlay_GetSpeed(void);
extern void Picture_Load(void *, s32, s32);
extern void *Picture_GetData(void *);
extern s32 lbl_1_data_10B38[7];
#pragma cplusplus on
class VObjC14E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct ObjC6084 {
    u8 unk0[0x150];
    VObjC14E0 backNode;
    u8 unk154[0x330 - 0x154];
    VObjC14E0 leftIcon;
    u8 unk334[0x510 - 0x334];
    VObjC14E0 rightIcon;
    u8 unk514[0x620 - 0x514];
    VObjC14E0 letterNode;
};
struct DtorC1370 {
    virtual void vf08(s32);
};
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern void PitchHint_Build(void *, void *);
extern void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
extern void Surf_SetQuadCount(void *, s32);
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void *Surf_Create(s32, void **, s32, void **, s32);
extern void Picture_SetData(void *, void *);
extern void Picture_SetLinearFilter(void *, s32);
extern void Node_SetAlphaTree(void *, f32);
extern void *Screen_CreateButtonIcon(void *, s32);
extern s32 Input_GetButtonPicture(s32, s32);
extern void KeyboardScreen_CreatePanels(void *, void *, s32);
extern void KeyboardScreen_PlaceCursorIcons(void *, s32);
extern void KeyboardScreen_PlaceButtonPictures(void *, s32);
extern void KeyboardScreen_CreateCursorIcons(void *, void *, s32);
extern void KeyboardScreen_CreateButtonPictures(void *, void *, s32);
extern s32 KeyboardScreen_CreateTextField(void *, void *, s32, s32);
extern const s32 lbl_1_rodata_BFC0[2];
#pragma cplusplus on
class VObjCACE4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
void *PitchHint_Create(u8 *arg0, void *arg1);
extern void *Scene_GetManager(void);
extern void Scene_RequestChange(void *, s32);
extern void StepState_Set(void *, s32);
extern s32 fn_1_20F14(void *);
extern void CursorFrame_SetStill(void *, s32);
extern const f32 lbl_1_rodata_9CA8;
extern const f32 lbl_1_rodata_9CAC;
extern u8 lbl_1_data_10B54[];
extern const f32 lbl_1_rodata_9CB8;
extern const f32 lbl_1_rodata_9CBC;
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern s32 Input_GetControllerType(s32);
extern void SpeedPanel_Build(void *);
void *SpeedPanel_Create(void *arg0, void *arg1);
#pragma cplusplus on
struct UnkC7CB0Cls {
    virtual void vf08();
    virtual void vf0C();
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
    virtual void vf40(f32);
    virtual void vf44(f32);
};
#pragma cplusplus reset

void* Player_GetSeasonStatsById(void);
extern u32 SeasonPitching_GetLosses(void*);
extern u32 SeasonPitching_GetWins(void*);
unsigned int SeasonStats_CalcAverage(unsigned int* arg0);
unsigned int SeasonStats_GetAtBats(unsigned int* arg0);
extern void *SeasonStats_GetHits(void *);
extern void *Stats_CalcRate(void *, u32);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void MatchLoad_Get(void);
extern s32 MatchLoad_IsInQuickPlay(void);
extern s32 fn_1_8B374(void *);
extern void PauseStats_UpdateHidden(void *);
extern void PauseStats_UpdateShown(void *);
extern void *MatchTitle_Create(void *, void *);
extern void MatchTitle_BuildByKind(void *);
extern void *SideChangeWipe_Create(void *, void *);
extern void SideChangeWipe_Build(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
struct VObjBCB9CCls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

#pragma cplusplus reset

#pragma function_align 4
extern void UpdateTask_Create(void *);
extern void StepState_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void StepState_Set(void *, s32);
extern s32 Match_IsLifeMode(void);
extern s32 lbl_1_data_10940[3] ;
extern s32 lbl_1_data_1094C[3] ;
extern s32 lbl_1_data_10958[4] ;
extern s32 lbl_1_data_10968[4] ;
extern s32 lbl_1_data_10978[3] ;
extern s32 lbl_1_data_10984[3] ;
extern s32 lbl_1_data_10990[4] ;
extern s32 lbl_1_data_109A0[4] ;
static s32 b0[2] = { 0xC, 0x14 };
extern s32 lbl_1_data_109B8[3] ;
extern s32 lbl_1_data_109C4[3] ;
static s32 b4[2] = { 0x10, 0x14 };
extern s32 lbl_1_data_109D8[3] ;
extern s32 lbl_1_data_109E4[3] ;
static s32 *t109F0[8] = { lbl_1_data_10940, lbl_1_data_1094C, lbl_1_data_10958, lbl_1_data_10968, lbl_1_data_10978, lbl_1_data_10984, lbl_1_data_10990, lbl_1_data_109A0 };
static s32 *t10A10[8] = { b0, lbl_1_data_109B8, lbl_1_data_109C4, lbl_1_data_109C4, b4, lbl_1_data_109D8, lbl_1_data_109E4, lbl_1_data_109E4 };

#pragma function_align reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gAtBat[];
extern u8 gGameState[];
#pragma dont_inline on
#pragma cplusplus  on
class ABD28C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
class BBD28C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(s32 a);
};
extern "C" void FormIcon_SetPicture(void *, u8);
extern "C" void StepState_Set(void *, s32);
extern "C" void PauseStats_RefreshBatter(void *);
extern "C" void PauseStats_RefreshPitcher(void *);
extern "C" void PauseStats_UpdatePlace(void *);
extern "C" void NumberText_SetValue(s32, s32, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);

#pragma cplusplus reset
#pragma dont_inline reset

unsigned int SeasonStats_GetPlateAppearances(unsigned int* arg0);
unsigned int fn_1_BE5D4(unsigned int* arg0);
u32 fn_1_BE5E0(u32 *arg0);
u32 SeasonStats_GetSacrificeFlies(u32 *arg0);
extern unsigned int SeasonStats_GetSacrificeBunts(unsigned int* arg0);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

void* Player_GetSeasonStatsById(void);
extern unsigned int SeasonPitching_GetSaves(unsigned int* arg0);

void* Player_GetSeasonStatsById(void);
int SeasonPitching_CalcEra(void*);

int SeasonPitching_GetEarnedRuns(void *arg0);
int SeasonPitching_GetOuts(void *arg0);
int Math_LimitTop(int a, int b);
extern int Stats_CalcCappedRate(int, int);

s16 *Layout_GetPlace(s32, s32);
s16 *Layout_GetArea(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
f32 Pane_GetWorldX(void *);
f32 Pane_GetWorldY(void *);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, void *);
void *Math_SetRect(void *, f32, f32, f32, f32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonStats_GetHits(void *);
extern void *Stats_CalcRate(void *, u32);
extern void *IntroCard_Create(void *, void *);
extern void IntroCard_Build(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void MatchLoad_Get(void);
extern s32 MatchLoad_IsInQuickPlay(void);
extern s32 fn_1_8B374(void *);
extern void PauseStats_UpdateHidden(void *);
extern void PauseStats_UpdateShown(void *);

/* Creates the card with the name and the numbers of each player in the opening of a match. */
void *IntroCard_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x600);
    if (p != 0) {
        p = IntroCard_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    IntroCard_Build(p);
    return p;
}

#pragma cplusplus on
struct VC1228Sub {
    virtual void vf08();
    virtual void vf0C(s32, f32);
    virtual void vf10();
    virtual void vf14(f32);
    virtual void vf18(s32);
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
};
struct VC1228 {
    char pad[0x58C];
    s32 fadeState;
    VC1228Sub sub;
    char pad2[0x5E8 - 0x594];
    void *team;
    u8 playerSlot;
    s32 oldNumbers;
    s32 oldPlayer;
    s32 numbers;
    s32 player;
};
extern "C" void IntroCard_SetPlayer(VC1228 *arg0, void *team, u8 player);
#pragma cplusplus reset

extern void *lbl_1_data_10B18[];
extern void Fader_Create(void *);
/* Prepares the empty card of the opening. */
void *IntroCard_Create(void *self, void *arg1) {
    u8 *arg0 = (u8 *)self;
    UpdateTask_Create(arg0);
    *(void **)(arg0 + 0x38) = arg1;
    *(void **)arg0 = lbl_1_data_10B18;
    Pane_Create(arg0 + 0x40);
    *(s32 *)(arg0 + 0x120) = 0;
    Picture_Create(arg0 + 0x130);
    *(s32 *)(arg0 + 0x230) = 0;
    *(s32 *)(arg0 + 0x234) = 0;
    *(s32 *)(arg0 + 0x238) = 0;
    *(s32 *)(arg0 + 0x23C) = 0;
    *(s32 *)(arg0 + 0x240) = 0;
    *(s32 *)(arg0 + 0x244) = 0;
    *(s32 *)(arg0 + 0x248) = 0;
    Picture_Create(arg0 + 0x250);
    *(s32 *)(arg0 + 0x350) = 0;
    *(s32 *)(arg0 + 0x354) = 0;
    *(s32 *)(arg0 + 0x358) = 0;
    *(s32 *)(arg0 + 0x35C) = 0;
    Picture_Create(arg0 + 0x360);
    *(s32 *)(arg0 + 0x460) = 0;
    *(s32 *)(arg0 + 0x464) = 0;
    *(s32 *)(arg0 + 0x468) = 0;
    *(s32 *)(arg0 + 0x46C) = 0;
    *(s32 *)(arg0 + 0x470) = 0;
    *(s32 *)(arg0 + 0x474) = 0;
    Picture_Create(arg0 + 0x480);
    *(s32 *)(arg0 + 0x580) = 0;
    *(s32 *)(arg0 + 0x584) = 0;
    *(s32 *)(arg0 + 0x588) = 0;
    *(s32 *)(arg0 + 0x58C) = 2;
    Fader_Create(arg0 + 0x590);
    *(s32 *)(arg0 + 0x5E8) = 0;
    arg0[0x5EC] = 0;
    *(s32 *)(arg0 + 0x5F0) = 0;
    *(s32 *)(arg0 + 0x5F4) = 0;
    *(s32 *)(arg0 + 0x5F8) = 0;
    *(s32 *)(arg0 + 0x5FC) = 0;
    return arg0;
}
#pragma cplusplus on
class VDBF55C { public: virtual ~VDBF55C(); };
extern "C" {
void Fader_Destroy(void *, s32);
void Pane_Destroy(void *, int);
void Picture_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);
void Memory_Delete(void *);
extern void *lbl_1_data_10B18[];
}
/* Frees the card of the opening. */
extern "C" void *IntroCard_Destroy(u8 *self, s16 flag)
{
    if (self != 0) {
        *(void **)self = lbl_1_data_10B18;
        if (*(VDBF55C **)(self + 0x120)) {
            if (*(VDBF55C **)(self + 0x120)) {
                delete *(VDBF55C **)(self + 0x120);
                *(VDBF55C **)(self + 0x120) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x230)) {
            if (*(VDBF55C **)(self + 0x230)) {
                delete *(VDBF55C **)(self + 0x230);
                *(VDBF55C **)(self + 0x230) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x234)) {
            if (*(VDBF55C **)(self + 0x234)) {
                delete *(VDBF55C **)(self + 0x234);
                *(VDBF55C **)(self + 0x234) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x238)) {
            if (*(VDBF55C **)(self + 0x238)) {
                delete *(VDBF55C **)(self + 0x238);
                *(VDBF55C **)(self + 0x238) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x23C)) {
            if (*(VDBF55C **)(self + 0x23C)) {
                delete *(VDBF55C **)(self + 0x23C);
                *(VDBF55C **)(self + 0x23C) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x240)) {
            if (*(VDBF55C **)(self + 0x240)) {
                delete *(VDBF55C **)(self + 0x240);
                *(VDBF55C **)(self + 0x240) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x244)) {
            if (*(VDBF55C **)(self + 0x244)) {
                delete *(VDBF55C **)(self + 0x244);
                *(VDBF55C **)(self + 0x244) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x248)) {
            if (*(VDBF55C **)(self + 0x248)) {
                delete *(VDBF55C **)(self + 0x248);
                *(VDBF55C **)(self + 0x248) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x350)) {
            if (*(VDBF55C **)(self + 0x350)) {
                delete *(VDBF55C **)(self + 0x350);
                *(VDBF55C **)(self + 0x350) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x354)) {
            if (*(VDBF55C **)(self + 0x354)) {
                delete *(VDBF55C **)(self + 0x354);
                *(VDBF55C **)(self + 0x354) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x358)) {
            if (*(VDBF55C **)(self + 0x358)) {
                delete *(VDBF55C **)(self + 0x358);
                *(VDBF55C **)(self + 0x358) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x35C)) {
            if (*(VDBF55C **)(self + 0x35C)) {
                delete *(VDBF55C **)(self + 0x35C);
                *(VDBF55C **)(self + 0x35C) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x460)) {
            if (*(VDBF55C **)(self + 0x460)) {
                delete *(VDBF55C **)(self + 0x460);
                *(VDBF55C **)(self + 0x460) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x464)) {
            if (*(VDBF55C **)(self + 0x464)) {
                delete *(VDBF55C **)(self + 0x464);
                *(VDBF55C **)(self + 0x464) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x468)) {
            if (*(VDBF55C **)(self + 0x468)) {
                delete *(VDBF55C **)(self + 0x468);
                *(VDBF55C **)(self + 0x468) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x46C)) {
            if (*(VDBF55C **)(self + 0x46C)) {
                delete *(VDBF55C **)(self + 0x46C);
                *(VDBF55C **)(self + 0x46C) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x470)) {
            if (*(VDBF55C **)(self + 0x470)) {
                delete *(VDBF55C **)(self + 0x470);
                *(VDBF55C **)(self + 0x470) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x474)) {
            if (*(VDBF55C **)(self + 0x474)) {
                delete *(VDBF55C **)(self + 0x474);
                *(VDBF55C **)(self + 0x474) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x580)) {
            if (*(VDBF55C **)(self + 0x580)) {
                delete *(VDBF55C **)(self + 0x580);
                *(VDBF55C **)(self + 0x580) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x584)) {
            if (*(VDBF55C **)(self + 0x584)) {
                delete *(VDBF55C **)(self + 0x584);
                *(VDBF55C **)(self + 0x584) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x588)) {
            if (*(VDBF55C **)(self + 0x588)) {
                delete *(VDBF55C **)(self + 0x588);
                *(VDBF55C **)(self + 0x588) = 0;
            }
        }
        Fader_Destroy(self + 0x590, -1);
        Picture_Destroy(self + 0x480, -1);
        Picture_Destroy(self + 0x360, -1);
        Picture_Destroy(self + 0x250, -1);
        Picture_Destroy(self + 0x130, -1);
        Pane_Destroy(self + 0x40, -1);
        UpdateTask_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
#pragma cplusplus reset


#pragma cplusplus on
/* Fades the card of the opening out and in when the player changes. */
extern "C" void IntroCard_Update(VC1228 *arg0) {
    switch (arg0->fadeState) {
    case 0:
        arg0->sub.vf1C();
        if (arg0->sub.vf1C()) {
            arg0->fadeState = 2;
        }
        break;
    case 1:
        arg0->sub.vf1C();
        if (arg0->sub.vf1C()) {
            if (arg0->numbers != 0) {
                IntroCard_SetPlayer(arg0, arg0->team, arg0->playerSlot);
                arg0->sub.vf24();
                arg0->sub.vf18(arg0->numbers);
                arg0->sub.vf18(arg0->player);
                arg0->sub.vf0C(5, 1.0f);
                arg0->fadeState = 0;
            } else {
                arg0->fadeState = 2;
            }
        }
        break;
    }
}
#pragma cplusplus reset

void fn_1_BFB38(void) {
}
/* boards with the pitcher's and the batter's numbers, two halves each */
#pragma cplusplus on
struct Part_BFB3C {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void setPlayer(void *player);
};
struct Sprite_BFB3C { u8 pad0[0x100]; };
struct Board_BFB3C {
    u8 pad0[0x38];
    void *parent;                /* 0x38 */
    u8 pad3C[4];
    u8 group[0xE0];              /* 0x40 */
    void *pitchingImage;         /* 0x120 */
    u8 pad124[0xC];
    Sprite_BFB3C pitching;       /* 0x130 */
    void *average;               /* 0x230 */
    void *games;                 /* 0x234 */
    void *wins;                  /* 0x238 */
    void *dash;                  /* 0x23C */
    void *losses;                /* 0x240 */
    void *saves;                 /* 0x244 */
    void *pitcherImage;          /* 0x248 */
    u8 pad24C[4];
    Sprite_BFB3C pitcher;        /* 0x250 */
    void *pitcherNumber;         /* 0x350 */
    Part_BFB3C *pitcherName;     /* 0x354 */
    void *pitcherMark;           /* 0x358 */
    void *battingImage;          /* 0x35C */
    Sprite_BFB3C batting;        /* 0x360 */
    void *battingAverage;        /* 0x460 */
    void *homeRuns;              /* 0x464 */
    void *runsBattedIn;          /* 0x468 */
    void *steals;                /* 0x46C */
    void *position;              /* 0x470 */
    void *batterImage;           /* 0x474 */
    u8 pad478[8];
    Sprite_BFB3C batter;         /* 0x480 */
    void *batterNumber;          /* 0x580 */
    Part_BFB3C *batterName;      /* 0x584 */
    void *batterMark;            /* 0x588 */
    u8 pad58C[0x5F0 - 0x58C];
    Sprite_BFB3C *oldNumbers;    /* 0x5F0 */
    Sprite_BFB3C *oldPlayer;     /* 0x5F4 */
    Sprite_BFB3C *numbers;       /* 0x5F8 */
    Sprite_BFB3C *player;        /* 0x5FC */
};
extern "C" void *PositionBadge_New(void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void NumberText_SetColor(void *, s32);
/* Creates the parts of the card of the opening, for a pitcher and for a batter. */
extern "C" void IntroCard_Build(void *arg0) {
    Board_BFB3C *self = (Board_BFB3C *)arg0;
    s16 *place;
    Screen_AttachNode(self->group, (s32)self->parent);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->pitchingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->pitchingImage, 0x78, 0x400D0648);
        SurfBuilder_AddGroup(self->pitchingImage, 0x78, 0x400D0798);
        Screen_AttachNode(&self->pitching, (s32)self->group);
        Pane_SetRoot(&self->pitching, 0);
        Picture_SetData(&self->pitching, SurfBuilder_Build(self->pitchingImage, 1));
        place = Layout_GetPlace(0x78, 0x400CFC44);
        Pane_SetPosXY(&self->pitching, place[0], place[1]);
        self->average = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->average, 0);
        NumberText_SetAlign(self->average, 1);
        NumberText_SetColor(self->average, 3);
        place = Layout_GetPlace(0x78, 0x400CFC10);
        Pane_SetPosXY(self->average, place[0], place[1]);
        self->games = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->games, 0);
        NumberText_SetAlign(self->games, 1);
        NumberText_SetColor(self->games, 3);
        place = Layout_GetPlace(0x78, 0x400CFC14);
        Pane_SetPosXY(self->games, place[0], place[1]);
        self->wins = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->wins, 0);
        NumberText_SetAlign(self->wins, 1);
        NumberText_SetColor(self->wins, 3);
        place = Layout_GetPlace(0x78, 0x400CFC18);
        Pane_SetPosXY(self->wins, place[0], place[1]);
        self->dash = NumberText_Create(&self->pitching, 2, 1);
        Pane_SetRoot(self->dash, 0);
        NumberText_SetAlign(self->dash, 1);
        NumberText_SetColor(self->dash, 3);
        place = Layout_GetPlace(0x78, 0x400CFC1C);
        Pane_SetPosXY(self->dash, place[0], place[1]);
        NumberText_SetSymbol(self->dash, 0xC);
        self->losses = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->losses, 0);
        NumberText_SetAlign(self->losses, 1);
        NumberText_SetColor(self->losses, 3);
        place = Layout_GetPlace(0x78, 0x400CFC20);
        Pane_SetPosXY(self->losses, place[0], place[1]);
        self->saves = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->saves, 0);
        NumberText_SetAlign(self->saves, 1);
        NumberText_SetColor(self->saves, 3);
        place = Layout_GetPlace(0x78, 0x400CFC24);
        Pane_SetPosXY(self->saves, place[0], place[1]);
    } else {
        self->pitchingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->pitchingImage, 0x78, 0x40009064);
        SurfBuilder_AddGroup(self->pitchingImage, 0x78, 0x4000911C);
        Screen_AttachNode(&self->pitching, (s32)self->group);
        Pane_SetRoot(&self->pitching, 0);
        Picture_SetData(&self->pitching, SurfBuilder_Build(self->pitchingImage, 1));
        place = Layout_GetPlace(0x78, 0x400CFC50);
        Pane_SetPosXY(&self->pitching, place[0], place[1]);
        self->average = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->average, 0);
        NumberText_SetAlign(self->average, 1);
        NumberText_SetColor(self->average, 3);
        place = Layout_GetPlace(0x78, 0x40006594);
        Pane_SetPosXY(self->average, place[0], place[1]);
        self->games = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->games, 0);
        NumberText_SetAlign(self->games, 1);
        NumberText_SetColor(self->games, 3);
        place = Layout_GetPlace(0x78, 0x40006598);
        Pane_SetPosXY(self->games, place[0], place[1]);
    }
    self->pitcherImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->pitcherImage, 0x78, 0x400D0EA0);
    Screen_AttachNode(&self->pitcher, (s32)self->group);
    Pane_SetRoot(&self->pitcher, 0);
    Picture_SetData(&self->pitcher, SurfBuilder_Build(self->pitcherImage, 1));
    place = Layout_GetPlace(0x78, 0x400CFC40);
    Pane_SetPosXY(&self->pitcher, place[0], place[1]);
    self->pitcherNumber = NumberText_Create(&self->pitcher, 6, 1);
    Pane_SetRoot(self->pitcherNumber, 0);
    NumberText_SetAlign(self->pitcherNumber, 1);
    place = Layout_GetPlace(0x78, 0x400CFC58);
    Pane_SetPosXY(self->pitcherNumber, place[0], place[1]);
    NumberText_SetSymbol(self->pitcherNumber, 0xA);
    self->pitcherName = (Part_BFB3C *)PlayerPlate_New(&self->pitcher, 1);
    Pane_SetRoot(self->pitcherName, 0);
    place = Layout_GetPlace(0x78, 0x400CFC5C);
    Pane_SetPosXY(self->pitcherName, place[0], place[1]);
    self->pitcherMark = FormIcon_New(&self->pitcher, self);
    Pane_SetRoot(self->pitcherMark, 0);
    place = Layout_GetPlace(0x78, 0x400CFC60);
    Pane_SetPosXY(self->pitcherMark, place[0], place[1]);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->battingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->battingImage, 0x78, 0x400D0B48);
        SurfBuilder_AddGroup(self->battingImage, 0x78, 0x400D0C98);
        Screen_AttachNode(&self->batting, (s32)self->group);
        Pane_SetRoot(&self->batting, 0);
        Picture_SetData(&self->batting, SurfBuilder_Build(self->battingImage, 1));
        place = Layout_GetPlace(0x78, 0x400CFC4C);
        Pane_SetPosXY(&self->batting, place[0], place[1]);
        self->battingAverage = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->battingAverage, 0);
        NumberText_SetAlign(self->battingAverage, 1);
        NumberText_SetColor(self->battingAverage, 3);
        place = Layout_GetPlace(0x78, 0x400CFC28);
        Pane_SetPosXY(self->battingAverage, place[0], place[1]);
        self->homeRuns = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->homeRuns, 0);
        NumberText_SetAlign(self->homeRuns, 1);
        NumberText_SetColor(self->homeRuns, 3);
        place = Layout_GetPlace(0x78, 0x400CFC2C);
        Pane_SetPosXY(self->homeRuns, place[0], place[1]);
        self->runsBattedIn = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->runsBattedIn, 0);
        NumberText_SetAlign(self->runsBattedIn, 1);
        NumberText_SetColor(self->runsBattedIn, 3);
        place = Layout_GetPlace(0x78, 0x400CFC30);
        Pane_SetPosXY(self->runsBattedIn, place[0], place[1]);
        self->steals = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->steals, 0);
        NumberText_SetAlign(self->steals, 1);
        NumberText_SetColor(self->steals, 3);
        place = Layout_GetPlace(0x78, 0x400CFC34);
        Pane_SetPosXY(self->steals, place[0], place[1]);
        self->position = PositionBadge_New(&self->batting);
        Pane_SetRoot(self->position, 0);
        place = Layout_GetPlace(0x78, 0x400CFC38);
        Pane_SetPosXY(self->position, place[0], place[1]);
    } else {
        self->battingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->battingImage, 0x78, 0x40009434);
        SurfBuilder_AddGroup(self->battingImage, 0x78, 0x400097B8);
        Screen_AttachNode(&self->batting, (s32)self->group);
        Pane_SetRoot(&self->batting, 0);
        Picture_SetData(&self->batting, SurfBuilder_Build(self->battingImage, 1));
        place = Layout_GetPlace(0x78, 0x400CFC54);
        Pane_SetPosXY(&self->batting, place[0], place[1]);
        self->battingAverage = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->battingAverage, 0);
        NumberText_SetAlign(self->battingAverage, 1);
        NumberText_SetColor(self->battingAverage, 3);
        place = Layout_GetPlace(0x78, 0x400065A8);
        Pane_SetPosXY(self->battingAverage, place[0], place[1]);
        self->homeRuns = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->homeRuns, 0);
        NumberText_SetAlign(self->homeRuns, 1);
        NumberText_SetColor(self->homeRuns, 3);
        place = Layout_GetPlace(0x78, 0x400065AC);
        Pane_SetPosXY(self->homeRuns, place[0], place[1]);
        self->runsBattedIn = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->runsBattedIn, 0);
        NumberText_SetAlign(self->runsBattedIn, 1);
        NumberText_SetColor(self->runsBattedIn, 3);
        place = Layout_GetPlace(0x78, 0x400065B0);
        Pane_SetPosXY(self->runsBattedIn, place[0], place[1]);
        self->position = PositionBadge_New(&self->batting);
        Pane_SetRoot(self->position, 0);
        place = Layout_GetPlace(0x78, 0x400065A4);
        Pane_SetPosXY(self->position, place[0], place[1]);
    }
    self->batterImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->batterImage, 0x78, 0x400D0EA0);
    Screen_AttachNode(&self->batter, (s32)self->group);
    Pane_SetRoot(&self->batter, 0);
    Picture_SetData(&self->batter, SurfBuilder_Build(self->batterImage, 1));
    place = Layout_GetPlace(0x78, 0x400CFC48);
    Pane_SetPosXY(&self->batter, place[0], place[1]);
    self->batterNumber = NumberText_Create(&self->batter, 6, 1);
    Pane_SetRoot(self->batterNumber, 0);
    NumberText_SetAlign(self->batterNumber, 1);
    place = Layout_GetPlace(0x78, 0x400CFC58);
    Pane_SetPosXY(self->batterNumber, place[0], place[1]);
    self->batterName = (Part_BFB3C *)PlayerPlate_New(&self->batter, 1);
    Pane_SetRoot(self->batterName, 0);
    place = Layout_GetPlace(0x78, 0x400CFC5C);
    Pane_SetPosXY(self->batterName, place[0], place[1]);
    self->batterMark = FormIcon_New(&self->batter, self);
    Pane_SetRoot(self->batterMark, 0);
    place = Layout_GetPlace(0x78, 0x400CFC60);
    Pane_SetPosXY(self->batterMark, place[0], place[1]);
    Node_SetAlphaTree(&self->pitching, 0.0f);
    Node_SetAlphaTree(&self->pitcher, 0.0f);
    Node_SetAlphaTree(&self->batting, 0.0f);
    Node_SetAlphaTree(&self->batter, 0.0f);
}
#pragma cplusplus reset
/* fills the board of the player who comes in: the pitcher's (position 1) or the batter's */
#pragma cplusplus on
extern "C" s32 Match_GetPlayerForm(void *, u8);
extern "C" s32 Season_GetCalendar(void);
extern "C" s32 Season_IsSpringTraining(s32);
extern "C" s32 Season_IsPostseason(s32);
extern "C" s32 Season_IsTiebreakerGame(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" u16 Match_GetPlayerEra(void *, u8);
extern "C" u16 Match_GetPlayerAverage(void *, u8);
extern "C" u16 Match_GetPlayerHomeRuns(void *, u8);
extern "C" u16 Match_GetPlayerRunsBattedIn(void *, u8);
extern "C" u32 MonthStats_GetRunsBattedIn(u16);
extern "C" u32 MonthStats_GetHomeRuns(u16);
extern "C" u32 MonthStats_GetSteals(u16);
extern "C" u32 MonthStats_GetAverage(u16);
extern "C" u32 MonthStats_GetWins(u16);
extern "C" u32 MonthStats_GetLosses(u16);
extern "C" u32 MonthStats_GetSaves(u16);
extern "C" u32 MonthStats_GetEra(u16);
extern "C" u32 MonthStats_GetStrikeouts(u16);
extern "C" u32 Player_GetSeasonHomeRuns(u16);
extern "C" u32 Player_GetSeasonRunsBattedIn(u16);
extern "C" u32 Player_GetSeasonStrikeouts(u16);
extern "C" unsigned int Player_GetSeasonAverage(void);
extern "C" unsigned int Player_GetSeasonSteals(void);
extern "C" void Player_GetSeasonWins(void);
extern "C" void Player_GetSeasonLosses(void);
extern "C" void Player_GetSeasonSaves(void);
extern "C" void Player_GetSeasonEra(void);
#define RECORD_C097C(fn) ((u32 (*)(u16))fn)
#define ATMOST_C097C(value, top) ((value) > (top) ? (top) : (value))
#pragma ppc_iro_level 1
typedef struct { u16 id; u8 pad[0xA]; void *name; u8 pad10[8]; u8 *log; u8 pad1C[0x10]; } RecC097C;

typedef struct { u8 pad[0xF8]; RecC097C rec[40]; } TeamC097C;

/* Fills the card of the opening with a player and his numbers. */
extern "C" void IntroCard_SetPlayer(VC1228 *arg0, void *team, u8 player) {
    Board_BFB3C *self = (Board_BFB3C *)arg0;
    u8 *order;
    s32 mark;
    RecC097C *record;
    void *name;
    u32 total;
    u16 value;
    u16 homeRuns;
    u16 runs;
    Node_SetAlphaTree(&self->pitching, 0.0f);
    Node_SetAlphaTree(&self->pitcher, 0.0f);
    Node_SetAlphaTree(&self->batting, 0.0f);
    Node_SetAlphaTree(&self->batter, 0.0f);
    self->oldNumbers = self->numbers;
    self->oldPlayer = self->player;
    record = &((TeamC097C *)team)->rec[player];
    order = (u8 *)team + player * 6;
    name = record->name;
    mark = Match_GetPlayerForm(team, order[8]);
    if (order[9] == 1) {
        self->pitcherName->setPlayer(name);
        FormIcon_SetPicture(self->pitcherMark, mark);
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (Season_IsSpringTraining(Season_GetCalendar()) != 0 || Season_IsTiebreakerGame() != 0) {
                NumberText_SetEra(self->average, 0x3FFF, 1);
                NumberText_SetValue((s32)self->games, 0, 1, 0);
                NumberText_SetValue((s32)self->wins, 0, 1, 0);
                NumberText_SetValue((s32)self->losses, 0, 1, 0);
                NumberText_SetValue((s32)self->saves, 0, 1, 0);
            } else if (Season_IsPostseason(Season_GetCalendar()) != 0) {
                value = MonthStats_GetEra(record->id);
                if (value != 0) {
                    NumberText_SetEra(self->average, value, 0);
                } else {
                    NumberText_SetEra(self->average, 0x3FFF, 1);
                }
                NumberText_SetValue((s32)self->games, (u16)MonthStats_GetStrikeouts(record->id), 1, 0);
                total = MonthStats_GetWins(record->id);
                NumberText_SetValue((s32)self->wins, ATMOST_C097C(total, 99), 1, 0);
                total = MonthStats_GetLosses(record->id);
                NumberText_SetValue((s32)self->losses, ATMOST_C097C(total, 99), 1, 0);
                total = MonthStats_GetSaves(record->id);
                NumberText_SetValue((s32)self->saves, ATMOST_C097C(total, 999), 1, 0);
            } else {
                value = RECORD_C097C(Player_GetSeasonEra)(record->id);
                if (value != 0) {
                    NumberText_SetEra(self->average, value, 0);
                } else {
                    NumberText_SetEra(self->average, 0x3FFF, 1);
                }
                NumberText_SetValue((s32)self->games, (u16)Player_GetSeasonStrikeouts(record->id), 1, 0);
                total = RECORD_C097C(Player_GetSeasonWins)(record->id);
                NumberText_SetValue((s32)self->wins, ATMOST_C097C(total, 99), 1, 0);
                total = RECORD_C097C(Player_GetSeasonLosses)(record->id);
                NumberText_SetValue((s32)self->losses, ATMOST_C097C(total, 99), 1, 0);
                total = RECORD_C097C(Player_GetSeasonSaves)(record->id);
                NumberText_SetValue((s32)self->saves, ATMOST_C097C(total, 999), 1, 0);
            }
        } else {
            NumberText_SetEra(self->average, Match_GetPlayerEra(team, player), 0);
            NumberText_SetValue((s32)self->games, (record->log)[0x10], 1, 0);
        }
        self->numbers = &self->pitching;
        self->player = &self->pitcher;
    } else {
        NumberText_SetValue((s32)self->batterNumber, player + 1, 1, 0);
        self->batterName->setPlayer(name);
        FormIcon_SetPicture(self->batterMark, mark);
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (Season_IsSpringTraining(Season_GetCalendar()) != 0 || Season_IsTiebreakerGame() != 0) {
                NumberText_SetAverage(self->battingAverage, 0, 0);
                NumberText_SetValue((s32)self->homeRuns, 0, 1, 0);
                NumberText_SetValue((s32)self->runsBattedIn, 0, 1, 0);
                NumberText_SetValue((s32)self->steals, 0, 1, 0);
            } else if (Season_IsPostseason(Season_GetCalendar()) != 0) {
                value = MonthStats_GetAverage(record->id);
                if (value != 0) {
                    NumberText_SetAverage(self->battingAverage, value, 0);
                } else {
                    NumberText_SetAverage(self->battingAverage, 0x3FF, 1);
                }
                value = MonthStats_GetHomeRuns(record->id);
                NumberText_SetValue((s32)self->homeRuns, (u16)ATMOST_C097C(value, 999), 1, 0);
                value = MonthStats_GetRunsBattedIn(record->id);
                NumberText_SetValue((s32)self->runsBattedIn, (u16)ATMOST_C097C(value, 999), 1, 0);
                total = MonthStats_GetSteals(record->id);
                NumberText_SetValue((s32)self->steals, ATMOST_C097C(total, 999), 1, 0);
            } else {
                value = RECORD_C097C(Player_GetSeasonAverage)(record->id);
                if (value != 0) {
                    NumberText_SetAverage(self->battingAverage, value, 0);
                } else {
                    NumberText_SetAverage(self->battingAverage, 0x3FF, 1);
                }
                value = Player_GetSeasonHomeRuns(record->id);
                NumberText_SetValue((s32)self->homeRuns, (u16)ATMOST_C097C(value, 999), 1, 0);
                value = Player_GetSeasonRunsBattedIn(record->id);
                NumberText_SetValue((s32)self->runsBattedIn, (u16)ATMOST_C097C(value, 999), 1, 0);
                total = RECORD_C097C(Player_GetSeasonSteals)(record->id);
                NumberText_SetValue((s32)self->steals, ATMOST_C097C(total, 999), 1, 0);
            }
            PositionBadge_SetPosition(self->position, order[9]);
        } else {
            NumberText_SetAverage(self->battingAverage, Match_GetPlayerAverage(team, player), 0);
            homeRuns = Match_GetPlayerHomeRuns(team, player);
            if (homeRuns == 0x3FF && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
                NumberText_SetValue((s32)self->homeRuns, 999, 1, 1);
            } else {
                NumberText_SetValue((s32)self->homeRuns, (u16)ATMOST_C097C(homeRuns, 999), 1, 0);
            }
            runs = Match_GetPlayerRunsBattedIn(team, player);
            if (runs == 0x3FF && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
                NumberText_SetValue((s32)self->runsBattedIn, 999, 1, 1);
            } else {
                NumberText_SetValue((s32)self->runsBattedIn, (u16)ATMOST_C097C(runs, 999), 1, 0);
            }
            PositionBadge_SetPosition(self->position, order[9]);
        }
        self->numbers = &self->batting;
        self->player = &self->batter;
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset



unsigned int SeasonStats_GetSteals(unsigned int* arg0);
/* Tells how many bases a player has stolen this season. */
unsigned int Player_GetSeasonSteals(void) { return SeasonStats_GetSteals((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the stolen bases from the record of a season. */
unsigned int SeasonStats_GetSteals(unsigned int *arg0) {
    return (arg0[2] >> 2) & 0x3FF;
}

#pragma cplusplus on
/* Changes the player of the card of the opening, taking the last one away first. */
extern "C" void IntroCard_ShowPlayer(VC1228 *arg0, void *team, u8 player) {
    if (arg0->oldNumbers != 0) {
        IntroCard_SetPlayer(arg0, arg0->team, arg0->playerSlot);
        arg0->sub.vf24();
        arg0->sub.vf18(arg0->oldNumbers);
        arg0->sub.vf18(arg0->oldPlayer);
        arg0->sub.vf14(1.0f);
        arg0->sub.vf0C(5, 0.0f);
        arg0->fadeState = 1;
    } else {
        IntroCard_SetPlayer(arg0, team, player);
        arg0->sub.vf24();
        arg0->sub.vf18(arg0->numbers);
        arg0->sub.vf18(arg0->player);
        arg0->sub.vf14(0.0f);
        arg0->sub.vf0C(5, 1.0f);
        arg0->fadeState = 0;
    }
    arg0->team = team;
    arg0->playerSlot = player;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Takes the card of the opening away. */
extern "C" void IntroCard_Hide(VC1228 *arg0) {
    arg0->sub.vf14(1.0f);
    arg0->sub.vf0C(5, 0.0f);
    arg0->oldNumbers = 0;
    arg0->oldPlayer = 0;
    arg0->numbers = 0;
    arg0->player = 0;
    arg0->fadeState = 1;
}
#pragma cplusplus reset

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void * lbl_1_data_10B18[8] = {
    0, 0, (void *)IntroCard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)IntroCard_Update,
    (void *)fn_1_BFB38, 0
};
