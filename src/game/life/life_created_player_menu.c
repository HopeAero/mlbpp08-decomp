/* Functions from 0x0043722C to 0x00445758 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void *Life_GetPlayerRecord(void);
typedef struct Grid43BEB0 {
    u8 pad0[0x2BA4];
    s32 col;
    s32 row;
    u8 pad2BAC[0x2D8C - 0x2BAC];
    void *items[50];
} Grid43BEB0;
extern void *lbl_1_data_136B78[];
extern void Pane_Create(void *);
void SeasonScreen_Create(void *);
void Player_Create(void *);
s32 Roster_GetPlayerIdAt(s32, s32, s32);
s32 PlayerTable_GetById(s32);
s32 Roster_GetSlot(s32, s32);
extern void Player_Unpack(void *, void *);
void Player_ReadRosterEntry(void *, s32);
void *Lineup_GetPlayerInRow(s32, s32);
void Player_Copy(void *, s32);
void PlayerCard_SetInputLocked(void *, s32);
s32 Input_IsTeamRightPressed(s32);
s32 Input_IsTeamLeftPressed(s32);
void TeamPicker_StartForward(void *);
void TeamPicker_StartBack(void *);
s32 TeamPicker_GetNextTeam(void *);
s32 TeamPicker_GetPreviousTeam(void *);
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void LifeCreatedPlayerMenu_BuildParts(void *);
void LifeCreatedPlayerMenu_ShowTeam(void *);
void *LifeCreatedPlayerMenu_Create(void *);
#pragma cplusplus on
class PlayerCell43C0C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(void *); virtual void v48(); virtual void v4C(s32, s32, s32);
};
class Scene43C0C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual s32 vF0(); virtual void vF4();
};
#pragma cplusplus reset
typedef struct { u8 a; u8 b; } Pair2A980;
const u32 lbl_1_rodata_2A960[] = {
    0xF8D, 0x687, 0xBDD, 0x29F, 0x134, 0x689, 0x7BF, 0
};

const Pair2A980 lbl_1_rodata_2A980[40] = {
    {1, 0}, {2, 0}, {1, 1}, {2, 1},
    {0, 2}, {1, 2}, {2, 2}, {0, 3}, {1, 3}, {2, 3},
    {0, 4}, {1, 4}, {2, 4}, {3, 4}, {4, 4},
    {0, 5}, {1, 5}, {2, 5}, {3, 5}, {4, 5},
    {0, 6}, {1, 6}, {2, 6}, {3, 6}, {4, 6},
    {0, 7}, {1, 7}, {2, 7}, {3, 7}, {4, 7},
    {0, 8}, {1, 8}, {2, 8}, {3, 8}, {4, 8},
    {0, 9}, {1, 9}, {2, 9}, {3, 9}, {4, 9}
};

const s8 lbl_1_rodata_2A9D0[10][5] = {
    {-1,  0,  1, -1, -1},
    {-1,  2,  3, -1, -1},
    { 4,  5,  6, -1, -1},
    { 7,  8,  9, -1, -1},
    {10, 11, 12, 13, 14},
    {15, 16, 17, 18, 19},
    {20, 21, 22, 23, 24},
    {25, 26, 27, 28, 29},
    {30, 31, 32, 33, 34},
    {35, 36, 37, 38, 39}
};

void *Task_Start(void *, void *, int);
void *Memory_New(u32);

void* Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
void Screen_SetState(void *, s32);
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
#pragma cplusplus on
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
typedef struct {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 rest : 15;
    u16 id;
} DatedEntry4443C0;
typedef struct { s32 w[3]; } Unk435214;
typedef struct { Unk435214 e[2]; } Unk435214Tbl;
extern void *lbl_1_rodata_2AA70[];
void LifePasswordMenu_SetHandler(void *arg0, Unk435214 arg1);
void Player_Pack(void *, void *);
void fn_1_10C98(void *, s32);
#pragma cplusplus on
class Obj43B55C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44();
    virtual s32 vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus on
class VObj441CF0 {
public:
    virtual void v08(s32);
};
struct D6A40_Del { virtual ~D6A40_Del(); };
struct D890C_Holder { D6A40_Del *object; };
#pragma cplusplus reset

extern void SeasonScreen_Destroy(void*, int);
extern void Math_ClearVec4(void *);
extern void Memory_Delete(void*);
extern void *Screen_GetLayer(void *, s32);
extern void *TeamPicker_CreateIn(void *, void *, int);
extern void TeamPicker_Add(void *, int, int, int, int, int, int);
extern void *LifePasswordMenu_Create(u8 *);
extern void PasswordGridHolder_Init(int *, int);
extern void YesNoWindowHolder_Init(void *, int);
extern void *lbl_1_data_136C78[];
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern void *lbl_1_data_136300[1] ;
extern u8 *gMatch;
extern void *Life_GetNewPlayer(void);
u8 Player_GetRecordTeam(void *);
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
class VObj43BA2C {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(s32, s32);
};
class V43A200 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(s32); virtual void v30(s32); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
void Screen_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Pane_SetX(void *, f32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

void SeasonScreen_Build(void *);
#pragma cplusplus on
struct VBase658 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

extern "C" void SeasonScreen_Refresh(void *);

extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

#pragma cplusplus on
class Obj444B30 {
public:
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(s32 arg1, s32 arg2);
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 Pane_GetX(void *);
extern "C" V43A200 *Screen_CreatePanel(void *, s32);
#pragma cplusplus on

#pragma cplusplus off

extern void SeasonScreen_Destroy(void*, int);

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_E4D1C(void *);

extern void Screen_Update(void *);
extern void *LifeSceneQueue_Get(void);
#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Starts the screen where a created player is chosen to start MLB Life with him. */
void *LifeCreatedPlayerMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136B78);
    *(u8 *)(p + 0x2B98) = 0;
    *(s32 *)(p + 0x2BB0) = 0;
    *(s32 *)(p + 0x2BB4) = 2;
    Player_Create(p + 0x2BB8);
    Pane_Create(p + 0x2CA0);
    *(s32 *)(p + 0x2D80) = 0;
    *(s32 *)(p + 0x2D84) = 0;
    *(s32 *)(p + 0x2D88) = 0;
    *(s32 *)(p + 0x2E2C) = 0;
    *(s32 *)(p + 0x2E30) = 0;
    *(s32 *)(p + 0x2D8C) = 0;
    *(s32 *)(p + 0x2D90) = 0;
    *(s32 *)(p + 0x2D94) = 0;
    *(s32 *)(p + 0x2D98) = 0;
    *(s32 *)(p + 0x2D9C) = 0;
    *(s32 *)(p + 0x2DA0) = 0;
    *(s32 *)(p + 0x2DA4) = 0;
    *(s32 *)(p + 0x2DA8) = 0;
    *(s32 *)(p + 0x2DAC) = 0;
    *(s32 *)(p + 0x2DB0) = 0;
    *(s32 *)(p + 0x2DB4) = 0;
    *(s32 *)(p + 0x2DB8) = 0;
    *(s32 *)(p + 0x2DBC) = 0;
    *(s32 *)(p + 0x2DC0) = 0;
    *(s32 *)(p + 0x2DC4) = 0;
    *(s32 *)(p + 0x2DC8) = 0;
    *(s32 *)(p + 0x2DCC) = 0;
    *(s32 *)(p + 0x2DD0) = 0;
    *(s32 *)(p + 0x2DD4) = 0;
    *(s32 *)(p + 0x2DD8) = 0;
    *(s32 *)(p + 0x2DDC) = 0;
    *(s32 *)(p + 0x2DE0) = 0;
    *(s32 *)(p + 0x2DE4) = 0;
    *(s32 *)(p + 0x2DE8) = 0;
    *(s32 *)(p + 0x2DEC) = 0;
    *(s32 *)(p + 0x2DF0) = 0;
    *(s32 *)(p + 0x2DF4) = 0;
    *(s32 *)(p + 0x2DF8) = 0;
    *(s32 *)(p + 0x2DFC) = 0;
    *(s32 *)(p + 0x2E00) = 0;
    *(s32 *)(p + 0x2E04) = 0;
    *(s32 *)(p + 0x2E08) = 0;
    *(s32 *)(p + 0x2E0C) = 0;
    *(s32 *)(p + 0x2E10) = 0;
    *(s32 *)(p + 0x2E14) = 0;
    *(s32 *)(p + 0x2E18) = 0;
    *(s32 *)(p + 0x2E1C) = 0;
    *(s32 *)(p + 0x2E20) = 0;
    *(s32 *)(p + 0x2E24) = 0;
    *(s32 *)(p + 0x2E28) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void Pane_Destroy(void *, s32);
