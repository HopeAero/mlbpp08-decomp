/* SuccessStatusPanel. Code from 0x1FB230 to 0x1FCD38 of ovl_main. */
#include "common.h"
#include "game/success/success_data.h"
#include "game/roster/offset_of.h"
#include "game/success/success_state_data.h"
#include "game/success/success_status_panel_data.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/success/types.h"
#include "game/screen.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/success/success_ability_list.h"
#include "game/success/success_char_make.h"
#include "game/success/success_item.h"
#include "game/success/success_stage.h"
#include "game/success/success_status_panel.h"
#include "game/success/success_window.h"
#include "game/ui/form_icon.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/palette_anim.h"
#include "engine/2d/picture.h"
#include "engine/file/file_data.h"
#include "engine/file/surf_builder.h"
#include "game/life/life_trait_panel.h"

typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern s32 lbl_1_data_53AF0[];
extern void SuccessStatusPanel_DrawMoney(void *);
extern void SuccessStatusPanel_DrawVitality(void *);

typedef struct S1FC75C {
    u8 pad[0x78];
    void *obj;
    u8 pad2[0x94 - 0x7C];
    s8 targetVolume;
    s8 volume;
    s8 counter;
    s8 flag;
} S1FC75C;
extern void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *);

extern u8 lbl_1_bss_E850[];
#include "item_data.h"
extern void *FormIcon_New(void *, void *);
extern void *PlayerPlate_New(void *, s32);
extern void SuccessStatusPanel_UpdateAutoHide(void *);
extern void Picture_SetPalettes(void *, void *);
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern u8 *gMatch;


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void SuccessStatusPanel_LoadColors(u8 *arg0);
/* Builds the parts of the status panel. */
extern "C" void SuccessStatusPanel_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x38]; void *x38; u8 b[0x20]; void *x5C; void *x60[3]; void *x6C[3]; void *x78; void *x7C; void *x80; void *x84; void *x88;
        u8 c[0xC]; s8 x98; u8 d[3]; void *x9C[9]; void *xC0[9]; void *xE4[12]; void *x114[12]; u8 e[0x10]; f32 x154[7];
    } S;
    S *p = (S *)arg0;
    s32 i;
    s16 *q;
    if (p->x38 != 0) {
        p->x5C = SuccessStage_GetScreenLayer(p->x38);
    } else {
        p->x5C = ((MatchState *)gMatch)->unk1A0AC + OFFSET_OF(Success, layer);
    }
    for (i = 0; i < 9; i++) {
        p->x9C[i] = 0;
    }
    for (i = 0; i < 9; i++) {
        p->xC0[i] = 0;
    }
    for (i = 0; i < 12; i++) {
        p->xE4[i] = 0;
    }
    for (i = 0; i < 12; i++) {
        p->x114[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        p->x60[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        p->x6C[i] = 0;
    }
    p->x78 = 0;
    p->x7C = 0;
    p->x80 = 0;
    p->x84 = 0;
    p->x88 = 0;
    p->x6C[0] = Picture_AddEmpty(p->x5C);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x6C[0]), (s32)(1));
    for (i = 0; i < 9; i++) {
        p->xC0[i] = Picture_AddEmpty(p->x5C);
    }
    for (i = 0; i < 12; i++) {
        p->x114[i] = Picture_AddEmpty(p->x5C);
    }
    for (i = 1; i < 3; i++) {
        p->x6C[i] = Picture_AddEmpty(p->x5C);
    }
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x6C[1]), (s32)(1));
    p->x98 = -0x80;
    Screen_DetachNode(p->x6C[2]);
    Screen_AttachNode(p->x6C[2], (void *)p->x6C[1]);
    p->x78 = Picture_AddEmpty(p->x6C[1]);
    Picture_Load(p->x78, FILE_ScsParamPlate, lbl_1_data_53AF0[21]);
    Pane_SetPosXY(p->x78, 64.0f, 357.0f);
    ((V *)p->x78)->v10(0);
    p->x7C = Picture_AddEmpty(p->x6C[1]);
    q = Layout_GetArea(FILE_ScsParamPlate, 0x400254EC);
    Picture_SetClipSides(p->x7C, q[0] + 8, -1, -1, -1);
    Picture_Load(p->x7C, FILE_ScsParamPlate, lbl_1_data_53AF0[20]);
    Pane_SetPosXY(p->x7C, 64.0f, 357.0f);
    p->x80 = PlayerPlate_New(p->x6C[1], 1);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x80), (s32)(0));
    p->x84 = FormIcon_New(p->x5C, p);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x84), (s32)(0));
    p->x88 = FormIcon_New(p->x6C[0], p);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(p->x88), (s32)(0));
    SuccessStatusPanel_LoadColors((u8 *)p);
    for (i = 0; i < 7; i++) {
        p->x154[i] = 3.1415927f * ((f32)i / 7.0f);
    }
    SuccessStatusPanel_Hide(p);
}
#pragma cplusplus reset

