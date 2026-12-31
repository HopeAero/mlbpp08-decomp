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
extern void *lbl_1_data_134238[];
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

extern u8 layouts_40D8E8[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void *Player_Destroy(void *, s32);
void *Engine_GetSound(void);
struct Rod29D90Ent { s32 unk0; s32 unk4; s32 unk8; };
struct Vec16 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Rod29C10Ent { u32 unk0; u32 unk4; };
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

extern u8 lbl_1_data_133E58[];

void SeasonScreen_Refresh(void *);
void fn_1_17308(void *);
void Screen_AddTitle(void *, s32, u32);
void *Life_GetPlayerRecord(void);
void LifeAbilityMenu_Build(void *);
void *LifeAbilityMenu_Create(void *);
extern u32 background_40D8E8;

int AbilityPlate_MinLevel(int a, int b);

extern void* Memory_New(u32);
extern void* LifeAbilityHistoryMenu_Create(void*);
extern void Task_Start(void*, void*, s32);
int AbilityPlate_MaxLevel(int a, int b);

extern u8 lbl_1_data_1340D0[];

#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
struct V410FD0 { virtual ~V410FD0(); };
struct S410FD0 {
    u8 pad0[0x2BF8];
    V410FD0 *a[3];
    V410FD0 *b;
    V410FD0 *c;
    u8 pad1[4];
    V410FD0 *d0[22], *d1[22], *d2[22], *d3[22], *d4[22], *d5[22], *d6[22];
    V410FD0 *e[22][3];
    V410FD0 *f[22][3][2];
    V410FD0 *g[22][7][2];
};
extern "C" void fn_1_E4D1C(void *);
#define DEL410FD0(x) if (x) { delete x; x = 0; }

#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset

extern u8 lbl_1_rodata_29B98[68];

extern u32 titleText_133F90;
s32 Scene_GetCurrent(void *);
u8 *Life_GetRetirementData(void);
s32 Season_GetYearIndex(void);
s32 Life_GetYearRecord(u32);
void LifeAbilityHistoryMenu_Build(void *);
u8 LifeRetirement_GetYearIndex(u8 *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class V41142C { public:
    virtual void v08(int, int);
    virtual void v0C(int, int);
    virtual void v10(int, int);
    virtual void v14(int, int);
    virtual void v18(int, int);
    virtual void v1C(int, int);
    virtual void v20(int, int);
    virtual void v24(int, int);
    virtual void v28(int, int);
    virtual void v2C(int, int);
    virtual void v30(int, int);
    virtual void v34(int, int);
    virtual void v38(int, int);
    virtual void v3C(int, int);
    virtual void v40(int, int);
    virtual void v44(int, int);
    virtual void v48(int, int);
    virtual void v4C(int, int);
    virtual void v50(int, int);
    virtual void v54(int, int);
    virtual void v58(int, int);
    virtual void v5C(int, int);
    virtual void v60(int, int);
    virtual void v64(int, int);
    virtual void v68(int, int);
    virtual void v6C(int, int);
    virtual void v70(int, int);
    virtual void v74(int, int);
    virtual void v78(int, int);
    virtual void v7C(int, int);
    virtual void v80(int, int);
    virtual void v84(int, int);
    virtual void v88(int, int);
    virtual void v8C(int, int);
    virtual void v90(int, int);
    virtual void v94(int, int);
    virtual void v98(int, int);
    virtual void v9C(int, int);
    virtual void vA0(int, int);
    virtual void vA4(int, int);
    virtual void vA8(int, int);
    virtual void vAC(int, int);
    virtual void vB0(int, int);
    virtual void vB4(int, int);
    virtual void vB8(int, int);
    virtual void vBC(int, int);
    virtual void vC0(int, int);
};
struct Vec41142C { f32 v[4]; } __attribute__((aligned(16)));
extern "C" {
s32 Input_IsCancelPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32); void *Engine_GetSound(void); void Sound_PlayEffect(void *, s32);
void Screen_SetState(void *, s32); void SeasonLayout_GetPicturePosition(void *, s32, s32); void Pane_SetPos(void *, void *);
extern s32 tabPlace[];
}

#pragma cplusplus reset


typedef struct { u8 id; u32 text; } Entry412324;
typedef struct { u8 first; u32 unk4; u32 unk8; s32 type; } Range412324;
const Entry412324 positionIcons412324[9] = {
    { 4, 0x400021AC }, { 8, 0x400022CC }, { 7, 0x40002284 }, { 9, 0x40002314 }, { 2, 0x4000211C }, { 1, 0x400020D4 },
    { 3, 0x40002164 }, { 5, 0x400021F4 }, { 6, 0x4000223C },
};
const Entry412324 abilityLabels412324[7] = {
    { 0, 0x400023A0 }, { 1, 0x400024C0 }, { 2, 0x400023E8 }, { 4, 0x40002508 }, { 6, 0x40002430 }, { 5, 0x40002550 },
    { 3, 0x40002478 },
};
const Entry412324 formLabels412324[33] = {
    { 0, 0x0 }, { 1, 0x400014EC }, { 2, 0x40001534 }, { 3, 0x4000157C }, { 4, 0x400015C4 }, { 5, 0x4000160C },
    { 6, 0x40001654 }, { 7, 0x4000169C }, { 8, 0x400016E4 }, { 9, 0x4000172C }, { 10, 0x40001774 }, { 11, 0x400017BC },
    { 12, 0x40001804 }, { 13, 0x4000184C }, { 14, 0x40001894 }, { 15, 0x400018DC }, { 16, 0x40001924 }, { 17, 0x4000196C },
    { 18, 0x400019B4 }, { 19, 0x400019FC }, { 20, 0x40001A44 }, { 21, 0x40001A8C }, { 22, 0x40001AD4 }, { 23, 0x40001B1C },
    { 24, 0x40001B64 }, { 25, 0x40001BAC }, { 26, 0x40001BF4 }, { 27, 0x40001C3C }, { 28, 0x40001C84 }, { 29, 0x40001CCC },
    { 30, 0x40001D14 }, { 31, 0x40001D5C }, { 32, 0x40001DA4 },
};
const Range412324 ranges412324[4] = {
    { 0x0, 0x40002EA0, 0x40002BB0, 0 },
    { 0x3F, 0x40002E58, 0x40002AAC, 1 },
    { 0x7E, 0x40002E10, 0x400029A8, 2 },
    { 0xBD, 0x40002DC8, 0x400028A4, 3 },
};
const struct Rod29D90Ent buttons412324[3] = {
    { 0x40000320, 0x40000050, 0x181 },
    { 0x40000368, 0x40000054, 0x182 },
    { 0x400003B0, 0x40000058, 0x183 },
};

/* Starts the screen of the player's hobbies, nickname and rank. */
void *LifeSkillMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_134238);
    Picture_Create((u8 *)arg0 + 0x2BB0);
    Pane_Create((u8 *)arg0 + 0x2CB0);
    __construct_array((u8 *)arg0 + 0x2DC0, Picture_Create, Picture_Destroy, 0x100, 9);
    Pane_Create((u8 *)arg0 + 0x36D0);
    __construct_array((u8 *)arg0 + 0x37B0, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create((u8 *)arg0 + 0x3AB0);
    *(s32 *)((u8 *)arg0 + 0x3BB0) = 0;
    return arg0;
}

