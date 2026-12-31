/* Functions from 0x00413ED8 to 0x00415F60 of ovl_main. */
#include "common.h"
typedef struct { u8 a; u8 b; } Pair29E20;
extern void *lbl_1_data_134328[];
void Player_Create(void *);
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct VObj415024 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void fn_1_14348(void *);
extern "C" void SeasonScreen_Refresh(void *);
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
struct VObj412AB8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
extern "C" VObj412AB8 *PlayerPlate_New(void *, s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" u32 Node_IsVisible(void *);
#pragma cplusplus reset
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
void Pane_Create(void *);
void Pane_Destroy(void *, s32);
extern void* Memory_New(u32);
extern void Task_Start(void*, void*, s32);
void *LifeSceneQueue_Get(void);
s32 Life_PopNextScene(void *);
s32 *Life_GetFamilyMember(s32 id);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void LifeFamilyNameMenu_Release(void);
void *Screen_GetLayer(void *, s32);
void *SeasonTeamPicker_New(void *, void *, s32);
void SeasonTeamPicker_AddAllTeams(void);
extern void *lbl_1_data_134428[];
extern void LifeFamilyNameMenu_Create(void*);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void *Player_Destroy(void *, s32);
void *Engine_GetSound(void);
struct Vec16 { f32 x, y, z, w; } __attribute__((aligned(16)));
void Math_ClearVec4(void *);
void Sound_PlayEffect(void *, s32);
void Pane_SetRoot(void *, s32);
void fn_1_17308(void *);
void Screen_SetState(void *, s32);
void Screen_AttachNode(void *, void *);
void Pane_SetPosXY(void *, f32, f32);


void SeasonScreen_Refresh(void *);
void fn_1_17308(void *);
void Screen_AddTitle(void *, s32, u32);


extern void* Memory_New(u32);
extern void Task_Start(void*, void*, s32);


#pragma dont_inline on

#pragma dont_inline reset

extern void *Screen_CreatePanel(void *, void *);
extern void Math_ClearVec4(void *);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


/* Creates the screen where a real player is chosen to start MLB Life with him. */
void *LifeRealPlayerMenu_New(void *arg0) {
    extern void *LifeRealPlayerMenu_Create(void *);
    void *p = Memory_New(0x2F20);
    if (p != 0) {
        p = LifeRealPlayerMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

const u32 lbl_1_rodata_29E00[] = {
    0xF8D, 0x687, 0xBDD, 0x29F, 0x134, 0x689, 0x7BF, 0
};
const Pair29E20 lbl_1_rodata_29E20[] = {
    {1, 0}, {2, 0}, {1, 1}, {2, 1},
    {0, 2}, {1, 2}, {2, 2}, {0, 3}, {1, 3}, {2, 3},
    {0, 4}, {1, 4}, {2, 4}, {3, 4}, {4, 4},
    {0, 5}, {1, 5}, {2, 5}, {3, 5}, {4, 5},
    {0, 6}, {1, 6}, {2, 6}, {3, 6}, {4, 6},
    {0, 7}, {1, 7}, {2, 7}, {3, 7}, {4, 7},
    {0, 8}, {1, 8}, {2, 8}, {3, 8}, {4, 8},
    {0, 9}, {1, 9}, {2, 9}, {3, 9}, {4, 9}
};
const u8 lbl_1_rodata_29E70[10][5] = {
    {0xFF, 0, 1, 0xFF, 0xFF},
    {0xFF, 2, 3, 0xFF, 0xFF},
    {4, 5, 6, 0xFF, 0xFF},
    {7, 8, 9, 0xFF, 0xFF},
    {10, 11, 12, 13, 14},
    {15, 16, 17, 18, 19},
    {20, 21, 22, 23, 24},
    {25, 26, 27, 28, 29},
    {30, 31, 32, 33, 34},
    {35, 36, 37, 38, 39}
};


/* Starts the screen where a real player is chosen. */
void *LifeRealPlayerMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_134328;
    *(s32 *)(p + 0x2BAC) = 0;
    *(s32 *)(p + 0x2BB0) = 2;
    Player_Create(p + 0x2BB4);
    Pane_Create(p + 0x2CA0);
    Pane_Create(p + 0x2D80);
    *(s32 *)(p + 0x2E60) = 0;
    *(s32 *)(p + 0x2E64) = 0;
    *(s32 *)(p + 0x2E68) = 0;
    *(s32 *)(p + 0x2E6C) = 0;
    *(s32 *)(p + 0x2F10) = 0;
    *(s32 *)(p + 0x2F14) = 0;
    *(s32 *)(p + 0x2E70) = 0;
    *(s32 *)(p + 0x2E74) = 0;
    *(s32 *)(p + 0x2E78) = 0;
    *(s32 *)(p + 0x2E7C) = 0;
    *(s32 *)(p + 0x2E80) = 0;
    *(s32 *)(p + 0x2E84) = 0;
    *(s32 *)(p + 0x2E88) = 0;
    *(s32 *)(p + 0x2E8C) = 0;
    *(s32 *)(p + 0x2E90) = 0;
    *(s32 *)(p + 0x2E94) = 0;
    *(s32 *)(p + 0x2E98) = 0;
    *(s32 *)(p + 0x2E9C) = 0;
    *(s32 *)(p + 0x2EA0) = 0;
    *(s32 *)(p + 0x2EA4) = 0;
    *(s32 *)(p + 0x2EA8) = 0;
    *(s32 *)(p + 0x2EAC) = 0;
    *(s32 *)(p + 0x2EB0) = 0;
    *(s32 *)(p + 0x2EB4) = 0;
    *(s32 *)(p + 0x2EB8) = 0;
    *(s32 *)(p + 0x2EBC) = 0;
    *(s32 *)(p + 0x2EC0) = 0;
    *(s32 *)(p + 0x2EC4) = 0;
    *(s32 *)(p + 0x2EC8) = 0;
    *(s32 *)(p + 0x2ECC) = 0;
    *(s32 *)(p + 0x2ED0) = 0;
    *(s32 *)(p + 0x2ED4) = 0;
    *(s32 *)(p + 0x2ED8) = 0;
    *(s32 *)(p + 0x2EDC) = 0;
    *(s32 *)(p + 0x2EE0) = 0;
    *(s32 *)(p + 0x2EE4) = 0;
    *(s32 *)(p + 0x2EE8) = 0;
    *(s32 *)(p + 0x2EEC) = 0;
    *(s32 *)(p + 0x2EF0) = 0;
    *(s32 *)(p + 0x2EF4) = 0;
    *(s32 *)(p + 0x2EF8) = 0;
    *(s32 *)(p + 0x2EFC) = 0;
    *(s32 *)(p + 0x2F00) = 0;
    *(s32 *)(p + 0x2F04) = 0;
    *(s32 *)(p + 0x2F08) = 0;
    *(s32 *)(p + 0x2F0C) = 0;
    return arg0;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Deletes the screen where a real player is chosen. */
extern "C" void *LifeRealPlayerMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = lbl_1_data_134328;
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E64) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E64);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E64) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E68) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E68);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E68) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E6C) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E6C);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x2E6C) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x2F10) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x2F10);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x2F10) = 0;
        }
        for (i = 0, off = 0; i < 0x28; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x2E70) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x2E70);
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x2E70) = 0;
            }
        }
        Pane_Destroy((u8 *)arg0 + 0x2D80, -1);
        Pane_Destroy((u8 *)arg0 + 0x2CA0, -1);
        Player_Destroy((u8 *)arg0 + 0x2BB4, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_1_10C98(void *, s32);
void Player_Create(void *);
void Memory_Clear(void *, u32);
void Player_Copy();
void *Player_Destroy(void *, s32);
void PackedPlayer_SetId(void *, u16);
#pragma cplusplus on
typedef struct { u8 b[0xE4]; } Ret4141E0;
struct VObj4141E0 : VObjC0 {
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void *vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4(); virtual void vfF8();
    virtual Ret4141E0 vfFC(s32, s32);
};
/* Puts the first team and the first player and takes him as the player of MLB Life. */
extern "C" void LifeRealPlayerMenu_Init(VObj4141E0 *arg0) {
    Ret4141E0 a;
    void *p;
    SeasonScreen_Init();
    fn_1_10C98(arg0->vfD0(), 1);
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    Player_Create(&a);
    Memory_Clear(&a, 0xE4);
    {
        const Ret4141E0 &tmp = arg0->vfFC(*(s32 *)((u8 *)arg0 + 0x2B98), *(s32 *)((u8 *)arg0 + 0x2B9C));
        Player_Copy(&a, (void *)&tmp);
        Player_Destroy((void *)&tmp, -1);
    }
    p = Life_GetNewPlayer();
    PackedPlayer_SetId(p, Player_GetId((u8 *)arg0 + 0x2BB4));
    Life_SetPlayerId(Player_GetId((void *)((s32)arg0 + 0x2BB4)));
    Player_GetTeam(Life_GetPlayerId());
    Season_SetUserTeam();
    Player_Destroy(&a, -1);
}
#pragma cplusplus reset
/* Asks for the files of the screen of real players. */
void LifeRealPlayerMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_29E00, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen of real players and fills the first team. */
void LifeRealPlayerMenu_BuildStep(u8 *arg0) {
    typedef struct { u8 pad0[0x2B9C]; s32 cell; s32 column; s32 row; } Grid;
    Grid *grid = (Grid *)arg0;
    s32 column = lbl_1_rodata_29E20[grid->cell].a;
    s32 row = lbl_1_rodata_29E20[grid->cell].b;
    grid->column = column;
    grid->row = row;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    SeasonScreen_Build(arg0);
    LifeRealPlayerMenu_BuildParts(arg0);
    LifeRealPlayerMenu_ShowTeam(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" u16 Player_GetSavedNameLetter(void *, s32);
extern const u16 lbl_1_rodata_14CF4;
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void PlayerCard_SetVisible(void *, s32);
extern "C" int LifeRealPlayerMenu_ReadTeamButtons(char *p);
extern "C" void Screen_Update(void *);
#pragma fp_contract off
struct W4143A4 {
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
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual s32 vfF0(); virtual void vfF4(); virtual void vfF8();
    virtual Ret4141E0 vfFC(s32, s32);
};
extern "C" {
void PlayerCard_SetInputLocked(void *, s32);
s32 Input_IsDataPressed(s32);
s32 Input_IsFinishPressed(s32);
s16 *Layout_GetPlace(s32, s32);
}
/* Handles the screen of real players: change team, move, choose and see the player's sheet. */
extern "C" void LifeRealPlayerMenu_Update(void *selfv) {
    W4143A4 *self = (W4143A4 *)selfv;
    u8 *p = (u8 *)selfv;
    Screen_Update(self);
    if (LifeRealPlayerMenu_ReadTeamButtons((char *)self) != 0) {
        PlayerCard_SetInputLocked(*(void **)(p + 0x2F14), 1);
        PlayerCard_SetVisible(*(void **)(p + 0x2F14), 0);
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        *(s32 *)(p + 0x2BB0) = 0;
        Screen_SetState(self, 0xF);
    } else if (self->vfF0() != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        *(s32 *)(p + 0x2B9C) = lbl_1_rodata_29E70[*(s32 *)(p + 0x2BA4)][*(s32 *)(p + 0x2BA0)];
        (*(Obj2C44 **)(p + 0x2F10))->vf10(1);
        s16 *pos = Layout_GetPlace(0xF8D, *(s32 *)(p + 0x2F18));
        Pane_SetPosXY(*(void **)(p + 0x2F10), (f32)pos[0] + 100.0f * (f32)*(s32 *)(p + 0x2BA0) - 5.0f,
                    (f32)pos[1] + 30.0f * (f32)*(s32 *)(p + 0x2BA4) - 5.0f);
        self->vfF4();
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
    } else if (Input_IsAcceptPressed(0) != 0 || Input_IsFinishPressed(0) != 0) {
        Ret4141E0 a;
        Player_Create(&a);
        Memory_Clear(&a, 0xE4);
        {
            const Ret4141E0 &tmp = self->vfFC(*(s32 *)(p + 0x2B98), *(s32 *)(p + 0x2B9C));
            Player_Copy(&a, (void *)&tmp);
            Player_Destroy((void *)&tmp, -1);
        }
        if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & Player_GetSavedNameLetter(&a, 0))) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_SetState(self, 7);
        }
        self->vfC0(0x144, 0);
        Player_Destroy(&a, -1);
    } else if (Input_IsDataPressed(0) != 0) {
        if (lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & Player_GetSavedNameLetter(p + 0x2BB4, 0))) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->vf64();
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Takes the chosen player and his team for MLB Life. */
void LifeRealPlayerMenu_KeepChoice(void *arg0) {
    void *p = Life_GetNewPlayer();
    Player_Pack(p, (u8 *)arg0 + 0x2BB4);
    Life_SetPlayerId(Player_GetId((void *)((s32)arg0 + 0x2BB4)));
    Player_GetTeam(Life_GetPlayerId());
    Season_SetUserTeam();
}
#pragma cplusplus on
struct Pane414710 { u8 b[0x274]; };
struct Scene414710 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void changed();
    u8 pad4[0x2BA8];
    s32 direction;
    s32 slide;
    u8 pad2BB4[0xEC];
    Pane414710 pane;
    void *status;
};
extern "C" void *Engine_GetGraphics(void);
extern "C" s32 Screen_GetPixelWidth(void *);
extern "C" f32 Pane_GetX(void *);
extern "C" void Pane_AddX(void *, f32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void PlayerCard_SetVisible(void *, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" void LifeRealPlayerMenu_ShowTeam(void *);
/* Slides the players out and the ones of the new team in. */
extern "C" void LifeRealPlayerMenu_UpdateTeamSlide(Scene414710 *self) {
    f32 speed = (f32)(Screen_GetPixelWidth(Engine_GetGraphics()) / 5);
    f32 x;

    switch (self->slide) {
    case 0:
        if (self->direction == 1) {
            x = speed + Pane_GetX(&self->pane);
            if (x < (f32)Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(&self->pane, speed);
            } else {
                Pane_SetX(&self->pane, (f32)-Screen_GetPixelWidth(Engine_GetGraphics()));
                self->slide = 1;
                LifeRealPlayerMenu_ShowTeam(self);
            }
        } else if (self->direction == 2) {
            x = Pane_GetX(&self->pane) - speed;
            if (x > (f32)-Screen_GetPixelWidth(Engine_GetGraphics())) {
                Pane_AddX(&self->pane, -speed);
            } else {
                Pane_SetX(&self->pane, (f32)Screen_GetPixelWidth(Engine_GetGraphics()));
                self->slide = 1;
                LifeRealPlayerMenu_ShowTeam(self);
            }
        }
        break;
    case 1:
        if (self->direction == 1) {
            x = speed + Pane_GetX(&self->pane);
            if (x < 0.0f) {
                Pane_AddX(&self->pane, speed);
            } else {
                PlayerCard_SetInputLocked(self->status, 0);
                PlayerCard_SetVisible(self->status, 1);
                Pane_SetX(&self->pane, 0.0f);
                self->slide = 2;
                Screen_SetState(self, 6);
                self->changed();
            }
        } else if (self->direction == 2) {
            x = Pane_GetX(&self->pane) - speed;
            if (x > 0.0f) {
                Pane_AddX(&self->pane, -speed);
            } else {
                PlayerCard_SetInputLocked(self->status, 0);
                PlayerCard_SetVisible(self->status, 1);
                Pane_SetX(&self->pane, 0.0f);
                self->slide = 2;
                Screen_SetState(self, 6);
                self->changed();
            }
        }
        break;
    }
}
#pragma cplusplus reset


void *memset(void *, int, u32);
extern const u16 lbl_1_rodata_14CF4;
u16 Player_GetSavedNameLetter(void *, s32);
void PlayerCard_SetVisible(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
void *fn_1_E4E08(void *);
void PlayerSheet_ShowPlayer(void *, void *);
s32 Player_IsUsed(void *);
void PlayerCard_SetSideByPosition(void *);
#pragma cplusplus on
/* Shows the card of the player under the cursor. */
extern "C" void LifeRealPlayerMenu_ShowPlayer(VObj4141E0 *arg0) {
    u8 *p = (u8 *)arg0;
    memset(p + 0x2BB4, 0, 0xE4);
    {
        const Ret4141E0 &tmp = arg0->vfFC(*(s32 *)(p + 0x2B98), *(s32 *)(p + 0x2B9C));
        Player_Copy(p + 0x2BB4, (void *)&tmp);
        Player_Destroy((void *)&tmp, -1);
    }
    if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & Player_GetSavedNameLetter(p + 0x2BB4, 0))) {
        PlayerCard_SetVisible(*(void **)(p + 0x2F14), 0);
        PlayerCard_SetInputLocked(*(void **)(p + 0x2F14), 1);
    } else {
        PlayerCard_SetPlayer(*(void **)(p + 0x2F14), p + 0x2BB4);
        PlayerCard_SetVisible(*(void **)(p + 0x2F14), 1);
        PlayerCard_SetInputLocked(*(void **)(p + 0x2F14), 0);
        PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), p + 0x2BB4);
    }
    if (Player_IsUsed(p + 0x2BB4) != 0) {
        PlayerCard_SetSideByPosition(*(void **)(p + 0x2F14));
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Moves the cursor over the players and jumps the empty places. */
extern "C" s32 LifeRealPlayerMenu_MoveCursor(void *arg0) {
    s32 row = *(s32 *)((u8 *)arg0 + 0x2BA0);
    s32 col = *(s32 *)((u8 *)arg0 + 0x2BA4);
    s32 dir;
    s32 count;
    s32 moved = 0;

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
        while (count-- != 0) {
            u8 id;
            switch (dir) {
            case 0:
                col--;
                break;
            case 1:
                col++;
                break;
            case 2:
                row++;
                break;
            case 3:
                row--;
                break;
            }
            if (row < 0) {
                row = 4;
            }
            if (col < 0) {
                col = 9;
            }
            if (row >= 5) {
                row = 0;
            }
            if (col >= 10) {
                col = 0;
            }
            id = lbl_1_rodata_29E70[col][row];
            if (id != 0xFF) {
                if (Node_IsVisible(*(void **)((u8 *)arg0 + id * 4 + 0x2E70))) {
                    break;
                }
            }
        }
    }
    *(s32 *)((u8 *)arg0 + 0x2BA0) = row;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = col;
    return moved;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern int Input_IsTeamRightPressed(int);
extern int Input_IsGroupRightPressed(int);
extern int Input_IsTeamLeftPressed(int);
extern int Input_IsGroupLeftPressed(int);
extern void TeamPicker_StartForward(int);
extern void TeamPicker_StartNextGroup(int);
extern void TeamPicker_StartBack(int);
extern void TeamPicker_StartPreviousGroup(int);
extern int SeasonTeamPicker_GetNextTeam(int);
extern int SeasonTeamPicker_GetNextGroupTeam(int);
extern int SeasonTeamPicker_GetPreviousTeam(int);
extern int SeasonTeamPicker_GetPreviousGroupTeam(int);
/* Changes the team or the division with the shoulder buttons. */
int LifeRealPlayerMenu_ReadTeamButtons(char *p)
{
    if (Input_IsTeamRightPressed(0)) {
        TeamPicker_StartForward(*(int *)(p + 0x2E60));
        *(int *)(p + 0x2B98) = SeasonTeamPicker_GetNextTeam(*(int *)(p + 0x2E60));
        *(int *)(p + 0x2BAC) = 2;
        return 1;
    }
    if (Input_IsGroupRightPressed(0)) {
        TeamPicker_StartNextGroup(*(int *)(p + 0x2E60));
        *(int *)(p + 0x2B98) = SeasonTeamPicker_GetNextGroupTeam(*(int *)(p + 0x2E60));
        *(int *)(p + 0x2BAC) = 2;
        return 1;
    }
    if (Input_IsTeamLeftPressed(0)) {
        TeamPicker_StartBack(*(int *)(p + 0x2E60));
        *(int *)(p + 0x2B98) = SeasonTeamPicker_GetPreviousTeam(*(int *)(p + 0x2E60));
        *(int *)(p + 0x2BAC) = 1;
        return 1;
    }
    if (Input_IsGroupLeftPressed(0)) {
        TeamPicker_StartPreviousGroup(*(int *)(p + 0x2E60));
        *(int *)(p + 0x2B98) = SeasonTeamPicker_GetPreviousGroupTeam(*(int *)(p + 0x2E60));
        *(int *)(p + 0x2BAC) = 1;
        return 1;
    }
    return 0;
}
#pragma cplusplus on
extern "C" void LifeRealPlayerMenu_DrawMinorsLine(void * self_, s32 cell);
extern "C" u8 Lineup_GetFirstMinorFielder(s32);
extern "C" void Match_LoadClubPlayers(s32, s32);
#pragma fp_contract off
struct C414D4C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
    virtual void vf48(); virtual void vf4C(s32, s32, s32);
};
struct W414D4C {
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
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual s32 vfF0(); virtual void vfF4(); virtual void vfF8();
    virtual Ret4141E0 vfFC(s32, s32);
    u8 pad4[0x2B98 - 4];
    s32 mode;
    s32 cell;
    s32 col;
    s32 row;
    s32 count;
    u8 pad2BAC[0x2E68 - 0x2BAC];
    C414D4C *line;
    void *x2E6C;
    C414D4C *cells[40];
    void *cursor;
    u8 pad2F14[4];
    s32 item;
};
extern "C" {
u32 Node_IsVisible(void *);
s32 Roster_CountPlayers(s32);
s32 Season_GetClubId(s32);
s16 *Layout_GetPlace(s32, s32);
}
/* Fills the plates with the players of the chosen team. */
extern "C" void LifeRealPlayerMenu_ShowTeam(void *selfv) {
    W414D4C *self = (W414D4C *)selfv;
    Ret4141E0 a;
    s32 i;
    s32 j;
    Player_Create(&a);
    Memory_Clear(&a, 0xE4);
    if (*(const s32 *)((u8 *)self + 0x2B98) <= 0x1D) {
        self->count = Roster_CountPlayers(self->mode);
        Match_LoadClubPlayers(0, (u8)Season_GetClubId(self->mode));
        for (i = 0; i < self->count; i++) {
            {
                const Ret4141E0 &tmp = self->vfFC(self->mode, i);
                Player_Copy(&a, (void *)&tmp);
                Player_Destroy((void *)&tmp, -1);
            }
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & Player_GetSavedNameLetter(&a, 0))) {
                self->cells[i]->vf4C(0, 0x11, 6);
            } else {
                self->cells[i]->vf44(&a);
            }
            self->cells[i]->vf10(1);
        }
        for (j = self->count; j < 40; j++) {
            self->cells[j]->vf10(0);
        }
    }
    if (Node_IsVisible(self->cursor) != 0 && Node_IsVisible(self->cells[lbl_1_rodata_29E70[self->row][self->col]]) == 0) {
        self->col = 1;
        self->row = 0;
        self->cell = 0;
        s16 *pos = Layout_GetPlace(0xF8D, self->item);
        Pane_SetPosXY(self->cursor, (f32)pos[0] + 100.0f * (f32)self->col - 5.0f,
                    (f32)pos[1] + 30.0f * (f32)self->row - 5.0f);
    }
    self->vfF4();
    self->line->vf44((void *)Season_GetClubId(self->mode));
    self->line->vf10(1);
    LifeRealPlayerMenu_DrawMinorsLine(self, Lineup_GetFirstMinorFielder(0));
    Player_Destroy(&a, -1);
}
#pragma fp_contract reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma fp_contract off
/* Shows the cursor when the screen is in. */
extern "C" void LifeRealPlayerMenu_EndEnter(u8 *self) {
    s16 *p;
    (*(VObj415024 **)(self + 0x2F10))->vf10(1);
    p = Layout_GetPlace(0xF8D, *(s32 *)(self + 0x2F18));
    Pane_SetPosXY(*(void **)(self + 0x2F10),
                (f32)p[0] + 100.0f * (f32)*(s32 *)(self + 0x2BA0) - 5.0f,
                (f32)p[1] + 30.0f * (f32)*(s32 *)(self + 0x2BA4) - 5.0f);
    PlayerCard_SetInputLocked(*(void **)(self + 0x2F14), 0);
}
#pragma fp_contract on
#pragma cplusplus reset

