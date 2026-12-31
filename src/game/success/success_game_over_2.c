/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void SuccessCharMake_ListFormGroups(u8 *arg0);
extern void SuccessCharMake_DrawOptions(void *arg0, s32 arg1);
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void *SuccessPage_CreateButton(void *, void *, void *, u32, s32);
extern void SuccessCharMake_OpenPage(void *);
extern void SuccessCharMake_ShowPosition(void *, s32);
#pragma cplusplus on
struct VObj1C068C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28();
};
#pragma cplusplus reset
extern void FileList_Load(void *);
extern void Picture_Load(void *, s32, s32);
extern u8 lbl_1_bss_BA58[];
extern void SuccessWindow_Create(void *, void *);
extern void Task_Kill(s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern void SuccessWindow_Destroy(void *, int);
struct Flags1BC { u8 pad : 1; u8 b1 : 1; u8 rest : 6; };
extern s32 gSuccessPhase;
extern s32 gSuccessCharMake[2];
extern void *lbl_1_data_458D0[];
extern void *SuccessCharMake_Create(void *, void *);
extern void Pane_SetRoot();
extern u32 ShopItem_GetPitchingForm(void *);
extern u32 ShopItem_GetBattingForm(void *);
extern void Player_SetPitchingForm(void *, s32);
extern void Player_SetBattingForm(void *, s32);
extern s32 SuccessCharMake_GetFormGroup(s32, s32);
extern u16 lbl_1_data_45728[];
extern int Save_IsUnlocked(int);

extern void Memory_Delete(void *);
extern void Pane_Create(void *);

#pragma cplusplus on
struct MenuStateObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32 arg);
    u8 pad[0x31];
    s8 state;
};
#pragma cplusplus reset


extern void SuccessPage_Create(void *, void *, void *);
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern s32 gSuccessGameOver[2];
extern u8 lbl_1_bss_BA58[];
extern s32 lbl_1_data_45658[];
extern void *lbl_1_data_456C8[];
/* Constants of the event sequence in SuccessGameOver_PlayPictures */
void SuccessGameOver_SetStep(void *arg0, s32 arg1);
void SuccessGameOver_SetPicture(void *arg0, s32 arg1);
void *SuccessGameOver_Create(void *arg0, void *arg1);

void Screen_AttachNode(void *, s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);


void Screen_AttachNode(void *, s32);


#pragma dont_inline on


#pragma cplusplus on


#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus reset

#pragma dont_inline reset
extern void Pane_SetRoot();
extern void Task_Kill(s32);


extern void Memory_Delete(void*);


#pragma cplusplus on
extern "C" void UpdateTask_OnMessage(void *, void *);

#pragma cplusplus reset


#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset


#pragma fp_contract off

#pragma fp_contract reset


#pragma cplusplus reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset


void *Picture_AddFromImage(void *arg0, void *arg1, s16 *arg2);


#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole reset


#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus on


struct fn_1_1B8064_cls {};
typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
#pragma scheduling once
#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma dont_inline reset


#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Memory_Delete(void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset


#pragma opt_propagation off
#pragma opt_propagation reset


void Memory_Delete(void *);


extern void* Memory_New(u32);
extern void* Task_Start(void*, void*, s32);


extern void Memory_Delete(void *);


extern void *lbl_1_data_458D0[];
extern void *SuccessCharMake_Create(void *, void *);

extern void SuccessGameOver_Build(void *arg0);
extern void* SuccessGameOver_Destroy(void* arg0, int arg1);
extern void SuccessGameOver_DestroyParts(void *arg0);
extern void SuccessGameOver_Release(void);
extern s32 SuccessGameOver_Update(void *arg0);
extern void SuccessPage_Release(void);
extern void SuccessPage_Update(void);
extern void fn_1_1F1530(void);
extern void fn_1_1F1700(void);
extern void UpdateTask_TryCast(void);


/* Sets up the Game Over scene, with the uniform of the team he plays in. */
void *SuccessGameOver_Create(void *arg0, void *arg1) {
    u32 *self = arg0;
    SuccessPage_Create(arg0, arg1, ((u8 *)lbl_1_data_45658));
    *self = (u32)((u8 *)lbl_1_data_456C8);
    self[0x44 / 4] = 0;
    self[0x48 / 4] = 0;
    self[0x4C / 4] = 0;
    self[0x54 / 4] = 0;
    self[0x50 / 4] = 0;
    self[0x58 / 4] = 0;
    self[0x5C / 4] = 0;
    self[0x60 / 4] = 0;
    self[0x64 / 4] = 0;
    self[0x68 / 4] = 0;
    self[0x74 / 4] = 0;
    self[0x78 / 4] = 0;
    *(f32 *)&self[0x7C / 4] = 1.0f;
    if (lbl_1_bss_BA58[0x2C48] == 1) {
        ((u8 *)arg0)[0x80] = 0;
    } else {
        ((u8 *)arg0)[0x80] = 1;
    }
    SuccessGameOver_SetStep(arg0, 0);
    SuccessGameOver_SetPicture(arg0, 0);
    return arg0;
}

/* Sets the step of the Game Over scene. */
void SuccessGameOver_SetStep(void *arg0, s32 arg1) {
    ((s32 *)arg0)[0x6C / 4] = arg1;
}

extern s32 lbl_1_data_45658[];
extern void *lbl_1_data_456C8[];
void SuccessGameOver_SetStep(void *arg0, s32 arg1);
void SuccessGameOver_SetPicture(void *arg0, s32 arg1);
void *SuccessGameOver_Create(void *arg0, void *arg1);
/* Sets which picture of the Game Over scene is on. */
void SuccessGameOver_SetPicture(void *arg0, s32 arg1) {
    ((s32 *)arg0)[0x70 / 4] = arg1;
}

extern s32 gSuccessGameOver[2];
extern void Sound_Post(s32);
extern int SuccessGameOver_PlayPictures(void *arg0);
extern void SuccessPage_Destroy(void*, int);
/* Frees the Game Over scene. */
void* SuccessGameOver_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessGameOver[0] = 0;
        SuccessPage_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Takes the Game Over scene through its steps. */