/* Deletes the screen of hobbies. */
void *LifeSkillMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x3AB0, -1);
        __destroy_arr((u8 *)arg0 + 0x37B0, Picture_Destroy, 0x100, 3);
        Pane_Destroy((u8 *)arg0 + 0x36D0, -1);
        __destroy_arr((u8 *)arg0 + 0x2DC0, Picture_Destroy, 0x100, 9);
        Pane_Destroy((u8 *)arg0 + 0x2CB0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2BB0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LifeSkillMenu_Init(void) {
    SeasonScreen_Init();
}

#pragma cplusplus on
/* Frees everything the screen of hobbies built. */
extern "C" void LifeSkillMenu_Release(u8 *arg0) {
    VObjDel44E4D4 *p;
    u8 i;
    p = *(VObjDel44E4D4 **)(arg0 + 0x2BA8);
    if (p) { delete p; *(VObjDel44E4D4 **)(arg0 + 0x2BA8) = 0; }
    p = *(VObjDel44E4D4 **)(arg0 + 0x2B98);
    if (p) { delete p; *(VObjDel44E4D4 **)(arg0 + 0x2B98) = 0; }
    p = *(VObjDel44E4D4 **)(arg0 + 0x2B9C);
    if (p) { delete p; *(VObjDel44E4D4 **)(arg0 + 0x2B9C) = 0; }
    p = *(VObjDel44E4D4 **)(arg0 + 0x2BA0);
    if (p) { delete p; *(VObjDel44E4D4 **)(arg0 + 0x2BA0) = 0; }
    p = *(VObjDel44E4D4 **)(arg0 + 0x2BA4);
    if (p) { delete p; *(VObjDel44E4D4 **)(arg0 + 0x2BA4) = 0; }
    for (i = 0; i < 7; i++) {
        p = *(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2D90);
        if (p) { delete p; *(VObjDel44E4D4 **)(arg0 + i * 4 + 0x2D90) = 0; }
    }
    p = *(VObjDel44E4D4 **)(arg0 + 0x3BB0);
    if (p) {
        if (p) { delete p; *(VObjDel44E4D4 **)(arg0 + 0x3BB0) = 0; }
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* Asks for the files of the screen of hobbies. */
void LifeSkillMenu_RequestFiles(void *arg0) {
    s32 files[4] = { 0x6A4, 0xF7A, 0xF7D, 0 };
    Scene_SetFiles(Scene_GetManager(), files, 1);
    Screen_SetState(arg0, 2);
}

void LifeSkillMenu_BuildButtons(u8 *);
void LifeSkillMenu_BuildRoot(u8 *);
void *LifeSkillMenu_AddFrame(void *, void *, void *, s32, s32, s32);
void *LifeSkillMenu_AddName(void *, void *, void *, s32, s32);
void *LifeSkillMenu_AddPosition(void *, void *, void *, s32, s32);
void *LifeSkillMenu_DrawSheet(u8 *, void *);
void LifeSkillMenu_BuildSkillBars(u8 *, void *);
void LifeSkillMenu_BuildHobbies(u8 *, void *);
/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
/* Builds the screen of hobbies: two frames, name, position, seven skills, nine hobbies and the rank. */
void LifeSkillMenu_BuildStep(u8 *arg0) {
    struct Vec16 a;
    struct Vec16 b;
    struct Vec16 c;
    void *p;

    SeasonScreen_Build(arg0);
    if (Scene_GetCurrent(Scene_GetManager()) == 0x182) {
        *(s32 *)(arg0 + 0x3BB4) = 0;
    } else {
        *(s32 *)(arg0 + 0x3BB4) = 1;
    }
    LifeSkillMenu_BuildButtons(arg0);
    LifeSkillMenu_BuildRoot(arg0);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    *(void **)(arg0 + 0x2B98) = LifeSkillMenu_AddFrame(arg0, arg0 + 0x2CB0, (void *)0, 0xF7A, 0x40000140, 0x40000144);
    *(void **)(arg0 + 0x2B9C) = LifeSkillMenu_AddFrame(arg0, arg0 + 0x2CB0, (void *)1, 0xF7A, 0x40000194, 0x40000198);
    p = Life_GetPlayerRecord();
    *(void **)(arg0 + 0x2BA0) = LifeSkillMenu_AddName(arg0, p, arg0 + 0x2CB0, 0xF7A, 0x40000148);
    *(void **)(arg0 + 0x2BA4) = LifeSkillMenu_AddPosition(arg0, p, arg0 + 0x2CB0, 0xF7A, 0x4000014C);
    *(void **)(arg0 + 0x2BA8) = LifeSkillMenu_DrawSheet(arg0, arg0 + 0x2CB0);
    LifeSkillMenu_BuildSkillBars(arg0, arg0 + 0x2CB0);
    if (*(s32 *)(arg0 + 0x3BB4) == 0) {
        LifeSkillMenu_BuildHobbies(arg0, arg0 + 0x2CB0);
    }
}

#pragma dont_inline on
/* Creates the screen of the player's hobbies, nickname and rank. */
void *LifeSkillMenu_New(void *arg0) {
    void *p = Memory_New(0x3BC0);
    if (p != 0) {
        p = LifeSkillMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Handles the screen of hobbies: its three buttons and going back. */
void LifeSkillMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (*(s32 *)(arg0 + 0x3BB4) == 0 && (Input_IsRightPressed(0) != 0 || Input_IsLeftPressed(0) != 0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        LifeSkillMenu_MoveCursor(arg0);
    } else if (*(s32 *)(arg0 + 0x3BB4) == 0 && Input_IsAcceptPressed(0) != 0) {
        LifeSkillMenu_Accept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (*(s32 *)(arg0 + 0x3BB4) == 0) {
            ((struct VObjC0 *)arg0)->vfC0(0x14F, 0);
        } else {
            ((struct VObjC0 *)arg0)->vfC0(0x186, 0);
        }
        Screen_SetState(arg0, 7);
    }
}

#pragma dont_inline reset
/* Places the sheet that holds the screen of hobbies. */
void LifeSkillMenu_BuildRoot(u8 *arg0) {
    struct Vec16 pos;
    Screen_AttachNode(arg0 + 0x2CB0, Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + 0x2CB0, 0);
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&pos, 0xF7D, 0x40000060);
    Pane_SetPosXY(arg0 + 0x2CB0, pos.x, pos.y);
}

extern void *Screen_CreatePanel(void *, void *);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
/* Adds a frame between two marks of the screen of hobbies. */
extern "C" void *LifeSkillMenu_AddFrame(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    VObj4129D4 *obj = (VObj4129D4 *)Screen_CreatePanel(arg1, arg2);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, arg3, arg4);
    Layout_LoadPoint(b, arg3, arg5);
    Pane_SetRoot(obj, 0);
    obj->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPosXY(obj, a[0], a[1]);
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Adds the plate with the player's name. */
extern "C" void *LifeSkillMenu_AddName(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    VObj412AB8 *p = PlayerPlate_New(arg2, 1);
    struct Vec16 v;
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, arg3, arg4);
    Pane_SetRoot(p, 0);
    Pane_SetPosXY(p, v.x, v.y);
    p->vf48(arg1);
    return p;
}
#pragma cplusplus reset

/* Adds the mark of the player's position. */
void *LifeSkillMenu_AddPosition(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    void *p = PositionBadge_New(arg2);
    struct Vec16 v;
    s32 c;
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, arg3, arg4);
    Pane_SetRoot(p, 0);
    Pane_SetPosXY(p, v.x, v.y);
    c = PackedPlayer_GetMainPosition(arg1);
    PositionBadge_SetPosition(p, c);
    return p;
}
#pragma opt_common_subs off
typedef struct Vec412C24 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec412C24;
typedef struct Pos412C24 { Vec412C24 a, b, c; } Pos412C24;
/* Builds the bars of the seven skills with the experience of each one. */
void LifeSkillMenu_BuildSkillBars(u8 *self, void *arg1) {
    void *LifeSkillGrid_Init(void *arg0);
    s32 SeasonGauge_SetBarVisible();
    s32 SeasonGauge_IsBarVisible();
    s32 SeasonGauge_SetValue();
    s32 SeasonGauge_SetWidth();
    s32 SeasonGauge_New();
    s32 Life_GetSkillExp();
    Pos412C24 pos;
    Vec412C24 d;
    Vec412C24 e;
    u8 col;
    u8 row;
    f32 w;
    u8 i;
    LifeSkillGrid_Init(&pos);
    Layout_LoadPoint(&pos.a, 0xf7a, 0x40000178);
    Layout_LoadPoint(&pos.b, 0xf7a, 0x40000180);
    Layout_LoadPoint(&pos.c, 0xf7a, 0x40000184);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&d, 0xf7a, 0x4000017C);
    w = d.x - pos.a.x;
    Math_ClearVec4(&e);
    e.x = pos.b.x - pos.a.x;
    e.y = pos.c.y - pos.a.y;
    col = 0;
    row = 0;
    for (i = 0; i < 7; i++) {
        u16 t = ((u16 (*)(u8))Life_GetSkillExp)(abilityLabels412324[i].id);
        Vec412C24 g;
        void *p = ((void *(*)(s32, s32))SeasonGauge_New)((s32)arg1, 2);
        *(void **)(self + i * 4 + 0x2d90) = p;
        Pane_SetRoot(p, 0);
        ((void (*)(void *, f32))SeasonGauge_SetWidth)(*(void **)(self + i * 4 + 0x2d90), w);
        ((void (*)(void *, f32))SeasonGauge_SetValue)(*(void **)(self + i * 4 + 0x2d90), (f32)t / 255.0f);
        Math_ClearVec4(&g);
        LifeSkillGrid_NextPlace(&pos.a.x, 2, &g.x, &col, &row, pos.b.x - pos.a.x, pos.c.y - pos.a.y);
        Pane_SetPos(*(void **)(self + i * 4 + 0x2d90), &g);
        if (((int (*)(void *, int))SeasonGauge_IsBarVisible)(*(void **)(self + i * 4 + 0x2d90), 2))
            ((void (*)(void *, int, int))SeasonGauge_SetBarVisible)(*(void **)(self + i * 4 + 0x2d90), 2, 0);
        if (((int (*)(void *, int))SeasonGauge_IsBarVisible)(*(void **)(self + i * 4 + 0x2d90), 1))
            ((void (*)(void *, int, int))SeasonGauge_SetBarVisible)(*(void **)(self + i * 4 + 0x2d90), 1, 0);
        if (!((int (*)(void *, int))SeasonGauge_IsBarVisible)(*(void **)(self + i * 4 + 0x2d90), 0))
            ((void (*)(void *, int, int))SeasonGauge_SetBarVisible)(*(void **)(self + i * 4 + 0x2d90), 0, 1);
    }
}
#pragma opt_common_subs reset


#pragma dont_inline on
/* Empties the three marks that place a table of the screen of hobbies. */
void *LifeSkillGrid_Init(void *arg0) {
    Math_ClearVec4((char *)arg0);
    Math_ClearVec4((char *)arg0 + 0x10);
    Math_ClearVec4((char *)arg0 + 0x20);
    return arg0;
}
#pragma dont_inline reset
typedef struct V412EF8 { f32 x, y, z, w; } __attribute__((aligned(16))) V412EF8;
typedef struct P412EF8 { V412EF8 a, b, c; } P412EF8;
typedef struct O412EF8 { u8 d[0x100]; } O412EF8;
typedef struct S412EF8 { u8 pad[0x2dac]; void *tex; s32 count; void **list; u8 pad2[8]; O412EF8 obj[9]; } S412EF8;
#pragma opt_common_subs off
/* Builds the nine hobbies and greys those the player cannot do yet. */
void LifeSkillMenu_BuildHobbies(u8 *arg0, void *arg1) {
    void *LifeSkillGrid_Init(void *arg0);
    void *FileData_LoadPalette(s32, s32);
    s32 LifeHobby_HasWhatItNeeds(s32);
    void Picture_SetPalettes(void *, void *);
    void Picture_Load(void *, s32, u32);
    u32 i;
    S412EF8 *self = (S412EF8 *)arg0;
    P412EF8 pos;
    V412EF8 g;
    u8 col;
    u8 row;
    LifeSkillGrid_Init(&pos);
    Layout_LoadPoint(&pos.a, 0xf7a, 0x40000154);
    Layout_LoadPoint(&pos.b, 0xf7a, 0x40000158);
    Layout_LoadPoint(&pos.c, 0xf7a, 0x4000015C);
    self->tex = FileData_LoadPalette(0xf7a, 0x400c35c0);
    self->count = 1;
    self->list = &self->tex;
    col = 0;
    row = 0;
    for (i = 0; i < 9; i++) {
        Math_ClearVec4(&g);
        LifeSkillGrid_NextPlace(&pos.a.x, 3, &g.x, &col, &row, pos.b.x - pos.a.x, pos.c.y - pos.a.y);
        Screen_AttachNode(&self->obj[(u8)i], arg1);
        Pane_SetRoot(&self->obj[(u8)i], 0);
        Picture_Load(&self->obj[(u8)i], 0xf7a, positionIcons412324[(u8)i].text);
        Pane_SetPos(&self->obj[(u8)i], &g);
        if (!LifeHobby_HasWhatItNeeds(positionIcons412324[(u8)i].id)) {
            Picture_SetPalettes(&self->obj[(u8)i], &self->count);
        }
    }
}
#pragma opt_common_subs reset


extern u32 Life_GetNickname(void);
void *LifeSkillMenu_FindPicture(u8 *, u32, u32);
#pragma dont_inline on
/* Draws the player's nickname on the sheet. */
void LifeSkillMenu_DrawNickname(void *arg0, void *arg1) {
    struct Vec16 v;
    u32 n;
    Math_ClearVec4(&v);
    SurfBuilder_AddGroup(arg1, 0xF7A, 0x40001EBC);
    SurfBuilder_AddGroup(arg1, 0xF7A, 0x40001F28);
    n = Life_GetNickname();
    if (n != 0) {
        Layout_LoadPoint(&v, 0xF7A, 0x40000150);
        SurfBuilder_AddFromFileAt(arg1, 0xF7A, (s32)LifeSkillMenu_FindPicture((u8 *)formLabels412324, 33, (u8)n), (s16)v.x, (s16)v.y);
    }
}

/* Draws the title of the part of hobbies. */
void LifeSkillMenu_DrawHobbyTitle(void *arg0, void *arg1) {
    SurfBuilder_AddGroup(arg1, 0xF7A, 0x4000202C);
    SurfBuilder_AddGroup(arg1, 0xF7A, 0x40002098);
}

/* Draws the names and the letters of the seven skills. */
void LifeSkillMenu_DrawSkills(void *arg0, void *arg1) {
    SurfBuilder_AddGroup(arg1, 0xF7A, 0x400027CC);
    LifeSkillMenu_DrawSkillNames(arg1);
    LifeSkillMenu_DrawSkillLevels(arg1);
}

/* Draws the player's rank and its thermometer. */
void LifeSkillMenu_DrawRank(void *arg0, void *arg1) {
    u8 idx;
    u8 *e;
    SurfBuilder_AddGroup(arg1, 0xF7A, 0x40002838);
    SurfBuilder_AddGroup(arg1, 0xF7A, 0x40002D20);
    SurfBuilder_AddGroup(arg1, 0xF7A, 0x40002D8C);
    idx = Life_GetRankPoints();
    e = LifeSkillMenu_GetRankRow(idx);
    SurfBuilder_AddGroup(arg1, 0xF7A, *(s32 *)(e + 8));
    LifeSkillMenu_DrawRankLetter(arg1, (s32 *)e);
    LifeSkillMenu_DrawRankMark(arg1, idx);
}
#pragma dont_inline reset

/* Draws all the fixed parts of the screen of hobbies in one picture. */
void *LifeSkillMenu_DrawSheet(u8 *arg0, void *arg1) {
    extern void *SurfBuilder_Create(s32);
    extern void LifeSkillMenu_DrawNickname(void *, void *);
    extern void LifeSkillMenu_DrawHobbyTitle(void *, void *);
    extern void LifeSkillMenu_DrawSkills(void *, void *);
    extern void LifeSkillMenu_DrawRank(void *, void *);
    extern void *SurfBuilder_Build(void *, s32);
    extern void Picture_SetData(void *, void *);
    void *p = SurfBuilder_Create(0x40);
    LifeSkillMenu_DrawNickname(arg0, p);
    if (*(s32 *)(arg0 + 0x3BB4) == 0) {
        LifeSkillMenu_DrawHobbyTitle(arg0, p);
    }
    LifeSkillMenu_DrawSkills(arg0, p);
    LifeSkillMenu_DrawRank(arg0, p);
    Screen_AttachNode(arg0 + 0x2BB0, arg1);
    Pane_SetRoot(arg0 + 0x2BB0, 0);
    Picture_SetData(arg0 + 0x2BB0, SurfBuilder_Build(p, 1));
    return p;
}

/* Adds the title and, for the present player, the three buttons to change sheet. */
void LifeSkillMenu_BuildButtons(u8 *arg0) {
    extern void LifeSkillMenu_AddButtonPictures(void *);
    extern void LifeSkillMenu_AddPresentMark(u8 *);
    extern void LifeSkillMenu_AddCursor(u8 *);
    Screen_AddTitle(arg0, 0xF7D, 0x40000264);
    if (*(s32 *)(arg0 + 0x3BB4) != 1) {
        LifeSkillMenu_AddButtonPictures(arg0);
        LifeSkillMenu_AddPresentMark(arg0);
        LifeSkillMenu_AddCursor(arg0);
    }
}

#pragma use_lmw_stmw on
/* Adds the pictures of the three buttons that change sheet. */
void LifeSkillMenu_AddButtonPictures(void *arg0) {
    u8 *obj;
    const struct Rod29D90Ent *e;
    u32 i;
    u8 *p = (u8 *)arg0;
    Screen_AttachNode(p + 0x36D0, Screen_GetLayer(p, 0xC));
    Pane_SetRoot(p + 0x36D0, 0);
    for (i = 0; i < 3; i++) {
        struct Vec16 v;
        Math_ClearVec4(&v);
        e = &buttons412324[(u8)i];
        Layout_LoadPoint(&v, 0xF7D, e->unk4);
        obj = p + 0x37B0 + (u8)i * 0x100;
        Screen_AttachNode(obj, p + 0x36D0);
        Pane_SetRoot(obj, 0);
        Picture_Load(obj, 0xF7D, e->unk0);
        Pane_SetPos(obj, &v);
    }
}
#pragma use_lmw_stmw reset

/* Marks which of the three buttons is the sheet being seen. */
void LifeSkillMenu_AddPresentMark(u8 *arg0) {
    extern void Picture_Load(void *, s32, u32);
    struct Vec16 v;
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, 0xF7D, 0x40000054);
    Screen_AttachNode(arg0 + 0x3AB0, arg0 + 0x36D0);
    Pane_SetRoot(arg0 + 0x3AB0, 0);
    Picture_Load(arg0 + 0x3AB0, 0xF7D, 0x400003F8);
    Pane_SetPos(arg0 + 0x3AB0, &v);
}