/* Stops the player's card when the screen starts to leave. */
void LifeRealPlayerMenu_OnLeave(void *arg0) {
    PlayerCard_SetInputLocked(*(void **)((u8 *)arg0 + 0x2F14), 1);
}
/* constant of LifeRealPlayerMenu_UpdateTeamSlide, which uses the same pool before this function */
static const f32 kZero414710[1] = { 0.0f };

#pragma cplusplus on
extern "C" void *PlayerCard_GetNode(void *);
extern "C" VObj4129D4 *TeamCell_Create(void *, s32, s32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" u8 Lineup_GetFirstMinorFielder(s32);
extern "C" void Match_LoadClubPlayers(s32, s32);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void SeasonTeamPicker_SetTeam(void *, s32);
extern "C" VObj415024 *StretchFrame_New(void *, s32);
extern "C" void StretchFrame_SetPos(void *, f32, f32);
extern "C" void StretchFrame_SetInnerSize(void *, f32, f32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void Screen_AddTitle(void *, s32, u32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void *fn_1_E4E08(void *);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void *Screen_CreatePanel(void *, void *);
struct Panel415124 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Screen415124 {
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
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8();
    u8 pad4[0x2B98 - 4];
    s32 mode;
    u8 pad2B9C[0x2BB4 - 0x2B9C];
    u8 list[0x2CA0 - 0x2BB4];
    Panel415124 root;
    u8 pad2CA4[0x2D80 - 0x2CA4];
    Panel415124 frame;
    u8 pad2D84[0x2E60 - 0x2D84];
    void *scroll;
    void *line;
    Panel415124 *title;
    Panel415124 *icon;
    Panel415124 *cells[40];
    Panel415124 *cursor;
    void *hint;
    s32 item;
};
extern "C" void LifeRealPlayerMenu_DrawMinorsLine(void *, s32);
#pragma fp_contract off
/* Builds the screen of real players: team list, team mark, 40 plates, cursor and card. */
void LifeRealPlayerMenu_BuildParts(void * self_) {
    Screen415124 * self = (Screen415124 *)self_;
    f32 scrollPos[4] __attribute__((aligned(16)));
    s16 *pos;
    s32 i;
    Math_ClearVec4(scrollPos);
    const struct { s32 id[4]; } items = { 0x4000006C, 0x40000068, 0x40000064, 0x40000060 };
    const u32 background[1] = { 0x400002BC };
    self->item = items.id[0];
    Screen_AttachNode(&self->root, Screen_GetLayer(self, 4));
    Pane_SetRoot(&self->root, 0);
    Screen_AddTitle(self, lbl_1_rodata_29E00[0], background[0]);
    self->vfF8();
    SeasonTeamPicker_SetTeam(self->scroll, self->mode);
    pos = Layout_GetPlace(lbl_1_rodata_29E00[0], items.id[2]);
    scrollPos[0] = pos[0];
    scrollPos[1] = pos[1];
    TeamPicker_SetPos(self->scroll, scrollPos);
    self->icon = (Panel415124 *)Screen_CreatePanel(&self->root, (void *)4);
    self->icon->vf10(1);
    Pane_SetRoot(self->icon, 0);
    pos = Layout_GetPlace(lbl_1_rodata_29E00[0], items.id[3]);
    self->icon->vf3C(78.0f, 65.0f);
    Pane_SetPosXY(self->icon, pos[0], pos[1]);
    self->title = (Panel415124 *)TeamCell_Create(&self->root, self->mode, 2);
    Pane_SetRoot(self->title, 0);
    self->title->vf10(1);
    pos = Layout_GetPlace(lbl_1_rodata_29E00[0], items.id[3]);
    Pane_SetPosXY(self->title, 10.0f + pos[0], 5.0f + pos[1]);
    Match_LoadClubPlayers(0, 1);
    pos = Layout_GetPlace(lbl_1_rodata_29E00[0], self->item);
    for (i = 0; i < 40; i++) {
        self->cells[i] = (Panel415124 *)PlayerPlate_New(&self->root, 1);
        Pane_SetRoot(self->cells[i], 0);
        self->cells[i]->vf10(1);
        Pane_SetPosXY(self->cells[i], pos[0] + 100.0f * lbl_1_rodata_29E20[i].a, pos[1] + 30.0f * lbl_1_rodata_29E20[i].b);
    }
    Screen_AttachNode(&self->frame, &self->root);
    Pane_SetRoot(&self->frame, 0);
    self->frame.vf10(1);
    LifeRealPlayerMenu_DrawMinorsLine(self, Lineup_GetFirstMinorFielder(0));
    self->cursor = (Panel415124 *)StretchFrame_New(&self->root, 0);
    Pane_SetRoot(self->cursor, 0);
    StretchFrame_SetInnerSize(self->cursor, 98.0f, 28.0f);
    self->cursor->vf10(0);
    pos = Layout_GetPlace(lbl_1_rodata_29E00[0], self->item);
    StretchFrame_SetPos(self->cursor, pos[0], pos[1]);
    self->hint = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 1, 0);
    Pane_SetRoot(PlayerCard_GetNode(self->hint), 0);
    pos = Layout_GetPlace(lbl_1_rodata_29E00[0], items.id[1]);
    PlayerCard_SetPos(self->hint, pos[0], pos[1]);
    PlayerCard_SetInputLocked(self->hint, 1);
    self->vfF4();
    PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->list);
}
#pragma fp_contract on
#pragma cplusplus reset


/* Builds the list of teams at the top. */
void LifeRealPlayerMenu_BuildTeamPicker(void *arg0) {
    *(void **)((char *)arg0 + 0x2E60) = SeasonTeamPicker_New(arg0, Screen_GetLayer(arg0, 3), 7);
    SeasonTeamPicker_AddAllTeams();
}
#pragma cplusplus on
extern "C" void *DividerLine_New(void *);
extern "C" void DividerLine_DrawHorizontal(void *, s32);
extern "C" void DividerLine_DrawHorizontalStep(void *, s32, s32, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void Pane_SetRoot(void *, s32);
struct Cursor415650 {
    u8 pad0[0x2B98];
    s32 mode;
    u8 pad2B9C[0x2D80 - 0x2B9C];
    VObj415024 frame;
    u8 pad2D84[0x2E64 - 0x2D84];
    D6A40_Del *line;
    u8 pad2E68[0x2F18 - 0x2E68];
    s32 item;
};
static inline void deleteLine415650(D6A40_Del *&line) {
    if (line) {
        if (line) {
            delete line;
            line = 0;
        }
    }
}
#pragma push
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
static f32 lineTop415650(f32 y) {
    return y - 1.0f;
}
/* Draws the line that separates the major leaguers from the minor leaguers. */
void LifeRealPlayerMenu_DrawMinorsLine(void * self_, s32 cell) {
    Cursor415650 * self = (Cursor415650 *)self_;
    s16 *pos;
    s32 a, b, x, y;
    if (self->mode > 0x1E) {
        self->frame.vf10(0);
        return;
    }
    self->frame.vf10(1);
    deleteLine415650(self->line);
    pos = Layout_GetPlace(0xF8D, self->item);
    self->line = (D6A40_Del *)DividerLine_New(&self->frame);
    Pane_SetRoot(self->line, 0);
    x = pos[0] - 2;
    y = pos[1] - 1;
    a = lbl_1_rodata_29E20[cell].a;
    b = lbl_1_rodata_29E20[cell].b;
    switch (cell) {
    case 40 ... 0x7FFFFFFF:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, 300.0f + y);
        DividerLine_DrawHorizontal(self->line, 500);
        break;
    case -0x80000000 ... 0:
        Pane_SetX(self->line, 100.0f + x);
        Pane_SetY(self->line, y);
        DividerLine_DrawHorizontal(self->line, 200);
        break;
    case 1:
        Pane_SetX(self->line, 100.0f + x);
        Pane_SetY(self->line, 30.0f + y);
        DividerLine_DrawHorizontalStep(self->line, 100, -30, 100);
        break;
    case 4:
    case 7:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, y + 30.0f * b);
        DividerLine_DrawHorizontal(self->line, 300);
        break;
    default:
        Pane_SetX(self->line, x);
        Pane_SetY(self->line, y + 30.0f * (b + 1));
        DividerLine_DrawHorizontalStep(self->line, (s32)(100.0f * a), -30, (s32)(100.0f * (3 - a)));
        break;
    case 10 ... 39:
        Pane_SetX(self->line, x);
        if (lbl_1_rodata_29E20[cell].a == 0) {
            Pane_SetY(self->line, lineTop415650(pos[1] + 30.0f * lbl_1_rodata_29E20[cell].b));
            DividerLine_DrawHorizontal(self->line, 500);
        } else {
            Pane_SetY(self->line, lineTop415650(pos[1] + 30.0f * (lbl_1_rodata_29E20[cell].b + 1)));
            DividerLine_DrawHorizontalStep(self->line, (s32)(100.0f * lbl_1_rodata_29E20[cell].a), -30, (s32)(100.0f * (5 - lbl_1_rodata_29E20[cell].a)));
        }
        break;
    }
}
#pragma pop
#pragma cplusplus reset