s32 SuccessGameOver_Update(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x6C)) {
    case 0:
        if (SuccessGameOver_IsFadeInDone()) {
            SuccessGameOver_SetStep(arg0, 1);
        }
        break;
    case 1:
        if (SuccessGameOver_PlayPictures(arg0)) {
            Sound_Post(0x409);
            SuccessGameOver_SetStep(arg0, 2);
        }
        break;
    case 2:
        if (SuccessGameOver_IsFadeOutDone()) {
            SuccessGameOver_SetStep(arg0, 3);
        }
        break;
    case 3:
        SuccessGameOver_SetStep(arg0, 4);
        break;
    case 4:
        SuccessGameOver_SetStep(arg0, 5);
        break;
    case 5:
        return 1;
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Node_SetAlphaTree(...);
extern "C" u8 Player_GetSkinColor(void *arg0);
extern "C" void Fade_StartTo(f32);
extern "C" void Fade_SetFrames(s32);
extern "C" void Fade_StartCover(void);
extern "C" void Button_SetPicture(void *, s32, void *);
extern u32 lbl_1_data_45698[];
#pragma cplusplus reset

/* Tells whether the scene has come into view. */
int SuccessGameOver_IsFadeInDone(void) {
    return !Fade_IsRunning();
}

/* Tells whether the scene has gone dark. */
int SuccessGameOver_IsFadeOutDone(void) {
    return !Fade_IsRunning();
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void Pane_AddX(void *, f32);
/* Plays the Game Over pictures one after another with fades. */
extern "C" int SuccessGameOver_PlayPictures(void *arg0) {
    typedef struct { u8 a[0x44]; void *x44, *x48, *x4C, *x50, *x54, *x58, *x5C, *x60, *x64, *x68; s32 x6C; s32 state; u32 timer; u32 count; f32 alpha; u8 no; } S;
    S *p = (S *)arg0;
    switch (p->state) {
    case 0:
        if (++p->timer > 60) {
            p->timer = 0;
            SuccessGameOver_SetPicture(p, 1);
        }
        break;
    case 1:
        if (p->timer == 0) {
            Button_SetPicture(p->x60, ((s32 *)((u8 *)lbl_1_data_45658))[0], (void *)0x400B8D48);
            Picture_Load(p->x64, ((s32 *)((u8 *)lbl_1_data_45658))[1], ((s32 (*)[6])((u8 *)lbl_1_data_45698))[p->no][Player_GetSkinColor(lbl_1_bss_BA58) % 6]);
            p->timer++;
        } else if (++p->timer > 60) {
            p->timer = 0;
            SuccessGameOver_SetPicture(p, 2);
        }
        break;
    case 2:
        if (++p->timer > 60) {
            p->alpha -= 0.025;
            ((s32 (*)(void *, f32))Node_SetAlphaTree)(p->x48, p->alpha);
            if (p->alpha <= 0.0f) {
                p->alpha = 0.0f;
                ((s32 (*)(void *, f32))Node_SetAlphaTree)(p->x48, p->alpha);
                SuccessGameOver_SetPicture(p, 2);
            }
            if (++p->count >= 64) {
                p->timer = 0;
                p->count = 0;
                SuccessGameOver_SetPicture(p, 3);
            } else {
                Pane_AddX(p->x44, -2.0f);
            }
        }
        break;
    case 3:
        if (++p->timer > 60) {
            p->alpha += 0.01;
            ((s32 (*)(void *, f32))Node_SetAlphaTree)(p->x50, p->alpha);
            if (p->alpha >= 1.0f) {
                p->timer = 0;
                p->alpha = 1.0f;
                ((s32 (*)(void *, f32))Node_SetAlphaTree)(p->x50, p->alpha);
                SuccessGameOver_SetPicture(p, 4);
            }
        }
        break;
    case 4:
        if (++p->timer > 240) {
            p->timer = 0;
            SuccessGameOver_SetPicture(p, 5);
        }
        break;
    case 5:
        Fade_SetFrames(0x2D);
        Fade_StartTo(1.0f);
        Fade_StartCover();
        return 1;
    }
    if (Input_IsAcceptPressed(0)) {
        Fade_SetFrames(0x2D);
        Fade_StartTo(1.0f);
        Fade_StartCover();
        return 1;
    }
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Node_SetAlphaTree(...);
extern "C" u8 Player_GetSkinColor(void *arg0);
extern u32 lbl_1_data_45668[];
extern "C" s32 SuccessPage_AddPicture(...);
extern "C" s32 SuccessPage_GetLayer(void *arg0);
extern "C" void Fade_StartUncover(void);
extern "C" void Fade_StartTo(f32);
extern "C" void Fade_SetFrames(s32);
extern "C" f32 Fade_GetOpacity(void);
extern "C" void *Picture_AddFromFile(void *arg0, void *arg1, void *arg2, s16 *arg3);
#pragma dont_inline on
/* Creates the pictures of the Game Over scene. */
extern "C" void SuccessGameOver_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x44]; void *x44, *x48, *x4C, *x50, *x54, *x58, *x5C, *x60, *x64; V *x68; u8 b[0x14]; u8 no; } S;
    S *p = (S *)arg0;
    void *o;
    void *o2;

    if (Fade_GetOpacity()) {
        Fade_SetFrames(0x2D);
        Fade_StartTo(0.0f);
        Fade_StartUncover();
    }
    o = (void *)Memory_New(0xE0);
    if (o != 0) {
        o = ((void *(*)(void *))Pane_Create)(o);
    }
    p->x44 = o;
    Screen_AttachNode(p->x44, SuccessPage_GetLayer(p));
    Pane_SetRoot(p->x44, 1);
    o2 = (void *)Memory_New(0xE0);
    if (o2 != 0) {
        o2 = ((void *(*)(void *))Pane_Create)(o2);
    }
    p->x48 = o2;
    Screen_AttachNode(p->x48, SuccessPage_GetLayer(p));
    Pane_SetRoot(p->x48, 1);
    p->x4C = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessPage_AddPicture)((s32)(p), (s32)(((s32 *)((u8 *)lbl_1_data_45658))[0]), (s32)(p->x4C), (s32)(0x40000114), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessPage_AddPicture)((s32)(p), (s32)(((s32 *)((u8 *)lbl_1_data_45658))[0]), (s32)(p->x4C), (s32)(0x40000180), (s32)(0));
    p->x54 = (void *)Picture_AddFromImage(p->x44, (void *)SurfBuilder_Build(p->x4C, 1), 0);
    Pane_SetRoot(p->x54, 0);
    p->x50 = (void *)((s32 (*)(s32, s32, s32, s32, s32))SuccessPage_CreateButton)((s32)(p), (s32)(((s32 *)((u8 *)lbl_1_data_45658))[0]), (s32)(p->x44), (s32)(0x40050700), (s32)(0));
    Pane_SetRoot(p->x50, 0);
    p->x58 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessPage_AddPicture)((s32)(p), (s32)(((s32 *)((u8 *)lbl_1_data_45658))[0]), (s32)(p->x58), (s32)(0x40090A64), (s32)(0));
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessPage_AddPicture)((s32)(p), (s32)(((s32 *)((u8 *)lbl_1_data_45658))[0]), (s32)(p->x58), (s32)(0x40090AD0), (s32)(0));
    p->x5C = (void *)Picture_AddFromImage(p->x44, (void *)SurfBuilder_Build(p->x58, 1), 0);
    Pane_SetRoot(p->x5C, 0);
    p->x60 = (void *)((s32 (*)(s32, s32, s32, s32, s32))SuccessPage_CreateButton)((s32)(p), (s32)(((s32 *)((u8 *)lbl_1_data_45658))[0]), (s32)(p->x48), (s32)(0x400B8CDC), (s32)(0));
    Pane_SetRoot(p->x60, 0);
    p->x64 = (void *)((s32 (*)(s32, s32, s32, s32))Picture_AddFromFile)((s32)(p->x48), (s32)(((s32 *)((u8 *)lbl_1_data_45658))[1]), (s32)(((s32 (*)[6])((u8 *)lbl_1_data_45668))[p->no][(u8)Player_GetSkinColor(lbl_1_bss_BA58) % 6]), (s32)(0));
    Pane_SetRoot(p->x64, 0);
    p->x68 = (V *)((s32 (*)(s32, s32, s32, s32, s32))SuccessPage_CreateButton)((s32)(p), (s32)(((s32 *)((u8 *)lbl_1_data_45658))[0]), (s32)(p->x48), (s32)(0x400D9130), (s32)(0));
    p->x68->v10(0);
    Pane_SetRoot(p->x68, 0);
    ((s32 (*)(s32, f32))Node_SetAlphaTree)((s32)(p->x50), 0.0f);
    Sound_Post(0x3C52);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the layer where a full-screen scene of Success draws. */