/* Adds the cursor of the three buttons, on the second one. */
void LifeSkillMenu_AddCursor(u8 *arg0) {
    void *p = CursorFrame_New(arg0 + 0x36D0, 0);
    *(void **)(arg0 + 0x3BB0) = p;
    Pane_SetRoot(p, 0);
    CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x3BB0), 0xF7D, 0x40000368, 1);
    ((struct Obj2C44 *)*(void **)(arg0 + 0x3BB0))->vf10(1);
    Pane_SetPos(*(void **)(arg0 + 0x3BB0), Pane_GetPos(arg0 + 0x3AB0));
    arg0[0x36C0] = 1;
}

/* Moves among the three buttons and goes round at the ends. */
void LifeSkillMenu_MoveCursor(u8 *arg0) {
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    extern void *Math_SetPoint(void *, f32, f32);
    f32 pos[2] __attribute__((aligned(16)));
    f32 v[2] __attribute__((aligned(16)));
    s8 *idx = (s8 *)arg0 + 0x36C0;
    if (Input_IsRightPressed(0) != 0) {
        if (++*idx == 3) {
            *idx = 0;
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (--*idx < 0) {
            *idx = 2;
        }
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0xF7D, buttons412324[*idx].unk4);
    Pane_SetPos(*(void **)(arg0 + 0x3BB0), Math_SetPoint(v, pos[0], pos[1]));
}

/* Opens the sheet of the chosen button, unless it is the one being seen. */
void LifeSkillMenu_Accept(void *arg0) {
    u8 *p = (u8 *)arg0;
    const struct Rod29D90Ent *tbl = buttons412324;
    if (tbl[(s8)p[0x36C0]].unk8 == 0x182) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((struct VObjC0 *)arg0)->vfC0(tbl[(s8)p[0x36C0]].unk8, 0);
        Screen_SetState(arg0, 7);
    }
}