void Player_Create(void *);
s32 Roster_GetPlayerIdAt(s32, s32, s32);
s32 PlayerTable_GetById(s32);
void Player_Unpack(void *, s32);
s32 Roster_GetSlot(s32, s32);
void Player_ReadRosterEntry(void *, s32);
void *Lineup_GetPlayerInRow(s32, s32);
void Player_Copy(void *, s32);
void *LifeBabyNameMenu_Create(void *);
s32 fn_1_DA32C(void *);
void Scene_ShowBackground(void *);
void LifeFamilyNameMenu_BuildStep(void *);
/* Gives the player of a team and a place of the list. */
void LifeRealPlayerMenu_GetPlayer(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    Player_Create(arg0);
    memset(arg0, 0, 0xE4);
    if (arg2 <= 0x1D) {
        Player_Unpack(arg0, PlayerTable_GetById((u16)Roster_GetPlayerIdAt(arg2, arg3, 1)));
        Player_ReadRosterEntry(arg0, Roster_GetSlot(arg2, arg3));
    } else {
        Player_Copy(arg0, *(s32 *)((char *)Lineup_GetPlayerInRow(0, (s16)arg3) + 0xC));
    }
}

#pragma dont_inline on
/* Starts the keyboard screen where the baby of the family gets a name. */
void* LifeBabyNameMenu_Create(void* arg0) {
    u8* table = ((u8 *)lbl_1_data_134428);
    LifeFamilyNameMenu_Create(arg0);
    *(u8**)arg0 = table;
    return arg0;
}
#pragma dont_inline reset