s32 SuccessPage_GetLayer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38);
}

/* Closes the Game Over scene and goes on to the next phase. */
void SuccessGameOver_Release(void) {
    gSuccessPhase = 0xD;
    gSuccessGameOver[0] = 0;
}

#pragma cplusplus on
extern "C" s32 Player_SetBirthDay(...);
extern "C" s32 Player_SetBirthMonth(...);
extern "C" s32 Player_SetBirthYear(...);
extern "C" s32 Player_SetUniformNumber(...);
/* Deletes the pictures of the Game Over scene. */
extern "C" void SuccessGameOver_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0x44]; V *w44, *w48, *w4C, *w50, *w54, *w58, *w5C, *w60, *w64, *w68; } S;
    S *p = (S *)arg0;
    if (p->w68 != 0) {
        V *o = p->w68;
        if (o != 0) {
            o->v08(1);
        }
        p->w68 = 0;
    }
    if (p->w64 != 0) {
        V *o = p->w64;
        if (o != 0) {
            o->v08(1);
        }
        p->w64 = 0;
    }
    if (p->w60 != 0) {
        V *o = p->w60;
        if (o != 0) {
            o->v08(1);
        }
        p->w60 = 0;
    }
    if (p->w5C != 0) {
        V *o = p->w5C;
        if (o != 0) {
            o->v08(1);
        }
        p->w5C = 0;
    }
    if (p->w58 != 0) {
        V *o = p->w58;
        if (o != 0) {
            o->v08(1);
        }
        p->w58 = 0;
    }
    if (p->w50 != 0) {
        V *o = p->w50;
        if (o != 0) {
            o->v08(1);
        }
        p->w50 = 0;
    }
    if (p->w54 != 0) {
        V *o = p->w54;
        if (o != 0) {
            o->v08(1);
        }
        p->w54 = 0;
    }
    if (p->w4C != 0) {
        V *o = p->w4C;
        if (o != 0) {
            o->v08(1);
        }
        p->w4C = 0;
    }
    if (p->w48 != 0) {
        V *o = p->w48;
        if (o != 0) {
            o->v08(1);
        }
        p->w48 = 0;
    }
    if (p->w44 != 0) {
        V *o = p->w44;
        if (o != 0) {
            o->v08(1);
        }
        p->w44 = 0;
    }
}
#pragma cplusplus reset

