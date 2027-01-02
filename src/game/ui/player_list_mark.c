/* PlayerListMark and Team. Code from 0x854E0 to 0x85B84 of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/roster/types.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/number_text.h"

/* 0x110 bytes */
typedef struct PlayerListMark {
    /* 000 */ Picture picture;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ void *numberTextFC;
    /* 100 */ void *numberText100;
    /* 104 */ u8 pad104[0xC];
} PlayerListMark;

extern s32 lbl_1_data_8F00[];
#pragma cplusplus on
class Virt85B04 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, s32);
};
#pragma cplusplus reset

extern void NumberText_SetAlign(void *, s32);
extern const f32 lbl_1_rodata_4810[];

#pragma cplusplus on
struct Unk81CC8Cls {
    virtual void vf08(int);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *PlayerListMark_Destroy(void *arg0, s32 arg1);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" void Picture_GetLocalRect(void);

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
struct State7DDD8 { u32 a, b, c, d, e; State7DDD8 &operator=(const State7DDD8 &o) { u32 *t = &a; const u32 *s = &o.a; for (s32 i = 0; i < 5; i++) *t++ = *s++; return *this; } };

typedef struct Rec7DDD8 {
    H9_7DDD8 name; u16 h12; H13_7DDD8 b; u16 h2E; H13_7DDD8 c; u16 h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; B9_7DDD8 a63; u8 b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    State7DDD8 state;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4;
    u8 bA8; B9_7DDD8 aA9; u8 bB2, bB3, bB4; B9_7DDD8 aB5; u8 bBE, bBF, bC0, bC1, bC2, bC3;
    B9_7DDD8 aC4; B9_7DDD8 aCD; u8 bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
    Rec7DDD8 &operator=(const Rec7DDD8 &o) { name = o.name; h12 = o.h12; b = o.b; h2E = o.h2E; c = o.c; h4A = o.h4A; h4C = o.h4C; b4E = o.b4E; b4F = o.b4F; b50 = o.b50; b51 = o.b51; h52 = o.h52; b54 = o.b54; b55 = o.b55; b56 = o.b56; b57 = o.b57; b58 = o.b58; b59 = o.b59; b5A = o.b5A; b5B = o.b5B; h5C = o.h5C; h5E = o.h5E; b60 = o.b60; b61 = o.b61; b62 = o.b62; a63 = o.a63; b6C = o.b6C; b6D = o.b6D; b6E = o.b6E; b6F = o.b6F; b70 = o.b70; b71 = o.b71; b72 = o.b72; b73 = o.b73; b74 = o.b74; b75 = o.b75; b76 = o.b76; b77 = o.b77; b78 = o.b78; b79 = o.b79; b7A = o.b7A; state = o.state; b90 = o.b90; b91 = o.b91; b92 = o.b92; b93 = o.b93; b94 = o.b94; b95 = o.b95; b96 = o.b96; b97 = o.b97; b98 = o.b98; b99 = o.b99; h9A = o.h9A; h9C = o.h9C; h9E = o.h9E; hA0 = o.hA0; wA4 = o.wA4; bA8 = o.bA8; aA9 = o.aA9; bB2 = o.bB2; bB3 = o.bB3; bB4 = o.bB4; aB5 = o.aB5; bBE = o.bBE; bBF = o.bBF; bC0 = o.bC0; bC1 = o.bC1; bC2 = o.bC2; bC3 = o.bC3; aC4 = o.aC4; aCD = o.aCD; bD6 = o.bD6; bD7 = o.bD7; bD8 = o.bD8; bD9 = o.bD9; bDA = o.bDA; bDB = o.bDB; bDC = o.bDC; bDD = o.bDD; wE0 = o.wE0; return *this; }
} Rec7DDD8;
#pragma cplusplus reset
#pragma legacy_struct_alignment reset

/* Finds the entry at the same place of the line after, with what to do at the edge and jumping the disabled ones. */
/* Tells whether a list is so long that it is divided in pages. */
extern void *lbl_1_data_8F80[];

/* Adds a number to a tree of small numbers and keeps the tree balanced. */
/* Empties a tree of small numbers. */
/* Fills a new entry of a tree of small numbers. */
/* Writes the number and the value of an entry of the tree. */
/* Prepares the mark shown in place of a club's logo when a list of players is chosen, such as the free ones. */
#pragma use_lmw_stmw reset
#pragma dont_inline on
void *PlayerListMark_Create(void *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_8F80);
    ((PlayerListMark *)arg0)->unkF4 = 1;
    ((PlayerListMark *)arg0)->unkF8 = 0;
    *(s32 *)((u8 *)&((PlayerListMark *)arg0)->numberTextFC) = 0;
    *(s32 *)((u8 *)&((PlayerListMark *)arg0)->numberText100) = 0;
    return arg0;
}

