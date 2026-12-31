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

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

unsigned int SeasonStats_GetSteals(unsigned int* arg0);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 gQuickPlayAskedSpeed[8];
int QuickPlay_GetAskedSpeed(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

/* Creates the title seen before a match: which game it is, the teams and the stadium. */
void *MatchTitle_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x19e0);
    if (p != 0) {
        p = MatchTitle_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    MatchTitle_BuildByKind(p);
    return p;
}
#pragma dont_inline on
typedef struct TC284C {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
} TC284C;
extern TC284C *lbl_1_data_11320[];
typedef struct SC284C {
    u8 pad[0x230];
    void *x230[3];
    void *x23C[3];
    void *x248[3];
} SC284C;
/* screen that announces the game: title of the kind of game, stadium and the emblems and names of the two teams */
/* name plate, place of the emblem and place of the name of each side */
s32 namePlates_C1758[2] = { 0x400042F4, 0x400042F8 };
s32 emblemPlaces_C1758[2] = { 0x400042FC, 0x40004300 };
s32 namePlaces_C1758[2] = { 0x40004304, 0x40004308 };
const s32 commonFile_C1758[2] = { 0x6E1, 0 };
/* file of every kind of game (see MatchTitle_GetKind) */
const s32 kindFiles_C1758[25] = {
    0, 0x6E0, 0x70F, 0x70E, 0x6DB, 0x6DF, 0x6DA, 0x70A, 0x9D6, 0x70D, 0x6D9, 0x713, 0x6DD,
    0x6DC, 0x708, 0x707, 0x711, 0x710, 0x6DE, 0x70B, 0x70C, 0x709, 0x705, 0x706, 0,
};
#pragma cplusplus on
struct Part_C1758 { virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); };
struct Group_C1758 : Part_C1758 { u8 pad4[0xE0 - 4]; };
struct Sprite_C1758 { u8 pad0[0x100]; };
struct Node_C1758 { u8 pad0[0xF0]; };
struct View_C1758 : Part_C1758 { u8 pad4[0x100 - 4]; };
struct Camera_C1758 : Part_C1758 { virtual void vf14(); virtual void place(); u8 pad4[0x2C0 - 4]; };
struct Announce_C1758 {
    void *vt;
    u8 pad4[0x34];
    void *parent;                /* 0x38 */
    u8 pad3C[4];
    Group_C1758 group;           /* 0x40 */
    u8 *teams[2];                /* 0x120 */
    s32 teamIds[2];              /* 0x128 */
    s32 stadium;                 /* 0x130 */
    f32 time;                    /* 0x134 */
    u8 withTeams;                /* 0x138 */
    s32 state;                   /* 0x13C */
    u8 start;                    /* 0x140 */
    u8 close;                    /* 0x141 */
    u8 pad142[0xE];
    Group_C1758 title;           /* 0x150 */
    void *titleImages[3];        /* 0x230 */
    void *titlePalettes[3];      /* 0x23C */
    void *titleTextures[3];      /* 0x248 */
    u8 pad254[0xC];
    Sprite_C1758 titleSprites[3]; /* 0x260 */
    Group_C1758 number;          /* 0x560 */
    void *numberImage;           /* 0x640 */
    void *numberPalette;         /* 0x644 */
    void *numberTexture;         /* 0x648 */
    u8 pad64C[4];
    Sprite_C1758 numberSprite;   /* 0x650 */
    void *stadiumImage;          /* 0x750 */
    u8 pad754[0xC];
    Sprite_C1758 stadiumSprite;  /* 0x760 */
    Group_C1758 sides[2];        /* 0x860 */
    void *sideImages[2];         /* 0xA20 */
    u8 padA28[8];
    Sprite_C1758 sideSprites[2]; /* 0xA30 */
    Group_C1758 emblemGroups[2]; /* 0xC30 */
    void *emblems[2];            /* 0xDF0 */
    void *names[2];              /* 0xDF8 */
    Sprite_C1758 versus;         /* 0xE00 */
    void *photoImage;            /* 0xF00 */
    void *photoPalette;          /* 0xF04 */
    void *photoTexture;          /* 0xF08 */
    u8 padF0C[4];
    Sprite_C1758 photoSprite;    /* 0xF10 */
    Group_C1758 back;            /* 0x1010 */
    void *backImage;             /* 0x10F0 */
    u8 pad10F4[0xC];
    Sprite_C1758 backSprite;     /* 0x1100 */
    View_C1758 view;             /* 0x1200 */
    Camera_C1758 camera;         /* 0x1300 */
    void *rayImage;              /* 0x15C0 */
    void *rayPalette;            /* 0x15C4 */
    void *rayQuads[2][2];        /* 0x15C8 */
    u8 pad15D8[8];
    Node_C1758 halos[2];         /* 0x15E0 */
    void *haloQuads[2][4];       /* 0x17C0 */
    Node_C1758 rings[2];         /* 0x17E0 */
    void *ringQuads[2][4];       /* 0x19C0 */
};
extern "C" void *lbl_1_data_11430[];
/* Prepares the empty title of a match. */
extern "C" void *MatchTitle_Create(void *arg0, void *parent) {
    Announce_C1758 *self = (Announce_C1758 *)arg0;
    s32 i;
    s32 j;
    UpdateTask_Create(self);
    self->parent = parent;
    self->vt = lbl_1_data_11430;
    Pane_Create(&self->group);
    self->stadium = 0;
    self->time = 0.0f;
    self->withTeams = 0;
    self->state = 0;
    self->start = 0;
    self->close = 0;
    Pane_Create(&self->title);
    __construct_array(self->titleSprites, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    Pane_Create(&self->number);
    self->numberImage = 0;
    self->numberPalette = 0;
    self->numberTexture = 0;
    Picture_Create(&self->numberSprite);
    self->stadiumImage = 0;
    Picture_Create(&self->stadiumSprite);
    __construct_array(self->sides, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array(self->sideSprites, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(self->emblemGroups, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    Picture_Create(&self->versus);
    self->photoImage = 0;
    self->photoPalette = 0;
    self->photoTexture = 0;
    Picture_Create(&self->photoSprite);
    Pane_Create(&self->back);
    self->backImage = 0;
    Picture_Create(&self->backSprite);
    Scene_Init(&self->view);
    Camera_Create(&self->camera);
    self->rayImage = 0;
    self->rayPalette = 0;
    __construct_array(self->halos, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(self->rings, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    for (i = 0; i < 3; i++) {
        self->titleImages[i] = 0;
        self->titlePalettes[i] = 0;
        self->titleTextures[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        self->sideImages[i] = 0;
        self->emblems[i] = 0;
        self->names[i] = 0;
        for (j = 0; j < 2; j++) {
            self->rayQuads[i][j] = 0;
        }
        for (j = 0; j < 4; j++) {
            self->haloQuads[i][j] = 0;
        }
        for (j = 0; j < 4; j++) {
            self->ringQuads[i][j] = 0;
        }
    }
    self->teams[1] = *(u8 **)(gMatch + 0x20000 - 0x6104);
    self->teams[0] = *(u8 **)(gMatch + 0x20000 - 0x6108);
    self->teamIds[1] = **(u8 **)(gMatch + 0x20000 - 0x6104);
    self->teamIds[0] = **(u8 **)(gMatch + 0x20000 - 0x6108);
    self->stadium = gMatch[4];
    return self;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void __destroy_arr(void *, void *, s32, s32);
void Camera_Destroy(void *, s32);
void Scene_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);
void Screen_DetachNode(void *);
}
class Owned_C19D4 { public: virtual ~Owned_C19D4(); };
#define DELETE_C19D4(slot) if (*(Owned_C19D4 **)&(slot)) { if (*(Owned_C19D4 **)&(slot)) { delete *(Owned_C19D4 **)&(slot); *(Owned_C19D4 **)&(slot) = 0; } }
#pragma push
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
/* Frees the title of a match. */
extern "C" void *MatchTitle_Destroy(void *arg0, s32 deleting) {
    Announce_C1758 *self = (Announce_C1758 *)arg0;
    s32 off4;
    s32 off8;
    s32 off16;
    s32 titleOff;
    s32 title;
    s32 i;
    u8 *slot;
    if (arg0 != 0) {
        self->vt = lbl_1_data_11430;
        Screen_DetachNode(&self->view);
        for (title = 0, titleOff = 0; title < 3; title++, titleOff += 4) {
            slot = (u8 *)self + titleOff;
            if (*(Owned_C19D4 **)(slot + 0x248)) {
                if (*(Owned_C19D4 **)(slot + 0x248)) {
                    delete *(Owned_C19D4 **)(slot + 0x248);
                    *(Owned_C19D4 **)(((u8 *)self + titleOff) + 0x248) = 0;
                }
            }
        }
        DELETE_C19D4(self->numberTexture)
        DELETE_C19D4(self->stadiumImage)
        DELETE_C19D4(self->photoTexture)
        for (i = 0, off4 = 0, off8 = 0, off16 = 0; i < 2; off4 += 4, off8 += 8, off16 += 16, i++) {
            slot = (u8 *)self + off4;
            if (*(Owned_C19D4 **)(slot + 0xA20)) {
                if (*(Owned_C19D4 **)(slot + 0xA20)) {
                    delete *(Owned_C19D4 **)(slot + 0xA20);
                    slot = (u8 *)self + off4;
                    *(Owned_C19D4 **)(slot + 0xA20) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0xDF0)) {
                if (*(Owned_C19D4 **)(slot + 0xDF0)) {
                    delete *(Owned_C19D4 **)(slot + 0xDF0);
                    slot = (u8 *)self + off4;
                    *(Owned_C19D4 **)(slot + 0xDF0) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0xDF8)) {
                if (*(Owned_C19D4 **)(slot + 0xDF8)) {
                    delete *(Owned_C19D4 **)(slot + 0xDF8);
                    *(Owned_C19D4 **)(((u8 *)self + off4) + 0xDF8) = 0;
                }
            }
            slot = (u8 *)self + off8;
            if (*(Owned_C19D4 **)(slot + 0x15C8)) {
                if (*(Owned_C19D4 **)(slot + 0x15C8)) {
                    delete *(Owned_C19D4 **)(slot + 0x15C8);
                    slot = (u8 *)self + off8;
                    *(Owned_C19D4 **)(slot + 0x15C8) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x15CC)) {
                if (*(Owned_C19D4 **)(slot + 0x15CC)) {
                    delete *(Owned_C19D4 **)(slot + 0x15CC);
                    *(Owned_C19D4 **)(((u8 *)self + off8) + 0x15CC) = 0;
                }
            }
            slot = (u8 *)self + off16;
            if (*(Owned_C19D4 **)(slot + 0x17C0)) {
                if (*(Owned_C19D4 **)(slot + 0x17C0)) {
                    delete *(Owned_C19D4 **)(slot + 0x17C0);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x17C0) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x17C4)) {
                if (*(Owned_C19D4 **)(slot + 0x17C4)) {
                    delete *(Owned_C19D4 **)(slot + 0x17C4);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x17C4) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x17C8)) {
                if (*(Owned_C19D4 **)(slot + 0x17C8)) {
                    delete *(Owned_C19D4 **)(slot + 0x17C8);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x17C8) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x17CC)) {
                if (*(Owned_C19D4 **)(slot + 0x17CC)) {
                    delete *(Owned_C19D4 **)(slot + 0x17CC);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x17CC) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x19C0)) {
                if (*(Owned_C19D4 **)(slot + 0x19C0)) {
                    delete *(Owned_C19D4 **)(slot + 0x19C0);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x19C0) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x19C4)) {
                if (*(Owned_C19D4 **)(slot + 0x19C4)) {
                    delete *(Owned_C19D4 **)(slot + 0x19C4);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x19C4) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x19C8)) {
                if (*(Owned_C19D4 **)(slot + 0x19C8)) {
                    delete *(Owned_C19D4 **)(slot + 0x19C8);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x19C8) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x19CC)) {
                if (*(Owned_C19D4 **)(slot + 0x19CC)) {
                    delete *(Owned_C19D4 **)(slot + 0x19CC);
                    *(Owned_C19D4 **)(((u8 *)self + off16) + 0x19CC) = 0;
                }
            }
        }
        DELETE_C19D4(self->backImage)
        gMatch[0x9B] = 2;
        __destroy_arr(self->rings, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->halos, (void *)Node3D_Destroy, 0xF0, 2);
        Camera_Destroy(&self->camera, -1);
        Scene_Destroy(&self->view, -1);
        Picture_Destroy(&self->backSprite, -1);
        Pane_Destroy(&self->back, -1);
        Picture_Destroy(&self->photoSprite, -1);
        Picture_Destroy(&self->versus, -1);
        __destroy_arr(self->emblemGroups, (void *)Pane_Destroy, 0xE0, 2);
        __destroy_arr(self->sideSprites, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->sides, (void *)Pane_Destroy, 0xE0, 2);
        Picture_Destroy(&self->stadiumSprite, -1);
        Picture_Destroy(&self->numberSprite, -1);
        Pane_Destroy(&self->number, -1);
        __destroy_arr(self->titleSprites, (void *)Picture_Destroy, 0x100, 3);
        Pane_Destroy(&self->title, -1);
        Pane_Destroy(&self->group, -1);
        UpdateTask_Destroy(self, 0);
        if (deleting > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus off
typedef struct Color_C1F0C { f32 r, g, b, a; } __attribute__((aligned(16))) Color_C1F0C;
#pragma cplusplus reset
#pragma cplusplus on
extern "C" Color_C1F0C *Math_SetVec4(Color_C1F0C *, f32, f32, f32);
extern "C" void Node3D_SetScale(void *, Color_C1F0C *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void Pane_SetScaleX(void *, f32);
extern "C" void Pane_SetScaleY(void *, f32);
extern "C" f32 Angle_WrapOnce(f32);
extern "C" void Quad_SetX(void *, f32);
extern "C" void Quad_SetY(void *, f32);
extern "C" void Quad_SetScaleX(void *, f32);
extern "C" void Quad_SetScaleY(void *, f32);
extern "C" void Quad_SetAngle(void *, f32);
extern "C" void Screen_SetQuadAlpha(void *, f32);
extern "C" f32 MatchTitle_GetProgress(void *arg0, f32 a, f32 b);
/* moves the screen one frame: it waits for the start, everything comes in, and it fades out when it is told to close */
#pragma push
#pragma fp_contract off
/* Moves the title of a match: comes in with light, waits and fades away. */
extern "C" void MatchTitle_Update(Announce_C1758 *self) {
    s32 i;
    switch (self->state) {
    case 0:
        if (self->start != 0) {
            self->group.show(1);
            self->view.show(1);
            self->time += 1.0f;
            Node_SetAlphaTree(&self->back, MatchTitle_GetProgress(self, 10.0f, 20.0f));
            f32 gone = MatchTitle_GetProgress(self, 20.0f, 30.0f);
            if (gone > 0.0f) {
                Node_SetAlphaTree(&self->back, 1.0f - gone);
            }
            if (self->withTeams != 0) {
                f32 come = MatchTitle_GetProgress(self, 20.0f, 25.0f);
                for (i = 0; i < 2; i++) {
                    Node_SetAlphaTree(&self->halos[i], 0.6f * come);
                    Node_SetAlphaTree(&self->rings[i], 0.6f * come);
                    { Color_C1F0C scale; Node3D_SetScale(&self->halos[i], Math_SetVec4(&scale, 1.0500001f, 1.2f, 1.0f)); }
                    { Color_C1F0C scale; Node3D_SetScale(&self->rings[i], Math_SetVec4(&scale, 1.0500001f, 1.2f, 1.0f)); }
                }
            }
            if (self->withTeams != 0) {
                f32 grow = MatchTitle_GetProgress(self, 25.0f, 40.0f);
                if (grow > 0.0f) {
                    f32 alpha, width, height;
                    height = 1.2f + grow;
                    alpha = 1.0f - grow;
                    width = 0.875f * height;
                    for (i = 0; i < 2; i++) {
                        Node_SetAlphaTree(&self->halos[i], 0.6f * alpha);
                        Node_SetAlphaTree(&self->rings[i], 0.6f * alpha);
                        { Color_C1F0C scale; Node3D_SetScale(&self->halos[i], Math_SetVec4(&scale, width, height, 1.0f)); }
                        { Color_C1F0C scale; Node3D_SetScale(&self->rings[i], Math_SetVec4(&scale, width, height, 1.0f)); }
                    }
                }
            }
            f32 size, x, y, done;
            f32 come = MatchTitle_GetProgress(self, 10.0f, 30.0f);
            done = come;
            size = 1.0f + 2.0f * (1.0f - come);
            f32 wide = 145.0f;
            f32 high = 170.0f;
            x = 0.5f * (wide - wide * size);
            y = 0.5f * (high - high * size);
            Node_SetAlphaTree(&self->title, done);
            Node_SetAlphaTree(&self->number, done);
            if (self->withTeams != 0) {
                for (i = 0; i < 2; i++) {
                    Pane_SetScaleX(self->emblems[i], size);
                    Pane_SetScaleY(self->emblems[i], size);
                    Pane_SetX(self->emblems[i], x);
                    Pane_SetY(self->emblems[i], y);
                    Node_SetAlphaTree(self->emblems[i], done);
                    Pane_SetScaleY(self->names[i], done);
                    Node_SetAlphaTree(self->names[i], done);
                    Node_SetAlphaTree(&self->sideSprites[i], done);
                }
                Node_SetAlphaTree(&self->versus, done);
            }
            Node_SetAlphaTree(&self->stadiumSprite, done);
            if (self->withTeams != 0) {
                f32 rays = MatchTitle_GetProgress(self, 25.0f, 35.0f);
                f32 alpha = rays;
                f32 scale = rays;
                for (i = 0; i < 2; i++) {
                    Screen_SetQuadAlpha(self->rayQuads[i][0], alpha);
                    Screen_SetQuadAlpha(self->rayQuads[i][0], alpha);
                    Screen_SetQuadAlpha(self->rayQuads[i][1], alpha);
                    Screen_SetQuadAlpha(self->rayQuads[i][1], alpha);
                    Quad_SetScaleX(self->rayQuads[i][0], scale);
                    Quad_SetScaleY(self->rayQuads[i][0], scale);
                    Quad_SetScaleX(self->rayQuads[i][1], scale);
                    Quad_SetScaleY(self->rayQuads[i][1], scale);
                }
            }
            if (self->withTeams != 0) {
                f32 fade = MatchTitle_GetProgress(self, 45.0f, 50.0f);
                if (fade > 0.0f) {
                    f32 left = 1.0f - fade;
                    for (i = 0; i < 2; i++) {
                        Screen_SetQuadAlpha(self->rayQuads[i][0], left);
                        Screen_SetQuadAlpha(self->rayQuads[i][0], left);
                        Screen_SetQuadAlpha(self->rayQuads[i][1], left);
                        Screen_SetQuadAlpha(self->rayQuads[i][1], left);
                        Quad_SetScaleX(self->rayQuads[i][0], left);
                        Quad_SetScaleY(self->rayQuads[i][0], left);
                        Quad_SetScaleX(self->rayQuads[i][1], left);
                        Quad_SetScaleY(self->rayQuads[i][1], left);
                    }
                }
            }
            if (self->withTeams != 0) {
                f32 turn = MatchTitle_GetProgress(self, 25.0f, 50.0f);
                f32 angle0 = Angle_WrapOnce(3.1415927f * (180.0f * turn) / 180.0f);
                f32 angle1 = Angle_WrapOnce(3.1415927f * (-180.0f * turn) / 180.0f);
                for (i = 0; i < 2; i++) {
                    Quad_SetAngle(self->rayQuads[i][0], angle0);
                    Quad_SetAngle(self->rayQuads[i][1], angle1);
                }
                Quad_SetX(self->rayQuads[0][0], -82.0f - 86.0f * turn);
                Quad_SetY(self->rayQuads[0][0], 105.0f);
                Quad_SetX(self->rayQuads[0][1], -168.0f + 86.0f * turn);
                Quad_SetY(self->rayQuads[0][1], -69.0f);
                Quad_SetX(self->rayQuads[1][0], 178.0f - 86.0f * turn);
                Quad_SetY(self->rayQuads[1][0], 105.0f);
                Quad_SetX(self->rayQuads[1][1], 92.0f + 86.0f * turn);
                Quad_SetY(self->rayQuads[1][1], -69.0f);
            }
            if (self->time > 50.0f) {
                self->time = 0.0f;
                self->state = 1;
            }
        }
        break;
    case 1:
        if (self->close != 0) {
            self->time = 0.0f;
            self->state = 2;
        }
        break;
    case 2: {
        self->time += 1.0f;
        f32 left = 1.0f - MatchTitle_GetProgress(self, 0.0f, 20.0f);
        Node_SetAlphaTree(&self->title, left);
        Node_SetAlphaTree(&self->number, left);
        if (self->withTeams != 0) {
            for (i = 0; i < 2; i++) {
                Node_SetAlphaTree(self->emblems[i], left);
                Node_SetAlphaTree(self->names[i], left);
                Node_SetAlphaTree(&self->sideSprites[i], left);
            }
            Node_SetAlphaTree(&self->versus, left);
        }
        Node_SetAlphaTree(&self->stadiumSprite, left);
        if (self->time > 20.0f) {
            self->time = 0.0f;
            self->state = 3;
        }
        break;
    }
    }
}
#pragma pop
#pragma cplusplus reset
/* builds the parts that every kind of game needs */
#pragma cplusplus on
extern "C" void MatchTitle_BuildBackground(u8 *);
extern "C" void MatchTitle_BuildStadium(u8 *);
extern "C" void MatchTitle_BuildName(u8 *);
extern "C" void MatchTitle_BuildGameNumber(u8 *);
extern "C" void MatchTitle_BuildDay(u8 *);
extern "C" void MatchTitle_BuildLongDay(u8 *);
extern "C" void MatchTitle_Build(u8 *);
extern "C" s32 lbl_1_bss_79E4;
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
extern u8 lbl_1_data_10E28[48];
extern u8 lbl_1_data_10E58[48];
extern u8 lbl_1_data_10E88[48];
extern u8 lbl_1_data_10EB8[48];
extern u8 lbl_1_data_10EE8[48];
extern u8 lbl_1_data_10F18[48];
extern u8 lbl_1_data_10F48[48];
extern u8 lbl_1_data_10F78[48];
extern u8 lbl_1_data_10FA8[48];
extern u8 lbl_1_data_10FD8[48];
extern u8 lbl_1_data_11008[48];
extern u8 lbl_1_data_11038[72];
extern u8 lbl_1_data_11080[72];
extern u8 lbl_1_data_110C8[72];
extern u8 lbl_1_data_11110[72];
extern u8 lbl_1_data_11158[72];
extern u8 lbl_1_data_111A0[72];
extern u8 lbl_1_data_111E8[48];
extern u8 lbl_1_data_11218[48];
extern u8 lbl_1_data_11248[48];
extern u8 lbl_1_data_11278[72];
extern u8 lbl_1_data_112C0[48];
extern u8 lbl_1_data_112F0[48];
s32 lbl_1_data_10B78[43][4] = {
    { 0, 0, 0, 0 },
    { 1762, 0x40000020, 1761, 0x40039600 },
    { 1763, 0x40000020, 1761, 0x40039600 },
    { 1764, 0x40000020, 1761, 0x40039600 },
    { 1810, 0x40000020, 1761, 0x40039600 },
    { 1765, 0x40000020, 1761, 0x40039600 },
    { 1766, 0x40000020, 1761, 0x40039600 },
    { 1767, 0x40000020, 1761, 0x40039600 },
    { 1768, 0x40000020, 1761, 0x40039600 },
    { 1769, 0x40000020, 1761, 0x40039600 },
    { 1770, 0x40000020, 1761, 0x40039600 },
    { 1771, 0x40000020, 1761, 0x40039600 },
    { 1772, 0x40000020, 1761, 0x40039600 },
    { 1773, 0x40000020, 1761, 0x40039600 },
    { 1774, 0x40000020, 1761, 0x40039600 },
    { 1775, 0x40000020, 1761, 0x40039600 },
    { 1776, 0x40000020, 1761, 0x40039600 },
    { 1777, 0x40000020, 1761, 0x40039600 },
    { 1778, 0x40000020, 1761, 0x40039600 },
    { 1779, 0x40000020, 1761, 0x40039600 },
    { 1780, 0x40000020, 1761, 0x40039600 },
    { 1781, 0x40000020, 1761, 0x40039600 },
    { 1782, 0x40000020, 1761, 0x40039600 },
    { 1783, 0x40000020, 1761, 0x40039600 },
    { 1784, 0x40000020, 1761, 0x40039600 },
    { 1785, 0x40000020, 1761, 0x40039600 },
    { 1786, 0x40000020, 1761, 0x40039600 },
    { 1787, 0x40000020, 1761, 0x40039600 },
    { 1788, 0x40000020, 1761, 0x40039600 },
    { 1789, 0x40000020, 1761, 0x40039600 },
    { 1790, 0x40000020, 1761, 0x40039600 },
    { 1791, 0x40000020, 1761, 0x40039600 },
    { 1792, 0x40000020, 1761, 0x40039600 },
    { 1793, 0x40000020, 1761, 0x40039600 },
    { 1794, 0x40000020, 1761, 0x40039600 },
    { 1795, 0x40000020, 1761, 0x40039600 },
    { 1796, 0x40000020, 1761, 0x40039600 },
    { 4009, 0x40000020, 1761, 0x40039600 },
    { 1795, 0x40000020, 1761, 0x40039600 },
    { 1796, 0x40000020, 1761, 0x40039600 },
    { 1762, 0x40000020, 1761, 0x40039600 },
    { 1762, 0x40000020, 1761, 0x40039600 },
    { 0, 0, 0, 0 }
};
u8 lbl_1_data_10E28[48] = {
    0, 0, 6, 224, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10E58[48] = {
    0, 0, 7, 15, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10E88[48] = {
    0, 0, 7, 14, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10EB8[48] = {
    0, 0, 6, 219, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10EE8[48] = {
    0, 0, 6, 223, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10F18[48] = {
    0, 0, 6, 218, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10F48[48] = {
    0, 0, 7, 10, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10F78[48] = {
    0, 0, 9, 214, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10FA8[48] = {
    0, 0, 7, 13, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10FD8[48] = {
    0, 0, 6, 217, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11008[48] = {
    0, 0, 7, 19, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11038[72] = {
    0, 0, 6, 221, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 6, 221, 64, 1, 0,
    96, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11080[72] = {
    0, 0, 6, 220, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 6, 220, 64, 1, 0,
    96, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_110C8[72] = {
    0, 0, 7, 8, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 8, 64, 1, 0, 96,
    0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11110[72] = {
    0, 0, 7, 7, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 7, 64, 1, 0, 96,
    0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11158[72] = {
    0, 0, 7, 17, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 17, 64, 1, 0,
    96, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_111A0[72] = {
    0, 0, 7, 16, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 16, 64, 1, 0,
    96, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_111E8[48] = {
    0, 0, 6, 222, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11218[48] = {
    0, 0, 7, 11, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11248[48] = {
    0, 0, 7, 12, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11278[72] = {
    0, 0, 7, 9, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 9, 64, 1, 0, 96,
    0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_112C0[48] = {
    0, 0, 7, 5, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_112F0[48] = {
    0, 0, 7, 6, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
TC284C * lbl_1_data_11320[25] = {
    0, (TC284C *)&lbl_1_data_10E28, (TC284C *)&lbl_1_data_10E58, (TC284C *)&lbl_1_data_10E88,
    (TC284C *)&lbl_1_data_10EB8, (TC284C *)&lbl_1_data_10EE8, (TC284C *)&lbl_1_data_10F18,
    (TC284C *)&lbl_1_data_10F48, (TC284C *)&lbl_1_data_10F78, (TC284C *)&lbl_1_data_10FA8,
    (TC284C *)&lbl_1_data_10FD8, (TC284C *)&lbl_1_data_11008, (TC284C *)&lbl_1_data_11038,
    (TC284C *)&lbl_1_data_11080, (TC284C *)&lbl_1_data_110C8, (TC284C *)&lbl_1_data_11110,
    (TC284C *)&lbl_1_data_11158, (TC284C *)&lbl_1_data_111A0, (TC284C *)&lbl_1_data_111E8,
    (TC284C *)&lbl_1_data_11218, (TC284C *)&lbl_1_data_11248, (TC284C *)&lbl_1_data_11278,
    (TC284C *)&lbl_1_data_112C0, (TC284C *)&lbl_1_data_112F0, 0
};

/* Creates the parts of the title that the kind of match needs. */
extern "C" void MatchTitle_BuildByKind(void *arg0) {
    Announce_C1758 *self = (Announce_C1758 *)arg0;
    Screen_AttachNode(&self->group, (s32)self->parent);
    self->group.show(0);
    MatchTitle_BuildBackground((u8 *)self);
    MatchTitle_BuildStadium((u8 *)self);
    switch (lbl_1_bss_79E4) {
    case 0:
        break;
    case 1:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 2:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 3:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 4:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 5:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 6:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 7:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 8:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 9:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 10:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 11:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 12:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 13:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildGameNumber((u8 *)self);
        break;
    case 14:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 15:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildGameNumber((u8 *)self);
        break;
    case 16:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 17:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildGameNumber((u8 *)self);
        break;
    case 18:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 19:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 20:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 21:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 22:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildDay((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 23:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildLongDay((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 24:
        MatchTitle_Build((u8 *)self);
        break;
    }
}
#pragma cplusplus reset




/* Creates the pictures with the name of the match, such as opening day or a playoff round. */
void MatchTitle_BuildName(u8 *self) {
    void fn_1_C2A38(void *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s16 arg8, s32 arg9);
    u16 fn_1_C2A30(void *arg0);
    u16 fn_1_C2A28(void *arg0);
    void *fn_1_B9BC8(void *);
    extern s32 lbl_1_bss_79E4;
    s32 i;
    s16 a;
    s16 b;
    s16 *pos;

    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x150, self + 0x40);
    Pane_SetRoot(self + 0x150, 0);
    Node_SetAlphaTree(self + 0x150, 0.0f);
    for (i = 0; lbl_1_data_11320[lbl_1_bss_79E4][i].a != 0; i++) {
        ((SC284C *)self)->x230[i] = FileData_LoadTexture(lbl_1_data_11320[lbl_1_bss_79E4][i].a, lbl_1_data_11320[lbl_1_bss_79E4][i].b);
        ((SC284C *)self)->x23C[i] = FileData_LoadPalette(lbl_1_data_11320[lbl_1_bss_79E4][i].c, lbl_1_data_11320[lbl_1_bss_79E4][i].d);
        a = fn_1_C2A28(((SC284C *)self)->x230[i]);
        b = fn_1_C2A30(((SC284C *)self)->x230[i]);
        ((SC284C *)self)->x248[i] = Surf_Create(1, &((SC284C *)self)->x230[i], 1, &((SC284C *)self)->x23C[i], 1);
        fn_1_C2A38(((SC284C *)self)->x248[i], 0, 0, 0, 0, 0, 0, a, b, 0);
        ((void (*)(void *, void *))Screen_AttachNode)(self + 0x260 + i * 0x100, self + 0x150);
        Pane_SetRoot(self + 0x260 + i * 0x100, 0);
        ((s32 (*)())Picture_SetData)(self + 0x260 + i * 0x100, ((s32 (*)())fn_1_B9BC8)(((SC284C *)self)->x248[i]));
        pos = Layout_GetPlace(lbl_1_data_11320[lbl_1_bss_79E4][i].e, lbl_1_data_11320[lbl_1_bss_79E4][i].f);
        Pane_SetPosXY(self + 0x260 + i * 0x100, (f32)pos[0], (f32)pos[1]);
    }
}
#pragma dont_inline reset


u16 fn_1_C2A28(void *arg0) { return *(u16 *)((char *)arg0 + 2); }

u16 fn_1_C2A30(void *arg0) { return *(u16 *)arg0; }

void fn_1_C2A38(void *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s16 arg8, s32 arg9) {
    extern void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
    Surf_SetQuad(arg0, 0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
}
#pragma dont_inline on
#pragma cplusplus  on
class VC2AA8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4(s32 a, s32 b);
    virtual u8 v5(s32 a, s32 b, s32 c);
};
typedef int XC2AA8;
extern "C" VC2AA8 *ModeMatch_Get(void);
extern "C" s32 MatchTeam_GetSeasonTeam(s32);
extern "C" void *fn_1_B9BC8(void *);
extern "C" void fn_1_C2A38(void *, u8, u8, s32, s32, s32, s32, s32, s16, s32);
extern "C" void Screen_AttachNode(void *, s32);
/* Creates the number of the game of a playoff series, from 2 to 7. */
extern "C" void MatchTitle_BuildGameNumber(u8 *self) {
    s32 c;
    u32 n;
    s16 *pos;

    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x560, self + 0x40);
    Pane_SetRoot(self + 0x560, 0);
    Node_SetAlphaTree(self + 0x560, 0.0f);
    *(void **)(self + 0x640) = FileData_LoadTexture(0x6E1, 0x40019160);
    *(void **)(self + 0x644) = FileData_LoadPalette(0x6E1, 0x400393E0);
    c = ModeMatch_Get()->v4(MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x20000 - 0x6104)), MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x20000 - 0x6108)));
    n = ModeMatch_Get()->v5(c, MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x20000 - 0x6104)), MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x20000 - 0x6108)));
    if ((u32)(u8)n < 2) {
        n = 2;
    }
    if ((u32)(u8)n > 7) {
        n = 7;
    }
    *(void **)(self + 0x648) = Surf_Create(1, (void **)(self + 0x640), 1, (void **)(self + 0x644), 1);
    fn_1_C2A38(*(void **)(self + 0x648), 0, 0, 0, 0, (s16)(((u8)n - 2) * 0x48), 0, 0x48, 0x80, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x650, self + 0x560);
    Pane_SetRoot(self + 0x650, 0);
    Picture_SetData(self + 0x650, fn_1_B9BC8(*(void **)(self + 0x648)));
    pos = Layout_GetPlace(0x6E1, 0x400042D4);
    Pane_SetPosXY(self + 0x650, (f32)pos[0], (f32)pos[1]);
}
#pragma cplusplus reset
#pragma dont_inline reset


/* Creates the number of the day of a League, with one digit. */
void MatchTitle_BuildDay(u8 *self) {
    extern u8 League_GetHeadToHeadGameNumber(void);
    extern void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
    extern void Node_SetAlphaTree(void *, f32);
    extern void *FileData_LoadTexture(s32, s32);
    extern void *FileData_LoadPalette(s32, s32);
    extern void *Surf_Create(s32, void **, s32, void **, s32);
    extern void *fn_1_B9BC8(void *);
    extern void Picture_SetData(void *, void *);
    s16 *pos;
    u8 n;

    Screen_AttachNode(self + 0x560, (s32)(self + 0x40));
    Pane_SetRoot(self + 0x560, 0);
    Node_SetAlphaTree(self + 0x560, 0.0f);
    *(void **)(self + 0x640) = FileData_LoadTexture(0x6E1, 0x400291A0);
    *(void **)(self + 0x644) = FileData_LoadPalette(0x6E1, 0x400393E0);
    n = League_GetHeadToHeadGameNumber();
    if (n > 9) {
        n = 9;
    }
    *(void **)(self + 0x648) = Surf_Create(1, (void **)(self + 0x640), 1, (void **)(self + 0x644), 1);
    Surf_SetQuad(*(void **)(self + 0x648), 0, 0, 0, 0, 0, (s16)(n * 0x33), 0, 0x33, 0x41, 0);
    Screen_AttachNode(self + 0x650, (s32)(self + 0x560));
    Pane_SetRoot(self + 0x650, 0);
    Picture_SetData(self + 0x650, fn_1_B9BC8(*(void **)(self + 0x648)));
    pos = Layout_GetPlace(0x6E1, 0x400042E0);
    Pane_SetPosXY(self + 0x650, (f32)pos[0], (f32)pos[1]);
}
#pragma dont_inline on
/* Creates the number of the day of a League, with two digits. */
void MatchTitle_BuildLongDay(u8 *self) {
    void *fn_1_B9BC8(void *);
    u8 League_GetHeadToHeadGameNumber(void);
    u32 n;
    s16 *pos;

    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x560, self + 0x40);
    Pane_SetRoot(self + 0x560, 0);
    Node_SetAlphaTree(self + 0x560, 0.0f);
    *(void **)(self + 0x640) = FileData_LoadTexture(0x6E1, 0x400291A0);
    *(void **)(self + 0x644) = FileData_LoadPalette(0x6E1, 0x400393E0);
    n = ((s32 (*)())League_GetHeadToHeadGameNumber)();
    if ((u32)(u8)n < 10) {
        n = 10;
    }
    if ((u32)(u8)n > 99) {
        n = 99;
    }
    *(void **)(self + 0x648) = Surf_Create(1, (void **)(self + 0x640), 1, (void **)(self + 0x644), 2);
    Surf_SetQuad(*(void **)(self + 0x648), 0, 0, 0, 0, 0, (s16)((u8)((u8)n % 10) * 0x33), 0, 0x33, 0x41, 0);
    Surf_SetQuad(*(void **)(self + 0x648), 1, 0, 0, -0x2E, 0, (s16)((u8)((u8)n / 10) * 0x33), 0, 0x33, 0x41, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x650, self + 0x560);
    Pane_SetRoot(self + 0x650, 0);
    ((s32 (*)())Picture_SetData)(self + 0x650, ((s32 (*)())fn_1_B9BC8)(*(void **)(self + 0x648)));
    pos = Layout_GetPlace(0x6E1, 0x400042E8);
    Pane_SetPosXY(self + 0x650, (f32)pos[0], (f32)pos[1]);
}
#pragma dont_inline reset
/* builds the two teams: emblem, name, rays and the two rings that open behind */
#pragma cplusplus on
extern "C" Color_C1F0C *Math_SetFourFloats(Color_C1F0C *, f32, f32, f32, f32);
extern "C" void *Engine_GetRootNode(void);
extern "C" void Camera_SetMode(void *, s32);
extern "C" void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void *TeamWordmark_CreateIn(void *, s32, s32);
extern "C" void *TeamLogo_CreateOtherIn(void *);
extern "C" void TeamLogo_SetKind(void *, s32);
extern "C" s32 TeamLogo_HasBigMark(void *);
extern "C" void TeamLogo_SetTeam(void *, s32);
extern "C" void TeamLogo_ShowArrangeTeam(void *, s32);
extern "C" void TeamLogo_ShowDefaultMark(void *, s32, s32);
extern "C" void TeamWordmark_RefreshArrangeTeam(void *, s32);
extern "C" void SeasonTeamLogo_SetMatchTeam(void *, u8 *);
extern "C" void TeamWordmark_ShowMatchTeam(void *, u8 *);
extern "C" s32 Arrange_BuildMatchTeam(u8 *);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Team_IsMii(s32);
extern "C" u16 fn_1_C2A28(void *);
extern "C" u16 fn_1_C2A30(void *);
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);
extern "C" void *TexQuad_New(void *, void *, void *, s32, Color_C1F0C *, Color_C1F0C *, Color_C1F0C *, Color_C1F0C *);
extern "C" void TexQuad_SetIgnoreParent(void *, s32);
extern "C" void TexQuad_SetSize(void *, f32, f32);
extern "C" void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
extern "C" void *TexQuad_GetRenderState(void *);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void RenderState_SetBlendMode(void *, s32);
#pragma dont_inline on
/* Builds the title before a match with both teams, visitor at home team. */
extern "C" void MatchTitle_Build(u8 *arg0) {
    Color_C1F0C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    s32 i;
    s32 j;
    s16 *place;
    void *image;
    void *palette;
    s16 width;
    s16 height;
    Announce_C1758 *self = (Announce_C1758 *)arg0;
    Screen_AttachNode(&self->view, (s32)Engine_GetRootNode());
    self->view.show(0);
    Screen_AttachNode(&self->camera, (s32)&self->view);
    Camera_SetMode(&self->camera, 3);
    self->camera.place();
    self->rayImage = FileData_LoadTexture(0x6E1, 0x40000020);
    self->rayPalette = FileData_LoadPalette(0x6E1, 0x40000044);
    Screen_AttachNode(&self->versus, (s32)&self->group);
    Pane_SetRoot(&self->versus, 0);
    Picture_Load(&self->versus, 0x6E1, 0x40004970);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->sides[i], (s32)&self->group);
        Pane_SetRoot(&self->sides[i], 0);
        Pane_SetClipping(&self->sides[i], 1);
        self->sideImages[i] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroupAtPlace(self->sideImages[i], 0x6E1, 0x40004C84, 0x6E1, namePlates_C1758[i]);
        Screen_AttachNode(&self->sideSprites[i], (s32)&self->sides[i]);
        Pane_SetRoot(&self->sideSprites[i], 0);
        Picture_SetData(&self->sideSprites[i], SurfBuilder_Build(self->sideImages[i], 1));
        self->names[i] = TeamWordmark_CreateIn(&self->sides[i], 2, 0);
        Pane_SetRoot(self->names[i], 0);
        place = Layout_GetPlace(0x6E1, namePlaces_C1758[i]);
        Pane_SetPosXY(self->names[i], place[0], place[1]);
        Screen_AttachNode(&self->emblemGroups[i], (s32)&self->sides[i]);
        Pane_SetRoot(&self->emblemGroups[i], 0);
        place = Layout_GetPlace(0x6E1, emblemPlaces_C1758[i]);
        Pane_SetPosXY(&self->emblemGroups[i], place[0], place[1]);
        self->emblems[i] = TeamLogo_CreateOtherIn(&self->emblemGroups[i]);
        Pane_SetRoot(self->emblems[i], 0);
        TeamLogo_SetKind(self->emblems[i], 2);
        width = fn_1_C2A28(self->rayImage);
        height = fn_1_C2A30(self->rayImage);
        for (j = 0; j < 2; j++) {
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->rayQuads[i][j] = TexQuad_New(&self->camera, self->rayImage, self->rayPalette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetTexelRect(self->rayQuads[i][j], 0, 0, width, height);
            TexQuad_SetSize(self->rayQuads[i][j], width, height);
            RenderState_SetBlend(TexQuad_GetRenderState(self->rayQuads[i][j]), 1);
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->rayQuads[i][j]), 1);
        }
        image = FileData_LoadTexture(0x84F, 0x4000A480);
        palette = FileData_LoadPalette(0x84F, 0x4000E6C0);
        Screen_AttachNode(&self->halos[i], (s32)&self->camera);
        Node3D_SetX(&self->halos[i], i == 0 ? -124.0f : 128.0f);
        Node3D_SetY(&self->halos[i], 15.0f);
        for (j = 0; j < 4; j++) {
            Color_C1F0C d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->haloQuads[i][j] = TexQuad_New(&self->halos[i], image, palette, 0x24, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->haloQuads[i][j], 0);
            TexQuad_SetSize(self->haloQuads[i][j], 128.0f, 128.0f);
            TexQuad_SetTexelRect(self->haloQuads[i][j], 1, 1, 63, 63);
            Quad_SetAngle(self->haloQuads[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->haloQuads[i][j]), 1);
        }
        image = FileData_LoadTexture(0x84F, 0x40006220);
        palette = FileData_LoadPalette(0x84F, 0x4000A460);
        Screen_AttachNode(&self->rings[i], (s32)&self->camera);
        Node3D_SetX(&self->rings[i], i == 0 ? -124.0f : 128.0f);
        Node3D_SetY(&self->rings[i], 15.0f);
        for (j = 0; j < 4; j++) {
            Color_C1F0C d, c, b, a;
            cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->ringQuads[i][j] = TexQuad_New(&self->rings[i], image, palette, 0x24, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->ringQuads[i][j], 0);
            TexQuad_SetSize(self->ringQuads[i][j], 108.0f, 108.0f);
            TexQuad_SetTexelRect(self->ringQuads[i][j], 0, 0, 107, 107);
            Quad_SetAngle(self->ringQuads[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringQuads[i][j]), 1);
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            SeasonTeamLogo_SetMatchTeam(self->emblems[i], self->teams[i]);
            TeamWordmark_ShowMatchTeam(self->names[i], self->teams[i]);
        } else if (Team_IsArrange(self->teamIds[i]) != 0) {
            s32 made = Arrange_BuildMatchTeam(self->teams[i]);
            TeamLogo_ShowArrangeTeam(self->emblems[i], made);
            TeamWordmark_RefreshArrangeTeam(self->names[i], made);
        } else if (Team_IsMii(self->teamIds[i]) != 0) {
            TeamLogo_ShowDefaultMark(self->emblems[i], self->teamIds[i], gMatch[3] != 0 ? i ^ 1 : i);
            TeamWordmark_SetTeam(self->names[i], self->teamIds[i]);
        } else {
            TeamLogo_SetTeam(self->emblems[i], self->teamIds[i]);
            TeamWordmark_SetTeam(self->names[i], self->teamIds[i]);
        }
        place = Layout_GetPlace(0x6E1, emblemPlaces_C1758[i]);
        if (TeamLogo_HasBigMark(self->emblems[i]) != 0) {
            Pane_SetPosXY(&self->emblemGroups[i], 5.0f + place[0], place[1]);
        } else {
            Pane_SetPosXY(&self->emblemGroups[i], place[0], place[1]);
        }
    }
    self->withTeams = 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
/* Creates the name of the stadium of the title. */
void MatchTitle_BuildStadium(u8 *self) {
    void fn_1_C3BF4(void* arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
    void *fn_1_B9BC8(void *);
    s32 fn_1_B9B98();
    extern s32 lbl_1_data_10B78[][4];
    s16 a;
    s16 b;
    s16 *pos;

    *(void **)(self + 0x750) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x750), 0x6E1, 0x400048EC);
    SurfBuilder_AddGroup(*(void **)(self + 0x750), 0x6E1, 0x40004A7C);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0x760, self + 0x40);
    Pane_SetRoot(self + 0x760, 0);
    ((s32 (*)())Picture_SetData)(self + 0x760, SurfBuilder_Build(*(void **)(self + 0x750), 1));
    *(void **)(self + 0xF00) = FileData_LoadTexture(lbl_1_data_10B78[*(s32 *)(self + 0x130)][0], lbl_1_data_10B78[*(s32 *)(self + 0x130)][1]);
    *(void **)(self + 0xF04) = FileData_LoadPalette(lbl_1_data_10B78[*(s32 *)(self + 0x130)][2], lbl_1_data_10B78[*(s32 *)(self + 0x130)][3]);
    *(void **)(self + 0xF08) = Surf_Create(1, (void **)(self + 0xF00), 1, (void **)(self + 0xF04), 1);
    a = fn_1_C2A28(*(void **)(self + 0xF00));
    b = fn_1_C2A30(*(void **)(self + 0xF00));
    ((void (*)(void *, s32, s32, s16, s16))fn_1_B9B98)(*(void **)(self + 0xF08), 0, 0, a, b);
    fn_1_C3BF4(*(void **)(self + 0xF08), 0, 0, a, b);
    ((void (*)(void *, void *))Screen_AttachNode)(self + 0xF10, self + 0x760);
    Pane_SetRoot(self + 0xF10, 0);
    ((s32 (*)())Picture_SetData)(self + 0xF10, ((s32 (*)())fn_1_B9BC8)(*(void **)(self + 0xF08)));
    pos = Layout_GetPlace(0x6E1, 0x40004324);
    Pane_SetPosXY(self + 0xF10, (f32)pos[0], (f32)pos[1]);
}
#pragma dont_inline reset



void Surf_SetQuadRect(void*, s32, s16, s16, s16, s16);
void fn_1_C3BF4(void* arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    Surf_SetQuadRect(arg0, 0, arg1, arg2, arg3, arg4);
}

/* Creates the band behind the title of a match. */
void MatchTitle_BuildBackground(u8 *arg0) {
    extern void *SurfBuilder_Create(s32);
    extern void SurfBuilder_AddGroup(void *, s32, s32);
    extern void *SurfBuilder_Build(void *, s32);
    extern void Picture_SetData(void *, void *);
    Screen_AttachNode(arg0 + 0x1010, (s32)(arg0 + 0x40));
    Pane_SetPosXY(arg0 + 0x1010, 256.0f, 224.0f);
    *(void **)(arg0 + 0x10F0) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x10F0), 0x84F, 0x40000948);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x10F0), 0x84F, 0x40000BC8);
    Screen_AttachNode(arg0 + 0x1100, (s32)(arg0 + 0x1010));
    Pane_SetRoot(arg0 + 0x1100, 0);
    Picture_SetData(arg0 + 0x1100, SurfBuilder_Build(*(void **)(arg0 + 0x10F0), 1));
    Pane_SetPosXY(arg0 + 0x1100, -256.0f, -224.0f);
}

/* Asks for the files of the title and decides which kind of match it is. */
void MatchTitle_RequestFiles(void) {
    extern s32 lbl_1_bss_79E0;
    extern s32 lbl_1_bss_79E4;
    extern s32 lbl_1_data_10B78[][4];
    extern s32 FileSet_New(void);
    extern void Scene_UpdateFileSet(s32, const char *, s32);
    extern int FileSet_Add(s32, const char *);
    extern s32 MatchTitle_GetKind(void);
    if (lbl_1_bss_79E0 == 0) {
        lbl_1_bss_79E0 = FileSet_New();
        Scene_UpdateFileSet(lbl_1_bss_79E0, (const char *)commonFile_C1758, 0);
        FileSet_Add(lbl_1_bss_79E0, (const char *)lbl_1_data_10B78[gMatch[4]][0]);
        lbl_1_bss_79E4 = MatchTitle_GetKind();
        if (lbl_1_bss_79E4 != 0 && lbl_1_bss_79E4 != 0x18) {
            FileSet_Add(lbl_1_bss_79E0, (const char *)kindFiles_C1758[lbl_1_bss_79E4]);
        }
    }
}

/* Frees the files of the title of a match. */
void MatchTitle_FreeFiles(void) {
    if (lbl_1_bss_79E0 != 0) {
        FileSet_FreeAll(lbl_1_bss_79E0);
        FileSet_Delete(lbl_1_bss_79E0);
        lbl_1_bss_79E0 = 0;
    }
}

/* Tells whether the files of the title are in memory. */
s32 MatchTitle_AreFilesLoaded(void) {
    if (lbl_1_bss_79E0 != 0) {
        return FileSet_AreLoaded(lbl_1_bss_79E0);
    }
    return 1;
}
/* which kind of game it is: 1-0x13 season and tournaments, 0x14-0x17 the player's own career, 0x18 an ordinary one */
#pragma cplusplus on
enum Game_C3DE4 { GAME_0_C3DE4, GAME_13_C3DE4 = 13, GAME_15_C3DE4 = 15, GAME_17_C3DE4 = 17, GAME_23_C3DE4 = 23, GAME_24_C3DE4 = 24 };
struct Calendar_C3DE4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual u32 kindOf(s32 team, s32 rival);
    virtual u32 gameOf(u32 kind, s32 team, s32 rival);
};
extern "C" s32 League_IsOpeningMatch(void);
extern "C" u8 League_GetHeadToHeadGameNumber(void);
extern "C" s32 fn_1_C4044(void);
extern "C" s32 Match_IsLeagueMode(void);
/* Tells which title goes with the match: spring, playoffs, All-Star, a day of the League or a plain one. */
extern "C" s32 MatchTitle_GetKind(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        u32 kind = ((Calendar_C3DE4 *)ModeMatch_Get())->kindOf(MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x20000 - 0x6104)), MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x20000 - 0x6108)));
        u32 game = ((Calendar_C3DE4 *)ModeMatch_Get())->gameOf(kind, MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x20000 - 0x6104)), MatchTeam_GetSeasonTeam(*(s32 *)(gMatch + 0x20000 - 0x6108)));
        switch (kind) {
        case 7:
            return 1;
        case 8:
            return 2;
        case 9:
            return 3;
        case 10:
            return 4;
        case 11:
            return 5;
        case 12:
            return 6;
        case 13:
            return 7;
        case 14:
            return 8;
        case 0:
            return 9;
        case 1:
            return 10;
        case 2:
            return 11;
        case 3:
            if (game == 1) {
                return 12;
            }
            return game != 0 ? GAME_13_C3DE4 : GAME_0_C3DE4;
        case 4:
            if (game == 1) {
                return 14;
            }
            return game != 0 ? GAME_15_C3DE4 : GAME_24_C3DE4;
        case 5:
            if (game == 1) {
                return 16;
            }
            return game != 0 ? GAME_17_C3DE4 : GAME_24_C3DE4;
        case 6:
            return 18;
        case 15:
            return 19;
        case 16:
            return 21;
        case 17:
            return 20;
        default:
            return 0x18;
        }
    }
    if (Match_IsLeagueMode() != 0) {
        if (fn_1_C4044() != 0) {
            return 0x14;
        }
        if (League_IsOpeningMatch() != 0) {
            return 0x15;
        }
        u8 day = League_GetHeadToHeadGameNumber();
        if (day >= 1 && day <= 9) {
            return 0x16;
        }
        return day <= 99 ? GAME_23_C3DE4 : GAME_24_C3DE4;
    }
    return 0x18;
}
#pragma cplusplus reset


s32 fn_1_C4044(void) { return *(s32 *)fn_1_C4074() == 1; }

void* Replay_Get(void);
extern void* gReplay[];
void fn_800224D4(void *, s32);
void PauseMenu_Finish(void *arg0);

void Panel_PlacePieces(void *);
extern void *Keyboard_Create(void *, s32, s32);
extern void Keyboard_Build(void *);
extern void PauseMenu_BuildColumn(void *, s32, void *);
#pragma cplusplus on
struct DtorC9A9C {
    virtual void vf08(s32);
};
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
extern void Pane_Destroy(void*, int);
extern void Memory_Delete(void*);
#pragma scheduling off

extern void *lbl_1_data_13F68[];
extern void *lbl_1_data_13F28[];
extern s32 lbl_1_data_13F00[];
extern s32 lbl_1_data_13F20[];
extern void PictureGroup_Load(s32);
extern void *Memory_NewInHeap(u32, s32);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, s32);
extern s32 PictureGroup_New(s32);
extern void PictureGroup_SetParent(s32, void *);
extern void PictureGroup_SetRoot(s32, s32);
extern void AnimatedSprite_SetData(s32, s32, s32, s32, s32);
extern void NumberText_SetValue(s32, s32, s32, s32);
#pragma scheduling reset
extern void WindPanel_Build(void *);
extern void MenuScreen_Create(void *);
extern void MenuScreen_Destroy(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *lbl_1_data_14058[];
extern s32 fn_1_B84E0(void *);
extern s32 fn_1_CA468(void *);
extern void Screen_ForgetChild(void *, void *);
#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#pragma cplusplus reset
#pragma cplusplus on
class VObjCA3CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(s32); virtual void vfE4();
};
#pragma cplusplus reset
extern void MenuScreen_Build(void *);
extern void Screen_SetState(void *, s32);
extern void *Keyboard_New();
extern void Pane_SetRoot(void *, s32);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern const s32 lbl_1_rodata_BFA0[2] ;
typedef struct { s32 v[2]; } CA648Tbl;
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void Math_CopyVec4_F118(void *, s32);
extern "C" void Vec_SubtractSelf(void *, void *);
extern "C" struct MenuWidget *Screen_CreatePanel(void *, s32);
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *TextField_New(s32, s32, s32);
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma cplusplus on
struct VCC42C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct SCC42C {
    char pad[0xF0];
    s32 mode;
    char pad2[0x1B4 - 0xF4];
    VCC42C *items[5];
};

#pragma cplusplus reset
extern void StretchFrame_SetWidth(void *arg0, f32 arg1);
extern void StretchFrame_SetHeight(void *arg0, f32 arg1);
extern void StretchFrame_SetColorStep(void *arg0, s32 arg1);
void fn_1_CC7C0(u8* arg0, u8 arg1);
extern const f32 lbl_1_rodata_C5B8;
extern void TeamLogo_SetTeam(void *, s32);
extern void TeamLogo_ShowArrangeTeam(void *, s32);
extern s32 Arrange_GetTeam(void *);
#pragma cplusplus on
struct UnkCC8C8Cls {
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
    virtual void vf40(s32);
    virtual void vf44(void *);
};
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
extern s32 ArrangeRecord_HasFlag(void *, int);
extern u8 *League_GetTeamSlot(void *);
extern s32 LeagueTeam_GetTeamId(void *);
extern s32 Team_IsArrange(void);
extern s32 fn_1_CCBD8(void *);
extern s32 TeamWordmark_GetFile(s32);
extern s32 League_IsSetupScene(void *);
extern s32 Arrange_BuildWorkTeam(s32, u8, u8, u8, void *);
extern void TeamWordmark_ShowArrangeTeam(void *, s32, s32, s32);
extern void TeamWordmark_SetTeam(void *, s32);
extern u8 Roster_GetTablePlace(void);
extern void Roster_CountTeamPlayers(u8);
#pragma cplusplus on
struct VObjCD {
    virtual void vf08();
    virtual void vf0C(void *);
};
extern "C" void *fn_1_CD824(void);
#pragma cplusplus reset

extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
#pragma dont_inline on
unsigned char *fn_1_C4074(void) { return League_GetSaveData(); }
#pragma dont_inline reset
extern s32 League_IsSkipping(void);
extern void *LeagueTeam_GetOptions(s32);
extern s32 LeagueTeam_IsCpu(s32);
#pragma dont_inline on
#pragma dont_inline reset
extern unsigned char *League_GetSaveData(void);
extern void *LineupIntro_Create(u8 *, void *, void *);
extern void LineupIntro_Build(void *);
extern const f32 lbl_1_rodata_9D2C;
/* Tells how much of a stretch of the title has gone by, from 0 to 1. */
f32 MatchTitle_GetProgress(void *arg0, f32 a, f32 b) {
    f32 range;
    f32 pos;
    if (a > b) {
        a = b;
    }
    range = b - a;
    if (range < 0.0f) {
        range = 0.0f;
    }
    pos = *(f32 *)((char *)arg0 + 0x134) - a;
    if (pos < 0.0f) {
        pos = 0.0f;
    }
    if (pos > range) {
        pos = range;
    }
    return pos / range;
}

void * lbl_1_data_11430[8] = {
    0, 0, (void *)MatchTitle_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MatchTitle_Update,
    (void *)UpdateTask_End_4B1C, 0
};
s32 lbl_1_bss_79E4;
s32 lbl_1_bss_79E0;