/* Opens the questions that make the new player of Success. */
void *SuccessCharMake_Open(void *arg0, void *arg1) {
    void *obj;
    if (gSuccessCharMake[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x26C);
    if (obj != 0) {
        obj = SuccessCharMake_Create(obj, arg1);
    }
    gSuccessCharMake[0] = (s32)obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return (void *)gSuccessCharMake[0];
}

#pragma cplusplus on
extern "C" void SuccessCharMake_ListForms(u8 *arg0, s32 arg1);

extern "C" void Player_SetBeard(u8 *, s32);
extern "C" void Player_SetHairColor(u8 *, s32);
extern "C" void Player_SetHairStyle(u8 *, s32);
extern "C" void Player_SetFace(u8 *, s32);
extern "C" void fn_1_779FC(u8 *, s32);
extern "C" void Player_SetAccessory2(u8 *, s32);
extern "C" void Player_SetAccessory1(u8 *, s32);
extern "C" void Player_SetGloveColor(u8 *, s32);
extern "C" void Player_SetBatType(u8 *, s32);
extern "C" void Player_SetRecordTeam(u8 *, s32);
extern "C" void Player_SetMainPosition(u8 *, s32);
extern "C" void Player_SetThrowingHand(u8 *, s32);
extern "C" void Player_SetBattingSide(u8 *, s32);
extern "C" void Player_SetSkinColor(u8 *, s32);
extern "C" void Player_SetBeardColor(u8 *, s32);
extern "C" void Player_SetGlassesColor(u8 *, s32);
extern "C" void Player_SetEarringSide(u8 *, s32);
extern "C" void Player_SetEarringColor(u8 *, s32);
extern "C" void Player_SetRoleAptitude(u8 *, u8, u8);
extern "C" void Player_SetAptitude(u8 *, u8, u8);
extern "C" void SuccessCharMake_Init(void *);
extern "C" s32 Team_GetByListPlace(s32);
/* Sets up the making of the player: a plain player and the lists of what can be chosen. */
extern "C" void *SuccessCharMake_Create(void *arg0, void *arg1) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0;
    };
    s32 i;
    s32 j;
    u8 *p = (u8 *)arg0;
    ((s32 (*)(s32))SuccessWindow_Create)((s32)(p));
    *(void **)p = (void *)&(*(void * *)lbl_1_data_458D0);
    *(void **)(p + 0x5C) = arg1;
    *(s32 *)(p + 0x60) = 0;
    Player_SetSkinColor(lbl_1_bss_BA58, 0);
    Player_SetBattingSide(lbl_1_bss_BA58, 0);
    Player_SetThrowingHand(lbl_1_bss_BA58, 0);
    for (i = 0; i <= 2; i++) {
        Player_SetRoleAptitude(lbl_1_bss_BA58, i, i == 0);
    }
    Player_SetMainPosition(lbl_1_bss_BA58, 1);
    for (i = 1; i <= 9; i++) {
        Player_SetAptitude(lbl_1_bss_BA58, (u8)i, 0);
    }
    SuccessCharMake_ListFormGroups((u8 *)p);
    Player_SetPitchingForm(lbl_1_bss_BA58, 0);
    SuccessCharMake_ListForms(p, 4);
    Player_SetBattingForm(lbl_1_bss_BA58, 0);
    Player_SetRecordTeam(lbl_1_bss_BA58, 0x48);
    Player_SetBatType(lbl_1_bss_BA58, 0);
    Player_SetGloveColor(lbl_1_bss_BA58, 0);
    Player_SetAccessory1(lbl_1_bss_BA58, 0);
    Player_SetAccessory2(lbl_1_bss_BA58, 0);
    fn_1_779FC(lbl_1_bss_BA58, 0);
    ((s32 (*)(s32, s32))Player_SetBirthYear)((s32)(lbl_1_bss_BA58), (s32)(0x7C4));
    ((s32 (*)(s32, s32))Player_SetBirthMonth)((s32)(lbl_1_bss_BA58), (s32)(1));
    ((s32 (*)(s32, s32))Player_SetBirthDay)((s32)(lbl_1_bss_BA58), (s32)(1));
    ((void (*)(u8 *, s32))Player_SetUniformNumber)(lbl_1_bss_BA58, 0x83D);
    Player_SetFace(lbl_1_bss_BA58, 0xF6);
    Player_SetHairStyle(lbl_1_bss_BA58, 0);
    Player_SetHairColor(lbl_1_bss_BA58, 0);
    Player_SetBeard(lbl_1_bss_BA58, 0);
    Player_SetBeardColor(lbl_1_bss_BA58, 0);
    Player_SetGlassesColor(lbl_1_bss_BA58, 0);
    Player_SetEarringSide(lbl_1_bss_BA58, 0);
    Player_SetEarringColor(lbl_1_bss_BA58, 0);
    lbl_1_bss_BA58[0x138] |= 0x40;
    for (j = 0; j < 30; j++) {
        p[j + 0x24B] = Team_GetByListPlace(j + 1);
    }
    SuccessCharMake_Init(p);
    ((V *)p)->v1C(0);
    return p;
}
#pragma cplusplus reset

/* Closes the making of the player. */
void *SuccessCharMake_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = &(*(void * *)lbl_1_data_458D0);
        gSuccessCharMake[0] = 0;
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            Task_Kill(M2C_FIELD(arg0, s32 *, 0x60));
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
        }
        ((struct Flags1BC *)&lbl_1_bss_BA58[0x138])->b1 = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets the player's model when it closes. */
void SuccessCharMake_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void *Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (Task_GetCaller() == M2C_FIELD(arg0, void **, 0x60)) {
            M2C_FIELD(arg0, void **, 0x60) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 SuccessCharMake_LoadFiles(void *);
extern "C" s32 SuccessCharMake_StartEntry(void *);
extern "C" s32 SuccessCharMake_WaitEntry(void *);
extern "C" s32 SuccessCharMake_UpdateUse(void *);
extern "C" s32 SuccessCharMake_WaitExit(void *);
extern "C" s32 SuccessCharMake_Close(void *);
/* Takes the making of the player through its steps. */
extern "C" void SuccessCharMake_Update(MenuStateObj *arg0) {
    switch (arg0->state) {
    case 0:
        if ((u32)SuccessCharMake_LoadFiles(arg0) == 1) arg0->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessCharMake_StartEntry(arg0) == 1) arg0->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessCharMake_WaitEntry(arg0) == 1) arg0->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessCharMake_UpdateUse(arg0) == 1) arg0->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessCharMake_WaitExit(arg0) == 1) arg0->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessCharMake_Close(arg0) == 1) arg0->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

/* Asks for the files of the making of the player. */
s32 SuccessCharMake_LoadFiles(void *arg0) {
    extern void FileList_Load(void *);
    extern const s32 lbl_1_rodata_14E18[];
    FileList_Load(((u8 *)lbl_1_rodata_14E18));
    return 1;
}