#pragma cplusplus on

/* Deletes the parts of the status panel. */
extern "C" void SuccessStatusPanel_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x60]; V *x60[3]; V *x6C[3]; V *x78, *x7C, *x80, *x84, *x88; u8 b[0x10]; V *x9C[9]; V *xC0[9]; V *xE4[12]; V *x114[12]; } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->x88 != 0) {
        V *o = p->x88;
        if (o != 0) {
            o->v08(1);
        }
        p->x88 = 0;
    }
    if (p->x84 != 0) {
        V *o = p->x84;
        if (o != 0) {
            o->v08(1);
        }
        p->x84 = 0;
    }
    if (p->x80 != 0) {
        V *o = p->x80;
        if (o != 0) {
            o->v08(1);
        }
        p->x80 = 0;
    }
    if (p->x7C != 0) {
        V *o = p->x7C;
        if (o != 0) {
            o->v08(1);
        }
        p->x7C = 0;
    }
    if (p->x78 != 0) {
        V *o = p->x78;
        if (o != 0) {
            o->v08(1);
        }
        p->x78 = 0;
    }
    for (i = 0; i < 3; i++) {
        if (p->x6C[i] != 0) {
            V *o = p->x6C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x6C[i] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (p->x60[i] != 0) {
            V *o = p->x60[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x60[i] = 0;
        }
    }
    for (i = 0; i < 12; i++) {
        if (p->x114[i] != 0) {
            V *o = p->x114[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x114[i] = 0;
        }
    }
    for (i = 0; i < 12; i++) {
        if (p->xE4[i] != 0) {
            V *o = p->xE4[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xE4[i] = 0;
        }
    }
    for (i = 0; i < 9; i++) {
        if (p->xC0[i] != 0) {
            V *o = p->xC0[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xC0[i] = 0;
        }
    }
    for (i = 0; i < 9; i++) {
        if (p->x9C[i] != 0) {
            V *o = p->x9C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x9C[i] = 0;
        }
    }
}
#pragma cplusplus reset

/* Places the panel up or down. */
void SuccessStatusPanel_SetHeight(u8 *arg0, s32 arg1) {
    void *obj = ((SuccessStatusPanel *)arg0)->unk5C;
    s32 v;
    if (obj != NULL) {
        v = ((SuccessStatusPanel *)arg0)->unk56 + arg1;
        Pane_SetY(obj, (f32)v);
        if ((s8)((SuccessStatusPanel *)arg0)->unk54 == 0 && v > 0x40) {
            v = 0x40;
        }
        ((SuccessStatusPanel *)arg0)->unk98 = v;
        Pane_SetY(((SuccessStatusPanel *)arg0)->unk70, (f32)v);
    }
}

#pragma cplusplus on
extern "C" void SuccessStatusPanel_SnapValues(void *);
/* Shows the panel with the values of the moment. */
extern "C" void SuccessStatusPanel_Show(u8 *arg0) {
    Unk1FEB54 *obj = ((Unk1FEB54 *)((SuccessStatusPanel *)arg0)->unk5C);
    if (obj != NULL) {
        obj->vf10(1);
        if (((SuccessStatusPanel *)arg0)->unk56 != 0 && ((((SuccessState *)lbl_1_bss_BA58)->flags138 >> 7) & 1)) {
            ((SuccessStatusPanel *)arg0)->unk54 = 1;
        } else {
            ((SuccessStatusPanel *)arg0)->unk54 = 0;
        }
        SuccessStatusPanel_Refresh(arg0);
        SuccessStatusPanel_SnapValues(arg0);
    }
}
#pragma cplusplus reset

/* Makes the panel go down and close. */
void SuccessStatusPanel_Close(u8 *arg0) {
    *(s8 *)&((SuccessStatusPanel *)arg0)->unk54 = -2;
}

#pragma push
#pragma dont_inline on
/* Raises or lowers the panel. */
void SuccessStatusPanel_UpdateMove(void * p_) {
    u8 * p = (u8 *)p_;
    if ((s8)p[0x54] == 0) {
        SuccessStatusPanel_UpdateAutoHide(p);
        if ((s8)p[0x99] != 0) {
            ((SuccessStatusPanel *)p)->unk99 -= 8;
            if ((s8)p[0x99] < 8) {
                ((SuccessStatusPanel *)p)->unk99 = 0;
            }
            Pane_SetY(((SuccessStatusPanel *)p)->unk6C, (f32)(s8)p[0x99]);
        }
        return;
    }
    if ((s8)p[0x54] == 1) {
        ((SuccessStatusPanel *)p)->unk56 -= 14;
        if (((SuccessStatusPanel *)p)->unk56 <= 0) {
            ((SuccessStatusPanel *)p)->unk56 = 0;
            ((SuccessStatusPanel *)p)->unk54 = 0;
            ((SuccessStatusPanel *)p)->unk5A = 0;
        }
        if ((s8)p[0x99] != 0) {
            ((SuccessStatusPanel *)p)->unk99 -= 8;
            if ((s8)p[0x99] < 8) {
                ((SuccessStatusPanel *)p)->unk99 = 0;
            }
            Pane_SetY(((SuccessStatusPanel *)p)->unk6C, (f32)(s8)p[0x99]);
        }
    } else {
        if ((s8)p[0x99] < 0x40) {
            ((SuccessStatusPanel *)p)->unk99 += 8;
            if ((s8)p[0x99] > 0x40) {
                ((SuccessStatusPanel *)p)->unk99 = 0x40;
            }
            Pane_SetY(((SuccessStatusPanel *)p)->unk6C, (f32)(s8)p[0x99]);
        }
        ((SuccessStatusPanel *)p)->unk56 += 14;
        if (((SuccessStatusPanel *)p)->unk56 >= 0x80) {
            ((SuccessStatusPanel *)p)->unk56 = 0x80;
            if ((s8)p[0x54] == -2) {
                UpdateTask_SetFinished(p, 1);
            } else {
                SuccessStatusPanel_Hide(p);
            }
            ((SuccessStatusPanel *)p)->unk54 = 0;
            ((SuccessStatusPanel *)p)->unk5A = 0;
            return;
        }
    }
    SuccessStatusPanel_SetHeight(p, 0);
}
#pragma pop
#pragma cplusplus on
extern "C" s32 Input_IsHeld(void *, s32);
/* Hides or shows the panel by itself when nothing is pressed for five seconds. */
extern "C" void SuccessStatusPanel_UpdateAutoHide(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a : 1, b : 7; } B8;
    typedef struct { u8 a[0x38]; void *x38; u8 b[0x18]; u8 x54; u8 c; s16 x56; s8 x58; u8 d; s16 x5A; V *x5C; u8 e[0x39]; u8 x99; } S;
    s32 on = 0;
    s32 i;
    s32 t;
    s32 chg;
    void *o;
    S *p = (S *)arg0;
    o = SuccessMain_Get();
    if (o != 0) {
        t = SuccessMain_GetMenuKind(o);
        if (t == 1 || t == 3) {
            on = 1;
        }
    }
    if (on != 0) {
        if (p->x5A < 300) {
            p->x5A++;
        }
        i = 0;
        do {
            if (Input_IsHeld(0, i++) != 0) {
                p->x5A = 0;
                break;
            }
        } while (i < 17);
    } else {
        p->x5A = 0;
        p->x58 = 1;
    }
    if (on != 0) {
        if (((B8 *)&((SuccessState *)lbl_1_bss_BA58)->flags138)->a) {
            if (p->x5A >= 300) {
                p->x58 = -1;
            } else {
                p->x58 = 1;
            }
        } else if (Input_IsHeld(0, 12) != 0) {
            p->x58 = 1;
        } else if (p->x5A >= 300) {
            p->x58 = 1;
        } else if (p->x56 < 0x80) {
            p->x58 = -1;
        }
    }
    chg = 0;
    if (p->x58 == 1 && p->x56 != 0) {
        p->x56 -= 14;
        if (p->x56 <= 0) {
            p->x56 = 0;
        }
        chg = 1;
    } else if (p->x58 == -1 && p->x56 < 0x80) {
        p->x56 += 14;
        if (p->x56 >= 0x80) {
            p->x56 = 0x80;
        }
        chg = 1;
    }
    if (chg != 0) {
        ((s32 (*)(s32, s32))SuccessStatusPanel_SetHeight)((s32)(p), (s32)(0));
        SuccessDate_SetHeight(p->x38, 0, p->x56);
    }
}
#pragma cplusplus reset

/* Chooses the side of the abilities by the position of the player. */
void SuccessStatusPanel_ResetSide(void *arg0) {
    ((SuccessStatusPanel *)arg0)->unk40 = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        ((SuccessStatusPanel *)arg0)->unk48 = 0;
        ((SuccessStatusPanel *)arg0)->unk50 = 0;
    } else {
        ((SuccessStatusPanel *)arg0)->unk48 = 1;
        ((SuccessStatusPanel *)arg0)->unk50 = 1;
    }
    ((SuccessStatusPanel *)arg0)->unk44 = 0;
    ((SuccessStatusPanel *)arg0)->unk4C = 0;
    ((SuccessStatusPanel *)arg0)->unk3D = 7;
}

#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus on
/* Leaves the panel hidden below at once. */
extern "C" void SuccessStatusPanel_Hide(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x38]; void *x38; u8 b[0x18]; u8 x54; u8 c; s16 x56; s8 x58; u8 d; s16 x5A; V *x5C; u8 e[0x39]; u8 x99; } S;
    S *p = (S *)arg0;
    if (p->x5C != 0) {
        p->x5C->v10(0);
        p->x54 = 0;
        p->x56 = 0x80;
        p->x99 = 0x40;
        ((s32 (*)(s32, s32))SuccessStatusPanel_SetHeight)((s32)(p), (s32)(0));
        p->x58 = -1;
        p->x5A = 0;
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
/* Shows the panel in place at once. */
extern "C" void SuccessStatusPanel_ShowAtOnce(u8 *arg0) {
    Unk1FEB54 *obj = ((Unk1FEB54 *)((SuccessStatusPanel *)arg0)->unk5C);
    if (obj != NULL) {
        obj->vf10(1);
        ((SuccessStatusPanel *)arg0)->unk54 = 0;
        ((SuccessStatusPanel *)arg0)->unk56 = 0;
        ((SuccessStatusPanel *)arg0)->unk99 = 0x40;
        SuccessStatusPanel_SetHeight(arg0, 0);
        SuccessStatusPanel_Refresh(arg0);
        SuccessStatusPanel_SnapValues(arg0);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SuccessStatusPanel_DrawPicture(u8 *, s32, s32, s16, s16);
extern "C" void SuccessStatusPanel_DrawLabels(u8 *);
extern "C" void SuccessStatusPanel_DrawName(void *);
extern "C" void SuccessStatusPanel_DrawCondition(void *);
#pragma cplusplus reset

void SuccessStatusPanel_DrawAbilities(void *);
void SuccessStatusPanel_ResetSide(void *);
void SuccessStatusPanel_RefreshState(void *);
#pragma dont_inline on
/* Draws the panel again with the current values. */
void SuccessStatusPanel_Refresh(void *arg0) {
    SuccessStatusPanel_ResetSide(arg0);
    SuccessStatusPanel_DrawAbilities(arg0);
    SuccessStatusPanel_RefreshState(arg0);
}

/* Tells the panel which side to show: own choice, batting, pitching or both by the button. */
void SuccessStatusPanel_SetView(void *arg0, s32 arg1) {
    SuccessStatusPanel_ResetSide(arg0);
    if (arg1 != 0) {
        ((SuccessStatusPanel *)arg0)->unk40 = arg1;
        if (arg1 >= 3) {
            if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
                ((SuccessStatusPanel *)arg0)->unk48 = 0;
            } else {
                ((SuccessStatusPanel *)arg0)->unk48 = 1;
            }
        }
    }
    SuccessStatusPanel_DrawAbilities(arg0);
    SuccessStatusPanel_RefreshState(arg0);
}

#pragma cplusplus on
/* Takes vitality and money of the player and draws name, face and frame. */
extern "C" void SuccessStatusPanel_RefreshState(void *arg) {
    u8 *arg0 = (u8 *)arg;
    ((SuccessStatusPanel *)arg0)->unk3C = 1;
    ((SuccessStatusPanel *)arg0)->unk94 = ((SuccessState *)lbl_1_bss_BA58)->player.vitality;
    ((SuccessStatusPanel *)arg0)->unk8C = ((SuccessState *)lbl_1_bss_BA58)->money;
    SuccessStatusPanel_DrawLabels(arg0);

    S1FC120Obj *obj = ((S1FC120Obj *)((SuccessStatusPanel *)arg0)->surfBuilder60);
    if (obj != 0) {
        delete obj;
        ((SuccessStatusPanel *)arg0)->surfBuilder60 = 0;
    }
    *(s32 *)&((SuccessStatusPanel *)arg0)->surfBuilder60 = (s32)SurfBuilder_Create(0x40);
    SuccessStatusPanel_DrawPicture(arg0, 0, 0x13, 0x112, 0x180);
    Picture_SetData((void *)((s32)((SuccessStatusPanel *)arg0)->unk6C), (void *)((s32)SurfBuilder_Build((void *)((s32)((SuccessStatusPanel *)arg0)->surfBuilder60), 1)));
    Pane_SetY(((SuccessStatusPanel *)arg0)->unk6C, (f32)(s8)arg0[0x99]);
    SuccessStatusPanel_DrawName(arg0);
    SuccessStatusPanel_DrawCondition(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Draws the fixed labels of the panel. */
extern "C" void SuccessStatusPanel_DrawLabels(u8 *arg0) {
    S1FC120Obj *obj = ((S1FC120Obj *)((SuccessStatusPanel *)arg0)->surfBuilder);
    s32 i;

    if (obj != 0) {
        delete obj;
        ((SuccessStatusPanel *)arg0)->surfBuilder = 0;
    }
    ((SuccessStatusPanel *)arg0)->surfBuilder = (s32)SurfBuilder_Create(0x40);
    for (i = 0; i < 5; i++) {
        SuccessStatusPanel_DrawPicture(arg0, 1, i + 0xE, 8, 0x140);
    }
    Picture_SetData((void *)((s32)((SuccessStatusPanel *)arg0)->unk70), (void *)((s32)SurfBuilder_Build((void *)(((SuccessStatusPanel *)arg0)->surfBuilder), 1)));
    Pane_SetY(((SuccessStatusPanel *)arg0)->unk70, (f32)(s8)arg0[0x98]);
}

#pragma cplusplus on
/* Draws the name of the player with the colour of his positions. */
extern "C" u8 Player_GetAptitude(void *, s32);
void SuccessStatusPanel_DrawName(void * p_) {

    u8 * p = (u8 *)p_;
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0;
        virtual void v44() = 0; virtual void v48() = 0; virtual void v4C(s32, s32, s32) = 0;
    };
    if (((SuccessStatusPanel *)p)->unk80 != 0) {
        s32 v1;
        s32 v2;
        s32 v3;
        s32 v4;
        s32 v5;
        s32 v6;
        s32 v7;
        s32 v8;
        s32 v9;
        s32 sex;
        s32 name = ((s32 (*)(void *))Player_GetSavedName)(lbl_1_bss_BA58);
        v9 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 9);
        v8 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 8);
        v7 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 7);
        v6 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 6);
        v5 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 5);
        v4 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 4);
        v3 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 3);
        v2 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 2);
        v1 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 1);
        sex = ((s32 (*)(void *))Player_GetMainPosition)(lbl_1_bss_BA58);
        (((V *)((SuccessStatusPanel *)p)->unk80))->v4C(name, ((s32 (*)(u8, u8, u8, u8, u8, u8, u8, u8, u8, u8))PlayerPlate_ChooseBack)(sex, v1, v2, v3, v4, v5, v6, v7, v8, v9), 6);
        Pane_SetPosXY(((SuccessStatusPanel *)p)->unk80, 10.0f, 322.0f);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Draws the face that shows the player's condition. */