#pragma dont_inline on
/* Draws a list of pictures in columns. */
void LifeSkillMenu_DrawGrid(s32 arg0, u32 *arg1, void *arg2, void *arg3, u8 arg4, f32 arg5, f32 arg6) {
    u8 i = 0;
    u8 a;
    u8 b;
    f32 pos[2] __attribute__((aligned(16)));
    b = 0;
    a = 0;
    while (arg1[i] != 0) {
        Math_ClearVec4(pos);
        LifeSkillGrid_NextPlace((f32 *)arg3, arg4, pos, &b, &a, arg5, arg6);
        SurfBuilder_AddFromFileAt(arg2, arg0, arg1[i], pos[0], pos[1]);
        i++;
    }
}

void LifeSkillGrid_NextPlace(f32 *arg0, u8 arg1, f32 *arg2, u8 *arg3, u8 *arg4, f32 arg5, f32 arg6);
#pragma fp_contract off
/* Gives the place of the next cell of a table and moves on to the following column or row. */
void LifeSkillGrid_NextPlace(f32 *__restrict origin, u8 columns, f32 *out, u8 *column, u8 *row, f32 stepX, f32 stepY) {
    out[0] = origin[0] + stepX * *column;
    out[1] = origin[1] + stepY * *row;
    (*column)++;
    if (*column == columns) {
        *column = 0;
        (*row)++;
    }
}
#pragma fp_contract reset