/* Builds the screen with the player's model and starts bringing it in. */
s32 SuccessCharMake_StartEntry(void *arg0) {
    extern int FileList_IsLoaded(void *);
    extern void SuccessCharMake_Build(void *);
    extern void *SuccessModel_Open(void *, s32, s32, void *);
    extern u32 SuccessCharMake_Slide(void *, s32);
    extern const s32 lbl_1_rodata_14E18[];
    extern u8 lbl_1_bss_BA58[232];
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_14E18)) == 0) {
        return 0;
    }
    SuccessCharMake_Build(arg0);
    M2C_FIELD(arg0, void **, 0x60) = SuccessModel_Open(arg0, M2C_FIELD(arg0, s32 *, 0x6C), 0, lbl_1_bss_BA58);
    SuccessCharMake_Slide(arg0, 1);
    return 1;
}

/* Waits until the model is ready and the screen has come in. */
s32 SuccessCharMake_WaitEntry(void *arg0) {
    extern s32 SuccessModel_IsReady(void *);
    extern u32 SuccessCharMake_Slide(void *, s32);
    if (M2C_FIELD(arg0, void **, 0x60) != 0 && SuccessModel_IsReady(M2C_FIELD(arg0, void **, 0x60)) == 0) {
        return 0;
    }
    if (SuccessCharMake_Slide(arg0, 0) == 1) {
        return 0;
    }
    return 1;
}

#pragma cplusplus on
/* Runs the screen while the player answers, and remembers if he finished or left. */
extern "C" s32 SuccessCharMake_UpdateUse(void *arg0) {
    extern s32 SuccessCharMake_ReadButtons(void *);
    extern u32 SuccessCharMake_Slide(void *, s32);
    extern void SuccessCharMake_MoveAnswers(void *);
    extern void SuccessCharMake_FadePages(void *);
    extern void SuccessCharMake_BlinkArrows(void *);
    u8 r = SuccessCharMake_ReadButtons(arg0);
    M2C_FIELD(arg0, s8 *, 0x24A) = r;
    if ((s8)r != 0) {
        SuccessCharMake_Slide(arg0, -1);
        return 1;
    }
    SuccessCharMake_MoveAnswers(arg0);
    SuccessCharMake_FadePages(arg0);
    ((VObj1C068C *)arg0)->v28();
    SuccessCharMake_BlinkArrows(arg0);
    return 0;
}
#pragma cplusplus reset
/* Waits until the screen has gone and starts the fade. */
s32 SuccessCharMake_WaitExit(void *arg0) {
    extern u32 SuccessCharMake_Slide(void *, s32);
    extern void Fade_CoverWith(s32, s32, s32, s32);
    extern void Sound_Post(s32);
    if (SuccessCharMake_Slide(arg0, 0) == 1) {
        return 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x24A) > 0) {
        Fade_CoverWith(0x1E, 0, 0, 0);
        Sound_Post(0x409);
    }
    return 1;
}

/* Closes the screen and chooses the next phase: the story, or back to the start. */
s32 SuccessCharMake_Close(void *arg0) {
    extern s32 gSuccessPhase;
    extern void fn_800224D4(void *, int);
    s32 v;
    if (M2C_FIELD(arg0, s8 *, 0x24A) > 0 && Fade_IsRunning() != 0) {
        return 0;
    }
    fn_800224D4(arg0, 1);
    v = 9;
    if (M2C_FIELD(arg0, s8 *, 0x24A) > 0) {
        v = 0xC;
    }
    gSuccessPhase = v;
    return 1;
}