extern void LifeFamilyNameMenu_Destroy(void *, int);
/* Deletes the keyboard screen of the baby's name. */
s32 LifeBabyNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LifeFamilyNameMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates the keyboard screen where the baby of the family gets a name. */
void *LifeBabyNameMenu_New(void *arg0) {
    void *r = Memory_New(0x2F80);
    if (r != 0) {
        r = LifeBabyNameMenu_Create(r);
    }
    if (r == 0) {
        return 0;
    }
    Task_Start(r, arg0, -1);
    return r;
}

/* Builds the keyboard screen of the baby's name. */
void LifeBabyNameMenu_BuildStep(void *arg0) {
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    LifeFamilyNameMenu_BuildStep(arg0);
    Screen_SetState(arg0, 5);
}

void LifeFamilyNameMenu_Update(void);
/* Handles the keyboard of the baby's name. */
void LifeBabyNameMenu_Update(void) {
    LifeFamilyNameMenu_Update();
}

/* Frees the keyboard of the baby's name. */
void LifeBabyNameMenu_Release(void) {
    LifeFamilyNameMenu_Release();
}

/* Finds the last child of the family, the one that has to be named. */
s32 *LifeBabyNameMenu_FindChild(void) {
    s32 i;
    for (i = 5; i >= 0; i--) {
        s32 *p = Life_GetFamilyMember(i);
        if (*p == 1 || *p == 2) {
            return p;
        }
    }
    return NULL;
}