#pragma dont_inline reset
#pragma ppc_iro_level 0
/* Draws the names of the seven skills. */
void LifeSkillMenu_DrawSkillNames(void *arg0) {
    void *LifeSkillGrid_Init(void *arg0);
    u32 i;
    u32 t[8];
    struct Vec16 v[3];
    for (i = 0; i < 7; i++) {
        t[i] = abilityLabels412324[i].text;
    }
    t[i] = 0;
    LifeSkillGrid_Init(v);
    Layout_LoadPoint(&v[0], 0xF7A, 0x40000160);
    Layout_LoadPoint(&v[1], 0xF7A, 0x40000164);
    Layout_LoadPoint(&v[2], 0xF7A, 0x40000168);
    LifeSkillMenu_DrawGrid(0xF7A, t, arg0, &v[0], 2, v[1].x - v[0].x, v[2].y - v[0].y);
}
#pragma ppc_iro_level reset
#pragma opt_lifetimes off
#pragma opt_common_subs off
typedef struct E4139D8 { u8 type; s32 id; } E4139D8;
/* Draws the letter of the level of each skill. */
void LifeSkillMenu_DrawSkillLevels(void *arg0) {
    void *LifeSkillGrid_Init(void *arg0);
    s32 Life_GetSkillLevel(u8);
    s32 GradeIcon_GetPicture(s32);
    void SurfBuilder_AddSurfAt(void *, s32, s16, s16);
    u32 i;
    u32 t[8];
    struct Vec16 v[3];
    struct Vec16 g;
    u8 a;
    u8 b;
    for (i = 0; i < 7; i++) {
        t[(u8)i] = GradeIcon_GetPicture(0xc - Life_GetSkillLevel(abilityLabels412324[(u8)i].id));
    }
    t[(u8)i] = 0;
    LifeSkillGrid_Init(v);
    Layout_LoadPoint(&v[0], 0xF7A, 0x4000016C);
    Layout_LoadPoint(&v[1], 0xF7A, 0x40000170);
    Layout_LoadPoint(&v[2], 0xF7A, 0x40000174);
    i = 0;
    b = 0;
    a = 0;
    while (((s32 *)t)[(u8)i] != 0) {
        Math_ClearVec4(&g);
        LifeSkillGrid_NextPlace(&v[0].x, 2, &g.x, &b, &a, v[1].x - v[0].x, v[2].y - v[0].y);
        SurfBuilder_AddSurfAt(arg0, t[(u8)i], g.x, g.y);
        i++;
    }
}
#pragma opt_common_subs reset
#pragma opt_lifetimes reset