extern "C" void *Player_Destroy(void *, int);
/* Deletes the screen where a created player is chosen to start MLB Life with him. */
extern "C" void *LifeCreatedPlayerMenu_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    s32 off;
    s32 i;
    if (arg0 != 0) {
        VObj441CF0 *obj = *(VObj441CF0 **)(self + 0x2D84);
        *(void **)self = ((u8 *)lbl_1_data_136B78);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2D84) = 0;
        }
        obj = *(VObj441CF0 **)(self + 0x2D88);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2D88) = 0;
        }
        obj = *(VObj441CF0 **)(self + 0x2E2C);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2E2C) = 0;
        }
        for (i = 0, off = 0; i < 0x28; i++, off += 4) {
            obj = *(VObj441CF0 **)(self + off + 0x2D8C);
            if (obj != 0) {
                if (obj != 0) obj->v08(1);
                *(void **)(self + off + 0x2D8C) = 0;
            }
        }
        Pane_Destroy(self + 0x2CA0, -1);
        Player_Destroy(self + 0x2BB8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Prepares the first data of the screen where a created player is chosen to start MLB Life with him. */
extern "C" void LifeCreatedPlayerMenu_Init(Obj43B55C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0xA6;
    *(s32 *)((u8 *)arg0 + 0x2BA0) = 0;
}
#pragma cplusplus reset
/* Asks for the files of the screen where a created player is chosen to start MLB Life with him. */
void LifeCreatedPlayerMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_2A960, 1);
    Screen_SetState(arg0, 2);
}

