/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
u32 lbl_1_data_40EC8[4] = {
    0x40000068, 0x4000006C, 0x40000070, 0x40000074,
};
u32 lbl_1_data_40ED8[6] = {
    0x40000078, 0x4000007C, 0x40000080, 0x40000084, 0x40000088, 0x4000008C,
};
u32 lbl_1_data_40EF0[2] = {
    0x40000060, 0x40000064,
};

extern void Pane_SetScaleX(void *, f32);
extern void InningBoard_SetNumber(void *arg0, u32 i, s32 j, u32 n, u32 big);
extern void InningBoard_SetHeading(void *arg0, s32 i, u32 n);
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void UpdateTask_Create(void *);
extern void *lbl_1_data_40EF8[];
extern void InningBoard_Build(void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void Task_Kill(s32);
extern void Memory_Delete(void *);
extern void UpdateTask_Destroy(void *, int);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
#pragma cplusplus on
class B4054Cls {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void vf68();
    char pad[0x34];
    int state;
};
#pragma cplusplus reset
extern void fn_800224E4(void *, int);
extern void Picture_SetData(void *, void *);
extern void Pane_SetRoot();

extern u8 *gMatch;

#pragma cplusplus on
struct fn_1_1B9E18_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual s32 vf2C();
    char pad[0x1C];
    f32 f20;
    f32 f24;
    s32 f28;
    char pad2[1];
    u8 f2D;
    u8 f2E;
    char pad3[1];
    u8 f30[0x44];
};
#pragma cplusplus reset