/* Ends the baby's name and goes on with the next scene. */
s32 LifeBabyNameMenu_Accept(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0(Life_PopNextScene(LifeSceneQueue_Get()), 0);
    return 1;
}

/* Puts the button help of the screen of the baby's name. */
void LifeBabyNameMenu_AddHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpButton(arg0, 2, 0x14);
    Screen_AddHelpButton(arg0, 0xD, 6);
}

s32 fn_1_415DC0(void) { return 0; }

extern void *lbl_1_data_134528[];
void SeasonScreen_Create(void *);
void LifePracticePanelHolder_Init(int *, int);
void LifePlayerBoxHolder_Init(int *, int);
void LifePracticeListHolder_Init(int *, int);
void *LifePracticePanelHolder_Destroy(void *, s32);
void *LifePlayerBoxHolder_Destroy(void *, s32);
void *LifePracticeListHolder_Destroy(void *, s32);
/* Starts the screen of the team's practice, where a drill is chosen. */
void *LifePracticeMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_134528);
    LifePracticeListHolder_Init((int *)((char *)arg0 + 0x2B98), 0);
    LifePlayerBoxHolder_Init((int *)((char *)arg0 + 0x2B9C), 0);
    LifePracticePanelHolder_Init((int *)((char *)arg0 + 0x2BA0), 0);
    return arg0;
}