/* Draws the letter of the player's rank. */
void LifeSkillMenu_DrawRankLetter(u8 *arg0, s32 *arg1) {
    f32 v[2] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0xF7A, 0x40000188);
    SurfBuilder_AddFromFileAt(arg0, 0xF7A, arg1[1], (s16)v[0], (s16)v[1]);
}

/* Draws the mark on the thermometer of the rank. */
void LifeSkillMenu_DrawRankMark(void *arg0, s32 arg1) {
    extern void LifeSkillMenu_CalcRankMark(void *, s32);
    extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
    struct Vec16 v;
    Math_ClearVec4(&v);
    LifeSkillMenu_CalcRankMark(&v, arg1);
    SurfBuilder_AddGroupAt(arg0, 0xF7A, 0x40002C1C, (s16)v.x, (s16)v.y);
}
typedef struct K413C6C { u8 base; u8 pad[0xB]; s32 type; } K413C6C;
typedef struct O413C6C { u8 d[0x100]; } __attribute__((aligned(16))) O413C6C;
#pragma fp_contract off
#pragma opt_propagation off
#pragma opt_optimizecontrolflow off
#pragma opt_common_subs off
/* Works out how high the mark of the rank goes by the player's points. */
void LifeSkillMenu_CalcRankMark(void *out, s32 level) {
    u8 *LifeSkillMenu_GetRankRow(u32);
    void Math_CopyVec4_F118(void *, void *);
    f32 Pane_GetY(void *);
    void Picture_Create(void *);
    void Picture_Destroy(void *, s32);
    void Picture_Load(void *, s32, u32);
    struct Vec16 top;
    struct Vec16 bottom;
    struct Vec16 pos;
    O413C6C obj;
    K413C6C *k = (K413C6C *)LifeSkillMenu_GetRankRow(level);
    f32 limit;
    f32 size;
    f32 step;
    Math_ClearVec4(&top);
    Math_ClearVec4(&bottom);
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&top, 0xF7A, 0x4000018C);
    Layout_LoadPoint(&bottom, 0xF7A, 0x40000190);
    pos.x = bottom.x;
    Picture_Create(&obj);
    Picture_Load(&obj, 0xF7A, 0x40002874);
    limit = Pane_GetY(&obj);
    step = (bottom.y - top.y) / 189.0f;
    size = 31.0f;
    size *= 0.5f;
    if (k->type != 0 && k->type != 3) {
        pos.y = size + (bottom.y - step * (f32)(u32)level);
    } else if (k->type == 0) {
        f32 y = size + (bottom.y - 63.0f * step);
        f32 d = (bottom.y - y) / 63.0f;
        pos.y = bottom.y - d * (f32)(u32)level;
    } else {
        f32 y = size + (bottom.y - 189.0f * step);
        pos.y = y - (y - limit) / 66.0f * (f32)(s32)(level - k->base);
    }
    Math_CopyVec4_F118(out, &pos);
    Picture_Destroy(&obj, -1);
}
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset
#pragma opt_propagation reset
#pragma fp_contract reset


/* Finds the picture of a number in a table. */
void *LifeSkillMenu_FindPicture(u8 *arg0, u32 arg1, u32 arg2) {
    u32 i;
    for (i = 0; i < arg1; i++) {
        u8 k = i;
        if (arg2 == arg0[k * 8]) {
            arg0 += k * 8;
            return *(void **)(arg0 + 4);
        }
    }
    return 0;
}

#pragma opt_propagation off
/* Finds which of the four ranks some points belong to. */
u8 *LifeSkillMenu_GetRankRow(u32 arg0) {
    u8 *p = (u8 *)ranges412324;
    u8 idx = 0;
    if (arg0 >= p[0]) {
        idx = 0;
        if (arg0 >= p[0x10]) {
            idx = 1;
            if (arg0 >= p[0x20]) {
                idx = 2;
                if (arg0 >= p[0x30]) {
                    idx = 3;
                }
            }
        }
    }
    return (u8 *)ranges412324 + idx * 16;
}
#pragma opt_propagation reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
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
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_134238[60] = {
    0, 0, (void *)LifeSkillMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeSkillMenu_Release, (void *)LifeSkillMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeSkillMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeSkillMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeSkillMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