void Screen_AttachNode(void *, s32);
#pragma cplusplus on
class Obj1B0E9C {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(s32 arg); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
struct V1B3314 { virtual void vf08(); virtual void vf0C(); virtual void vf10(u8); };

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void NumberText_SetValue(void *, void *, s32, s32);

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline reset
extern void *lbl_1_data_40F58[];

void InningBoard_Refresh(void *);
/* Creates the pictures, logos and numbers of the board with the innings. */
void InningBoard_Build(void *arg0) {
    typedef struct { s32 file; s16 a, b, c, d, e, f; u32 g, h; s32 i; } Spec;
    typedef struct { u8 a[0x38]; void *x38; u8 b[4]; f32 x40, x44; u8 x48; u8 c[7]; u8 x50[0xE0]; void *x130; u8 d[0xC]; u8 x140[0x100]; void *x240[2]; Spec x248; void *x264[10]; Spec x28C; void *x2A8[13]; void *x2DC[13]; f32 x310, x314, x318, x31C, x320, x324, x328, x32C, x330, x334, x338, x33C, x340, x344; } S;
    S *p = (S *)arg0;
    u8 *team[2];
    s16 *pos;
    s32 i;
    u8 c;
    s32 j;
    s32 k;
    Screen_AttachNode(p->x50, (s32)p->x38);
    Pane_SetX(p->x50, p->x40);
    Pane_SetY(p->x50, p->x44);
    p->x130 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)())SurfBuilder_AddGroup)((s32)p->x130, 0xD5, 0x40000A44);
    ((s32 (*)())SurfBuilder_AddGroup)((s32)p->x130, 0xD5, 0x400012D4);
    ((s32 (*)())SurfBuilder_AddGroup)((s32)p->x130, 0xD5, 0x4000121C);
    Screen_AttachNode(p->x140, (s32)p->x50);
    Pane_SetRoot(p->x140, 0);
    ((s32 (*)())Picture_SetData)((s32)p->x140, ((s32 (*)())SurfBuilder_Build)((s32)p->x130, 1));
    team[0] = *(u8 **)(gMatch + 0x19EF8);
    team[1] = *(u8 **)(gMatch + 0x19EFC);
    for (i = 0; i < 2; i++) {
        if (p->x48 != 0) {
            p->x240[i] = (void *)TeamLogo_CreateOtherIn(p->x50);
        } else {
            p->x240[i] = (void *)TeamLogo_CreateIn(p->x50);
        }
        Pane_SetRoot(p->x240[i], 0);
        TeamLogo_SetKind(p->x240[i], 3);
        pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EF0[i]);
        Pane_SetPosXY(p->x240[i], (f32)pos[0], (f32)pos[1]);
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            SeasonTeamLogo_SetMatchTeam(p->x240[i], team[i]);
        } else {
            c = team[i][0];
            TeamLogo_SetTeam(p->x240[i], c);
            if (Team_IsArrange(c) != 0) {
                TeamLogo_ShowArrangeTeam(p->x240[i], Arrange_BuildMatchTeam(team[i]));
            }
        }
    }
    p->x248.file = 0xD5;
    p->x248.a = 0;
    p->x248.b = 0x42;
    p->x248.c = 12;
    p->x248.d = 11;
    p->x248.e = 0;
    p->x248.f = 1;
    p->x248.g = 0x40001D60;
    p->x248.h = 0x40009FA0;
    p->x248.i = 0;
    for (j = 0; j < 10; j++) {
        p->x264[j] = (void *)NumberText_CreateWithStyle(p->x50, &p->x248, 2);
        Pane_SetRoot(p->x264[j], 0);
        NumberText_SetAlign(p->x264[j], 1);
    }
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EC8[0]);
    p->x310 = (f32)pos[0];
    p->x318 = (f32)pos[1];
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EC8[1]);
    p->x320 = (f32)pos[0] - p->x310;
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EC8[2]);
    p->x314 = (f32)pos[0];
    p->x31C = (f32)pos[1];
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40EC8[3]);
    p->x324 = (f32)pos[0] - p->x314;
    p->x28C.file = 0xD5;
    p->x28C.a = 0;
    p->x28C.b = 0x4D;
    p->x28C.c = 20;
    p->x28C.d = 32;
    p->x28C.e = 0;
    p->x28C.f = -7;
    p->x28C.g = 0x40001D60;
    p->x28C.h = 0x40009FA0;
    p->x28C.i = 0;
    for (k = 0; k < 13; k++) {
        p->x2A8[k] = (void *)NumberText_CreateWithStyle(p->x50, &p->x28C, 3);
        Pane_SetRoot(p->x2A8[k], 0);
        NumberText_SetAlign(p->x2A8[k], 1);
        p->x2DC[k] = (void *)NumberText_CreateWithStyle(p->x50, &p->x28C, 3);
        Pane_SetRoot(p->x2DC[k], 0);
        NumberText_SetAlign(p->x2DC[k], 1);
    }
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[0]);
    p->x328 = (f32)pos[0];
    p->x330 = (f32)pos[1];
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[1]);
    p->x338 = (f32)pos[0] - p->x328;
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[2]);
    p->x340 = (f32)pos[1] - p->x330;
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[3]);
    p->x32C = (f32)pos[0];
    p->x334 = (f32)pos[1];
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[4]);
    p->x33C = (f32)pos[0] - p->x32C;
    pos = (s16 *)Layout_GetPlace(0xD5, lbl_1_data_40ED8[5]);
    p->x344 = (f32)pos[1] - p->x334;
    InningBoard_Refresh(p);
}

#pragma cplusplus on