extern s32 Match_GetLoadedPlayer(s32);
extern s32 Match_IsLoadedPlayerUsed(s32);
extern s32 Input_IsFinishPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void PlayerCard_SetVisible(void *, s32);
s32 LifeCreatedPlayerMenu_ReadTeamButtons(u8 *);
#pragma cplusplus on
extern "C" void Memory_Clear(void *, u32);
extern "C" u8 Player_GetOrigin(void *);
extern "C" s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus reset
/* Builds the screen where a created player is chosen to start MLB Life with him when its files are in. */
void LifeCreatedPlayerMenu_BuildStep(u8 *arg0) {
    typedef struct { u8 pad0[0x2BA0]; s32 cell; s32 column; s32 row; } Grid;
    Grid *grid = (Grid *)arg0;
    s32 column = lbl_1_rodata_2A980[grid->cell].a;
    s32 row = lbl_1_rodata_2A980[grid->cell].b;
    grid->column = column;
    grid->row = row;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    SeasonScreen_Build(arg0);
    LifeCreatedPlayerMenu_BuildParts(arg0);
    LifeCreatedPlayerMenu_ShowTeam(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
#pragma fp_contract off
/* Handles the screen of created players: change team, move, choose and see the sheet. */
extern "C" void LifeCreatedPlayerMenu_Update(u8 *arg0) {
    u8 player[0xE4];
    s16 *origin;
    void *list;
    s32 page;
    s32 kind;
    u8 cell;

    Screen_Update(arg0);
    if (LifeCreatedPlayerMenu_ReadTeamButtons(arg0) != 0) {
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 1);
        PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 0);
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        *(s32 *)(arg0 + 0x2BB4) = 0;
        Screen_SetState(arg0, 0xF);
    } else if (((Scene43C0C0 *)arg0)->vF0() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        cell = lbl_1_rodata_2A9D0[*(s32 *)(arg0 + 0x2BA8)][*(s32 *)(arg0 + 0x2BA4)];
        *(s32 *)(arg0 + 0x2BA0) = cell;
        (*(VBase658 **)(arg0 + 0x2E2C))->vf10(1);
        origin = Layout_GetPlace(0xF8D, *(s32 *)(arg0 + 0x2E34));
        Pane_SetPosXY(*(void **)(arg0 + 0x2E2C),
                    (f32)origin[0] + 100.0f * (f32)*(s32 *)(arg0 + 0x2BA4) - 5.0f,
                    (f32)origin[1] + 30.0f * (f32)*(s32 *)(arg0 + 0x2BA8) - 5.0f);
        ((Scene43C0C0 *)arg0)->vF4();
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((VObj43BA2C *)arg0)->vC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    } else if (Input_IsAcceptPressed(0) != 0 || Input_IsFinishPressed(0) != 0) {
        Player_Create(player);
        Memory_Clear(player, 0xE4);
        page = (*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28;
        if (Match_IsLoadedPlayerUsed(*(s32 *)(arg0 + 0x2BA0) + page) != 0) {
            Player_Copy(player, Match_GetLoadedPlayer(*(s32 *)(arg0 + 0x2BA0) + page));
            if (Player_GetOrigin(player) != 9) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(arg0, 7);
                *(u8 *)(arg0 + 0x2B98) = 1;
                Player_Copy(arg0 + 0x2BB8, (s32)(gMatch + 0xECD0 + ((*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28 + *(s32 *)(arg0 + 0x2BA0)) * 0xE4));
                list = Life_GetNewPlayer();
                kind = Player_GetRecordTeam(arg0 + 0x2BB8);
                Player_Pack(list, arg0 + 0x2BB8);
                if (1 <= kind && kind <= 30) {
                    ((VObj43BA2C *)arg0)->vC0(0x146, 0);
                } else {
                    ((VObj43BA2C *)arg0)->vC0(0x14B, 0);
                }
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        Player_Destroy(player, -1);
    } else if (Input_IsDataPressed(0) != 0) {
        if (Match_IsLoadedPlayerUsed(*(s32 *)(arg0 + 0x2BA0) + (*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((Scene43C0C0 *)arg0)->v64();
        }
    }
}
#pragma fp_contract on
#pragma cplusplus reset

/* The screen, its width in pixels, and moving an item sideways by an amount. */
extern void *Engine_GetGraphics(void);
extern s32 Screen_GetPixelWidth(void *);
extern void Pane_AddX(void *, f32);
#pragma cplusplus on
#pragma optimization_level 3
/* Takes the chosen created player for MLB Life. */
extern "C" void LifeCreatedPlayerMenu_KeepChoice(u8 *arg0) {
    void *p;
    register int n;
    if (*(u8 *)(arg0 + 0x2B98) != 0) {
        Player_Copy(arg0 + 0x2BB8, (s32)(gMatch + 0xECD0 + ((*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28 + *(s32 *)(arg0 + 0x2BA0)) * 0xE4));
        p = Life_GetNewPlayer();
        n = Player_GetRecordTeam(arg0 + 0x2BB8);
        Player_Pack(p, arg0 + 0x2BB8);
        if (n >= 1) {
            if (30 >= n) {
                ((VObj43BA2C *)arg0)->vC0(0x146, 0);
                return;
            }
        }
        ((VObj43BA2C *)arg0)->vC0(0x14B, 0);
    }
}

#pragma push
#pragma optimization_level 4
/* Slides out the created players and brings in those of the new page. */
extern "C" void LifeCreatedPlayerMenu_UpdateTeamSlide(u8 *arg0) {
    f32 speed = (f32)(Screen_GetPixelWidth(Engine_GetGraphics()) / 5);
    f32 x;

    switch (*(s32 *)(arg0 + 0x2BB4)) {
    case 0:
        if (*(s32 *)(arg0 + 0x2BB0) == 1) {
            x = speed + Pane_GetX(arg0 + 0x2CA0);
            if (x < (f32)Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(arg0 + 0x2CA0, speed);
            } else {
                Pane_SetX(arg0 + 0x2CA0, (f32)-Screen_GetPixelWidth(Engine_GetGraphics()));
                *(s32 *)(arg0 + 0x2BB4) = 1;
                LifeCreatedPlayerMenu_ShowTeam(arg0);
            }
        } else if (*(s32 *)(arg0 + 0x2BB0) == 2) {
            x = Pane_GetX(arg0 + 0x2CA0) - speed;
            if (x > (f32)-Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(arg0 + 0x2CA0, -speed);
            } else {
                Pane_SetX(arg0 + 0x2CA0, (f32)Screen_GetPixelWidth(Engine_GetGraphics()));
                *(s32 *)(arg0 + 0x2BB4) = 1;
                LifeCreatedPlayerMenu_ShowTeam(arg0);
            }
        }
        break;
    case 1:
        if (*(s32 *)(arg0 + 0x2BB0) == 1) {
            x = speed + Pane_GetX(arg0 + 0x2CA0);
            if (x < 0.0f) {
                Pane_AddX(arg0 + 0x2CA0, speed);
            } else {
                PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 0);
                PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 1);
                Pane_SetX(arg0 + 0x2CA0, 0.0f);
                *(s32 *)(arg0 + 0x2BB4) = 2;
                Screen_SetState(arg0, 6);
                ((Scene43C0C0 *)arg0)->vF4();
            }
        } else if (*(s32 *)(arg0 + 0x2BB0) == 2) {
            x = Pane_GetX(arg0 + 0x2CA0) - speed;
            if (x > 0.0f) {
                Pane_AddX(arg0 + 0x2CA0, -speed);
            } else {
                PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 0);
                PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 1);
                Pane_SetX(arg0 + 0x2CA0, 0.0f);
                *(s32 *)(arg0 + 0x2BB4) = 2;
                Screen_SetState(arg0, 6);
                ((Scene43C0C0 *)arg0)->vF4();
            }
        }
        break;
    }
}
#pragma pop

#pragma optimization_level reset
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);
extern void PlayerCard_SetPlayer(void *, void *);
extern void *fn_1_E4E08(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern s32 Player_IsUsed(void *);
extern void PlayerCard_SetSideByPosition(void *);
/* Shows the card of the created player under the cursor. */
void LifeCreatedPlayerMenu_ShowPlayer(u8 *arg0) {
    s32 off;
    memset(arg0 + 0x2BB8, 0, 0xE4);
    off = (*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28;
    Player_Copy(arg0 + 0x2BB8, Match_GetLoadedPlayer(*(s32 *)(arg0 + 0x2BA0) + off));
    if (Match_IsLoadedPlayerUsed(*(s32 *)(arg0 + 0x2BA0) + off) == 0) {
        PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 0);
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 1);
    } else {
        PlayerCard_SetPlayer(*(void **)(arg0 + 0x2E30), arg0 + 0x2BB8);
        PlayerCard_SetVisible(*(void **)(arg0 + 0x2E30), 1);
        PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 0);
        PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), arg0 + 0x2BB8);
    }
    if (Player_IsUsed(arg0 + 0x2BB8) != 0) {
        PlayerCard_SetSideByPosition(*(void **)(arg0 + 0x2E30));
    }
}