/* Deletes the screen of the team's practice. */
void *LifePracticeMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        LifePracticePanelHolder_Destroy((char *)arg0 + 0x2BA0, -1);
        LifePlayerBoxHolder_Destroy((char *)arg0 + 0x2B9C, -1);
        LifePracticeListHolder_Destroy((char *)arg0 + 0x2B98, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the screen of the team's practice. */
void *LifePracticeMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = LifePracticeMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline reset
extern const s32 lbl_1_rodata_29EF8[];
/* Asks for the files of the screen of the team's practice. */
void LifePracticeMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_29EF8), 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* Builds the screen of the practice: status bar, list of drills and the player's card. */
extern "C" void LifePracticeMenu_BuildStep(u8 *self);
#pragma cplusplus reset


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
s32 PlayerTable_GetById();
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
/* Moves through the drills of MLB Life and starts the chosen one. */
extern "C" void LifePracticeMenu_Update(u8 *self);
#pragma cplusplus reset


/* Frees what the screen of the team's practice built. */
void LifePracticeMenu_Release(void *arg0);

/* Keeps the practice card in an empty place. */
void LifePracticePanelHolder_Init(int* arg0, int arg1);

#pragma cplusplus on
/* Deletes the practice card that the screen keeps. */
extern "C" void *LifePracticePanelHolder_Destroy(void *arg0, s32 arg1);


