/* Functions from 0x0040D888 to 0x00417960 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { u8 a; u8 b; } Pair29E20;
extern void *lbl_1_data_134328[];
void Player_Create(void *);
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct VObj415024 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void fn_1_14348(void *);
extern "C" void SeasonScreen_Refresh(void *);
extern "C" void *LifePastFile_Get(void);
extern "C" void LifePastFile_StartLoad(void *, s32);
extern "C" void LifePastFile_Forget(void);
extern "C" void fn_1_E4D1C(void *);
struct VObj4129D4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
};
class Obj2C44 {
public:
    virtual ~Obj2C44();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
struct VObj3474C {
    virtual void vf08(); virtual void vf0C();
    virtual s32 vf10(s32);
};
extern "C" VObj3474C *Season_GetMode(void);
struct VObj412AB8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
extern "C" VObj412AB8 *PlayerPlate_New(void *, s32);
extern "C" Obj2C44 *Picture_AddEmpty(void *);
extern "C" void Picture_Load(void *, s32, u32);
#pragma cplusplus reset
extern s32 lbl_1_data_134650[2];
extern u8 ranges412324[];
extern f32 lbl_1_rodata_29F5C;
extern f32 lbl_1_rodata_29F60;
extern void CursorFrame_SetSize(void *, f32, f32);
extern void CursorFrame_SetStill(void *, s32);
typedef struct { u32 w[0x1A35]; } Cp68D4;
typedef struct { u32 w[0xD57]; } Cp355C;
typedef struct { u32 w[0x2C]; } Cp2C;
typedef struct { u32 a; u8 b, c; } CpTail;
typedef struct { u32 w[4]; } Bits4;
void PlayerCard_SetInputLocked(void *, s32);
void *Life_GetNewPlayer(void);
void Player_Pack(void *, void *);
u16 Player_GetId(void *);
void Life_SetPlayerId(u16);
u16 Life_GetPlayerId(void);
void Player_GetTeam(u16);
void Season_SetUserTeam(void);
void LifeRealPlayerMenu_BuildParts(void *);
void LifeRealPlayerMenu_ShowTeam(void *);
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void SeasonScreen_Build(void *);
void SeasonScreen_Create(void *);
void SeasonScreen_Init(void);
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
void Pane_Create(void *);
void Pane_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void __destroy_arr(void *, void *, s32, s32);
extern u8 lbl_1_data_134238[240];
void *LifeAbilityMenu_Create(void *);
extern void* Memory_New(u32);
extern void Task_Start(void*, void*, s32);
void LifePastFile_Open(void *, s32);
void LifeAlbumMenu_SetState(void *, s32);
M2C_UNK LifeAlbumMenu_BuildParts(void *);
void *LifeSceneQueue_Get(void);
s32 Life_PopNextScene(void *);
s32 *Life_GetFamilyMember(s32 id);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void LifeFamilyNameMenu_Release(void);
void *Screen_GetLayer(void *, s32);
void *SeasonTeamPicker_New(void *, void *, s32);
void SeasonTeamPicker_AddAllTeams(void);
extern u8 lbl_1_data_134428[256];
extern void LifeFamilyNameMenu_Create(void*);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void *Player_Destroy(void *, s32);
void *Engine_GetSound(void);
struct Rod29D90Ent { s32 unk0; s32 unk4; s32 unk8; };
struct Vec16 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Rod29C10Ent { u32 unk0; u32 unk4; };
extern const u32 abilityLabels412324;
void LifeSkillGrid_NextPlace(f32 *arg0, u8 arg1, f32 *arg2, u8 *arg3, u8 *arg4, f32 arg5, f32 arg6);
void Math_ClearVec4(void *);
void Sound_PlayEffect(void *, s32);
void Layout_LoadPoint(void *, s32, s32);
void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void *Pane_GetPos(void *);
void Pane_SetPos(void *, void *);
void fn_1_17308(void *);
void Screen_SetState(void *, s32);
extern void Screen_Update(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
void LifeSkillMenu_MoveCursor(u8 *);
void LifeSkillMenu_Accept(void *);
void *LifeSkillMenu_Create(void *);
void Screen_AttachNode(void *, void *);
void Pane_SetPosXY(void *, f32, f32);
void SurfBuilder_AddGroup(void *, s32, s32);
u8 Life_GetRankPoints(void);
u8 *LifeSkillMenu_GetRankRow(u32 arg0);
void LifeSkillMenu_DrawRankLetter(u8 *arg0, s32 *arg1);
void LifeSkillMenu_DrawRankMark(void *arg0, s32 arg1);
void LifeSkillMenu_DrawSkillNames(void *);
void LifeSkillMenu_DrawSkillLevels(void *);
void *PositionBadge_New(void *);
s32 PackedPlayer_GetMainPosition(void *);
void PositionBadge_SetPosition(void *, u8);
struct Rod16_29DB8 { s32 a, b, c, d; };
extern struct Rod16_29DB8 lbl_1_rodata_29DB8;
/* Creates the screen with all the abilities of the MLB Life player. */
void *LifeAbilityMenu_New(void *arg0) {
    void *p = Memory_New(0x3020);
    if (p != 0) {
        p = LifeAbilityMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_133E58[];

/* Player data screen: six pages of one player (three for a batter, two for a pitcher, one for the career), their page tabs,
   the rank letters of the basic abilities and the plates of the special abilities. */
#pragma cplusplus on
struct Part_40D8E8 {
    virtual ~Part_40D8E8();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Pages_40D8E8 {
    virtual ~Pages_40D8E8();
    virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void open(s32 page); virtual void nextPage(); virtual void previousPage();
};
struct Name_40D8E8 {
    virtual ~Name_40D8E8();
    virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void setPlayer(void *player);
};
#pragma cplusplus reset
struct Scene_40D8E8 {
    void *vtable;
    u8 unk4[0x2B94];
    s32 choice;                             /* 0x2B98: next, new player, back */
    s32 page;                               /* 0x2B9C */
    void *player;                           /* 0x2BA0 */
    u8 platesOn;                            /* 0x2BA4 */
    struct Part_40D8E8 *orders[3];          /* 0x2BA8 */
    struct Part_40D8E8 *orderFrame;         /* 0x2BB4 */
    struct Part_40D8E8 *orderCursor;        /* 0x2BB8 */
    struct Pages_40D8E8 *pages;             /* 0x2BBC */
    struct Part_40D8E8 *titles[6];          /* 0x2BC0 */
    struct Name_40D8E8 *names[6];           /* 0x2BD8 */
    struct Part_40D8E8 *faces[6];           /* 0x2BF0 */
    struct Part_40D8E8 *texts[6];           /* 0x2C08 */
    struct Part_40D8E8 *positions[5];       /* 0x2C20 */
    struct Part_40D8E8 *numbers[5];         /* 0x2C34 */
    struct Part_40D8E8 *hands[5];           /* 0x2C48 */
    struct Part_40D8E8 *forms[5];           /* 0x2C5C */
    struct Part_40D8E8 *profile[5][3];      /* 0x2C70 */
    struct Part_40D8E8 *pitchValues[3][3];  /* 0x2CAC */
    struct Part_40D8E8 *batValues[2][7];    /* 0x2CD0 */
    struct Part_40D8E8 *careerValues[5];    /* 0x2D08 */
    struct Part_40D8E8 *careerMark;         /* 0x2D1C */
    struct Part_40D8E8 *pitchRanks[3][2];   /* 0x2D20 */
    struct Part_40D8E8 *batRanks[2][7];     /* 0x2D38 */
    struct Part_40D8E8 *unk2D70[3];         /* 0x2D70 */
    struct Part_40D8E8 *careerTitle;        /* 0x2D7C */
    struct Part_40D8E8 *fieldRanks[9];      /* 0x2D80 */
    struct Part_40D8E8 *pitchGauges[3][3];  /* 0x2DA4 */
    struct Part_40D8E8 *batGauges[2][7];    /* 0x2DC8 */
    struct Part_40D8E8 *pitchPlates[8];     /* 0x2E00 */
    struct Part_40D8E8 *pitchPlates2[4];    /* 0x2E20 */
    struct Part_40D8E8 *batPlates[4];       /* 0x2E30 */
    struct Part_40D8E8 *batPlates2[8];      /* 0x2E40 */
    struct Part_40D8E8 *pitchSkills[15];    /* 0x2E60 */
    struct Part_40D8E8 *pitchSkills2[20];   /* 0x2E9C */
    struct Part_40D8E8 *batSkills[20];      /* 0x2EEC */
    struct Part_40D8E8 *batSkills2[15];     /* 0x2F3C */
    struct Part_40D8E8 *careerSkills[25];   /* 0x2F78 */
    struct Part_40D8E8 *pitches[12];        /* 0x2FDC */
    void *chart[3];                         /* 0x300C */
    void *zone[2];                          /* 0x3018 */
};
typedef struct Scene_40D8E8 Scene_40D8E8;

const s32 layouts_40D8E8[6] = { 0xF7C, 0x6A4, 0x29F, 0xF7D, 0xFA5, 0 };
const s32 tabs_40D8E8[6][4] = {
    { 0x40005B48, 0x40006374, 0x40007510, 0x40007328 },
    { 0x40005C4C, 0x4000668C, 0x40007558, 0x40007370 },
    { 0x40005D50, 0x400069A4, 0x400075A0, 0x400073B8 },
    { 0x40005E54, 0x40006CBC, 0x400075E8, 0x40007400 },
    { 0x40005F58, 0x40006FD4, 0x40007630, 0x40007448 },
    { 0x4000605C, 0x400072EC, 0x40007678, 0x40007490 },
};
s32 background_40D8E8 = 0x4000021C;
s32 orderImages_40D8E8[3] = { 0x40000320, 0x40000368, 0x400003B0 };
s32 orderFrameImage_40D8E8 = 0x400003F8;
s32 orderPlaces_40D8E8[3] = { 0x40000050, 0x40000054, 0x40000058 };
s32 pagesPlace_40D8E8 = 0x4000005C;
s32 pageArrows_40D8E8[2] = { 0x400001A8, 0x400001AC };
s32 pageTabs_40D8E8[2] = { 0x400001A0, 0x400001A4 };
s32 namePlace_40D8E8 = 0x400001B0;
s32 facePlace_40D8E8 = 0x400001B4;
s32 numberPlace_40D8E8 = 0x400002A0;
s32 titles_40D8E8[6] = { 0x4000950C, 0x4000950C, 0x4000E2E8, 0x4000B290, 0x4000B290, 0x4000C00C };
s32 pitchTexts_40D8E8[6] = { 0x40007818, 0x40007740, 0x40007860, 0x400077D0, 0x400076F8, 0 };
s32 batText_40D8E8 = 0x40007C08;
s32 careerTexts_40D8E8[6] = { 0x40007CD4, 0x40007C8C, 0x40007C44, 0x40007DAC, 0x40007DF4, 0 };
s32 careerMarkOn_40D8E8 = 0x40007D1C;
s32 careerMarkOff_40D8E8 = 0x40007D64;
s32 backs_40D8E8[6] = { 0x4005EA20, 0x4003CCA0, 0x4005EA20, 0x4005EA60, 0x4005EAA0, 0 };
s32 positionImages_40D8E8[31] = { 0, 0x4005D2D0, 0x4005D318, 0x4005D360, 0x4005D3A8, 0x4005D3F0, 0x4005D438, 0x4005D480, 0x4005D4C8, 0x4005D510, 0x4005D558, 0x4005D5A0, 0x4005D5E8, 0x4005D630, 0x4005D678, 0x4005D6C0, 0x4005D708, 0x4005D750, 0x4005D798, 0x4005D7E0, 0x4005D828, 0x4005D870, 0x4005D8B8, 0x4005D900, 0x4005D948, 0x4005D990, 0x4005D9D8, 0x4005DA20, 0x4005DA68, 0x4005DAB0, 0x4005DAF8 };
s32 positionPlace_40D8E8 = 0x400002A8;
s32 handImages_40D8E8[9] = { 0x40076AC8, 0x40076BA0, 0x40076BE8, 0x40076B10, 0x40076B58, 0x40076C30, 0, 0, 0 };
s32 handPlace_40D8E8 = 0x400002AC;
s32 pitchForms_40D8E8[4] = { 0x40076440, 0x40076488, 0x400764D0, 0x40076518 };
s32 batForms_40D8E8[10] = { 0x400765F0, 0x40076638, 0x40076680, 0x400766C8, 0x40076710, 0x40076758, 0x400767A0, 0x400767E8, 0x40076830, 0x40076830 };
s32 formPlace_40D8E8 = 0x400002B0;
s32 profilePlaces_40D8E8[3] = { 0x400002B4, 0x400002B8, 0x400002BC };
s32 pitchHeader_40D8E8 = 0x400078A8;
s32 pitchValuePlaces_40D8E8[3] = { 0x40000230, 0x40000234, 0x40000238 };
s32 pitchRankPlaces_40D8E8[2] = { 0x400001F8, 0x400001FC };
s32 batValuePlaces_40D8E8[7] = { 0x40000214, 0x40000218, 0x4000021C, 0x40000220, 0x40000224, 0x40000228, 0x4000022C };
s32 batRankPlaces_40D8E8[7] = { 0x400001DC, 0x400001E0, 0x400001E4, 0x400001E8, 0x400001EC, 0x400001F0, 0x400001F4 };
s32 careerValuePlaces_40D8E8[5] = { 0x40000200, 0x40000204, 0x40000208, 0x4000020C, 0x40000210 };
s32 chartPlace_40D8E8 = 0x400002A4;
s32 zonePlace_40D8E8 = 0x400002EC;
s32 careerTitle_40D8E8 = 0x40007F8C;
s32 fieldRankPlaces_40D8E8[9] = { 0x400001B8, 0x400001BC, 0x400001C0, 0x400001C4, 0x400001C8, 0x400001CC, 0x400001D0, 0x400001D4, 0x400001D8 };
s32 pitchGaugePlaces_40D8E8[3] = { 0x4000025C, 0x40000264, 0x40000268 };
s32 pitchGaugeEnds_40D8E8[2] = { 0x4000025C, 0x40000260 };
s32 batGaugePlaces_40D8E8[7] = { 0x4000023C, 0x40000244, 0x40000248, 0x4000024C, 0x40000250, 0x40000254, 0x40000258 };
s32 batGaugeEnds_40D8E8[2] = { 0x4000023C, 0x40000240 };
s32 pitchPlates_40D8E8[8] = { 0xA, 0xB, 0xC, 0xD, 0xE, 0xF, 0x10, 0x11 };
s32 pitchPlates2_40D8E8[4] = { 0, 0, 4, 9 };
s32 batPlates_40D8E8[4] = { 1, 2, 0, 0 };
s32 batPlates2_40D8E8[8] = { 3, 7, 4, 8, 5, 6, 0, 0 };
s32 platePlaces_40D8E8[3] = { 0x400002C0, 0x400002C8, 0x400002C4 };
s32 pitchSkills_40D8E8[15] = { 0x34, 0x35, 0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x3D, 0x3E, 0x3F, 0x40, 0x41, 0x43, 0x44, 0x46 };
s32 pitchSkillsB_40D8E8[15] = { 0, 0x36, 0x37, 0, 0, 0, 0, 0, 0, 0, 0, 0x42, 0, 0x45, 0 };
s32 pitchSkills2_40D8E8[20] = { 0x47, 0x48, 0x49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
extern s32 pitchSkills2B_40D8E8[20];
s32 batSkills_40D8E8[20] = { 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x19, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x80, 0x81, 0x22, 0x23, 0x24, 0x25, 0x26, 0 };
s32 batSkillsB_40D8E8[20] = { 0, 0, 0, 0, 0, 0, 0x18, 0x1A, 0, 0, 0, 0, 0x20, 0x21, 0, 0, 0, 0, 0, 0 };
s32 batSkills2_40D8E8[15] = { 0x27, 0x28, 0x29, 0x2A, 0x2B, 0x2C, 0x2D, 0x2E, 0x2F, 0x30, 0x31, 0x33, 0, 0, 0 };
s32 batSkills2B_40D8E8[15] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x32, 0, 0, 0 };
s32 careerSkills_40D8E8[25] = { 0x4A, 0x4B, 0x4D, 0x4F, 0x51, 0x52, 0x53, 0x55, 0x56, 0x57, 0x59, 0x5B, 0x5D, 0x5F, 0, 0x62, 0x64, 0x66, 0x68, 0x69, 0x61, 0, 0, 0, 0 };
s32 careerSkillsB_40D8E8[25] = { 0, 0x4C, 0x4E, 0x50, 0, 0, 0x54, 0, 0, 0x58, 0x5A, 0x5C, 0x5E, 0x60, 0, 0x63, 0x65, 0x67, 0, 0, 0, 0, 0, 0, 0 };
s32 roleSkill_40D8E8 = 0xE;
s32 roleSkills_40D8E8[10] = { 0x6A, 0x6B, 0x6C, 0x6D, 0x6E, 0x6F, 0x70, 0x71, 0x72, 0x73 };
s32 skillPlaces_40D8E8[3] = { 0x400002CC, 0x400002D4, 0x400002D0 };
extern s32 pitchPlaces_40D8E8[3] ;
extern s32 pitchShift_40D8E8[2] ;
#pragma cplusplus on
struct Point_40D8E8 { f32 x, y, z, w; } __attribute__((aligned(16)));
typedef struct Point_40D8E8 Place_40D8E8 __attribute__((aligned(16)));
extern "C" {
void *Picture_AddFromFile(void *, s32, s32, s32);
Place_40D8E8 SeasonLayout_GetPicturePosition(s32, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void *TabPanel_New(void *, s32, s32);
void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
void TabPanel_SetTabTexts(void *, s32, const s32 *);
void *TabPanel_GetPage(void *, s32);
void *Window_New(void *);
void Window_SetImmediateDraw(void *, s32);
void Window_FlushBatch(void *);
void Window_AddText(void *, s32, s32, s32, s32);
void Window_AddPicture(void *, s32, s32, s32, s32);
void *SeasonRosterNameRow_New(void *, s32);
void *PaletteWindow_New(void *);
void PaletteWindow_SetPalette(void *, s32, s32);
void *SeasonGradeIcon_New(void *);
void GradeIcon_ShowPackedValue(void *, void *, s32);
void GradeIcon_SetPicture(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetUniformNumber(void *, u16, s32);
void NumberText_GetSize(void *, s16 *, s16 *);
void NumberText_SetValue(void *, s32, s32, s32);
s32 Life_IsPlayerInMinors(void);
u8 Life_GetYearsWithTeam(void);
u8 PackedPlayer_GetRecordTeam(void *);
u16 PackedPlayer_GetUniformNumber(void *);
u32 PackedPlayer_GetBattingForm(void *);
u32 PackedPlayer_GetPitchingForm(void *);
u8 PackedPlayer_GetThrowingHand(void *);
u8 PackedPlayer_GetBattingSide(void *);
s32 BattingForm_GetKind(u16);
s32 PitchingForm_GetKind(u16);
void *SeasonGauge_New(void *, s32);
void SeasonGauge_SetWidthByPictures(void *, s32, s32 *);
void SeasonGauge_SetValue(void *, f32);
u8 PackedPlayer_GetPitchSpeed(void *);
u8 Pitch_KmhToMph(u8);
void *Life_GetAbilityExp(void);
u16 AbilityExp_GetAbility(void *, s32);
u8 PackedPlayer_GetTrajectory(void *);
u8 PackedPlayer_GetStamina(void *);
u8 PackedPlayer_GetControl(void *);
u8 PackedPlayer_GetErrorResistance(void *);
u8 PackedPlayer_GetFielding(void *);
u8 PackedPlayer_GetArmStrength(void *);
u8 PackedPlayer_GetRunSpeed(void *);
u8 PackedPlayer_GetPower(void *);
u8 PackedPlayer_GetContact(void *);
void *LifePitchChart_New(void *, void *);
void LifePitchChart_SetPos(void *, const Place_40D8E8 &);
void LifePitchChart_SetPlayer(void *, void *);
void *LifeZoneChart_New(void *, void *, s32);
void LifeZoneChart_SetPos(void *, const Place_40D8E8 &);
void LifeZoneChart_SetPlayer(void *, void *);
u16 PackedPlayer_GetBirthYear(void *);
u16 PackedPlayer_GetBirthMonth(void *);
u16 PackedPlayer_GetBirthDay(void *);
u8 PackedPlayer_GetProYears(void *);
s8 PackedPlayer_IsRookie(void *);
u8 PackedPlayer_GetAptitude(void *, u8);
void *LifeAbilityPlate_New(void *);
u8 Ability_GetGradeById(u16, s32);
s32 Player_HasAbility(u16, s32, s32);
void AbilityPlate_Show(void *, s32, u8, s32, s32);
Place_40D8E8 SeasonLayout_GetGridCellPosition(s32, s32 *, s32, s32);
void LifeAbilityMenu_BuildPitcherPage(Scene_40D8E8 *, s32);
void LifeAbilityMenu_BuildBatterPage(Scene_40D8E8 *, s32);
void LifeAbilityMenu_BuildCareerPage(Scene_40D8E8 *, s32);
void LifeAbilityMenu_BuildGradedPlates(Scene_40D8E8 *, s32);
void LifeAbilityMenu_BuildPlates(Scene_40D8E8 *, s32);
void LifeAbilityMenu_ShowPlateProgress(Scene_40D8E8 *);
void LifeAbilityMenu_BuildPitchBars(Scene_40D8E8 *);
void LifeAbilityMenu_Build(Scene_40D8E8 *);
}
#pragma cplusplus reset
/* Starts the screen of the player's abilities, six pages. */
void *LifeAbilityMenu_Create(void *arg0) {
    Scene_40D8E8 *self = (Scene_40D8E8 *)arg0;
    s32 i, j;
    SeasonScreen_Create(self);
    self->vtable = ((u8 *)lbl_1_data_133E58);
    self->platesOn = 1;
    self->orderFrame = 0;
    self->orderCursor = 0;
    self->pages = 0;
    self->careerMark = 0;
    self->careerTitle = 0;
    for (i = 0; i < 3; i++) self->orders[i] = 0;
    for (i = 0; i < 6; i++) {
        self->titles[i] = 0;
        self->names[i] = 0;
        self->faces[i] = 0;
        self->texts[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        self->positions[i] = 0;
        self->numbers[i] = 0;
        self->hands[i] = 0;
        self->forms[i] = 0;
        for (j = 0; j < 3; j++) self->profile[i][j] = 0;
    }
    for (i = 0; i < 3; i++) {
        self->unk2D70[i] = 0;
        for (j = 0; j < 3; j++) {
            self->pitchValues[i][j] = 0;
            self->pitchGauges[i][j] = 0;
        }
        for (j = 0; j < 2; j++) self->pitchRanks[i][j] = 0;
        self->chart[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        self->zone[i] = 0;
        for (j = 0; j < 7; j++) {
            self->batValues[i][j] = 0;
            self->batGauges[i][j] = 0;
        }
        for (j = 0; j < 7; j++) self->batRanks[i][j] = 0;
    }
    for (i = 0; i < 5; i++) self->careerValues[i] = 0;
    for (i = 0; i < 9; i++) self->fieldRanks[i] = 0;
    for (i = 0; i < 8; i++) self->pitchPlates[i] = 0;
    for (i = 0; i < 4; i++) self->pitchPlates2[i] = 0;
    for (i = 0; i < 4; i++) self->batPlates[i] = 0;
    for (i = 0; i < 8; i++) self->batPlates2[i] = 0;
    for (i = 0; i < 15; i++) self->pitchSkills[i] = 0;
    for (i = 0; i < 20; i++) self->pitchSkills2[i] = 0;
    for (i = 0; i < 20; i++) self->batSkills[i] = 0;
    for (i = 0; i < 15; i++) self->batSkills2[i] = 0;
    for (i = 0; i < 25; i++) self->careerSkills[i] = 0;
    for (i = 0; i < 12; i++) self->pitches[i] = 0;
    return self;
}

/* Deletes the screen of the player's abilities. */
s32 LifeAbilityMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
/* what the screen lets go of when it closes */
extern "C" void LifeAbilityMenu_Release(Scene_40D8E8 *self) {
    s32 i, j;
    fn_1_E4D1C(self);
    if (self->pages != 0) {
        delete self->pages;
        self->pages = 0;
    }
    if (self->orderFrame != 0) {
        delete self->orderFrame;
        self->orderFrame = 0;
    }
    if (self->orderCursor != 0) {
        delete self->orderCursor;
        self->orderCursor = 0;
    }
    if (self->careerMark != 0) {
        delete self->careerMark;
        self->careerMark = 0;
    }
    if (self->careerTitle != 0) {
        delete self->careerTitle;
        self->careerTitle = 0;
    }
    for (i = 0; i < 3; i++) {
    if (self->orders[i] != 0) {
        delete self->orders[i];
        self->orders[i] = 0;
    }
    }
    for (i = 0; i < 6; i++) {
    if (self->titles[i] != 0) {
        delete self->titles[i];
        self->titles[i] = 0;
    }
    if (self->names[i] != 0) {
        delete self->names[i];
        self->names[i] = 0;
    }
    if (self->faces[i] != 0) {
        delete self->faces[i];
        self->faces[i] = 0;
    }
    if (self->texts[i] != 0) {
        delete self->texts[i];
        self->texts[i] = 0;
    }
    }
    for (i = 0; i < 5; i++) {
    if (self->positions[i] != 0) {
        delete self->positions[i];
        self->positions[i] = 0;
    }
    if (self->numbers[i] != 0) {
        delete self->numbers[i];
        self->numbers[i] = 0;
    }
    if (self->hands[i] != 0) {
        delete self->hands[i];
        self->hands[i] = 0;
    }
    if (self->forms[i] != 0) {
        delete self->forms[i];
        self->forms[i] = 0;
    }
    for (j = 0; j < 3; j++) {
    if (self->profile[i][j] != 0) {
        delete self->profile[i][j];
        self->profile[i][j] = 0;
    }
    }
    }
    for (i = 0; i < 3; i++) {
    if (self->unk2D70[i] != 0) {
        delete self->unk2D70[i];
        self->unk2D70[i] = 0;
    }
    for (j = 0; j < 3; j++) {
    if (self->pitchValues[i][j] != 0) {
        delete self->pitchValues[i][j];
        self->pitchValues[i][j] = 0;
    }
    if (self->pitchGauges[i][j] != 0) {
        delete self->pitchGauges[i][j];
        self->pitchGauges[i][j] = 0;
    }
    }
    for (j = 0; j < 2; j++) {
    if (self->pitchRanks[i][j] != 0) {
        delete self->pitchRanks[i][j];
        self->pitchRanks[i][j] = 0;
    }
    }
    }
    for (i = 0; i < 2; i++) {
    for (j = 0; j < 7; j++) {
    if (self->batValues[i][j] != 0) {
        delete self->batValues[i][j];
        self->batValues[i][j] = 0;
    }
    if (self->batGauges[i][j] != 0) {
        delete self->batGauges[i][j];
        self->batGauges[i][j] = 0;
    }
    }
    for (j = 0; j < 7; j++) {
    if (self->batRanks[i][j] != 0) {
        delete self->batRanks[i][j];
        self->batRanks[i][j] = 0;
    }
    }
    }
    for (i = 0; i < 5; i++) {
    if (self->careerValues[i] != 0) {
        delete self->careerValues[i];
        self->careerValues[i] = 0;
    }
    }
    for (i = 0; i < 9; i++) {
    if (self->fieldRanks[i] != 0) {
        delete self->fieldRanks[i];
        self->fieldRanks[i] = 0;
    }
    }
    for (i = 0; i < 8; i++) {
    if (self->pitchPlates[i] != 0) {
        delete self->pitchPlates[i];
        self->pitchPlates[i] = 0;
    }
    }
    for (i = 0; i < 4; i++) {
    if (self->pitchPlates2[i] != 0) {
        delete self->pitchPlates2[i];
        self->pitchPlates2[i] = 0;
    }
    }
    for (i = 0; i < 4; i++) {
    if (self->batPlates[i] != 0) {
        delete self->batPlates[i];
        self->batPlates[i] = 0;
    }
    }
    for (i = 0; i < 8; i++) {
    if (self->batPlates2[i] != 0) {
        delete self->batPlates2[i];
        self->batPlates2[i] = 0;
    }
    }
    for (i = 0; i < 15; i++) {
    if (self->pitchSkills[i] != 0) {
        delete self->pitchSkills[i];
        self->pitchSkills[i] = 0;
    }
    }
    for (i = 0; i < 20; i++) {
    if (self->pitchSkills2[i] != 0) {
        delete self->pitchSkills2[i];
        self->pitchSkills2[i] = 0;
    }
    }
    for (i = 0; i < 20; i++) {
    if (self->batSkills[i] != 0) {
        delete self->batSkills[i];
        self->batSkills[i] = 0;
    }
    }
    for (i = 0; i < 15; i++) {
    if (self->batSkills2[i] != 0) {
        delete self->batSkills2[i];
        self->batSkills2[i] = 0;
    }
    }
    for (i = 0; i < 25; i++) {
    if (self->careerSkills[i] != 0) {
        delete self->careerSkills[i];
        self->careerSkills[i] = 0;
    }
    }
    for (i = 0; i < 12; i++) {
    if (self->pitches[i] != 0) {
        delete self->pitches[i];
        self->pitches[i] = 0;
    }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void SeasonScreen_Refresh(void *);
void fn_1_17308(void *);
void Screen_AddTitle(void *, s32, u32);
void *Life_GetPlayerRecord(void);
void *LifeAbilityMenu_Create(void *);
void LifeAbilityMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

void LifeAbilityMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
}

/* Asks for the files of the screen of abilities. */
void LifeAbilityMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), layouts_40D8E8, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen of abilities for the present player. */
void LifeAbilityMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xF7D, background_40D8E8);
    *(void **)((u8 *)arg0 + 0x2BA0) = Life_GetPlayerRecord();
    LifeAbilityMenu_Build((Scene_40D8E8 *)arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
s32 PageArrows_GetIndex(void *);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
s32 Input_IsMinusPressed(s32);
void LifeAbilityPlate_ShowGauge(void *, u8);
s32 fn_1_232F80(void *);
s32 fn_1_232F88(void *);
}
struct Fade_40E6AC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void leave(s32 next, s32 out);
};
#pragma legacy_struct_alignment on
/* one frame: the three orders, the pages and the button that hides the plates */
extern "C" void LifeAbilityMenu_Update(Scene_40D8E8 *self) {
    s32 i, j, k;
    Screen_Update(self);
    self->page = PageArrows_GetIndex(self->pages);
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++self->choice == 3) self->choice = 0;
        Pane_SetPos(self->orderCursor, &SeasonLayout_GetPicturePosition(0xF7D, orderPlaces_40D8E8[self->choice]));
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--self->choice < 0) self->choice = 2;
        Pane_SetPos(self->orderCursor, &SeasonLayout_GetPicturePosition(0xF7D, orderPlaces_40D8E8[self->choice]));
    }
    if (Input_IsAcceptPressed(0) != 0) {
        switch (self->choice) {
        case 1:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((Fade_40E6AC *)self)->leave(0x182, 0);
            Screen_SetState(self, 7);
            break;
        case 2:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((Fade_40E6AC *)self)->leave(0x183, 0);
            Screen_SetState(self, 7);
            break;
        default:
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            break;
        }
    }
    if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((Fade_40E6AC *)self)->leave(0x14F, 0);
        Screen_SetState(self, 7);
    }
    if (Input_IsNextTabPressed(0) != 0) {
        self->pages->previousPage();
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        self->pages->nextPage();
    }
    if (Input_IsMinusPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        *(bool *)&self->platesOn = !*(bool *)&self->platesOn;
    }
    for (j = 0; j < 6; j++) {
        switch (j) {
        case 0:
        case 1:
        case 2:
            for (k = 0; k < 3; k++) self->pitchGauges[j][k]->show(self->platesOn);
            break;
        case 3:
        case 4:
            for (k = 0; k < 7; k++) self->batGauges[j - 3][k]->show(self->platesOn);
            break;
        }
    }
    {
        Part_40D8E8 **plates[4] = { self->pitchPlates, self->pitchPlates2, self->batPlates, self->batPlates2 };
        u8 counts[4] = { 8, 4, 4, 8 };
        for (i = 0; i < 4; i++) {
            Part_40D8E8 **plate = plates[i];
            for (j = 0; j < counts[i]; j++) LifeAbilityPlate_ShowGauge(plate[j], self->platesOn);
        }
    }
    {
        Part_40D8E8 **plates[5] = { self->pitchSkills, self->pitchSkills2, self->batSkills, self->batSkills2, self->careerSkills };
        u8 counts[5] = { 15, 20, 20, 15, 25 };
        for (j = 0; j < 5; j++) {
            Part_40D8E8 **plate = plates[j];
            for (i = 0; i < counts[j]; i++) {
                if (fn_1_232F80(plate[i]) == 0 || fn_1_232F88(plate[i]) == 0) {
                    (plate[i])->show(self->platesOn);
                } else {
                    LifeAbilityPlate_ShowGauge(plate[i], self->platesOn);
                }
            }
        }
    }
    for (j = 0; j < 12; j++) LifeAbilityPlate_ShowGauge(self->pitches[j], self->platesOn);
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus on
/* builds the six pages and the three orders below them */
extern "C" void LifeAbilityMenu_Build(Scene_40D8E8 *self) {
    s32 i;
    s32 kind;
    for (s32 i = 0; i < 3; i++) {
        self->orders[i] = (Part_40D8E8 *)Picture_AddFromFile(Screen_GetLayer(self, 12), 0xF7D, orderImages_40D8E8[i], 0);
        Pane_SetRoot(self->orders[i], 0);
        Pane_SetPos(self->orders[i], &SeasonLayout_GetPicturePosition(0xF7D, orderPlaces_40D8E8[i]));
        self->orders[i]->show(1);
    }
    self->orderFrame = (Part_40D8E8 *)Picture_AddFromFile(Screen_GetLayer(self, 12), 0xF7D, orderFrameImage_40D8E8, 0);
    Pane_SetRoot(self->orderFrame, 0);
    Pane_SetPos(self->orderFrame, &SeasonLayout_GetPicturePosition(0xF7D, orderPlaces_40D8E8[0]));
    self->orderFrame->show(1);
    self->orderCursor = (Part_40D8E8 *)CursorFrame_New(Screen_GetLayer(self, 12), 0);
    Pane_SetRoot(self->orderCursor, 0);
    CursorFrame_FitPictureFromFile(self->orderCursor, 0xF7D, orderImages_40D8E8[0], 1);
    self->orderCursor->show(1);
    Pane_SetPos(self->orderCursor, Pane_GetPos(self->orderFrame));
    self->choice = 0;
    self->pages = (Pages_40D8E8 *)TabPanel_New(Screen_GetLayer(self, 11), 6, self->page);
    Pane_SetRoot(self->pages, 0);
    SeasonHelpArrows_SetButtonPositions(self->pages, 0xF7C, pageTabs_40D8E8);
    PageArrows_MoveIconsToLayout(self->pages, 0xF7C, pageArrows_40D8E8);
    Pane_SetPos(self->pages, &SeasonLayout_GetPicturePosition(0xF7D, pagesPlace_40D8E8));
    kind = PackedPlayer_GetMainPosition(self->player);
    for (i = 0; i < 6; i++) {
        TabPanel_SetTabTexts(self->pages, 0xF7C, tabs_40D8E8[i]);
        self->titles[i] = (Part_40D8E8 *)Window_New(TabPanel_GetPage(self->pages, i));
        Window_SetImmediateDraw(self->titles[i], 0);
        Pane_SetRoot(self->titles[i], 0);
        Window_AddText(self->titles[i], 0xF7C, titles_40D8E8[i], 0, 0);
        Window_FlushBatch(self->titles[i]);
        self->names[i] = (Name_40D8E8 *)SeasonRosterNameRow_New(TabPanel_GetPage(self->pages, i), 1);
        Pane_SetRoot(self->names[i], 0);
        self->names[i]->setPlayer(self->player);
        Pane_SetPos(self->names[i], &SeasonLayout_GetPicturePosition(0xF7C, namePlace_40D8E8));
        self->faces[i] = (Part_40D8E8 *)PositionBadge_New(TabPanel_GetPage(self->pages, i));
        Pane_SetRoot(self->faces[i], 0);
        Pane_SetPos(self->faces[i], &SeasonLayout_GetPicturePosition(0xF7C, facePlace_40D8E8));
        PositionBadge_SetPosition(self->faces[i], (u8)kind);
        if (i == 5) continue;
        if (Life_IsPlayerInMinors() == 0) {
            self->positions[i] = (Part_40D8E8 *)Picture_AddFromFile(TabPanel_GetPage(self->pages, i), 0x29F, positionImages_40D8E8[PackedPlayer_GetRecordTeam(self->player)], 0);
            Pane_SetRoot(self->positions[i], 0);
            Pane_SetPos(self->positions[i], &SeasonLayout_GetPicturePosition(0xF7C, positionPlace_40D8E8));
            self->positions[i]->show(1);
        }
        {
            Place_40D8E8 place;
            s16 width;
            s16 height;
            ((void (*)(Place_40D8E8 *, s32, s32))SeasonLayout_GetPicturePosition)(&place, 0xF7C, numberPlace_40D8E8);
            self->numbers[i] = (Part_40D8E8 *)NumberText_Create(TabPanel_GetPage(self->pages, i), 2, 0x10);
            Pane_SetRoot(self->numbers[i], 0);
            NumberText_SetUniformNumber(self->numbers[i], PackedPlayer_GetUniformNumber(self->player), 0);
            NumberText_GetSize(self->numbers[i], &width, &height);
            Pane_SetPosXY(self->numbers[i], place.x - width / 2, place.y - height / 2);
            self->numbers[i]->show(1);
        }
        {
            u16 hand = PackedPlayer_GetThrowingHand(self->player) * 3 + PackedPlayer_GetBattingSide(self->player);
            self->hands[i] = (Part_40D8E8 *)Picture_AddFromFile(TabPanel_GetPage(self->pages, i), 0x29F, handImages_40D8E8[hand], 0);
            Pane_SetRoot(self->hands[i], 0);
            Pane_SetPos(self->hands[i], &SeasonLayout_GetPicturePosition(0xF7C, handPlace_40D8E8));
            self->hands[i]->show(1);
        }
        switch (i) {
        case 0:
        case 1:
        case 2: {
            s32 form = PitchingForm_GetKind(PackedPlayer_GetPitchingForm(self->player));
            self->forms[i] = (Part_40D8E8 *)Picture_AddFromFile(TabPanel_GetPage(self->pages, i), 0x29F, pitchForms_40D8E8[form], 0);
            break;
        }
        case 3:
        case 4: {
            s32 form = BattingForm_GetKind(PackedPlayer_GetBattingForm(self->player));
            self->forms[i] = (Part_40D8E8 *)Picture_AddFromFile(TabPanel_GetPage(self->pages, i), 0x29F, batForms_40D8E8[form], 0);
            break;
        }
        }
        Pane_SetRoot(self->forms[i], 0);
        Pane_SetPos(self->forms[i], &SeasonLayout_GetPicturePosition(0xF7C, formPlace_40D8E8));
        self->forms[i]->show(1);
        self->profile[i][0] = (Part_40D8E8 *)SeasonGradeIcon_New(TabPanel_GetPage(self->pages, i));
        Pane_SetRoot(self->profile[i][0], 0);
        Pane_SetPos(self->profile[i][0], &SeasonLayout_GetPicturePosition(0xF7C, profilePlaces_40D8E8[0]));
        GradeIcon_ShowPackedValue(self->profile[i][0], self->player, 13);
        self->profile[i][1] = (Part_40D8E8 *)SeasonGradeIcon_New(TabPanel_GetPage(self->pages, i));
        Pane_SetRoot(self->profile[i][1], 0);
        Pane_SetPos(self->profile[i][1], &SeasonLayout_GetPicturePosition(0xF7C, profilePlaces_40D8E8[1]));
        GradeIcon_ShowPackedValue(self->profile[i][1], self->player, 14);
        self->profile[i][2] = (Part_40D8E8 *)SeasonGradeIcon_New(TabPanel_GetPage(self->pages, i));
        Pane_SetRoot(self->profile[i][2], 0);
        Pane_SetPos(self->profile[i][2], &SeasonLayout_GetPicturePosition(0xF7C, profilePlaces_40D8E8[2]));
        GradeIcon_ShowPackedValue(self->profile[i][2], self->player, 15);
    }
    LifeAbilityMenu_BuildPitcherPage(self, 0);
    LifeAbilityMenu_BuildPitcherPage(self, 1);
    LifeAbilityMenu_BuildPitcherPage(self, 2);
    LifeAbilityMenu_BuildBatterPage(self, 3);
    LifeAbilityMenu_BuildBatterPage(self, 4);
    LifeAbilityMenu_BuildCareerPage(self, 5);
    LifeAbilityMenu_ShowPlateProgress(self);
    LifeAbilityMenu_BuildPitchBars(self);
    self->page = (u8)kind == 1 ? 0 : 3;
    self->pages->open(self->page);
}
#pragma cplusplus reset
#pragma cplusplus on
/* one of the three pages of a pitcher: speed, control and stamina */
extern "C" void LifeAbilityMenu_BuildPitcherPage(Scene_40D8E8 *self, s32 page) {
    s32 i;
    void *ranks;
    s32 speed;
    self->texts[page] = (Part_40D8E8 *)PaletteWindow_New(TabPanel_GetPage(self->pages, page));
    Pane_SetRoot(self->texts[page], 0);
    Window_SetImmediateDraw(self->texts[page], 0);
    speed = Pitch_KmhToMph(PackedPlayer_GetPitchSpeed(self->player));
    Window_AddPicture(self->texts[page], 0xF7C, pitchHeader_40D8E8, 0, 0);
    for (i = 0; pitchTexts_40D8E8[i] != 0; i++) {
        Window_AddPicture(self->texts[page], 0xF7C, pitchTexts_40D8E8[i], 0, 0);
    }
    Window_FlushBatch(self->texts[page]);
    PaletteWindow_SetPalette(self->texts[page], 0xF7C, backs_40D8E8[page]);
    for (i = 0; i < 3; i++) {
        self->pitchValues[page][i] = (Part_40D8E8 *)NumberText_Create(TabPanel_GetPage(self->pages, page), 2, 0x10);
        Pane_SetRoot(self->pitchValues[page][i], 0);
        NumberText_SetAlign(self->pitchValues[page][i], 1);
        Pane_SetPos(self->pitchValues[page][i], &SeasonLayout_GetPicturePosition(0xF7C, pitchValuePlaces_40D8E8[i]));
        self->pitchValues[page][i]->show(1);
        self->pitchGauges[page][i] = (Part_40D8E8 *)SeasonGauge_New(TabPanel_GetPage(self->pages, page), 2);
        Pane_SetRoot(self->pitchGauges[page][i], 0);
        Pane_SetPos(self->pitchGauges[page][i], &SeasonLayout_GetPicturePosition(0xF7C, pitchGaugePlaces_40D8E8[i]));
        SeasonGauge_SetWidthByPictures(self->pitchGauges[page][i], 0xF7C, pitchGaugeEnds_40D8E8);
        SeasonGauge_SetValue(self->pitchGauges[page][i], 0.0f);
    }
    for (i = 0; i < 2; i++) {
        self->pitchRanks[page][i] = (Part_40D8E8 *)SeasonGradeIcon_New(TabPanel_GetPage(self->pages, page));
        Pane_SetRoot(self->pitchRanks[page][i], 0);
        Pane_SetPos(self->pitchRanks[page][i], &SeasonLayout_GetPicturePosition(0xF7C, pitchRankPlaces_40D8E8[i]));
    }
    ranks = Life_GetAbilityExp();
    NumberText_SetValue(self->pitchValues[page][0], speed, 1, 0);
    SeasonGauge_SetValue(self->pitchGauges[page][0], AbilityExp_GetAbility(ranks, 7) / 9999.0f);
    NumberText_SetValue(self->pitchValues[page][1], PackedPlayer_GetControl(self->player), 1, 0);
    GradeIcon_ShowPackedValue(self->pitchRanks[page][0], self->player, 6);
    SeasonGauge_SetValue(self->pitchGauges[page][1], AbilityExp_GetAbility(ranks, 8) / 9999.0f);
    NumberText_SetValue(self->pitchValues[page][2], PackedPlayer_GetStamina(self->player), 1, 0);
    GradeIcon_ShowPackedValue(self->pitchRanks[page][1], self->player, 7);
    SeasonGauge_SetValue(self->pitchGauges[page][2], AbilityExp_GetAbility(ranks, 9) / 9999.0f);
    self->chart[page] = LifePitchChart_New(self, TabPanel_GetPage(self->pages, page));
    LifePitchChart_SetPos(self->chart[page], SeasonLayout_GetPicturePosition(0xF7C, chartPlace_40D8E8));
    LifePitchChart_SetPlayer(self->chart[page], self->player);
    LifeAbilityMenu_BuildGradedPlates(self, page);
    LifeAbilityMenu_BuildPlates(self, page);
}
#pragma cplusplus reset
#pragma cplusplus on
/* one of the two pages of a batter: trajectory, contact, power, running, arm, fielding and errors */
extern "C" void LifeAbilityMenu_BuildBatterPage(Scene_40D8E8 *self, s32 page) {
    s32 side;
    s32 i;
    void *ranks;
    side = page - 3;
    self->zone[side] = LifeZoneChart_New(self, TabPanel_GetPage(self->pages, page), 1);
    LifeZoneChart_SetPos(self->zone[side], SeasonLayout_GetPicturePosition(0xF7C, zonePlace_40D8E8));
    LifeZoneChart_SetPlayer(self->zone[side], self->player);
    self->texts[page] = (Part_40D8E8 *)PaletteWindow_New(TabPanel_GetPage(self->pages, page));
    Pane_SetRoot(self->texts[page], 0);
    Window_SetImmediateDraw(self->texts[page], 0);
    Window_AddText(self->texts[page], 0xF7C, batText_40D8E8, 0, 0);
    Window_FlushBatch(self->texts[page]);
    PaletteWindow_SetPalette(self->texts[page], 0xF7C, backs_40D8E8[page]);
    for (i = 0; i < 7; i++) {
        self->batValues[side][i] = (Part_40D8E8 *)NumberText_Create(TabPanel_GetPage(self->pages, page), 2, 0x10);
        Pane_SetRoot(self->batValues[side][i], 0);
        NumberText_SetAlign(self->batValues[side][i], 1);
        Pane_SetPos(self->batValues[side][i], &SeasonLayout_GetPicturePosition(0xF7C, batValuePlaces_40D8E8[i]));
        self->batValues[side][i]->show(1);
        self->batGauges[side][i] = (Part_40D8E8 *)SeasonGauge_New(TabPanel_GetPage(self->pages, page), 2);
        Pane_SetRoot(self->batGauges[side][i], 0);
        Pane_SetPos(self->batGauges[side][i], &SeasonLayout_GetPicturePosition(0xF7C, batGaugePlaces_40D8E8[i]));
        SeasonGauge_SetWidthByPictures(self->batGauges[side][i], 0xF7C, batGaugeEnds_40D8E8);
        SeasonGauge_SetValue(self->batGauges[side][i], 0.0f);
    }
    for (i = 0; i < 7; i++) {
        self->batRanks[side][i] = (Part_40D8E8 *)SeasonGradeIcon_New(TabPanel_GetPage(self->pages, page));
        Pane_SetRoot(self->batRanks[side][i], 0);
        Pane_SetPos(self->batRanks[side][i], &SeasonLayout_GetPicturePosition(0xF7C, batRankPlaces_40D8E8[i]));
    }
    ranks = Life_GetAbilityExp();
    NumberText_SetValue(self->batValues[side][0], PackedPlayer_GetTrajectory(self->player) + 1, 1, 0);
    GradeIcon_ShowPackedValue(self->batRanks[side][0], self->player, 12);
    SeasonGauge_SetValue(self->batGauges[side][0], AbilityExp_GetAbility(ranks, 0) / 9999.0f);
    NumberText_SetValue(self->batValues[side][1], PackedPlayer_GetContact(self->player), 1, 0);
    GradeIcon_ShowPackedValue(self->batRanks[side][1], self->player, 0);
    SeasonGauge_SetValue(self->batGauges[side][1], AbilityExp_GetAbility(ranks, 1) / 9999.0f);
    NumberText_SetValue(self->batValues[side][2], PackedPlayer_GetPower(self->player), 1, 0);
    GradeIcon_ShowPackedValue(self->batRanks[side][2], self->player, 1);
    SeasonGauge_SetValue(self->batGauges[side][2], AbilityExp_GetAbility(ranks, 2) / 9999.0f);
    NumberText_SetValue(self->batValues[side][3], PackedPlayer_GetRunSpeed(self->player), 1, 0);
    GradeIcon_ShowPackedValue(self->batRanks[side][3], self->player, 2);
    SeasonGauge_SetValue(self->batGauges[side][3], AbilityExp_GetAbility(ranks, 3) / 9999.0f);
    NumberText_SetValue(self->batValues[side][4], PackedPlayer_GetArmStrength(self->player), 1, 0);
    GradeIcon_ShowPackedValue(self->batRanks[side][4], self->player, 3);
    SeasonGauge_SetValue(self->batGauges[side][4], AbilityExp_GetAbility(ranks, 4) / 9999.0f);
    NumberText_SetValue(self->batValues[side][5], PackedPlayer_GetFielding(self->player), 1, 0);
    GradeIcon_ShowPackedValue(self->batRanks[side][5], self->player, 4);
    SeasonGauge_SetValue(self->batGauges[side][5], AbilityExp_GetAbility(ranks, 5) / 9999.0f);
    NumberText_SetValue(self->batValues[side][6], PackedPlayer_GetErrorResistance(self->player), 1, 0);
    GradeIcon_ShowPackedValue(self->batRanks[side][6], self->player, 5);
    SeasonGauge_SetValue(self->batGauges[side][6], AbilityExp_GetAbility(ranks, 6) / 9999.0f);
    LifeAbilityMenu_BuildGradedPlates(self, page);
    LifeAbilityMenu_BuildPlates(self, page);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
/* the career page: matches played, the mark of the captain and how well each position is played */
extern "C" void LifeAbilityMenu_BuildCareerPage(Scene_40D8E8 *self, s32 page) {
    s32 i;
    u8 years;
    self->texts[page] = (Part_40D8E8 *)PaletteWindow_New(TabPanel_GetPage(self->pages, page));
    Pane_SetRoot(self->texts[page], 0);
    Window_SetImmediateDraw(self->texts[page], 0);
    for (i = 0; careerTexts_40D8E8[i] != 0; i++) {
        Window_AddPicture(self->texts[page], 0xF7C, *(u32 *)&careerTexts_40D8E8[i], 0, 0);
    }
    Window_FlushBatch(self->texts[page]);
    for (i = 0; i < 5; i++) {
        self->careerValues[i] = (Part_40D8E8 *)NumberText_Create(TabPanel_GetPage(self->pages, page), 2, 0x10);
        Pane_SetRoot(self->careerValues[i], 0);
        NumberText_SetAlign(self->careerValues[i], 1);
        Pane_SetPos(self->careerValues[i], &SeasonLayout_GetPicturePosition(0xF7C, careerValuePlaces_40D8E8[i]));
        self->careerValues[i]->show(1);
    }
    NumberText_SetValue(self->careerValues[0], PackedPlayer_GetBirthYear(self->player), 1, 0);
    NumberText_SetValue(self->careerValues[1], PackedPlayer_GetBirthMonth(self->player), 1, 0);
    NumberText_SetValue(self->careerValues[2], PackedPlayer_GetBirthDay(self->player), 1, 0);
    years = PackedPlayer_GetProYears(self->player);
    if (years == 0) {
        NumberText_SetValue(self->careerValues[3], 0, 1, 1);
    } else if (years > 99) {
        NumberText_SetValue(self->careerValues[3], 99, 1, 0);
    } else {
        NumberText_SetValue(self->careerValues[3], years, 1, 0);
    }
    NumberText_SetValue(self->careerValues[4], Life_GetYearsWithTeam(), 1, 0);
    if (PackedPlayer_IsRookie(self->player) != 0) {
        self->careerMark = (Part_40D8E8 *)Picture_AddFromFile(TabPanel_GetPage(self->pages, page), 0xF7C, careerMarkOn_40D8E8, 0);
    } else {
        self->careerMark = (Part_40D8E8 *)Picture_AddFromFile(TabPanel_GetPage(self->pages, page), 0xF7C, careerMarkOff_40D8E8, 0);
    }
    Pane_SetRoot(self->careerMark, 0);
    self->careerMark->show(1);
    self->careerTitle = (Part_40D8E8 *)Window_New(TabPanel_GetPage(self->pages, page));
    Window_SetImmediateDraw(self->careerTitle, 0);
    Pane_SetRoot(self->careerTitle, 0);
    Window_AddText(self->careerTitle, 0xF7C, careerTitle_40D8E8, 0, 0);
    Window_FlushBatch(self->careerTitle);
    {
        s32 letters[8] = { 12, 12, 11, 10, 9, 8, 7, 6 };
        for (i = 0; i < 9; i++) {
            self->fieldRanks[i] = (Part_40D8E8 *)SeasonGradeIcon_New(TabPanel_GetPage(self->pages, page));
            Pane_SetRoot(self->fieldRanks[i], 0);
            Pane_SetPos(self->fieldRanks[i], &SeasonLayout_GetPicturePosition(0xF7C, fieldRankPlaces_40D8E8[i]));
            GradeIcon_SetPicture(self->fieldRanks[i], letters[PackedPlayer_GetAptitude(self->player, i + 1)]);
        }
    }
    LifeAbilityMenu_BuildPlates(self, page);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma pool_data off
/* the plates with the basic special abilities of a page, two columns */
extern "C" void LifeAbilityMenu_BuildGradedPlates(Scene_40D8E8 *self, s32 page) {
    Part_40D8E8 **plate;
    s32 count, i, id;
    Part_40D8E8 **plates[6] = { self->pitchPlates, self->pitchPlates2, 0, self->batPlates, self->batPlates2, 0 };
    s32 *skills[6] = { pitchPlates_40D8E8, pitchPlates2_40D8E8, 0, batPlates_40D8E8, batPlates2_40D8E8, 0 };
    s32 counts[6] = { 8, 4, 0, 4, 8, 0 };
    plate = plates[page];
    if (plate != 0) {
        count = counts[page];
        for (i = 0; i < count; i++) {
            plate[i] = (Part_40D8E8 *)LifeAbilityPlate_New(TabPanel_GetPage(self->pages, page));
            Pane_SetRoot(plate[i], 0);
            plate[i]->show(1);
            id = skills[page][i];
            AbilityPlate_Show(plate[i], id, Ability_GetGradeById(Life_GetPlayerId(), id), 1, 0);
            Pane_SetPos(plate[i], &SeasonLayout_GetGridCellPosition(0xF7C, platePlaces_40D8E8, i, 4));
        }
    }
}
#pragma pool_data on
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
/* the plates with the other special abilities of a page: each place has two candidates, the one of the role ten */
extern "C" void LifeAbilityMenu_BuildPlates(Scene_40D8E8 *self, s32 page) {
    Part_40D8E8 **plate;
    s32 count;
    s32 offset;
    s32 i;
    s32 j;
    Part_40D8E8 **plates[6] = { self->pitchSkills, self->pitchSkills2, 0, self->batSkills, self->batSkills2, self->careerSkills };
    s32 *skills[6] = { pitchSkills_40D8E8, pitchSkills2_40D8E8, 0, batSkills_40D8E8, batSkills2_40D8E8, careerSkills_40D8E8 };
    s32 *skillsB[6] = { pitchSkillsB_40D8E8, pitchSkills2B_40D8E8, 0, batSkillsB_40D8E8, batSkills2B_40D8E8, careerSkillsB_40D8E8 };
    s32 counts[6] = { 15, 20, 0, 20, 15, 25 };
    s32 firsts[6] = { 10, 5, 0, 5, 10, 0 };
    offset = page * 4;
    plate = (*(Part_40D8E8 ** *)((u8 *)plates + offset));
    count = (*(s32 *)((u8 *)counts + offset));
    for (i = 0; i < count; i++) {
        plate[i] = (Part_40D8E8 *)LifeAbilityPlate_New(TabPanel_GetPage(self->pages, page));
        Pane_SetRoot(plate[i], 0);
        plate[i]->show(1);
        Pane_SetPos(plate[i], &SeasonLayout_GetGridCellPosition(0xF7C, skillPlaces_40D8E8, i + (*(s32 *)((u8 *)firsts + offset)), 5));
        AbilityPlate_Show(plate[i], 0, 3, 0, 0);
        if (page == 5 && i == roleSkill_40D8E8) {
            for (j = 0; j < 10; j++) {
                s32 id = roleSkills_40D8E8[j];
                if (id != 0 && Player_HasAbility(Life_GetPlayerId(), id, 0) != 0) {
                    AbilityPlate_Show(plate[i], id, 3, 0, 0);
                    break;
                }
            }
        } else {
            s32 pair[2];
            pair[0] = (*(s32 * *)((u8 *)skills + offset))[i];
            pair[1] = (*(s32 * *)((u8 *)skillsB + offset))[i];
            for (j = 0; j < 2; j++) {
                if (pair[j] != 0 && Player_HasAbility(Life_GetPlayerId(), pair[j], 0) != 0) {
                    AbilityPlate_Show(plate[i], pair[j], 3, 0, 0);
                    break;
                }
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Player_GetAbilityPlate(void *player, s32 skill);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u16 AbilityExp_GetSpecial(u8* arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LifeAbilityPlate_ShowSpecial(u8 *self, u32 kind, u32 team, u8 b, s32 c);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 LifeAbilityPlate_SetGauge(...);
#pragma cplusplus reset
#pragma cplusplus on
/* the plates of the basic special abilities: which one goes where */
typedef struct Plate_4104BC {
    s32 skill;
    s32 page;
    u8 basic;
    u8 slot;
} Plate_4104BC;
#pragma function_align 4
/* Writes on each plate how much is missing to gain or improve that special ability. */
extern "C" void LifeAbilityMenu_ShowPlateProgress(Scene_40D8E8 *self) {
    void *ranks;
    s32 skill;
    s32 level;
    s32 rank;
    u8 slot;
    f32 share;
    s32 i;
    Plate_4104BC list[50] = {
        { 26, 0, 1, 0 },
        { 27, 0, 1, 1 },
        { 28, 0, 1, 2 },
        { 29, 0, 1, 3 },
        { 30, 0, 1, 4 },
        { 31, 0, 1, 5 },
        { 32, 0, 1, 6 },
        { 33, 0, 1, 7 },
        { 48, 0, 0, 0 },
        { 34, 0, 0, 1 },
        { 35, 0, 0, 2 },
        { 36, 0, 0, 3 },
        { 37, 0, 0, 4 },
        { 38, 0, 0, 5 },
        { 39, 0, 0, 6 },
        { 40, 0, 0, 7 },
        { 41, 0, 0, 8 },
        { 42, 0, 0, 9 },
        { 43, 0, 0, 10 },
        { 44, 0, 0, 12 },
        { 47, 0, 0, 14 },
        { 45, 1, 0, 1 },
        { 46, 1, 0, 2 },
        { 3, 3, 0, 0 },
        { 4, 3, 0, 1 },
        { 5, 3, 0, 2 },
        { 6, 3, 0, 3 },
        { 7, 3, 0, 4 },
        { 8, 3, 0, 5 },
        { 9, 3, 0, 6 },
        { 10, 3, 0, 7 },
        { 11, 3, 0, 8 },
        { 12, 3, 0, 9 },
        { 13, 3, 0, 10 },
        { 14, 3, 0, 11 },
        { 15, 3, 0, 12 },
        { 16, 3, 0, 13 },
        { 17, 3, 0, 14 },
        { 18, 3, 0, 15 },
        { 20, 3, 0, 16 },
        { 21, 3, 0, 18 },
        { 2, 4, 1, 1 },
        { 0, 4, 1, 4 },
        { 1, 4, 1, 5 },
        { 23, 4, 0, 0 },
        { 22, 4, 0, 4 },
        { 19, 4, 0, 6 },
        { 24, 4, 0, 10 },
        { 25, 4, 0, 11 },
        { 255, 0, 0, 0 }
    };
    ranks = Life_GetAbilityExp();
    for (i = 0; (s32)*(u32 *)&list[i].skill != 0xFF; i++) {
        skill = list[i].skill;
        slot = list[i].slot;
        level = Player_GetAbilityPlate(self->player, skill);
        rank = AbilityExp_GetSpecial((u8 *)ranks, skill);
        share = rank / 9999.0f;
        if (list[i].basic != 0) {
            switch (list[i].page) {
            case 0:
                if (skill == 28) share = 1.0f - share;
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->pitchPlates[slot], skill, level, 1, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->pitchPlates[slot], share);
                break;
            case 1:
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->pitchPlates2[slot], skill, level, 1, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->pitchPlates2[slot], share);
                break;
            case 3:
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->batPlates[slot], skill, level, 1, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->batPlates[slot], share);
                break;
            case 4:
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->batPlates2[slot], skill, level, 1, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->batPlates2[slot], share);
                break;
            }
        } else {
            switch (list[i].page) {
            case 0:
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->pitchSkills[slot], skill, level, 0, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->pitchSkills[slot], share);
                break;
            case 1:
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->pitchSkills2[slot], skill, level, 0, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->pitchSkills2[slot], share);
                break;
            case 3:
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->batSkills[slot], skill, level, 0, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->batSkills[slot], share);
                break;
            case 4:
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->batSkills2[slot], skill, level, 0, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->batSkills2[slot], share);
                break;
            case 5:
                ((void (*)(void *, s32, u8, s32, s32))LifeAbilityPlate_ShowSpecial)(self->careerSkills[slot], skill, level, 0, 1);
                ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->careerSkills[slot], share);
                break;
            }
        }
    }
}
#pragma function_align reset
#pragma cplusplus reset