extern u32 Node_IsVisible(void *);
#pragma use_lmw_stmw on
/* Moves the cursor over the created players and jumps the empty places. */
s32 LifeCreatedPlayerMenu_MoveCursor(Grid43BEB0 *self) {
    s32 col;
    s32 row;
    s32 dir;
    s32 count;
    s32 moved;
    u8 item;

    moved = 0;
    col = self->col;
    row = self->row;
    if (Input_IsRightPressed(0)) {
        dir = 2;
        count = 5;
        moved = 1;
    } else if (Input_IsLeftPressed(0)) {
        dir = 3;
        count = 5;
        moved = 1;
    } else if (Input_IsUpPressed(0)) {
        dir = 0;
        count = 10;
        moved = 1;
    } else if (Input_IsDownPressed(0)) {
        dir = 1;
        count = 10;
        moved = 1;
    }
    if (moved) {
        while (count--) {
            switch (dir) {
                case 0:
                    row--;
                    break;
                case 1:
                    row++;
                    break;
                case 2:
                    col++;
                    break;
                case 3:
                    col--;
                    break;
            }
            if (col < 0) {
                col = 4;
            }
            if (row < 0) {
                row = 9;
            }
            if (col >= 5) {
                col = 0;
            }
            if (row >= 10) {
                row = 0;
            }
            item = lbl_1_rodata_2A9D0[row][col];
            if (item != 0xFF && Node_IsVisible(self->items[item])) {
                break;
            }
        }
    }
    self->col = col;
    self->row = row;
    return moved;
}
#pragma use_lmw_stmw reset