/* Lets go of the parts and files of the making of the player. */
void SuccessCharMake_Release(void *arg0) {
    extern void SuccessCharMake_DestroyParts(void *);
    extern void FileList_Release(void *);
    extern const s32 lbl_1_rodata_14E18[];
    extern s32 gSuccessCharMake[2];
    SuccessCharMake_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_14E18));
    gSuccessCharMake[0] = 0;
}

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 SuccessCharMake_Accept(void *);
extern s32 SuccessCharMake_GoBack(void *);
extern void SuccessCharMake_MoveCursor(void *, s32);
/* Reads the buttons of the making of the player. */
s32 SuccessCharMake_ReadButtons(void *arg0) {
    if (*(u8 *)((u8 *)arg0 + 0x245) != 0) {
        return 0;
    }
    if (Input_IsAcceptPressed(0)) {
        return SuccessCharMake_Accept(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        return SuccessCharMake_GoBack(arg0);
    }
    if (Input_IsUpPressed(0)) {
        SuccessCharMake_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessCharMake_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessCharMake_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessCharMake_MoveCursor(arg0, 2);
    }
    return 0;
}
#pragma cplusplus on
extern "C" void SuccessCharMake_DrawScrollBar(void *);
extern "C" void SuccessCharMake_DrawLeagueMark(u8 *arg0, s32 arg1);
extern "C" void SuccessCharMake_TryBattingForm(s8 *arg0, s32 arg1);
extern "C" void SuccessCharMake_TryPitchingForm(s8 *arg0, s32 arg1);
#pragma dont_inline on
s32 lbl_1_data_45658[4] = { 4167, 4176, 0, 0 };
u32 lbl_1_data_45668[12] = {
    0x400112C8, 0x4001132C, 0x40011390, 0x400113F4, 0x40011458, 0x400114BC, 0x40012948, 0x400129AC,
    0x40012A10, 0x40012A74, 0x40012AD8, 0x40012B3C
};
u32 lbl_1_data_45698[12] = {
    0x40011520, 0x40011584, 0x400115E8, 0x4001164C, 0x400116B0, 0x40011714, 0x40012BA0, 0x40012C04,
    0x40012C68, 0x40012CCC, 0x40012D30, 0x40012D94
};
void *lbl_1_data_456C8[12] = {
    0, 0, (void *)SuccessGameOver_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1F1530, (void *)SuccessPage_Update,
    (void *)SuccessPage_Release, (void *)SuccessGameOver_Update, (void *)SuccessGameOver_Build, (void *)fn_1_1F1700,
    (void *)SuccessGameOver_Release, (void *)SuccessGameOver_DestroyParts
};
u8 lbl_1_data_456F8[48] = {
    6, 6, 6, 3, 11, 3, 5, 3, 128, 2, 128, 2, 128, 2, 128, 2, 128, 2, 8, 3, 128, 2, 128, 2, 128, 2, 128, 2, 128, 2,
    128, 2, 128, 2, 128, 2, 128, 2, 2, 2, 4, 2, 5, 3, 30, 2, 2, 2
};
u16 lbl_1_data_45728[42] = {
    53, 36, 13, 89, 59, 22, 148, 18, 6, 166, 2, 1, 168, 4, 3, 172, 56, 31, 228, 39, 17, 267, 12, 4, 0, 0, 0, 279, 4,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 5, 0
};

/* Moves the cursor among the answers and shows each batting or pitching form. */
extern "C" void SuccessCharMake_MoveCursor(void *arg0, s32 dir) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
    };
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x67]; V *xA8; u8 c[0x74]; struct { s32 r; V *w; s16 cur, goal, al, d; } e[5]; u8 d[8]; s16 x178; u8 f[4]; s8 x17E, x17F; s8 x180[0x34]; s8 x1B4, x1B5, x1B6, x1B7, x1B8, x1B9, x1BA[0x91]; u8 x24B[30]; } S;
    s32 n;
    s32 top = ((S *)arg0)->x1B4;
    S *p = (S *)arg0;
    s32 pos = top + p->x40;
    switch (dir) {
    case 1:
        if (p->x17E == 0) {
            p->x40++;
            if (p->x40 >= p->x1B7) {
                p->x40 = 0;
            }
        } else if (p->x17E == 0x17) {
            if (p->x40 == 0) {
                p->x40++;
            }
        } else if (pos < p->x1B7 - 1) {
            p->x40++;
        }
        break;
    case 2:
        if (p->x17E == 0) {
            p->x40--;
            if (p->x40 < 0) {
                p->x40 = p->x1B7 - 1;
            }
        } else if (p->x17E == 0x17) {
            if (p->x40 != 0) {
                p->x40--;
            }
        } else if (pos != 0) {
            p->x40--;
        }
        break;
    case 3:
        if (pos - p->x1B6 >= 0) {
            p->x40 -= p->x1B6;
        }
        break;
    case 4:
        if (pos + p->x1B6 < p->x1B7) {
            p->x40 += p->x1B6;
        } else if ((p->x1B7 - 1) / p->x1B6 > pos / p->x1B6) {
            p->x40 += p->x1B6;
            while (p->x40 + p->x1B4 >= p->x1B7) {
                p->x40--;
            }
        }
        break;
    }
    if (p->x40 >= p->x1B6 * 3) {
        p->x1B4 += p->x1B6;
        p->x40 -= p->x1B6;
    } else if (p->x40 < 0) {
        p->x1B4 -= p->x1B6;
        p->x40 += p->x1B6;
    }
    n = p->x1B4 + p->x40;
    if (pos == n) {
        return;
    }
    Sound_Post(0x1000);
    if (top != p->x1B4) {
        SuccessCharMake_DrawOptions(p, 2);
    }
    switch (p->x17E) {
    case 0:
        Player_SetSkinColor(lbl_1_bss_BA58, (u8)(n % 6));
        break;
    case 1:
        Player_SetBattingSide(lbl_1_bss_BA58, (u8)(n % 3));
        Player_SetThrowingHand(lbl_1_bss_BA58, (u8)((n / 3) & 1));
        break;
    case 2:
        SuccessCharMake_ShowPosition(p, n);
        break;
    case 3:
        SuccessCharMake_ListForms((u8 *)p, n + 4);
        SuccessCharMake_TryPitchingForm((s8 *)p, n);
        break;
    case 4: case 5: case 6: case 7: case 8:
        p->x180[p->x17E] = n;
        SuccessCharMake_TryPitchingForm((s8 *)p, p->x180[3]);
        break;
    case 9:
        SuccessCharMake_ListForms((u8 *)p, n + 10);
        SuccessCharMake_TryBattingForm((s8 *)p, n);
        break;
    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        p->x180[p->x17E] = n;
        SuccessCharMake_TryBattingForm((s8 *)p, p->x180[9]);
        break;
    case 22:
        lbl_1_bss_BA58[0x2A2D] = p->x24B[n % 30];
        if (top == p->x1B4) {
            ((s32 (*)(s32, s32))SuccessCharMake_DrawLeagueMark)((s32)(p), (s32)(1));
        }
        break;
    }
    ((V *)p)->v24();
    SuccessCharMake_DrawScrollBar(p);
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Shows the pitching form under the cursor on the model. */
void SuccessCharMake_TryPitchingForm(s8 *arg0, s32 arg1) {
    s32 a = arg0[arg1 % 5 + 0x1BA];
    s32 k = a + 4;
    s32 b = (arg0 + k)[0x180];
    s32 c = (arg0 + b)[0x1C4];
    s32 v = ShopItem_GetPitchingForm((void *)(c + *(u16 *)((u8 *)lbl_1_data_45728 + SuccessCharMake_GetFormGroup((s32)arg0, k) * 6)));
    if (v >= 0x7F) {
        v = 0;
    } else if (v < 0) {
        v = 0;
    }
    Player_SetPitchingForm(lbl_1_bss_BA58, (u16)v);
}