#pragma cplusplus on
/* Puts away the mark of a list of players. */
extern "C" void *PlayerListMark_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk81CC8Cls *p = ((Unk81CC8Cls *)((PlayerListMark *)arg0)->numberTextFC);
        *(void **)arg0 = ((u8 *)lbl_1_data_8F80);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            ((PlayerListMark *)arg0)->numberTextFC = 0;
        }
        p = ((Unk81CC8Cls *)((PlayerListMark *)arg0)->numberText100);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            ((PlayerListMark *)arg0)->numberText100 = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Puts the picture of the mark by its kind and size. */
void PlayerListMark_DrawPicture(void *arg0) {
    s32 a;
    Picture_SetAutoPos(arg0, 0);
    a = ((PlayerListMark *)arg0)->unkF4;
    if (a == 0) {
        Picture_Load(arg0, FILE_env_team_logo_bg, ((s32 (*)[4])lbl_1_data_8F00)[a][((PlayerListMark *)arg0)->unkF8]);
    } else {
        Picture_Load(arg0, FILE_env_team_logo, ((s32 (*)[4])lbl_1_data_8F00)[a][((PlayerListMark *)arg0)->unkF8]);
    }
}

#pragma cplusplus on
class Virt85688 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

/* Creates the two numbers of the mark, one for each size. */
extern "C" void PlayerListMark_Build(void *arg0) {
    f32 *k = (f32 *)((u8 *)lbl_1_rodata_4810);
    ((PlayerListMark *)arg0)->numberTextFC = NumberText_Create(arg0, 1, 0x10);
    NumberText_SetAlign(((PlayerListMark *)arg0)->numberTextFC, 0);
    Pane_SetRoot(((PlayerListMark *)arg0)->numberTextFC, 0);
    ((Virt85688 *)((PlayerListMark *)arg0)->numberTextFC)->vf10(0);
    Pane_SetPosXY(((PlayerListMark *)arg0)->numberTextFC, k[0], k[0]);
    ((PlayerListMark *)arg0)->numberText100 = NumberText_Create(arg0, 0, 0x10);
    NumberText_SetAlign(((PlayerListMark *)arg0)->numberText100, 0);
    Pane_SetRoot(((PlayerListMark *)arg0)->numberText100, 0);
    ((Virt85688 *)((PlayerListMark *)arg0)->numberText100)->vf10(0);
    Pane_SetPosXY(((PlayerListMark *)arg0)->numberText100, k[1], k[2]);
    PlayerListMark_DrawPicture(arg0);
}
extern "C" void fn_1_8586C(void *, s32);
extern "C" void PlayerListMark_SetPage(void *, s32);

s32 lbl_1_data_8F00[8] = {
    0x40008dbc, 0x40008e04, 0x40008edc, 0x40008f24, 0x40068ad4, 0x40068b1c, 0x40068b64, 0x40068bac
};

/* Shows the mark that goes with a list of players: its picture and its page number. */
extern "C" void PlayerListMark_Show(void *arg0, s32 arg1) {
    ((Virt85688 *)((PlayerListMark *)arg0)->numberTextFC)->vf10(0);
    ((Virt85688 *)((PlayerListMark *)arg0)->numberText100)->vf10(0);
    switch (arg1) {
    case 0x9C:
    case 0x9D:
    case 0x9E:
    case 0x9F:
        fn_1_8586C(arg0, 2);
        PlayerListMark_SetPage(arg0, arg1 - 0x9B);
        break;
    case 0xA6:
    case 0xA7:
    case 0xA8:
    case 0xA9:
    case 0xAA:
        fn_1_8586C(arg0, 0);
        PlayerListMark_SetPage(arg0, arg1 - 0xA5);
        break;
    case 0xAB:
    case 0xAC:
    case 0xAD:
    case 0xAE:
    case 0xAF:
        fn_1_8586C(arg0, 3);
        PlayerListMark_SetPage(arg0, arg1 - 0xAA);
        break;
    case 0xB0:
        fn_1_8586C(arg0, 1);
        break;
    case 0xB2:
        fn_1_8586C(arg0, 2);
        break;
    case 0xB3:
        fn_1_8586C(arg0, 0);
        break;
    }
}
#pragma cplusplus reset