void SuccessStatusPanel_DrawCondition(void *arg0) {
    s32 mode;
    void *first;

    first = ((SuccessStatusPanel *)arg0)->unk84;
    if (first != 0) {
        switch (((SuccessState *)lbl_1_bss_BA58)->player.condition) {
        case 0:
            mode = 0;
            break;
        case 1:
            mode = 1;
            break;
        default:
            mode = 2;
            break;
        case 3:
            mode = 3;
            break;
        case 4:
            mode = 4;
            break;
        }
        FormIcon_SetPicture(first, mode);
        Pane_SetPosXY(((SuccessStatusPanel *)arg0)->unk84, 20.0f, 400.0f);
        FormIcon_SetPicture(((SuccessStatusPanel *)arg0)->unk88, mode);
        Pane_SetPosXY(((SuccessStatusPanel *)arg0)->unk88, 290.0f, 407.0f);
    }
}

/* Sets the bar and the money to their final values without counting. */
void SuccessStatusPanel_SnapValues(void *arg0) {
    ((SuccessStatusPanel *)arg0)->unk97 = 0;
    ((SuccessStatusPanel *)arg0)->unk96 = 0;
    ((SuccessStatusPanel *)arg0)->unk94 = ((SuccessState *)lbl_1_bss_BA58)->player.vitality;
    ((SuccessStatusPanel *)arg0)->unk95 = ((SuccessState *)lbl_1_bss_BA58)->player.vitality;
    SuccessStatusPanel_ShowVitalityWarning(arg0);
    ((SuccessStatusPanel *)arg0)->unk8C = ((SuccessState *)lbl_1_bss_BA58)->money;
    ((SuccessStatusPanel *)arg0)->unk90 = ((SuccessState *)lbl_1_bss_BA58)->money;
    SuccessStatusPanel_DrawMoney(arg0);
}
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Draws the money of the player with its comma. */
extern "C" void SuccessStatusPanel_DrawMoney(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x68]; V *x68; u8 b[8]; void *x74; u8 c[0x18]; s32 x90; } S;
    s32 i;
    s32 n;
    s32 x;
    s32 neg;
    if (((S *)arg0)->x68 != 0) {
        V *o = ((S *)arg0)->x68;
        if (o != 0) {
            o->v08(1);
        }
        ((S *)arg0)->x68 = 0;
    }
    ((S *)arg0)->x68 = (V *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessStatusPanel_DrawPicture)((s32)(arg0), (s32)(2), (s32)(0xB), (s32)(0xA2), (s32)(0x145));
    n = ((S *)arg0)->x90;
    if (n < 0) {
        n = -n;
    }
    neg = 0;
    if (n > 999999) {
        n = 999999;
    }
    x = 0xF8;
    for (i = 0; i < 7; i++) {
        if (i == 3 && n >= 1) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessStatusPanel_DrawPicture)((s32)(arg0), (s32)(2), (s32)(10), (s32)(x + 3), (s32)(0x145));
            x -= 6;
        } else if (i == 0 || n != 0) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessStatusPanel_DrawPicture)((s32)(arg0), (s32)(2), (s32)(n % 10), (s32)(x), (s32)(0x145));
            x -= 13;
            n /= 10;
        } else if (neg == 0 && ((S *)arg0)->x90 < 0) {
            ((s32 (*)(s32, s32, s32, s32, s32))SuccessStatusPanel_DrawPicture)((s32)(arg0), (s32)(2), (s32)(12), (s32)(x + 2), (s32)(0x145));
            neg = 1;
        }
    }
    Picture_SetData((void *)((s32)((S *)arg0)->x74), (void *)((s32)SurfBuilder_Build((void *)((s32)((S *)arg0)->x68), 1)));
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Makes the money count up or down to its new value. */
void SuccessStatusPanel_UpdateMoney(S1FC624 *arg0) {
    if (arg0->cur < arg0->target) {
        arg0->cur += 5;
        if (arg0->cur > arg0->target) {
            arg0->cur = arg0->target;
        }
    } else if (arg0->cur > arg0->target) {
        arg0->cur -= 5;
        if (arg0->cur < arg0->target) {
            arg0->cur = arg0->target;
        }
    } else {
        return;
    }
    SuccessStatusPanel_DrawMoney(arg0);
}