/* Shows the batting form under the cursor on the model. */
void SuccessCharMake_TryBattingForm(s8 *arg0, s32 arg1) {
    s32 a = arg0[arg1 % 9 + 0x1BA];
    s32 k = a + 10;
    s32 b = (arg0 + k)[0x180];
    s32 c = (arg0 + b)[0x1C4];
    s32 v = ShopItem_GetBattingForm((void *)(c + *(u16 *)((u8 *)lbl_1_data_45728 + SuccessCharMake_GetFormGroup((s32)arg0, k) * 6)));
    if (v >= 0x75) {
        v = 0;
    } else if (v < 0) {
        v = 0;
    }
    Player_SetBattingForm(lbl_1_bss_BA58, (u16)v);
}
#pragma cplusplus on
extern const u8 lbl_1_rodata_14E20[];
extern "C" s32 Player_SetPitcherRole(...);
#pragma dont_inline on
/* Takes the answer and goes to the next question; at the end writes all of them in the player. */
extern "C" s32 SuccessCharMake_Accept(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
    };
    typedef struct { u8 a[0x40]; s8 x40; u8 x41, x42; u8 b[0x13B]; s8 x17E, x17F; s8 x180[0x34]; u8 x1B4, r[5]; s8 x1BA[0x91]; u8 x24B[30]; } S;
    S *p = (S *)arg0;
    s32 i;
    s32 k;
    s32 n;
    Sound_Post(0x1001);
    if (p->x17E >= 0x17) {
        if (p->x40 != 0) {
            return SuccessCharMake_GoBack(p);
        }
        Player_SetSkinColor(lbl_1_bss_BA58, (u8)(p->x180[0] % 6));
        Player_SetBattingSide(lbl_1_bss_BA58, (u8)(p->x180[1] % 3));
        Player_SetThrowingHand(lbl_1_bss_BA58, (u8)((p->x180[1] / 3) & 1));
        k = p->x180[2];
        if (k < 3) {
            for (i = 0; i <= 2; i++) {
                Player_SetRoleAptitude(lbl_1_bss_BA58, (u8)i, i == k ? 7 : 0);
            }
            if (k == 0) {
                n = 0;
            } else if (k == 1) {
                n = 3;
            } else {
                n = 7;
            }
            ((s32 (*)(s32, s32))Player_SetPitcherRole)((s32)(lbl_1_bss_BA58), (s32)((u8)n));
            k = 0;
        } else {
            k -= 2;
        }
        k %= 9;
        Player_SetMainPosition(lbl_1_bss_BA58, (u8)(k + 1));
        for (i = 1; i < 10; i++) {
            Player_SetAptitude(lbl_1_bss_BA58, (u8)i, 1);
        }
        Player_SetAptitude(lbl_1_bss_BA58, (u8)(k + 1), 7);
        if (p->x180[2] < 3) {
            SuccessCharMake_TryPitchingForm((s8 *)p, p->x180[3]);
        } else {
            SuccessCharMake_TryBattingForm((s8 *)p, p->x180[9]);
        }
        if (p->x180[0x13] != 0) {
            if (p->x180[2] < 3) {
                n = p->x180[0x14] + 1;
            } else {
                n = p->x180[0x15] + 5;
            }
        } else {
            n = 0;
        }
        lbl_1_bss_BA58[0x2A1C] = lbl_1_rodata_14E20[n];
        i = p->x180[0x16];
        i %= 30;
        lbl_1_bss_BA58[0x2A2D] = p->x24B[i];
        p->x42 = 1;
        p->x41 = 0;
        ((V *)p)->v24();
        return 1;
    }
    p->x17F = p->x17E;
    p->x180[p->x17E] = p->x1B4 + p->x40;
    switch (p->x17E) {
    case 0:
    case 1:
    default:
        p->x17E++;
        break;
    case 2:
        if (p->x180[p->x17E] < 3) {
            p->x17E++;
        } else {
            p->x17E = 9;
        }
        SuccessCharMake_ListFormGroups((u8 *)p);
        break;
    case 3:
        p->x17E = p->x1BA[p->x180[3]] + 4;
        SuccessCharMake_ListForms((u8 *)p, p->x17E);
        SuccessCharMake_TryPitchingForm((s8 *)p, p->x180[3]);
        break;
    case 4: case 5: case 6: case 7: case 8:
        p->x17E = 19;
        break;
    case 9:
        p->x17E = p->x1BA[p->x180[9]] + 10;
        SuccessCharMake_ListForms((u8 *)p, p->x17E);
        SuccessCharMake_TryBattingForm((s8 *)p, p->x180[9]);
        break;
    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        p->x17E = 19;
        break;
    case 19:
        if (p->x40 != 0) {
            if (p->x180[2] < 3) {
                p->x17E++;
            } else {
                p->x17E = 21;
            }
        } else {
            p->x17E = 22;
        }
        break;
    case 20:
        p->x17E = 22;
        break;
    case 21:
        p->x17E++;
        break;
    case 22:
        p->x17E++;
        break;
    case 23:
        break;
    }
    SuccessCharMake_OpenPage(p);
    return 0;
}
#pragma dont_inline reset
#pragma cplusplus reset


/* Goes back to the question before; on the first one leaves. */
s32 SuccessCharMake_GoBack(void * p_) {
    u8 * p = (u8 *)p_;
    Sound_Post(0x1002);
    if ((s8)p[0x17E] == 0) {
        return -1;
    }
    p[0x17F] = p[0x17E];
    (p + (s8)p[0x17E])[0x180] = 0;
    switch ((s8)p[0x17E]) {
    case 1:
        p[0x17E]--;
        break;
    case 2:
        SuccessCharMake_ShowPosition(p, 0);
        p[0x17E]--;
        break;
    case 3:
        p[0x17E]--;
        ((s32 (*)())SuccessCharMake_TryPitchingForm)(p, 0);
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        p[0x17E] = 3;
        break;
    case 9:
        p[0x17E] = 2;
        ((s32 (*)())SuccessCharMake_TryBattingForm)(p, 0);
        break;
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        p[0x17E] = 9;
        break;
    case 19:
        if ((s8)p[0x182] < 3) {
            p[0x17E] = (p + (s8)p[0x183])[0x1BA] + 4;
        } else {
            p[0x17E] = (p + (s8)p[0x189])[0x1BA] + 10;
        }
        break;
    case 20:
    case 21:
        p[0x17E] = 0x13;
        break;
    case 22:
        if ((s8)p[0x193] != 0) {
            if ((s8)p[0x182] < 3) {
                p[0x17E] = 0x14;
            } else {
                p[0x17E] = 0x15;
            }
        } else {
            p[0x17E] = 0x13;
        }
        break;
    case 23:
        p[0x17E]--;
        break;
    }
    SuccessCharMake_OpenPage(p);
    return 0;
}