/* Changes the page of created players with the shoulder buttons. */
s32 LifeCreatedPlayerMenu_ReadTeamButtons(u8 *arg0) {
    if (Input_IsTeamRightPressed(0) != 0) {
        TeamPicker_StartForward(*(void **)(arg0 + 0x2D80));
        *(s32 *)(arg0 + 0x2B9C) = TeamPicker_GetNextTeam(*(void **)(arg0 + 0x2D80));
        *(s32 *)(arg0 + 0x2BB0) = 2;
        return 1;
    }
    if (Input_IsTeamLeftPressed(0) != 0) {
        TeamPicker_StartBack(*(void **)(arg0 + 0x2D80));
        *(s32 *)(arg0 + 0x2B9C) = TeamPicker_GetPreviousTeam(*(void **)(arg0 + 0x2D80));
        *(s32 *)(arg0 + 0x2BB0) = 1;
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void PlayerPlate_SetMarkVisible(void *, s32);
extern "C" void TeamLogo_SetTeam(void *, s32);
/* Fills the plates with the created players of the page and marks those that cannot be used. */
extern "C" void LifeCreatedPlayerMenu_ShowTeam(void *self) {
    u8 player[0xE4];
    u8 *cell;
    s32 index;
    s32 i;
    u8 *arg0 = (u8 *)self;

    Player_Create(player);
    Memory_Clear(player, 0xE4);
    *(s32 *)(arg0 + 0x2BAC) = 0x28;
    index = (*(s32 *)(arg0 + 0x2B9C) - 0xA6) * 0x28;
    cell = arg0;
    for (i = 0; i < *(s32 *)(arg0 + 0x2BAC); cell += 4, index++, i++) {
        PlayerPlate_SetMarkVisible(*(void **)(cell + 0x2D8C), 0);
        Player_Copy(player, Match_GetLoadedPlayer(index));
        if (Match_IsLoadedPlayerUsed(index) == 0) {
            if (i < 0x12) {
                (*(PlayerCell43C0C0 **)(cell + 0x2D8C))->v4C(0, 0xF, 6);
            } else {
                (*(PlayerCell43C0C0 **)(cell + 0x2D8C))->v4C(0, 0x10, 6);
            }
        } else {
            (*(PlayerCell43C0C0 **)(cell + 0x2D8C))->v44(player);
            if (Player_GetOrigin(player) == 9) {
                PlayerPlate_SetMarkVisible(*(void **)(cell + 0x2D8C), 1);
            }
        }
        (*(PlayerCell43C0C0 **)(cell + 0x2D8C))->v10(1);
    }
    ((Scene43C0C0 *)arg0)->vF4();
    TeamLogo_SetTeam(*(void **)(arg0 + 0x2D84), *(s32 *)(arg0 + 0x2B9C));
    (*(PlayerCell43C0C0 **)(arg0 + 0x2D84))->v10(1);
    Player_Destroy(player, -1);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* Shows the cursor when the screen of created players is in. */
extern "C" void LifeCreatedPlayerMenu_EndEnter(u8 *arg0) {
    s16 *p;
    (*(VBase658 **)(arg0 + 0x2E2C))->vf10(1);
    p = Layout_GetPlace(0xF8D, *(s32 *)(arg0 + 0x2E34));
    Pane_SetPosXY(*(void **)(arg0 + 0x2E2C),
                (f32)p[0] + 100.0f * (f32)*(s32 *)(arg0 + 0x2BA4) - 5.0f,
                (f32)p[1] + 30.0f * (f32)*(s32 *)(arg0 + 0x2BA8) - 5.0f);
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 0);
}
#pragma fp_contract on
#pragma cplusplus reset

/* Stops the player's card when the screen of created players leaves. */
void LifeCreatedPlayerMenu_OnLeave(u8 *arg0) {
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 1);
}

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void TeamPicker_SetTeam(void *, s32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" void *TeamLogo_CreateFor(void *, s32, s32);
extern "C" void Match_LoadClubPlayers(s32, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *StretchFrame_New(void *, s32);
extern "C" void StretchFrame_SetInnerSize(void *, f32, f32);
extern "C" void StretchFrame_SetPos(void *, f32, f32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void *fn_1_E4E08(void *);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
#pragma cplusplus on
#pragma ppc_iro_level 1
/* Builds the screen of created players: pages, logo, 40 plates, cursor and card. */
extern "C" void LifeCreatedPlayerMenu_BuildParts(void *self) {
    class Widget {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C(f32, f32) = 0;
    };
    class Scene : public Scene43C0C0 {
    public:
        virtual void vF8() = 0;
    };
    typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
    struct Self43C360 { u8 pad0[0x2D8C]; Widget *w[40]; };
    u8 *arg0 = (u8 *)self;
    V4 pos;
    Math_ClearVec4(pos.v);
    s32 ids[4] = {0x4000006C, 0x40000068, 0x40000064, 0x40000060};
    s32 kinds[1] = {0x400002BC};
    s16 *p;
    s32 i;

    *(s32 *)(arg0 + 0x2E34) = ids[0];
    Screen_AttachNode(arg0 + 0x2CA0, Screen_GetLayer(arg0, 4));
    Pane_SetRoot(arg0 + 0x2CA0, 0);
    Screen_AddTitle(arg0, ((s32 *)lbl_1_rodata_2A960)[0], kinds[0]);
    ((Scene *)arg0)->vF8();
    TeamPicker_SetTeam(*(void **)(arg0 + 0x2D80), *(s32 *)(arg0 + 0x2B9C));
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[2]);
    pos.v[0] = (f32)p[0];
    pos.v[1] = (f32)p[1];
    TeamPicker_SetPos(*(void **)(arg0 + 0x2D80), pos.v);
    *(void **)(arg0 + 0x2D88) = (void *)Screen_CreatePanel(arg0 + 0x2CA0, 4);
    (*(Widget **)(arg0 + 0x2D88))->v10(1);
    Pane_SetRoot(*(void **)(arg0 + 0x2D88), 0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[3]);
    (*(Widget **)(arg0 + 0x2D88))->v3C(78.0f, 65.0f);
    Pane_SetPosXY(*(void **)(arg0 + 0x2D88), (f32)p[0], (f32)p[1]);
    *(void **)(arg0 + 0x2D84) = TeamLogo_CreateFor(arg0 + 0x2CA0, *(s32 *)(arg0 + 0x2B9C), 1);
    Pane_SetRoot(*(void **)(arg0 + 0x2D84), 0);
    (*(Widget **)(arg0 + 0x2D84))->v10(1);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[3]);
    Pane_SetPosXY(*(void **)(arg0 + 0x2D84), 10.0f + (f32)p[0], 5.0f + (f32)p[1]);
    Match_LoadClubPlayers(0, 1);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], *(s32 *)(arg0 + 0x2E34));
    for (i = 0; i < 0x28; i++) {
        ((Self43C360 *)arg0)->w[i] = (Widget *)PlayerPlate_New(arg0 + 0x2CA0, 1);
        Pane_SetRoot(((Self43C360 *)arg0)->w[i], 0);
        (((Self43C360 *)arg0)->w[i])->v10(1);
        Pane_SetPosXY(((Self43C360 *)arg0)->w[i],
                    (f32)p[0] + 100.0f * (f32)((const Pair2A980 *)lbl_1_rodata_2A980)[i].a,
                    (f32)p[1] + 30.0f * (f32)((const Pair2A980 *)lbl_1_rodata_2A980)[i].b);
    }
    *(void **)(arg0 + 0x2E2C) = StretchFrame_New(arg0 + 0x2CA0, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x2E2C), 0);
    StretchFrame_SetInnerSize(*(void **)(arg0 + 0x2E2C), 98.0f, 28.0f);
    (*(Widget **)(arg0 + 0x2E2C))->v10(0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], *(s32 *)(arg0 + 0x2E34));
    StretchFrame_SetPos(*(void **)(arg0 + 0x2E2C), (f32)p[0], (f32)p[1]);
    *(void **)(arg0 + 0x2E30) = PlayerCard_CreateIn(arg0, Screen_GetLayer(arg0, 9), 0, 1, 0);
    Pane_SetRoot(PlayerCard_GetNode(*(void **)(arg0 + 0x2E30)), 0);
    p = Layout_GetPlace(((s32 *)lbl_1_rodata_2A960)[0], ids[1]);
    PlayerCard_SetPos(*(void **)(arg0 + 0x2E30), (f32)p[0], (f32)p[1]);
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2E30), 1);
    ((Scene43C0C0 *)arg0)->vF4();
    PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), arg0 + 0x2BB8);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