/* Shows or hides the board with the innings. */
extern "C" void InningBoard_Show(u8 *arg0, int arg1) {
    arg0[0x3C] = arg1;
    ((V1B3314 *)(arg0 + 0x50))->vf10(arg1);
}
#pragma cplusplus reset
void fn_1_1B332C(void *arg0) {
    Pane_SetRoot((u8 *)arg0 + 0x50);
}
#pragma use_lmw_stmw on
#pragma cplusplus  on
class V1B3334 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void T1B3334(void *o, s32 x) { ((V1B3334 *)o)->v10(x); }
#pragma cplusplus reset
typedef struct { u8 a[0x264]; void *head[10]; u8 b[0x1C]; void *w[2][13]; } S1B3334;
/* Fills the board: runs of each inning, total runs, hits and errors of both teams. */
void InningBoard_Refresh(void *arg0) {
    s32 j;
    u16 n;
    s32 k;
    u8 last;
    s32 i;
    u16 m;
    S1B3334 *p = (S1B3334 *)arg0;
    for (k = 0; k <= 9; k++) {
        T1B3334(p->head[k], 0);
    }
    for (k = 0; k <= 9; k++) {
        T1B3334(p->w[0][k], 0);
        T1B3334(p->w[1][k], 0);
    }
    n = gMatch[0] > 10 ? gMatch[0] - 10 : 10;
    for (j = 0; j < n; j++) {
        if (gMatch[0] <= 10) {
            if (j == 9 && gMatch[0] != 10) {
                break;
            }
            T1B3334(p->head[j], 1);
            InningBoard_SetHeading(p, j, (u16)(j + 1));
        } else {
            T1B3334(p->head[j], 1);
            InningBoard_SetHeading(p, j, (u16)(j + 11));
        }
    }
    InningBoard_SetNumber(p, 0, 10, (*(u8 **)(gMatch + 0x19EF8))[2051], 0);
    InningBoard_SetNumber(p, 1, 10, (*(u8 **)(gMatch + 0x19EFC))[2051], 0);
    InningBoard_SetNumber(p, 0, 11, (*(u8 **)(gMatch + 0x19EF8))[2052], 0);
    InningBoard_SetNumber(p, 1, 11, (*(u8 **)(gMatch + 0x19EFC))[2052], 0);
    InningBoard_SetNumber(p, 0, 12, (*(u8 **)(gMatch + 0x19EF8))[2053], 0);
    InningBoard_SetNumber(p, 1, 12, (*(u8 **)(gMatch + 0x19EFC))[2053], 0);
    last = 0;
    for (i = 0; i < n; i++) {
        if (gMatch[0] <= 10) {
            if (i >= gMatch[0]) {
                break;
            }
            T1B3334(p->w[0][i], 1);
            InningBoard_SetNumber(p, 0, i, (*(u8 **)(gMatch + 0x19EF8))[i + 0x807], 0);
            last = (*(u8 **)(gMatch + 0x19EF8))[i + 0x807];
            if (i < gMatch[0] - 1 || gMatch[2] == 1) {
                T1B3334(p->w[1][i], 1);
                InningBoard_SetNumber(p, 1, i, (*(u8 **)(gMatch + 0x19EFC))[i + 0x807], 0);
                last = (*(u8 **)(gMatch + 0x19EFC))[i + 0x807];
            }
        } else {
            T1B3334(p->w[0][i], 1);
            InningBoard_SetNumber(p, 0, i, (*(u8 **)(gMatch + 0x19EF8))[i + 0x811], 0);
            last = (*(u8 **)(gMatch + 0x19EF8))[i + 0x811];
            if (i < n - 1 || gMatch[2] == 1) {
                T1B3334(p->w[1][i], 1);
                InningBoard_SetNumber(p, 1, i, (*(u8 **)(gMatch + 0x19EFC))[i + 0x811], 0);
                last = (*(u8 **)(gMatch + 0x19EFC))[i + 0x811];
            }
        }
    }
    if ((gMatch[0x5F] != 0 && (*(u8 **)(gMatch + 0x19EFC))[0x803] > (*(u8 **)(gMatch + 0x19EF8))[0x803]) || ((*(u8 **)(gMatch + 0x19EFC))[0x803] > (*(u8 **)(gMatch + 0x19EF8))[0x803] && (Match_IsSuccessMode() != 0 || Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) && gMatch[0x88] != 0 && gMatch[0x84] == 0xFF)) {
            i = (u16)(gMatch[0] > 10 ? gMatch[0] - 10 : gMatch[0]) - 1;
            T1B3334(p->w[1][i], 1);
            if (gMatch[2] == 0) {
                InningBoard_SetNumber(p, 1, i, 0, 1);
            } else {
                InningBoard_SetNumber(p, 1, i, last, 0);
            }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma fp_contract off
/* Writes the number of an inning at the top of its column. */
void InningBoard_SetHeading(void *arg0, s32 i, u32 n) {
    typedef struct { u8 a[0x264]; void *w[43]; f32 x310, x314, x318, x31C, x320, x324; } S;
    S *p = (S *)arg0;
    u16 v = n > 99 ? 99 : n;
    ((s32 (*)())NumberText_SetValue)(p->w[i], v, 1, 0);
    if (v < 10) {
        Pane_SetX(p->w[i], p->x310 + p->x320 * (f32)i);
        Pane_SetY(p->w[i], p->x318);
    } else {
        Pane_SetX(p->w[i], p->x314 + p->x324 * (f32)i);
        Pane_SetY(p->w[i], p->x31C);
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* Writes a number of the board in its row and column. */
void InningBoard_SetNumber(void *arg0, u32 i, s32 j, u32 n, u32 big) {
    typedef struct { u8 a[0x2A8]; void *w[2][13]; u8 b[0x18]; f32 x328, x32C, x330, x334, x338, x33C, x340, x344; } S;
    S *p = (S *)arg0;
    u16 v = n > 99 ? 99 : n;
    if (big == 1) {
        if (v == 0) {
            NumberText_SetSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x328 + p->x338 * (f32)j);
            Pane_SetY(p->w[i][j], p->x330 + p->x340 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 1.0f);
        } else if (v < 10) {
            ((s32 (*)())NumberText_SetValue)(p->w[i][j], v, 1, 0);
            NumberText_AddSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j);
            Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 1.0f);
        } else {
            ((s32 (*)())NumberText_SetValue)(p->w[i][j], v, 1, 0);
            NumberText_AddSymbol(p->w[i][j], 10);
            Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j);
            Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
            Pane_SetScaleX(p->w[i][j], 0.7f);
        }
    } else if (v < 10) {
        ((s32 (*)())NumberText_SetValue)(p->w[i][j], v, 1, 0);
        Pane_SetX(p->w[i][j], p->x328 + p->x338 * (f32)j);
        Pane_SetY(p->w[i][j], p->x330 + p->x340 * (f32)i);
        Pane_SetScaleX(p->w[i][j], 1.0f);
    } else {
        ((s32 (*)())NumberText_SetValue)(p->w[i][j], v, 1, 0);
        Pane_SetX(p->w[i][j], p->x32C + p->x33C * (f32)j - 1.0f);
        Pane_SetY(p->w[i][j], p->x334 + p->x344 * (f32)i);
        Pane_SetScaleX(p->w[i][j], 0.9f);
    }
}
#pragma fp_contract reset