#pragma cplusplus on
/* Makes the vitality bar grow or shrink, and blink when it is low. */
extern "C" void SuccessStatusPanel_UpdateVitality(void *arg0) {
    S1FC75C *state = (S1FC75C *)arg0;
    s8 target = state->targetVolume;
    s32 changed = 0;
    s8 volume = state->volume;

    if (volume < target) {
        state->volume = volume + 1;
        if (state->volume > target) {
            state->volume = target;
        }
        changed = 1;
    } else if (state->volume > state->targetVolume) {
        state->volume = volume - 1;
        if (state->volume < target) {
            state->volume = state->targetVolume;
        }
        changed = 1;
    }
    if (changed) {
        if (state->flag) {
            state->flag = 0;
            return SuccessStatusPanel_ShowVitalityWarning(state);
        }
        return SuccessStatusPanel_DrawVitality(state);
    }
    if (state->volume >= 25) {
        return ((V1FC75C *)state->obj)->vf10(0);
    }
    state->counter = state->counter + 1;
    if (state->counter < 14) {
        return;
    }
    state->counter = 0;
    state->flag ^= 1;
    return SuccessStatusPanel_ShowVitalityWarning(state);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the low vitality warning and draws the bar. */
extern "C" void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *arg0) {
    ((V1FC75C *)arg0->obj)->vf10(arg0->flag != 0);
    SuccessStatusPanel_DrawVitality(arg0);
}