/* Builds the list of the five pages of created players. */
void LifeCreatedPlayerMenu_BuildTeamPicker(u8 *arg0) {
    u32 i;
    *(void **)(arg0 + 0x2D80) = TeamPicker_CreateIn(arg0, Screen_GetLayer(arg0, 3), 7);
    for (i = 0xA6; i <= 0xAA; i++) {
        TeamPicker_Add(*(void **)(arg0 + 0x2D80), i, 0, 2, 2, 0, 0);
    }
}

/* Gives the player of a team and a place of the list. */
void LifeCreatedPlayerMenu_GetPlayer(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg2 <= 0x1D) {
        Player_Unpack(arg0, (void *)PlayerTable_GetById((u16)Roster_GetPlayerIdAt(arg2, arg3, 1)));
        Player_ReadRosterEntry(arg0, Roster_GetSlot(arg2, arg3));
    } else {
        Player_Copy(arg0, *(s32 *)((char *)Lineup_GetPlayerInRow(0, (s16)arg3) + 0xC));
    }
}

#pragma dont_inline on
/* Starts the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136C78);
    PasswordGridHolder_Init((int *)(arg0 + 0x2BA8), 0);
    YesNoWindowHolder_Init(arg0 + 0x2BAC, 0);
    return arg0;
}
#pragma dont_inline reset

extern void YesNoWindowHolder_Destroy(void *, int);
extern void *PasswordGridHolder_Destroy(void *, int);
/* Deletes the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        YesNoWindowHolder_Destroy(arg0 + 0x2BAC, -1);
        PasswordGridHolder_Destroy(arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates the screen that shows the password of the MLB Life player. */