/* Sets up the base of a job done step by step. */
void *StepTask_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_40F58);
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    return arg0;
}

/* Frees the base of a job done step by step. */
void* StepTask_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Sends the job back to its first step. */
void StepTask_Restart(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
}

/* Closes the part the job had opened. */
void StepTask_Release(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        Task_Kill(M2C_FIELD(arg0, s32 *, 0x3C));
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}

#pragma cplusplus on
extern "C" void InningBoard_Destroy(void);
extern "C" void InningBoard_Update(void);
extern "C" void StepTask_Resume(Obj1B0E9C *arg0);
extern "C" void StepTask_Suspend(B4054Cls *arg0);
extern "C" void StepTask_Update(B4054Cls *self);
extern "C" void StepTask_WaitFade(void *arg0);
extern "C" int fn_1_1B3F0C(void);
extern "C" void fn_1_1B3F14(u8 *arg0);
extern "C" void fn_1_1B3F20(void *arg0);
extern "C" void fn_1_1B3F2C(void *arg0);
extern "C" void fn_1_1B3F38(void *arg0);
extern "C" void fn_1_1B3F80(void);
extern "C" void fn_1_1B3F84(void *arg0);
extern "C" void fn_1_1B3F90(void *arg0);
extern "C" void fn_1_1B3F9C(void);
extern "C" void fn_1_1B3FA0(void *arg0);
extern "C" void fn_1_1B3FF4(void);
extern "C" void fn_1_1B3FF8(fn_1_1B9E18_cls *arg0, void *arg1);
extern "C" void fn_1_1B40A0(void);
extern "C" void fn_1_1B40A4(void);
extern "C" void fn_1_1B40A8(void);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void fn_1_FFA40(void);
extern "C" void fn_1_FFA44(void);
extern "C" void fn_1_FFA48(void);
extern "C" void fn_1_FFA4C(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void *, void *);
void *lbl_1_data_40EF8[8] = {
    0, 0, (void *)InningBoard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InningBoard_Update,
    (void *)UpdateTask_End_4B1C, 0
};

