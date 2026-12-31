/* Functions from 0x000BABA0 to 0x000D14B4 of ovl_main, found by decomp-toolkit. */
#include "common.h"


extern void UpdateTask_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);


extern void Pane_SetPosXY(void *, f32, f32);

extern void Pane_SetPosXY(void *, f32, f32);


extern void Screen_AttachNode(void *, s32);
extern void* Memory_New(u32);
extern void NumberText_SetValue(s32, s32, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern s16 *Layout_GetPlace(s32, s32);

extern u8 *gMatch;
extern void Pane_SetRoot(void *, s32);
extern s32 Team_IsArrange();

extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void UpdateTask_Create(void *);
extern void PitchChart_AttachTo(void *, void *);
#pragma cplusplus on
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern void Picture_SetData(void *, void *);
extern void Node_SetAlphaTree(void *, f32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma function_align 4
extern void UpdateTask_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern s32 Match_IsLifeMode(void);

#pragma function_align reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gGameState[];
#pragma dont_inline on
#pragma cplusplus  on
extern "C" void NumberText_SetValue(s32, s32, s32, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


s16 *Layout_GetPlace(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetY(void *, f32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);


#pragma cplusplus on
extern "C" {
void Pane_Destroy(void *, int);
void Picture_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);
void Memory_Delete(void *);
}

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus  on
extern "C" void Screen_AttachNode(void *, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
struct DtorC9A9C {
    virtual void vf08(s32);
};
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset

extern void Pane_Destroy(void*, int);
extern void Memory_Delete(void*);
#pragma scheduling off

extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, s32);
extern void NumberText_SetValue(s32, s32, s32, s32);
#pragma scheduling reset
extern void Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus on
extern "C" struct MenuWidget *Screen_CreatePanel(void *, s32);
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset
extern s32 Team_IsArrange(void);

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset
extern void *LineupIntro_Create(u8 *, void *, void *);
extern void LineupIntro_Build(void *);

/* Creates the board with the starting line-up over the field. */
void *LineupIntro_New(void *arg0, void *arg1, void *arg2) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0xDB0);
    if (p != 0) {
        p = LineupIntro_Create(p, arg1, arg2);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    LineupIntro_Build(p);
    return p;
}

/* Prepares the empty board of the line-up for the visitors or the home team. */
void *LineupIntro_Create(u8 *arg0, void *arg1, void *arg2) {
    extern void *lbl_1_data_114A0[];
    s32 i;
    UpdateTask_Create(arg0);
    *(void ***)arg0 = lbl_1_data_114A0;
    *(void **)(arg0 + 0x38) = arg1;
    *(s32 *)(arg0 + 0x3c) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
    Pane_Create(arg0 + 0x50);
    Pane_Create(arg0 + 0x130);
    *(s32 *)(arg0 + 0x210) = 0;
    Picture_Create(arg0 + 0x220);
    *(s32 *)(arg0 + 0x320) = 0;
    *(s32 *)(arg0 + 0x324) = 0;
    *(s32 *)(arg0 + 0x328) = 0;
    __construct_array(arg0 + 0x330, Picture_Create, Picture_Destroy, 0x100, 10);
    for (i = 0; i < 10; i++) {
        *(s32 *)(arg0 + 0xd30 + i * 4) = 0;
        *(s32 *)(arg0 + 0xd58 + i * 4) = 0;
        *(s32 *)(arg0 + 0xd80 + i * 4) = 0;
    }
    if (arg2 == 0) {
        *(s32 *)(arg0 + 0xdac) = *(s32 *)(gMatch + 0x20000 - 0x6108);
    } else {
        *(s32 *)(arg0 + 0xdac) = *(s32 *)(gMatch + 0x20000 - 0x6104);
    }
    return arg0;
}

extern void UpdateTask_Destroy(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Frees the board of the line-up. */
extern "C" void *LineupIntro_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_114A0[];
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        DtorC9A9C *obj = *(DtorC9A9C **)(self + 0x210);
        *(void **)self = lbl_1_data_114A0;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x210) = 0;
        }
        obj = *(DtorC9A9C **)(self + 0x320);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x320) = 0;
        }
        obj = *(DtorC9A9C **)(self + 0x324);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x324) = 0;
        }
        obj = *(DtorC9A9C **)(self + 0x328);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x328) = 0;
        }
        for (i = 0, off = 0; i < 10; i++, off += 4) {
            u8 *slot = self + off;
            DtorC9A9C *q = *(DtorC9A9C **)(slot + 0xD30);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                slot = self + off;
                *(void **)(slot + 0xD30) = 0;
            }
            q = *(DtorC9A9C **)(slot + 0xD58);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                slot = self + off;
                *(void **)(slot + 0xD58) = 0;
            }
            q = *(DtorC9A9C **)(slot + 0xD80);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                *(void **)(self + off + 0xD80) = 0;
            }
        }
        __destroy_arr(self + 0x330, (void *)Picture_Destroy, 0x100, 10);
        Picture_Destroy(self + 0x220, -1);
        Pane_Destroy(self + 0x130, -1);
        Pane_Destroy(self + 0x50, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void LineupIntro_Prepare(char *arg0);
void LineupIntro_UpdateIn(char *arg0);
void fn_1_C4788(char *arg0);
void LineupIntro_UpdateOut(char *arg0);
void LineupIntro_DrawTeam(char *arg0);
void LineupIntro_DrawPlayers(char *arg0);
/* Runs the present step of the board of the line-up. */
void LineupIntro_Update(char *arg0) {
    switch (*(int *)(arg0 + 0x3C)) {
    case 0:
        LineupIntro_Prepare(arg0);
        return;
    case 1:
        LineupIntro_UpdateIn(arg0);
        return;
    case 2:
        fn_1_C4788(arg0);
        return;
    case 3:
        LineupIntro_UpdateOut(arg0);
        return;
    }
}


void fn_1_C4504(void) {
}

#pragma cplusplus on
class VCallObjC4DAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(u8);
};
#pragma cplusplus reset