/* Shows a question with its answers and the cursor where it was. */
void SuccessCharMake_OpenPage(void *arg0) {
    void SuccessCharMake_RefreshAnswers(void *);
    void SuccessCharMake_DrawScrollBar(void *);
    extern u8 lbl_1_data_456F8[];
    typedef struct { u8 a[0x40]; s8 cur; u8 b[0x13D]; s8 kind; u8 c; u8 sv[0x34]; s8 top, x1B5, step, n, x1B8; u8 d[10]; s8 x1C3; u8 e[0x80]; s8 x244; } S;
    typedef struct { s8 a, b; } T;
    S *p = (S *)arg0;
    T *t;
    s32 k;
    p->x1B8 = p->n;
    switch (p->kind) {
    default:
        p->n = ((T *)lbl_1_data_456F8)[p->kind].a;
        break;
    case 3:
    case 9:
        p->n = p->x1C3;
        break;
    case 4: case 5: case 6: case 7: case 8:
    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        p->n = p->x244;
        break;
    }
    t = (T *)lbl_1_data_456F8;
    p->step = t[p->kind].b;
    p->x1B5 = p->top;
    p->top = 0;
    p->cur = p->sv[p->kind];
    while (p->cur >= p->step * 3) {
        p->top += p->step;
        p->cur -= p->step;
    }
    ((s32 (*)())SuccessCharMake_RefreshAnswers)(p);
    SuccessCharMake_DrawOptions(p, 1);
    ((s32 (*)())SuccessCharMake_DrawScrollBar)(p);
}

extern const s16 lbl_1_rodata_14E2C[14];
int SuccessCharMake_IsFormGroupUnlocked(void *arg0, int arg1);
/* Lists the kinds of batting or pitching forms that have something unlocked. */
void SuccessCharMake_ListFormGroups(u8 *arg0) {
    typedef struct { u16 first; u16 num; u16 def; } Entry;
    typedef struct { u8 pad[0x17E]; s8 kind; u8 pad2[0x3B]; u8 list[9]; s8 count; } Obj;
    Obj *obj = (Obj *)arg0;
    s32 i;
    obj->count = 0;
    if (obj->kind == 3) {
        for (i = 0; i < 5; i++) {
            if (((Entry *)lbl_1_data_45728)[i].num != 0) {
                s32 ok = lbl_1_rodata_14E2C[i];
                if (ok != 0) {
                    ok = SuccessCharMake_IsFormGroupUnlocked(arg0, i);
                }
                if (ok == 1) {
                    obj->list[obj->count++] = i;
                }
            }
        }
    } else if (obj->kind == 9) {
        for (i = 0; i < 9; i++) {
            if (((Entry *)lbl_1_data_45728)[i + 5].num != 0) {
                s32 ok = lbl_1_rodata_14E2C[i + 5];
                if (ok != 0) {
                    ok = SuccessCharMake_IsFormGroupUnlocked(arg0, i + 5);
                }
                if (ok == 1) {
                    obj->list[obj->count++] = i;
                }
            }
        }
    }
    if (obj->count == 0) {
        obj->list[obj->count++] = 0;
    }
    for (i = obj->count; i < 9; i++) {
        obj->list[i] = 0;
    }
}


/* Tells whether some form of a kind is unlocked. */
int SuccessCharMake_IsFormGroupUnlocked(void *arg0, int arg1) {
    u16 *p = (u16 *)((u8 *)lbl_1_data_45728 + arg1 * 6);
    int i;
    for (i = 0; i < p[1]; i++) {
        if ((u32)Save_IsUnlocked(i + p[0]) == 1) {
            return 1;
        }
    }
    return 0;
}

/* Lists the unlocked forms of a kind. */
void SuccessCharMake_ListForms(u8 *arg0, s32 arg1) {
    typedef struct { u16 first; u16 num; u16 def; } Entry;
    typedef struct { u8 pad[0x1C4]; u8 list[0x80]; s8 count; } Obj;
    Obj *obj = (Obj *)arg0;
    s32 k = SuccessCharMake_GetFormGroup((s32)arg0, arg1);
    s32 i;
    obj->count = 0;
    for (i = 0; i < ((u16 *)((u8 *)lbl_1_data_45728 + k * 6))[1]; i++) {
        if ((u32)Save_IsUnlocked(i + ((u16 *)((u8 *)lbl_1_data_45728 + k * 6))[0]) == 1) {
            obj->list[obj->count++] = i;
        }
    }
    if (obj->count == 0) {
        obj->list[obj->count++] = ((Entry *)lbl_1_data_45728)[k].def;
    }
    for (i = obj->count; i < 0x80; i++) {
        obj->list[i] = 0;
    }
}

/* Gives the kind of form a page is about. */
s32 SuccessCharMake_GetFormGroup(s32 arg0, s32 arg1) {
    switch (arg1 - 5) {
    case 4:
    default: return 0;
    case 0: return 1;
    case 1: return 2;
    case 2: return 3;
    case 3: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8: return 8;
    case 9: return 9;
    case 10: return 10;
    case 11: return 11;
    case 12: return 12;
    case 13: return 13;
    }
}


extern void SuccessCharMake_BlinkCursor(void);
extern void SuccessCharMake_DrawCursor(void);
extern void SuccessWindow_CreateCursor(void);
extern void SuccessWindow_DestroyCursor(void);
extern void SuccessWindow_SetState(void);
extern void SuccessWindow_StartSlide(void);
extern void SuccessWindow_UpdateSlides(void);
const s32 lbl_1_rodata_14E18[2] = { 2695, 0 };
const u8 lbl_1_rodata_14E20[12] = { 0, 4, 1, 3, 2, 9, 5, 6, 7, 8, 0, 0 };
const s16 lbl_1_rodata_14E2C[14] = { 3, 4, 5, 6, 7, 8, 9, 10, 0, 11, 0, 0, 0, 12 };
s32 gSuccessCharMake[2];
extern s32 gSuccessGameOver[2];

void *lbl_1_data_458D0[14] = {
    0, 0, (void *)SuccessCharMake_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessCharMake_ForgetChild,
    (void *)SuccessCharMake_Update, (void *)SuccessCharMake_Release, (void *)SuccessWindow_SetState,
    (void *)SuccessWindow_CreateCursor, (void *)SuccessCharMake_DrawCursor, (void *)SuccessCharMake_BlinkCursor,
    (void *)SuccessWindow_DestroyCursor, (void *)SuccessWindow_StartSlide, (void *)SuccessWindow_UpdateSlides
};