void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *);
/* Draws the vitality bar at its length. */
extern "C" void SuccessStatusPanel_DrawVitality(void *arg0) {
    s8 vol = ((SuccessStatusPanel *)arg0)->unk95;
    s32 on;
    if (vol != 0) {
        Picture_SetClipSides(((SuccessStatusPanel *)arg0)->unk7C, -1, -1, vol * 200 / 100 + 0x40, -1);
        on = 1;
    } else {
        on = 0;
    }
    (((V1FC75C *)((SuccessStatusPanel *)arg0)->unk7C))->vf10(on);
}

/* Draws one small picture or digit on a layer of the panel. */
extern "C" void SuccessStatusPanel_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddFromFileAt((void *)(*(s32 *)(arg0 + arg1 * 4 + OFFSET_OF(SuccessStatusPanel, surfBuilder60))), FILE_ScsParamPlate, lbl_1_data_53AF0[arg2], arg3, arg4);
}

extern "C" {
extern s32 lbl_1_data_53B48[2][6] ;
extern s32 lbl_1_data_53B78[45] ;
extern s32 lbl_1_data_5405C[5] ;
}
/* Draws the abilities of the player with what his gear adds. */
extern "C" void SuccessStatusPanel_DrawAbilities(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x40]; s32 x40; u8 b[4]; s32 x48; u8 c[4]; s32 x50; u8 d[0x48]; V *x9C[9]; V *xC0[9]; u8 e[0x30]; V *x114[12]; s8 x144[9]; u8 x14D; u16 x14E; u8 f[0x20]; struct { u8 a[8]; } x170[12]; u8 g[4]; s8 x1D4[12]; s8 x1E0[11]; } S;
    s32 i;
    s32 k;
    s32 v;
    S *p = (S *)arg0;
    for (i = 1; i <= 10; i++) {
        p->x1E0[i] = ((s32 (*)(s32, s32))SuccessItem_GetEquippedBonus)((s32)(lbl_1_bss_E850), (s32)(i));
    }
    if (p->x40 == 0) {
        if (p->x50 == 1) {
            p->x14D = 1;
        } else {
            p->x14D = 0;
        }
    } else if (p->x40 == 1) {
        p->x14D = 1;
    } else if (p->x40 == 2) {
        p->x14D = 0;
    } else if (p->x40 >= 3) {
        if (p->x48 == 1) {
            p->x14D = 1;
        } else {
            p->x14D = 0;
        }
    }
    for (i = 0; i < 12; i++) {
        p->x1D4[i] = 0;
        p->x114[i]->v10(0);
    }
    p->x14E = 0;
    for (i = 0; i < 9; i++) {
        p->xC0[i]->v10(0);
        if (p->x9C[i] != 0) {
            V *o = p->x9C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x9C[i] = 0;
        }
        p->x9C[i] = (V *)SurfBuilder_Create(0x40);
        p->x144[i] = 0;
    }
    SuccessStatusPanel_DrawPlate((u8 *)p, 0, 0, 0);
    if (p->x14D == 1) {
        SuccessStatusPanel_DrawBatting(p);
    } else {
        SuccessStatusPanel_DrawPitching(p);
    }
    SuccessStatusPanel_DrawPlate((u8 *)p, 5, 0, 0);
    if (p->x14D == 1) {
        SuccessStatusPanel_DrawPositions((u8 *)p);
    }
    v = (s8)lbl_1_bss_BA58[0x2A2C];
    if (v < 10) {
        SuccessStatusPanel_DrawNumber(p, 1, v, 0, 0x24, 0x194, 0);
    } else {
        SuccessStatusPanel_DrawNumber(p, 1, 1, 0, 0x1F, 0x194, 0);
        SuccessStatusPanel_DrawNumber(p, 1, (s8)lbl_1_bss_BA58[0x2A2C] % 10, 0, 0x29, 0x194, 0);
    }
    for (i = 0; i < 9; i++) {
        if (p->x14E & (1 << i)) {
            Picture_SetData((void *)p->xC0[i], (void *)((s32)SurfBuilder_Build((void *)p->x9C[i], 1)));
            k = -1;
            if (p->x14D == 1) {
                if (i >= 2) {
                    k = (u8)p->x144[i];
                }
            } else if ((i >= 2 && i <= 4) || i == 6) {
                k = (u8)p->x144[i];
            }
            if (k != -1) {
                Picture_SetPalettes(p->xC0[i], (u8 *)p + k * 8 + OFFSET_OF(SuccessStatusPanel, items170));
            }
            p->xC0[i]->v10(1);
        }
    }
}