#pragma cplusplus reset


/* Keeps the status bar of MLB Life in an empty place. */
void LifePlayerBoxHolder_Init(int* arg0, int arg1);

#pragma cplusplus on
/* Deletes the status bar of MLB Life that a screen keeps. */
extern "C" void *LifePlayerBoxHolder_Destroy(void *arg0, s32 arg1);


#pragma cplusplus reset


/* Keeps the list of drills in an empty place. */
void LifePracticeListHolder_Init(int* arg0, int arg1);

#pragma cplusplus on
/* Deletes the list of drills that the screen keeps. */
extern "C" void *LifePracticeListHolder_Destroy(void *arg0, s32 arg1);


#pragma cplusplus reset


void SeasonScreen_Create(void *);
void Math_ClearVec4(void *);
void SeasonScreen_Init(void);


#pragma cplusplus on

#pragma cplusplus on

extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset


#pragma cplusplus on
class Obj2C44;
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void LifeFamilyNameMenu_AddTitle(void);
extern void LifeFamilyNameMenu_Init(void);
extern void LifeFamilyNameMenu_LeaveLetters(void);
extern void LifeFamilyNameMenu_LoadText(void);
extern void LifeFamilyNameMenu_Refresh(void);
extern void LifeFamilyNameMenu_RequestFiles(void);
extern void LifeFamilyNameMenu_StoreText(void);
extern void LifeFamilyNameMenu_TypeLetter(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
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
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_29EF8[16] = {
    31, 1607, 4280, 1671, 3037, 4243, 4245, 4170, 4246, 4150, 4334, 4005, 1700, 3964, 0, 0
};

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


void * lbl_1_data_134328[64] = {
    0, 0, (void *)LifeRealPlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)LifeRealPlayerMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeRealPlayerMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeRealPlayerMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeRealPlayerMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)LifeRealPlayerMenu_UpdateTeamSlide, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeRealPlayerMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeRealPlayerMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)LifeRealPlayerMenu_KeepChoice, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)LifeRealPlayerMenu_MoveCursor, (void *)LifeRealPlayerMenu_ShowPlayer,
    (void *)LifeRealPlayerMenu_BuildTeamPicker, (void *)LifeRealPlayerMenu_GetPlayer
};
void *lbl_1_data_134428[64] = {
    0, 0, (void *)LifeBabyNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)LifeBabyNameMenu_Release, (void *)LifeFamilyNameMenu_Init,
    (void *)Screen_AreFilesReady, (void *)LifeFamilyNameMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeBabyNameMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeBabyNameMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LifeFamilyNameMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LifeBabyNameMenu_Accept, (void *)fn_1_415DC0, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)LifeFamilyNameMenu_TypeLetter, (void *)LifeFamilyNameMenu_LeaveLetters,
    (void *)LifeBabyNameMenu_AddHelp, (void *)LifeFamilyNameMenu_LoadText, (void *)LifeFamilyNameMenu_StoreText,
    (void *)LifeFamilyNameMenu_AddTitle, (void *)LifeBabyNameMenu_FindChild, 0
};
void *lbl_1_data_134528[60] = {
    0, 0, (void *)LifePracticeMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePracticeMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePracticeMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePracticeMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePracticeMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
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