/* Does this frame's work according to the step the job is in. */
extern "C" void StepTask_Update(B4054Cls *self) {
    switch (self->state) {
    case 1:
        self->v24();
        break;
    case 2:
        self->v28();
        break;
    case 3:
        self->v2C();
        break;
    case 4:
        self->v30();
        self->v60();
        break;
    case 5:
        self->v34();
        break;
    case 6:
        self->v38();
        break;
    case 7:
        self->v3C();
        break;
    case 8:
        self->v40();
        break;
    case 9:
        self->v44();
        ((u8 *)self)[0x40] = 1;
        break;
    case 10:
        self->v4C();
        break;
    case 11:
        self->v50();
        break;
    case 12:
        self->v54();
        break;
    case 13:
        self->v58();
        break;
    case 14:
        self->v5C();
        break;
    case 15:
        self->v48();
        break;
    }
}
#pragma cplusplus reset

int fn_1_1B3F0C(void) { return 1; }

void fn_1_1B3F14(u8 *arg0) {
    *(s32 *)(arg0 + 0x38) = 2;
}

void fn_1_1B3F20(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 3;
}

void fn_1_1B3F2C(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 4;
}

void fn_1_1B3F38(void *arg0)
{
    *(s32 *)((u8 *)arg0 + 0x38) = 5;
}

/* Waits until the fade of the screen ends and goes to the next step. */
void StepTask_WaitFade(void *arg0) {
    if (Fade_IsRunning() == 0) {
        *(s32 *)((u8 *)arg0 + 0x38) = 6;
    }
}

void fn_1_1B3F80(void) {
}

void fn_1_1B3F84(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 9;
}

void fn_1_1B3F90(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x38) = 9;
}

void fn_1_1B3F9C(void) {
}

void fn_1_1B3FA0(void *arg0) {
    extern void Task_Update(s32);
    Task_Update(*(s32 *)((u8 *)arg0 + 0x3C));
}

#pragma cplusplus on
/* Goes on with the job after a stop. */
extern "C" void StepTask_Resume(Obj1B0E9C *arg0) {
    fn_800224E4(arg0, 0);
    *(s32 *)((u8 *)arg0 + 0x38) = 6;
    arg0->vf68();
}
#pragma cplusplus reset
void fn_1_1B3FF4(void) {
}

#pragma cplusplus on
extern "C" void fn_1_1B3FF8(fn_1_1B9E18_cls *arg0, void *arg1) {
    if (*(s32 *)((u8 *)arg1 + 4) == 1) {
        arg0->vf1C();
    }
    UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Stops the job while something else is on. */
extern "C" void StepTask_Suspend(B4054Cls *arg0) {
    fn_800224E4(arg0, 1);
    arg0->vf68();
    arg0->state = 10;
}
#pragma cplusplus reset
void fn_1_1B40A0(void) {
}

void fn_1_1B40A4(void) {
}

void fn_1_1B40A8(void) {
}

extern void Quad_Destroy(void *, int);
/* Frees the dark sheet laid over the screen. */
s32 ScreenShade_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Quad_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on

void *lbl_1_data_40F58[30] = {
    0, 0, (void *)StepTask_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_1B3FF8, (void *)StepTask_Update,
    (void *)StepTask_Release, (void *)StepTask_Restart, (void *)fn_1_1B3F0C, (void *)fn_1_1B3F14,
    (void *)fn_1_1B3F20, (void *)fn_1_1B3F2C, (void *)fn_1_1B3F38, (void *)StepTask_WaitFade, (void *)fn_1_1B3F80,
    (void *)fn_1_1B3F84, (void *)fn_1_1B3F90, (void *)fn_1_1B3F9C, (void *)fn_1_1B3FF4, (void *)fn_1_1B3FA0,
    (void *)StepTask_Resume, (void *)fn_1_FFA4C, (void *)fn_1_FFA48, (void *)fn_1_FFA44, (void *)fn_1_FFA40,
    (void *)StepTask_Suspend, (void *)fn_1_1B40A0, (void *)fn_1_1B40A4, (void *)fn_1_1B40A8, 0
};