extern "C" u8 Player_GetAptitude(void *, s32);

/* Draws the plate behind the abilities. */
extern "C" void SuccessStatusPanel_DrawPlate(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    SurfBuilder_AddGroupAt((void *)(((SuccessStatusPanel *)arg0)->unk9C[0]), FILE_ScsParamPlate, lbl_1_data_53B48[((SuccessStatusPanel *)arg0)->unk14D][arg1], arg2, arg3);
    ((SuccessStatusPanel *)arg0)->unk14E |= 1;
}

/* Draws a digit, letter or position on a layer, coloured by the bonus. */
extern "C" void SuccessStatusPanel_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s32 arg5) {
    u16 *flags;
    SurfBuilder_AddFromFileAt((void *)(((SuccessStatusPanel *)arg0)->unk9C[arg1]), FILE_ScsParamPlate, lbl_1_data_53B78[arg2], arg3, arg4);
    if (arg1 > 1) {
        (arg0 + arg1)[0x144] = arg5 < 0 ? 3 : arg5 > 0;
    }
    flags = (u16 *)&((SuccessStatusPanel *)arg0)->unk14E;
    *flags = *flags | (1 << arg1);
}

#pragma use_lmw_stmw on
/* Gets the five colour animations of the numbers. */
extern "C" void SuccessStatusPanel_LoadColors(u8 *arg0) {
    s32 *a = (s32 *)arg0;
    u8 *q = arg0;
    s32 *b = (s32 *)((SuccessStatusPanel *)arg0)->obj198;
    s32 i;
    for (i = 0; i < 5; i++) {
        a[0x66] = (s32)FileData_LoadPalette(FILE_ScsParamPlate, lbl_1_data_5405C[i]);
        a++;
        *(s32 *)(q + OFFSET_OF(SuccessStatusPanel, items170)) = 1;
        *(s32 **)(q + OFFSET_OF(SuccessStatusPanel, items170[0].unk4)) = b;
        q += 8;
        b++;
    }
}

#pragma cplusplus on

s32 lbl_1_data_53AF0[22] = {
    0x400309a8, 0x40030a14, 0x40030a80, 0x40030aec, 0x40030b58, 0x40030bc4, 0x40030c30, 0x40030c9c, 0x40030d08,
    0x40030d74, 0x4003093c, 0x400307f8, 0x40030864, 0x400308d0, 0x40025690, 0x400256d8, 0x40025720, 0x40025768,
    0x400257b0, 0x4002582c, 0x40025904, 0x40025898
};

/* numbers that no code left in the file reads */
#pragma force_active on
const u16 lbl_1_rodata_185B8[4] = { 300, 0, 0, 0 };
#pragma force_active reset