/* Gives the experience gained in a special ability. */
u16 AbilityExp_GetSpecial(u8* arg0, s32 arg1) {
    return ((u16*)(arg0 + 0x14))[arg1];
}
#pragma cplusplus on
extern "C" {
s32 PackedPlayer_GetStealingTrait(void *);
s32 PackedPlayer_GetBaseRunningTrait(void *);
s32 PackedPlayer_GetThrowingTrait(void *);
s32 PackedPlayer_GetHitForAvgTrait(void *);
s32 PackedPlayer_GetPowerHitterTrait(void *);
s32 PackedPlayer_GetSprayHitterTrait(void *);
s32 PackedPlayer_GetOppositeFieldTrait(void *);
s32 PackedPlayer_GetHotHitterTrait(void *);
s32 PackedPlayer_GetToughOutTrait(void *);
s32 PackedPlayer_GetBuntTrait(void *);
s32 PackedPlayer_GetInfieldHitTrait(void *);
s32 PackedPlayer_GetBackToBackTrait(void *);
s32 PackedPlayer_GetFirstPitchTrait(void *);
s32 PackedPlayer_GetTableSetterTrait(void *);
s32 PackedPlayer_GetTwoStrikeWeaknessTrait(void *);
s8 PackedPlayer_GetBasesLoadedTrait(void *);
s8 PackedPlayer_GetWalkOffTrait(void *);
s32 PackedPlayer_GetRallyHitterTrait(void *);
s32 PackedPlayer_GetPinchHitterTrait(void *);
s8 PackedPlayer_GetHeadfirstSlideTrait(void *);
s32 PackedPlayer_GetIntimidatingHitterTrait(void *);
s32 PackedPlayer_GetRefinedTrait(void *);
s32 PackedPlayer_GetLaserBeamTrait(void *);
s32 PackedPlayer_GetGoldGloverTrait(void *);
s32 PackedPlayer_GetBlockerTrait(void *);
s32 PackedPlayer_GetCatcherTrait(void *);
s32 PackedPlayer_GetPinchPitchingTrait(void *);
s32 PackedPlayer_GetVersusLeftyBatterTrait(void *);
s32 PackedPlayer_GetPoorSetPositionTrait(void *);
s32 PackedPlayer_GetAfterHitTrait(void *);
s32 PackedPlayer_GetFastballLifeTrait(void *);
s32 PackedPlayer_GetBreakingSpinTrait(void *);
s32 PackedPlayer_GetQuickReleaseTrait(void *);
s32 PackedPlayer_GetRecoveryTrait(void *);
s32 PackedPlayer_GetHeavyBallTrait(void *);
s32 PackedPlayer_GetSafePitchTrait(void *);
s32 PackedPlayer_GetPoorCloserTrait(void *);
s32 PackedPlayer_GetWildTrait(void *);
s32 PackedPlayer_GetStrongFinisherTrait(void *);
s32 PackedPlayer_GetSlowStarterTrait(void *);
s32 PackedPlayer_GetDrKTrait(void *);
s32 PackedPlayer_GetPickoffTrait(void *);
s32 PackedPlayer_GetSameDeliveryTrait(void *);
s32 PackedPlayer_GetReflexesTrait(void *);
s32 PackedPlayer_GetShortTemperTrait(void *);
s32 PackedPlayer_GetNaturalCutTrait(void *);
s32 PackedPlayer_GetCarelessTrait(void *);
s32 PackedPlayer_GetIntimidatingPitcherTrait(void *);
s32 PackedPlayer_GetLowPitchTrait(void *);
int AbilityPlate_ClampLevel(int, int, int);
}
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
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
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
s32 pitchPlaces_40D8E8[3] = { 0x400002d8, 0x400002e0, 0x400002e4 };
s32 pitchShift_40D8E8[2] = { 0x400002d8, 0x400002dc };