void *LifePasswordMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifePasswordMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern const s32 lbl_1_rodata_2AA58[];
/* Asks for the files of the screen that shows the password of the MLB Life player. */
void LifePasswordMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AA58), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen that shows the password of the MLB Life player when its files are in. */
void LifePasswordMenu_BuildStep(void *arg0) {
    extern void *PasswordGrid_New(void *);
    extern void PasswordGridHolder_Set(void *, void *);
    extern void *PasswordGridHolder_Get(void *);
    extern void *Life_GetPlayerRecord(void);
    extern void *Life_GetPlayerSlot(void);
    extern void Player_UnpackWithRosterEntry(void *, void *, void *);
    extern void fn_1_779E0(void *, u32);
    extern void fn_1_773C(void *, s32);
    extern void Player_SetOrigin(void *, s32);
    extern void PasswordGrid_ShowPlayer(void *, void *);
    extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
    extern void YesNoWindowHolder_Set(void *, void *);
    extern void *YesNoWindowHolder_Get(void *);
    extern void fn_1_4C488(void *, s32);
    extern void *LifeText_Get(s32, s32);
    extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
    extern void LifePasswordMenu_SetState(void *, s32);
    extern void *Player_Destroy(void *, int);
    u8 *p = (u8 *)arg0;
    u8 buf[0xE4];
    void *a;
    void *b;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    PasswordGridHolder_Set(p + 0x2BA8, PasswordGrid_New(Screen_GetLayer(arg0, 8)));
    Pane_SetRoot(PasswordGridHolder_Get(p + 0x2BA8), 0);
    Player_Create(buf);
    a = Life_GetPlayerRecord();
    Player_UnpackWithRosterEntry(buf, Life_GetPlayerSlot(), a);
    fn_1_779E0(buf, 3);
    fn_1_773C(buf, 3);
    Player_SetOrigin(buf, 9);
    PasswordGrid_ShowPlayer(PasswordGridHolder_Get(p + 0x2BA8), buf);
    YesNoWindowHolder_Set(p + 0x2BAC, YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0));
    fn_1_4C488(YesNoWindowHolder_Get(p + 0x2BAC), 0);
    b = LifeText_Get(0x2D, 0);
    YesNoWindow_SetText(YesNoWindowHolder_Get(p + 0x2BAC), b, 1, 0, 0x19);
    SeasonScreen_Build(arg0);
    Screen_SetState(arg0, 5);
    LifePasswordMenu_SetState(arg0, 0);
    Player_Destroy(buf, -1);
}