/* Fills the board of the line-up and lets it come in. */
void LineupIntro_Prepare(char *arg0) {
    LineupIntro_DrawTeam(arg0);
    LineupIntro_DrawPlayers(arg0);
    *(int *)(arg0 + 0x3C) = 1;
}
#pragma cplusplus on
class PanelPart {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
static u32 slotIds[10] = {0x400CFC78, 0x400CFC80, 0x400CFC7C, 0x400CFC6C, 0x400CFC74, 0x400CFC70, 0x400CFC68, 0x400CFC64, 0x400CFC88, 0x400CFC84};
static u8 slotOrder[6][4] = {{8}, {7, 9}, {6, 4}, {1, 3, 5}, {2}, {10}};
f32 slideStep_11490 = 50.0f;
f32 fadeStep_11494 = 0.1f;
extern "C" {
void Pane_SetY(void *, f32);
f32 Pane_GetY(void *);
void Pane_AddY(void *, f32);
f32 Node_GetAlpha(void *);
void Node_SetAlphaTree(void *, f32);
}
/* Brings the title of the board down and lights the players up group by group. */
extern "C" void LineupIntro_UpdateIn(char *self) {
    s32 i;
    bool wait;
    void *o;
    s32 done;
    bool busy;
    s32 j;
    s32 k;
    switch (*(s32 *)(self + 0x40)) {
    case 0:
        ((PanelPart *)(self + 0x130))->vf10(1);
        Pane_SetY(self + 0x130, *(f32 *)(self + 0xda8) - 512.0f);
        for (i = 0; i < 10; i++) {
            ((PanelPart *)(self + 0x330 + i * 0x100))->vf10(1);
            Node_SetAlphaTree(self + 0x330 + i * 0x100, 0.0f);
        }
        (*(s32 *)(self + 0x40))++;
    case 1:
        done = 1;
        busy = true;
        Pane_AddY(self + 0x130, slideStep_11490);
        if (Pane_GetY(self + 0x130) >= *(f32 *)(self + 0xda8)) {
            Pane_SetY(self + 0x130, *(f32 *)(self + 0xda8));
            busy = false;
        } else {
            done = 0;
        }
        for (j = 0; j < 6; j++) {
            if (busy == true) break;
            wait = true;
            if (j == 0) {
                wait = false;
            } else {
                bool c = Node_GetAlpha(self + 0x330 + (slotOrder[j - 1][0] - 1) * 0x100) >= 0.5f;
                if (c) wait = false;
                if (!c) done = 0;
            }
            if (wait == true) continue;
            for (k = 0; slotOrder[j][k] != 0; k++) {
                o = self + 0x330 + (slotOrder[j][k] - 1) * 0x100;
                Node_SetAlphaTree(o, Node_GetAlpha(o) + fadeStep_11494);
                if (Node_GetAlpha(o) >= 1.0f) {
                    Node_SetAlphaTree(o, 1.0f);
                } else {
                    done = 0;
                }
            }
        }
        if (done != 0) {
            (*(s32 *)(self + 0x40))++;
        }
        break;
    default:
        *(s32 *)(self + 0x40) = 0;
        *(s32 *)(self + 0x3c) = 2;
        break;
    }
}
#pragma cplusplus reset


void fn_1_C4788(char *arg0) {
}
#pragma cplusplus on
extern f32 fadeOutStep;
/* Takes the players of the board away group by group. */
extern "C" void LineupIntro_UpdateOut(char *arg0) {
    s32 done;
    bool last;
    void *o;
    char *self = arg0;
    bool wait;
    s32 j;
    s32 i;
    s32 k;
    switch (*(s32 *)(self + 0x40)) {
    case 0:
        ((PanelPart *)(self + 0x130))->vf10(1);
        Pane_SetY(self + 0x130, *(f32 *)(self + 0xda8));
        for (i = 0; i < 10; i++) {
            ((PanelPart *)(self + 0x330 + i * 0x100))->vf10(1);
            Node_SetAlphaTree(self + 0x330 + i * 0x100, 1.0f);
        }
        (*(s32 *)(self + 0x40))++;
    case 1:
        done = 1;
        last = 1;
        for (j = 0; j < 6; j++) {
            wait = 1;
            if (j == 0) {
                wait = 0;
            } else {
                bool c = Node_GetAlpha(self + 0x330 + (slotOrder[j - 1][0] - 1) * 0x100) <= 0.5f;
                if (c) wait = 0;
                if (!c) done = 0;
            }
            if (wait != 1) {
                for (k = 0; slotOrder[j][k] != 0; k++) {
                    o = self + 0x330 + (slotOrder[j][k] - 1) * 0x100;
                    Node_SetAlphaTree(o, Node_GetAlpha(o) - fadeOutStep);
                    if (Node_GetAlpha(o) <= 0.0f) {
                        Node_SetAlphaTree(o, 0.0f);
                    } else {
                        done = 0;
                    }
                }
            }
        }
        if (Node_GetAlpha(self + 0x330 + (slotOrder[5][0] - 1) * 0x100) <= 0.0f) last = 0;
        if (!last) done = 0;
        if (done != 0) {
            (*(s32 *)(self + 0x40))++;
        }
        break;
    default:
        *(s32 *)(self + 0x40) = 0;
        *(s32 *)(self + 0x3c) = 4;
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct SelfC49C4 { u8 pad[0xd30]; void *a[10]; void *b[10]; void *c[10]; };
extern u8 gGameState[];
extern "C" {
void Screen_AttachNode(void *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, void *);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Pane_SetRoot(void *, s32);
void Picture_SetData(void *, void *);
struct MenuWidget;
struct MenuWidget *Screen_CreatePanel(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void *TeamCell_CreateOtherIn(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetValue(s32, s32, s32, s32);
void *PlayerPlate_New(void *, s32);
void *PositionBadge_New(void *);
f32 Pane_GetY(void *);
}
/* Creates the title and the ten places of the board of the line-up. */
extern "C" void LineupIntro_Build(void *self_) {

    s32 i;
    s16 *p;
    char *self = (char *)self_;
    Screen_AttachNode(self + 0x50, *(s32 *)(self + 0x38));
    Screen_AttachNode(self + 0x130, *(s32 *)(self + 0x38));
    ((PanelPart *)(self + 0x130))->vf10(0);
    *(void **)(self + 0x210) = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(*(void **)(self + 0x210), 0x78, (void *)0x400D0D1C);
    SurfBuilder_AddFromFile(*(void **)(self + 0x210), 0x78, (void *)0x400D0D64);
    SurfBuilder_AddFromFile(*(void **)(self + 0x210), 0x78, (void *)0x400D0CD4);
    Screen_AttachNode(self + 0x220, (s32)(self + 0x130));
    Pane_SetRoot(self + 0x220, 0);
    Picture_SetData(self + 0x220, SurfBuilder_Build(*(void **)(self + 0x210), 1));
    *(void **)(self + 0x320) = (Screen_CreatePanel)(self + 0x130, 4);
    Pane_SetRoot(*(void **)(self + 0x320), 0);
    (*(PanelPart **)(self + 0x320))->vf3C(78.0f, 65.0f);
    p = Layout_GetPlace(0x78, (s32)0x400CFC3C);
    Pane_SetPosXY(*(void **)(self + 0x320), p[0], p[1]);
    *(void **)(self + 0x324) = TeamCell_CreateOtherIn(*(void **)(self + 0x320), 0, 2);
    Pane_SetRoot(*(void **)(self + 0x324), 0);
    p = Layout_GetPlace(0x1F, (s32)0x40091500);
    Pane_SetPosXY(*(void **)(self + 0x324), p[0], p[1]);
    *(void **)(self + 0x328) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x328), 0x78, 0x400D0EA0);
    for (i = 0; i < 10; i++) {
        if ((*(u8 **)gGameState)[0x10] == 0 && i == 9) continue;
        Screen_AttachNode(self + 0x330 + i * 0x100, (s32)(self + 0x50));
        Pane_SetRoot(self + 0x330 + i * 0x100, 0);
        Picture_SetData(self + 0x330 + i * 0x100, SurfBuilder_Build(*(void **)(self + 0x328), 1));
        p = Layout_GetPlace(0x78, (s32)slotIds[i]);
        Pane_SetPosXY(self + 0x330 + i * 0x100, p[0], p[1]);
        ((PanelPart *)(self + 0x330 + i * 0x100))->vf10(0);
        ((SelfC49C4 *)self)->a[i] = NumberText_Create(self + 0x330 + i * 0x100, 6, 1);
        Pane_SetRoot(((SelfC49C4 *)self)->a[i], 0);
        NumberText_SetAlign(((SelfC49C4 *)self)->a[i], 1);
        p = Layout_GetPlace(0x78, (s32)0x400CFC58);
        Pane_SetPosXY(((SelfC49C4 *)self)->a[i], p[0], p[1]);
        NumberText_SetValue((s32)((SelfC49C4 *)self)->a[i], i, 1, 0);
        ((SelfC49C4 *)self)->b[i] = PlayerPlate_New(self + 0x330 + i * 0x100, 1);
        Pane_SetRoot(((SelfC49C4 *)self)->b[i], 0);
        p = Layout_GetPlace(0x78, (s32)0x400CFC5C);
        Pane_SetPosXY(((SelfC49C4 *)self)->b[i], p[0], p[1]);
        ((SelfC49C4 *)self)->c[i] = PositionBadge_New(self + 0x330 + i * 0x100);
        Pane_SetRoot(((SelfC49C4 *)self)->c[i], 0);
        p = Layout_GetPlace(0x78, (s32)0x400CFC60);
        Pane_SetPosXY(((SelfC49C4 *)self)->c[i], p[0], p[1]);
    }
    *(f32 *)(self + 0xda8) = Pane_GetY(self + 0x130);
}
#pragma cplusplus reset


extern s32 Match_IsLeagueMode(void);
extern void SeasonTeamCell_SetMatchTeam(void *, u8 *);
extern s32 Arrange_BuildMatchTeam(u8 *);
#pragma cplusplus on
/* Shows the team's emblem and name on the starting lineup panel. */
extern "C" void LineupIntro_DrawTeam(char *arg0) {
    u8 *p = *(u8 **)(arg0 + 0xDAC);
    u8 id;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        SeasonTeamCell_SetMatchTeam(*(void **)(arg0 + 0x324), p);
        return;
    }
    id = *p;
    if (((s32 (*)(u8))Team_IsArrange)(id) != 0) {
        (*(VCallObjC4DAC **)(arg0 + 0x324))->vf44(id);
        (*(VCallObjC4DAC **)(arg0 + 0x324))->vf40(Arrange_BuildMatchTeam(p));
    } else {
        (*(VCallObjC4DAC **)(arg0 + 0x324))->vf44(id);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* the ten places of the field: shows the player who has each one */

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
f32 lbl_1_data_11498[1] = { 50.0f };
f32 fadeOutStep = 0.1f;
void * lbl_1_data_114A0[8] = {
    0, 0, (void *)LineupIntro_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LineupIntro_Update,
    (void *)fn_1_C4504, 0
};