/* how good the player is at a special ability, as the picture of its plate: 0 to 5 */
extern "C" s32 Player_GetAbilityPlate(void *player, s32 skill) {
    s32 level = 0;
    switch (skill) {
    case 0:
        level = PackedPlayer_GetStealingTrait(player);
        break;
    case 1:
        level = PackedPlayer_GetBaseRunningTrait(player);
        break;
    case 2:
        level = PackedPlayer_GetThrowingTrait(player);
        break;
    case 3:
        level = PackedPlayer_GetHitForAvgTrait(player);
        break;
    case 4:
        level = PackedPlayer_GetPowerHitterTrait(player);
        break;
    case 5:
        level = PackedPlayer_GetSprayHitterTrait(player);
        break;
    case 6:
        level = PackedPlayer_GetOppositeFieldTrait(player);
        break;
    case 7:
        level = PackedPlayer_GetHotHitterTrait(player);
        break;
    case 8:
        level = PackedPlayer_GetToughOutTrait(player);
        break;
    case 9:
        level = PackedPlayer_GetBuntTrait(player);
        break;
    case 10:
        level = PackedPlayer_GetInfieldHitTrait(player);
        break;
    case 11:
        level = PackedPlayer_GetBackToBackTrait(player);
        break;
    case 12:
        level = PackedPlayer_GetFirstPitchTrait(player);
        break;
    case 13:
        level = PackedPlayer_GetTableSetterTrait(player);
        break;
    case 14:
        level = PackedPlayer_GetTwoStrikeWeaknessTrait(player);
        break;
    case 15:
        level = PackedPlayer_GetBasesLoadedTrait(player);
        break;
    case 16:
        level = PackedPlayer_GetWalkOffTrait(player);
        break;
    case 17:
        level = PackedPlayer_GetRallyHitterTrait(player);
        break;
    case 18:
        level = PackedPlayer_GetPinchHitterTrait(player);
        break;
    case 19:
        level = PackedPlayer_GetHeadfirstSlideTrait(player);
        break;
    case 20:
        level = PackedPlayer_GetIntimidatingHitterTrait(player);
        break;
    case 21:
        level = PackedPlayer_GetRefinedTrait(player);
        break;
    case 22:
        level = PackedPlayer_GetLaserBeamTrait(player);
        break;
    case 23:
        level = PackedPlayer_GetGoldGloverTrait(player);
        break;
    case 24:
        level = PackedPlayer_GetBlockerTrait(player);
        break;
    case 25:
        level = PackedPlayer_GetCatcherTrait(player);
        break;
    case 26:
        level = PackedPlayer_GetPinchPitchingTrait(player);
        break;
    case 27:
        level = PackedPlayer_GetVersusLeftyBatterTrait(player);
        break;
    case 28:
        level = PackedPlayer_GetPoorSetPositionTrait(player);
        break;
    case 29:
        level = PackedPlayer_GetAfterHitTrait(player);
        break;
    case 30:
        level = PackedPlayer_GetFastballLifeTrait(player);
        break;
    case 31:
        level = PackedPlayer_GetBreakingSpinTrait(player);
        break;
    case 32:
        level = PackedPlayer_GetQuickReleaseTrait(player);
        break;
    case 33:
        level = PackedPlayer_GetRecoveryTrait(player);
        break;
    case 34:
        level = PackedPlayer_GetHeavyBallTrait(player);
        break;
    case 35:
        level = PackedPlayer_GetSafePitchTrait(player);
        break;
    case 36:
        level = PackedPlayer_GetPoorCloserTrait(player);
        break;
    case 37:
        level = PackedPlayer_GetWildTrait(player);
        break;
    case 38:
        level = PackedPlayer_GetStrongFinisherTrait(player);
        break;
    case 39:
        level = PackedPlayer_GetSlowStarterTrait(player);
        break;
    case 40:
        level = PackedPlayer_GetDrKTrait(player);
        break;
    case 41:
        level = PackedPlayer_GetPickoffTrait(player);
        break;
    case 42:
        level = PackedPlayer_GetSameDeliveryTrait(player);
        break;
    case 43:
        level = PackedPlayer_GetReflexesTrait(player);
        break;
    case 44:
        level = PackedPlayer_GetShortTemperTrait(player);
        break;
    case 45:
        level = PackedPlayer_GetNaturalCutTrait(player);
        break;
    case 46:
        level = PackedPlayer_GetCarelessTrait(player);
        break;
    case 47:
        level = PackedPlayer_GetIntimidatingPitcherTrait(player);
        break;
    case 48:
        level = PackedPlayer_GetLowPitchTrait(player);
        break;
    }
    s32 picture;
    if (skill == 25) {
        picture = (s8)level + 1;
    } else if (skill == 28) {
        picture = 3;
        if ((s8)level == 1) picture = 2;
    } else {
        picture = (s8)level + 3;
    }
    return AbilityPlate_ClampLevel(0, picture, 5);
}
#pragma cplusplus reset