#pragma cplusplus on
/* Runs one frame of the screen of the password. */
extern "C" void LifePasswordMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void fn_1_E4D1C(void *);
/* Frees everything the screen that shows the password of the MLB Life player built. */
void LifePasswordMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

#pragma dont_inline on
/* Changes what the screen of the password is doing. */
void LifePasswordMenu_SetState(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_2AA70);
    LifePasswordMenu_SetHandler(arg0, tbl.e[arg1]);
}

/* Keeps the function that runs each frame in the screen of the password. */
void LifePasswordMenu_SetHandler(void *__restrict arg0, Unk435214 arg1) {
    s32 *__restrict src = (s32 *)&arg1;
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

#pragma dont_inline reset

extern void *YesNoWindowHolder_Get(void *);
extern void YesNoWindow_Open(void *, s32, s32);
extern void LifePasswordMenu_SetState(void *, s32);
extern void fn_1_46A42C(void);
void *LifeSceneQueue_Get(void);
extern void LifeSceneQueue_Add(void *, s32);
/* Waits for the accept button and warns that he cannot come back to the password. */
void LifePasswordMenu_WaitAccept(u8 *arg0) {
    if (Input_IsRightPressed(0) == 0 && Input_IsLeftPressed(0) == 0 && Input_IsUpPressed(0) == 0 && Input_IsDownPressed(0) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            YesNoWindow_Open(YesNoWindowHolder_Get(arg0 + 0x2BAC), 1, 1);
            LifePasswordMenu_SetState(arg0, 1);
        } else if (Input_IsCancelPressed(0) == 0) {
            Input_IsDataPressed(0);
        }
    }
}

#pragma cplusplus on
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);
struct Obj43CDA4 : Obj444B30 {
    u8 pad4[0x2BA8];
    u8 m2BAC[4];
};
/* Waits for the answer: yes goes on with the talk, no shows the password again. */
extern "C" void LifePasswordMenu_WaitAnswer(Obj43CDA4 *arg0) {
    if (YesNoWindow_IsWaiting(YesNoWindowHolder_Get(arg0->m2BAC)) == 0) {
        if (YesNoWindow_ReadAnswer(YesNoWindowHolder_Get(arg0->m2BAC)) != 0) {
            fn_1_46A42C();
            arg0->vfC0(0x163, 0);
            Screen_SetState(arg0, 7);
            LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x15C);
        } else {
            LifePasswordMenu_SetState(arg0, 0);
        }
    }
}
#pragma cplusplus reset

/* Keeps the table of letters of a password in an empty place. */
void PasswordGridHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the table of letters of a password that a screen keeps. */
extern "C" void *PasswordGridHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * PasswordGridHolder_Access(void *arg0);
/* Gives the kept table of letters of a password. */
extern "C" void * PasswordGridHolder_Get(void *arg0) { return PasswordGridHolder_Access(arg0); }
/* Reads the kept table of letters of a password. */
extern "C" void *PasswordGridHolder_Access(void *arg0) { return *(void **)arg0; }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new table of letters of a password and deletes the old one. */
extern "C" void PasswordGridHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

void *LifePitcherStatsMenu_Create(void *arg0);
/* Creates the second page of a pitcher's statistics. */
void *LifePitcherStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x3120);
    if (p != 0) {
        p = LifePitcherStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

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
const s32 lbl_1_rodata_2AA58[6] = { 31, 1607, 1550, 3994, 0, 0 };
void *lbl_1_data_136B78[64] = {
    0, 0, (void *)LifeCreatedPlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)LifeCreatedPlayerMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeCreatedPlayerMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeCreatedPlayerMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeCreatedPlayerMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)LifeCreatedPlayerMenu_UpdateTeamSlide, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeCreatedPlayerMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeCreatedPlayerMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)LifeCreatedPlayerMenu_KeepChoice, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)LifeCreatedPlayerMenu_MoveCursor, (void *)LifeCreatedPlayerMenu_ShowPlayer,
    (void *)LifeCreatedPlayerMenu_BuildTeamPicker, (void *)LifeCreatedPlayerMenu_GetPlayer
};
void *lbl_1_data_136C78[60] = {
    0, 0, (void *)LifePasswordMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePasswordMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePasswordMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePasswordMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePasswordMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

__declspec(section ".rodata") void *lbl_1_rodata_2AA70[6] = {
    0, (void *)-1, (void *)LifePasswordMenu_WaitAccept, 0, (void *)-1, (void *)LifePasswordMenu_WaitAnswer
};