void fn_1_8586C(void *arg0, s32 arg1) {
    ((PlayerListMark *)arg0)->unkF8 = arg1;
    PlayerListMark_DrawPicture(arg0);
}

void fn_1_85874(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0xF4) = arg1;
    PlayerListMark_DrawPicture(arg0);
}

#pragma cplusplus on
class V8587C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

const f32 lbl_1_rodata_4810[3] = { 16.0f, 37.0f, 27.0f };

/* Writes the page number on the mark of a list of players. */
extern "C" void PlayerListMark_SetPage(void *arg0, s32 arg1) {
    s32 state = ((PlayerListMark *)arg0)->unkF8;
    if (state == 0) {
        if (((PlayerListMark *)arg0)->unkF4 == 0) {
            ((V8587C *)((PlayerListMark *)arg0)->numberTextFC)->vf10(1);
            NumberText_SetValue(((PlayerListMark *)arg0)->numberTextFC, arg1, 1, 0);
            NumberText_SetColor(((PlayerListMark *)arg0)->numberTextFC, 2);
            Pane_SetPosXY(((PlayerListMark *)arg0)->numberTextFC, *(f32 *)((u8 *)lbl_1_rodata_4810), *(f32 *)((u8 *)lbl_1_rodata_4810));
        } else {
            ((V8587C *)((PlayerListMark *)arg0)->numberText100)->vf10(1);
            NumberText_SetValue(((PlayerListMark *)arg0)->numberText100, arg1, 1, 0);
            NumberText_SetColor(((PlayerListMark *)arg0)->numberText100, 2);
        }
    } else if (state == 2) {
        if (((PlayerListMark *)arg0)->unkF4 == 0) {
            ((V8587C *)((PlayerListMark *)arg0)->numberTextFC)->vf10(1);
            NumberText_SetValue(((PlayerListMark *)arg0)->numberTextFC, arg1, 1, 0);
            NumberText_SetColor(((PlayerListMark *)arg0)->numberTextFC, 6);
            Pane_SetPosXY(((PlayerListMark *)arg0)->numberTextFC, 10.0f, *(f32 *)((u8 *)lbl_1_rodata_4810));
        } else {
            ((V8587C *)((PlayerListMark *)arg0)->numberText100)->vf10(1);
            NumberText_SetValue(((PlayerListMark *)arg0)->numberText100, arg1, 1, 0);
            NumberText_SetColor(((PlayerListMark *)arg0)->numberText100, 6);
        }
    } else if (state == 3) {
        if (((PlayerListMark *)arg0)->unkF4 == 0) {
            ((V8587C *)((PlayerListMark *)arg0)->numberTextFC)->vf10(1);
            NumberText_SetValue(((PlayerListMark *)arg0)->numberTextFC, arg1, 1, 0);
            NumberText_SetColor(((PlayerListMark *)arg0)->numberTextFC, 4);
            Pane_SetPosXY(((PlayerListMark *)arg0)->numberTextFC, 10.0f, *(f32 *)((u8 *)lbl_1_rodata_4810));
        } else {
            ((V8587C *)((PlayerListMark *)arg0)->numberText100)->vf10(1);
            NumberText_SetValue(((PlayerListMark *)arg0)->numberText100, arg1, 1, 0);
            NumberText_SetColor(((PlayerListMark *)arg0)->numberText100, 4);
        }
    }
}
#pragma cplusplus reset

/* Tells whether a team number stands for a list of players and not for a team. */
s32 Team_IsPlayerList(s32 arg0) {
    if (0x9C <= arg0 && arg0 <= 0x9F) return 1;
    if (0xA6 <= arg0 && arg0 <= 0xAA) return 1;
    if (0xAB <= arg0 && arg0 <= 0xAF) return 1;
    if ((arg0 >= 0xB2 && arg0 <= 0xB3) || arg0 == 0xB0) return 1;
    return 0;
}
#pragma cplusplus on
/* Makes the mark of a list of players inside a team logo. */
extern "C" void *PlayerListMark_New(void *arg0) {
    Virt85B04 *p = (Virt85B04 *)Memory_NewInHeap(0x110, 1);
    if (p != NULL) {
        p = (Virt85B04 *)PlayerListMark_Create(p);
    }
    if (p != NULL) {
        p->vf20(arg0, -1);
        PlayerListMark_Build(p);
    }
    return p;
}
#pragma cplusplus reset

void *lbl_1_data_8F80[16] = {
    0, 0, (void *)PlayerListMark_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, 0
};
#pragma dont_inline reset