/* Keeps a number between a lowest and a highest value. */
int AbilityPlate_ClampLevel(int lo, int hi, int v) {
    return AbilityPlate_MaxLevel(AbilityPlate_MinLevel(v, hi), lo);
}

int AbilityPlate_MinLevel(int a, int b);
/* Gives the smaller of two numbers. */
int AbilityPlate_MinLevel(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

extern void* Memory_New(u32);
extern void* LifeAbilityHistoryMenu_Create(void*);
extern void Task_Start(void*, void*, s32);
int AbilityPlate_MaxLevel(int a, int b);
/* Gives the larger of two numbers. */
int AbilityPlate_MaxLevel(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
#pragma opt_loop_invariants off
#pragma optimization_level 3
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
extern "C" s32 LifeAbilityPlate_SetGauge(...);
#pragma legacy_struct_alignment on
extern "C" {
void LifeAbilityPlate_ShowPitch(void *, u8, u8, s32, s32);
u8 *fn_1_40888C(void *, u8);
u16 AbilityExp_GetPitch(void *, u8);
s32 SeasonLayout_GetMarkerHeightByPair(s32, s32 *);
void Pane_AddY(void *, f32);
}
/* the twelve kinds of pitch, two columns of six */
typedef struct { u8 level : 5; u8 turn : 3; } Bits410B34;
/* Builds the bars of the twelve pitches with the experience of each one. */
extern "C" void LifeAbilityMenu_BuildPitchBars(Scene_40D8E8 * self) {
    s32 level;
    s32 index;
    void *ranks;
    int turn;
    int value;
    u8 i;
    u32 mirrored;
    u32 kind;
    u8 kinds[12] = { 6, 1, 2, 5, 4, 3, 12, 7, 8, 11, 10, 9 };
    f32 share;
    ranks = Life_GetAbilityExp();
    for (i = 0; i < 12; i++) {
        self->pitches[i] = (Part_40D8E8 *)LifeAbilityPlate_New(TabPanel_GetPage(self->pages, 2));
        Pane_SetRoot(self->pitches[i], 0);
        self->pitches[i]->show(1);
        Pane_SetPos(self->pitches[i], &SeasonLayout_GetGridCellPosition(0xF7C, pitchPlaces_40D8E8, i % 6, 3));
        if (i >= 6) {
            Pane_AddY(self->pitches[i], SeasonLayout_GetMarkerHeightByPair(0xF7C, pitchShift_40D8E8));
        }
        kind = kinds[i];
        index = kind - 1;
        level = ((Bits410B34 *)fn_1_40888C(self->chart[2], index))->level;
        turn = ((Bits410B34 *)fn_1_40888C(self->chart[2], index))->turn;

        if (PackedPlayer_GetThrowingHand(self->player) == 1) {

            switch (kind) {
            case 6: mirrored = 2; break;
            case 2: mirrored = 6; break;
            case 5: mirrored = 3; break;
            case 3: mirrored = 5; break;
            case 12: mirrored = 8; break;
            case 8: mirrored = 12; break;
            case 11: mirrored = 9; break;
            case 9: mirrored = 11; break;
            default: mirrored = kind; break;
            }
            value = AbilityExp_GetPitch(ranks, mirrored);
        } else {
            value = AbilityExp_GetPitch(ranks, kind);
        }
        share = value / 9999.0f;
        if (kind != 1) {
            LifeAbilityPlate_ShowPitch(self->pitches[i], level, kind, turn, 1);
        }
            ((void (*)(void *, f32))LifeAbilityPlate_SetGauge)(self->pitches[i], share);
    }
}
#pragma legacy_struct_alignment reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma optimization_level reset
#pragma opt_loop_invariants reset
#pragma opt_lifetimes reset

#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset


void *lbl_1_data_133E58[78] = {
    0, 0, (void *)LifeAbilityMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeAbilityMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeAbilityMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeAbilityMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeAbilityMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeAbilityMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeAbilityMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
