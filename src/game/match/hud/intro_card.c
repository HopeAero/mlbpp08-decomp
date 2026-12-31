/* Functions from 0x000BABA0 to 0x000D14B4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void UpdateTask_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);

extern void Pane_SetPosXY(void *, f32, f32);

extern void Screen_AttachNode(void *, s32);
extern void* Memory_New(u32);
extern void NumberText_SetValue(s32, s32, s32, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern s16 *Layout_GetPlace(s32, s32);

extern void Pane_SetRoot(void *, s32);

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

void* Player_GetSeasonStatsById(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4
extern s32 lbl_1_data_10940[3] ;
extern s32 lbl_1_data_1094C[3] ;
extern s32 lbl_1_data_10958[4] ;
extern s32 lbl_1_data_10968[4] ;
extern s32 lbl_1_data_10978[3] ;
extern s32 lbl_1_data_10984[3] ;
extern s32 lbl_1_data_10990[4] ;
extern s32 lbl_1_data_109A0[4] ;
static s32 b0[2] = { 0xC, 0x14 };
extern s32 lbl_1_data_109B8[3] ;
extern s32 lbl_1_data_109C4[3] ;
static s32 b4[2] = { 0x10, 0x14 };
extern s32 lbl_1_data_109D8[3] ;
extern s32 lbl_1_data_109E4[3] ;
static s32 *t109F0[8] = { lbl_1_data_10940, lbl_1_data_1094C, lbl_1_data_10958, lbl_1_data_10968, lbl_1_data_10978, lbl_1_data_10984, lbl_1_data_10990, lbl_1_data_109A0 };
static s32 *t10A10[8] = { b0, lbl_1_data_109B8, lbl_1_data_109C4, lbl_1_data_109C4, b4, lbl_1_data_109D8, lbl_1_data_109E4, lbl_1_data_109E4 };

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus  on
extern "C" void FormIcon_SetPicture(void *, u8);
extern "C" void NumberText_SetValue(s32, s32, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *IntroCard_Create(void *, void *);
extern void IntroCard_Build(void *);

/* Creates the card with the name and the numbers of each player in the opening of a match. */
void *IntroCard_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x600);
    if (p != 0) {
        p = IntroCard_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    IntroCard_Build(p);
    return p;
}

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
/* Prepares the empty card of the opening. */
void *IntroCard_Create(void *self, void *arg1) {
    u8 *arg0 = (u8 *)self;
    UpdateTask_Create(arg0);
    *(void **)(arg0 + 0x38) = arg1;
    *(void **)arg0 = lbl_1_data_10B18;
    Pane_Create(arg0 + 0x40);
    *(s32 *)(arg0 + 0x120) = 0;
    Picture_Create(arg0 + 0x130);
    *(s32 *)(arg0 + 0x230) = 0;
    *(s32 *)(arg0 + 0x234) = 0;
    *(s32 *)(arg0 + 0x238) = 0;
    *(s32 *)(arg0 + 0x23C) = 0;
    *(s32 *)(arg0 + 0x240) = 0;
    *(s32 *)(arg0 + 0x244) = 0;
    *(s32 *)(arg0 + 0x248) = 0;
    Picture_Create(arg0 + 0x250);
    *(s32 *)(arg0 + 0x350) = 0;
    *(s32 *)(arg0 + 0x354) = 0;
    *(s32 *)(arg0 + 0x358) = 0;
    *(s32 *)(arg0 + 0x35C) = 0;
    Picture_Create(arg0 + 0x360);
    *(s32 *)(arg0 + 0x460) = 0;
    *(s32 *)(arg0 + 0x464) = 0;
    *(s32 *)(arg0 + 0x468) = 0;
    *(s32 *)(arg0 + 0x46C) = 0;
    *(s32 *)(arg0 + 0x470) = 0;
    *(s32 *)(arg0 + 0x474) = 0;
    Picture_Create(arg0 + 0x480);
    *(s32 *)(arg0 + 0x580) = 0;
    *(s32 *)(arg0 + 0x584) = 0;
    *(s32 *)(arg0 + 0x588) = 0;
    *(s32 *)(arg0 + 0x58C) = 2;
    Fader_Create(arg0 + 0x590);
    *(s32 *)(arg0 + 0x5E8) = 0;
    arg0[0x5EC] = 0;
    *(s32 *)(arg0 + 0x5F0) = 0;
    *(s32 *)(arg0 + 0x5F4) = 0;
    *(s32 *)(arg0 + 0x5F8) = 0;
    *(s32 *)(arg0 + 0x5FC) = 0;
    return arg0;
}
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
/* Frees the card of the opening. */
extern "C" void *IntroCard_Destroy(u8 *self, s16 flag)
{
    if (self != 0) {
        *(void **)self = lbl_1_data_10B18;
        if (*(VDBF55C **)(self + 0x120)) {
            if (*(VDBF55C **)(self + 0x120)) {
                delete *(VDBF55C **)(self + 0x120);
                *(VDBF55C **)(self + 0x120) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x230)) {
            if (*(VDBF55C **)(self + 0x230)) {
                delete *(VDBF55C **)(self + 0x230);
                *(VDBF55C **)(self + 0x230) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x234)) {
            if (*(VDBF55C **)(self + 0x234)) {
                delete *(VDBF55C **)(self + 0x234);
                *(VDBF55C **)(self + 0x234) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x238)) {
            if (*(VDBF55C **)(self + 0x238)) {
                delete *(VDBF55C **)(self + 0x238);
                *(VDBF55C **)(self + 0x238) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x23C)) {
            if (*(VDBF55C **)(self + 0x23C)) {
                delete *(VDBF55C **)(self + 0x23C);
                *(VDBF55C **)(self + 0x23C) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x240)) {
            if (*(VDBF55C **)(self + 0x240)) {
                delete *(VDBF55C **)(self + 0x240);
                *(VDBF55C **)(self + 0x240) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x244)) {
            if (*(VDBF55C **)(self + 0x244)) {
                delete *(VDBF55C **)(self + 0x244);
                *(VDBF55C **)(self + 0x244) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x248)) {
            if (*(VDBF55C **)(self + 0x248)) {
                delete *(VDBF55C **)(self + 0x248);
                *(VDBF55C **)(self + 0x248) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x350)) {
            if (*(VDBF55C **)(self + 0x350)) {
                delete *(VDBF55C **)(self + 0x350);
                *(VDBF55C **)(self + 0x350) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x354)) {
            if (*(VDBF55C **)(self + 0x354)) {
                delete *(VDBF55C **)(self + 0x354);
                *(VDBF55C **)(self + 0x354) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x358)) {
            if (*(VDBF55C **)(self + 0x358)) {
                delete *(VDBF55C **)(self + 0x358);
                *(VDBF55C **)(self + 0x358) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x35C)) {
            if (*(VDBF55C **)(self + 0x35C)) {
                delete *(VDBF55C **)(self + 0x35C);
                *(VDBF55C **)(self + 0x35C) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x460)) {
            if (*(VDBF55C **)(self + 0x460)) {
                delete *(VDBF55C **)(self + 0x460);
                *(VDBF55C **)(self + 0x460) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x464)) {
            if (*(VDBF55C **)(self + 0x464)) {
                delete *(VDBF55C **)(self + 0x464);
                *(VDBF55C **)(self + 0x464) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x468)) {
            if (*(VDBF55C **)(self + 0x468)) {
                delete *(VDBF55C **)(self + 0x468);
                *(VDBF55C **)(self + 0x468) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x46C)) {
            if (*(VDBF55C **)(self + 0x46C)) {
                delete *(VDBF55C **)(self + 0x46C);
                *(VDBF55C **)(self + 0x46C) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x470)) {
            if (*(VDBF55C **)(self + 0x470)) {
                delete *(VDBF55C **)(self + 0x470);
                *(VDBF55C **)(self + 0x470) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x474)) {
            if (*(VDBF55C **)(self + 0x474)) {
                delete *(VDBF55C **)(self + 0x474);
                *(VDBF55C **)(self + 0x474) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x580)) {
            if (*(VDBF55C **)(self + 0x580)) {
                delete *(VDBF55C **)(self + 0x580);
                *(VDBF55C **)(self + 0x580) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x584)) {
            if (*(VDBF55C **)(self + 0x584)) {
                delete *(VDBF55C **)(self + 0x584);
                *(VDBF55C **)(self + 0x584) = 0;
            }
        }
        if (*(VDBF55C **)(self + 0x588)) {
            if (*(VDBF55C **)(self + 0x588)) {
                delete *(VDBF55C **)(self + 0x588);
                *(VDBF55C **)(self + 0x588) = 0;
            }
        }
        Fader_Destroy(self + 0x590, -1);
        Picture_Destroy(self + 0x480, -1);
        Picture_Destroy(self + 0x360, -1);
        Picture_Destroy(self + 0x250, -1);
        Picture_Destroy(self + 0x130, -1);
        Pane_Destroy(self + 0x40, -1);
        UpdateTask_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Fades the card of the opening out and in when the player changes. */
extern "C" void IntroCard_Update(VC1228 *arg0) {
    switch (arg0->fadeState) {
    case 0:
        arg0->sub.vf1C();
        if (arg0->sub.vf1C()) {
            arg0->fadeState = 2;
        }
        break;
    case 1:
        arg0->sub.vf1C();
        if (arg0->sub.vf1C()) {
            if (arg0->numbers != 0) {
                IntroCard_SetPlayer(arg0, arg0->team, arg0->playerSlot);
                arg0->sub.vf24();
                arg0->sub.vf18(arg0->numbers);
                arg0->sub.vf18(arg0->player);
                arg0->sub.vf0C(5, 1.0f);
                arg0->fadeState = 0;
            } else {
                arg0->fadeState = 2;
            }
        }
        break;
    }
}
#pragma cplusplus reset

void fn_1_BFB38(void) {
}
/* boards with the pitcher's and the batter's numbers, two halves each */
#pragma cplusplus on
struct Part_BFB3C {
    virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void setPlayer(void *player);
};
struct Sprite_BFB3C { u8 pad0[0x100]; };
struct Board_BFB3C {
    u8 pad0[0x38];
    void *parent;                /* 0x38 */
    u8 pad3C[4];
    u8 group[0xE0];              /* 0x40 */
    void *pitchingImage;         /* 0x120 */
    u8 pad124[0xC];
    Sprite_BFB3C pitching;       /* 0x130 */
    void *average;               /* 0x230 */
    void *games;                 /* 0x234 */
    void *wins;                  /* 0x238 */
    void *dash;                  /* 0x23C */
    void *losses;                /* 0x240 */
    void *saves;                 /* 0x244 */
    void *pitcherImage;          /* 0x248 */
    u8 pad24C[4];
    Sprite_BFB3C pitcher;        /* 0x250 */
    void *pitcherNumber;         /* 0x350 */
    Part_BFB3C *pitcherName;     /* 0x354 */
    void *pitcherMark;           /* 0x358 */
    void *battingImage;          /* 0x35C */
    Sprite_BFB3C batting;        /* 0x360 */
    void *battingAverage;        /* 0x460 */
    void *homeRuns;              /* 0x464 */
    void *runsBattedIn;          /* 0x468 */
    void *steals;                /* 0x46C */
    void *position;              /* 0x470 */
    void *batterImage;           /* 0x474 */
    u8 pad478[8];
    Sprite_BFB3C batter;         /* 0x480 */
    void *batterNumber;          /* 0x580 */
    Part_BFB3C *batterName;      /* 0x584 */
    void *batterMark;            /* 0x588 */
    u8 pad58C[0x5F0 - 0x58C];
    Sprite_BFB3C *oldNumbers;    /* 0x5F0 */
    Sprite_BFB3C *oldPlayer;     /* 0x5F4 */
    Sprite_BFB3C *numbers;       /* 0x5F8 */
    Sprite_BFB3C *player;        /* 0x5FC */
};
extern "C" void *PositionBadge_New(void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void NumberText_SetColor(void *, s32);
/* Creates the parts of the card of the opening, for a pitcher and for a batter. */
extern "C" void IntroCard_Build(void *arg0) {
    Board_BFB3C *self = (Board_BFB3C *)arg0;
    s16 *place;
    Screen_AttachNode(self->group, (s32)self->parent);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->pitchingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->pitchingImage, 0x78, 0x400D0648);
        SurfBuilder_AddGroup(self->pitchingImage, 0x78, 0x400D0798);
        Screen_AttachNode(&self->pitching, (s32)self->group);
        Pane_SetRoot(&self->pitching, 0);
        Picture_SetData(&self->pitching, SurfBuilder_Build(self->pitchingImage, 1));
        place = Layout_GetPlace(0x78, 0x400CFC44);
        Pane_SetPosXY(&self->pitching, place[0], place[1]);
        self->average = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->average, 0);
        NumberText_SetAlign(self->average, 1);
        NumberText_SetColor(self->average, 3);
        place = Layout_GetPlace(0x78, 0x400CFC10);
        Pane_SetPosXY(self->average, place[0], place[1]);
        self->games = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->games, 0);
        NumberText_SetAlign(self->games, 1);
        NumberText_SetColor(self->games, 3);
        place = Layout_GetPlace(0x78, 0x400CFC14);
        Pane_SetPosXY(self->games, place[0], place[1]);
        self->wins = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->wins, 0);
        NumberText_SetAlign(self->wins, 1);
        NumberText_SetColor(self->wins, 3);
        place = Layout_GetPlace(0x78, 0x400CFC18);
        Pane_SetPosXY(self->wins, place[0], place[1]);
        self->dash = NumberText_Create(&self->pitching, 2, 1);
        Pane_SetRoot(self->dash, 0);
        NumberText_SetAlign(self->dash, 1);
        NumberText_SetColor(self->dash, 3);
        place = Layout_GetPlace(0x78, 0x400CFC1C);
        Pane_SetPosXY(self->dash, place[0], place[1]);
        NumberText_SetSymbol(self->dash, 0xC);
        self->losses = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->losses, 0);
        NumberText_SetAlign(self->losses, 1);
        NumberText_SetColor(self->losses, 3);
        place = Layout_GetPlace(0x78, 0x400CFC20);
        Pane_SetPosXY(self->losses, place[0], place[1]);
        self->saves = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->saves, 0);
        NumberText_SetAlign(self->saves, 1);
        NumberText_SetColor(self->saves, 3);
        place = Layout_GetPlace(0x78, 0x400CFC24);
        Pane_SetPosXY(self->saves, place[0], place[1]);
    } else {
        self->pitchingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->pitchingImage, 0x78, 0x40009064);
        SurfBuilder_AddGroup(self->pitchingImage, 0x78, 0x4000911C);
        Screen_AttachNode(&self->pitching, (s32)self->group);
        Pane_SetRoot(&self->pitching, 0);
        Picture_SetData(&self->pitching, SurfBuilder_Build(self->pitchingImage, 1));
        place = Layout_GetPlace(0x78, 0x400CFC50);
        Pane_SetPosXY(&self->pitching, place[0], place[1]);
        self->average = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->average, 0);
        NumberText_SetAlign(self->average, 1);
        NumberText_SetColor(self->average, 3);
        place = Layout_GetPlace(0x78, 0x40006594);
        Pane_SetPosXY(self->average, place[0], place[1]);
        self->games = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->games, 0);
        NumberText_SetAlign(self->games, 1);
        NumberText_SetColor(self->games, 3);
        place = Layout_GetPlace(0x78, 0x40006598);
        Pane_SetPosXY(self->games, place[0], place[1]);
    }
    self->pitcherImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->pitcherImage, 0x78, 0x400D0EA0);
    Screen_AttachNode(&self->pitcher, (s32)self->group);
    Pane_SetRoot(&self->pitcher, 0);
    Picture_SetData(&self->pitcher, SurfBuilder_Build(self->pitcherImage, 1));
    place = Layout_GetPlace(0x78, 0x400CFC40);
    Pane_SetPosXY(&self->pitcher, place[0], place[1]);
    self->pitcherNumber = NumberText_Create(&self->pitcher, 6, 1);
    Pane_SetRoot(self->pitcherNumber, 0);
    NumberText_SetAlign(self->pitcherNumber, 1);
    place = Layout_GetPlace(0x78, 0x400CFC58);
    Pane_SetPosXY(self->pitcherNumber, place[0], place[1]);
    NumberText_SetSymbol(self->pitcherNumber, 0xA);
    self->pitcherName = (Part_BFB3C *)PlayerPlate_New(&self->pitcher, 1);
    Pane_SetRoot(self->pitcherName, 0);
    place = Layout_GetPlace(0x78, 0x400CFC5C);
    Pane_SetPosXY(self->pitcherName, place[0], place[1]);
    self->pitcherMark = FormIcon_New(&self->pitcher, self);
    Pane_SetRoot(self->pitcherMark, 0);
    place = Layout_GetPlace(0x78, 0x400CFC60);
    Pane_SetPosXY(self->pitcherMark, place[0], place[1]);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->battingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->battingImage, 0x78, 0x400D0B48);
        SurfBuilder_AddGroup(self->battingImage, 0x78, 0x400D0C98);
        Screen_AttachNode(&self->batting, (s32)self->group);
        Pane_SetRoot(&self->batting, 0);
        Picture_SetData(&self->batting, SurfBuilder_Build(self->battingImage, 1));
        place = Layout_GetPlace(0x78, 0x400CFC4C);
        Pane_SetPosXY(&self->batting, place[0], place[1]);
        self->battingAverage = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->battingAverage, 0);
        NumberText_SetAlign(self->battingAverage, 1);
        NumberText_SetColor(self->battingAverage, 3);
        place = Layout_GetPlace(0x78, 0x400CFC28);
        Pane_SetPosXY(self->battingAverage, place[0], place[1]);
        self->homeRuns = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->homeRuns, 0);
        NumberText_SetAlign(self->homeRuns, 1);
        NumberText_SetColor(self->homeRuns, 3);
        place = Layout_GetPlace(0x78, 0x400CFC2C);
        Pane_SetPosXY(self->homeRuns, place[0], place[1]);
        self->runsBattedIn = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->runsBattedIn, 0);
        NumberText_SetAlign(self->runsBattedIn, 1);
        NumberText_SetColor(self->runsBattedIn, 3);
        place = Layout_GetPlace(0x78, 0x400CFC30);
        Pane_SetPosXY(self->runsBattedIn, place[0], place[1]);
        self->steals = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->steals, 0);
        NumberText_SetAlign(self->steals, 1);
        NumberText_SetColor(self->steals, 3);
        place = Layout_GetPlace(0x78, 0x400CFC34);
        Pane_SetPosXY(self->steals, place[0], place[1]);
        self->position = PositionBadge_New(&self->batting);
        Pane_SetRoot(self->position, 0);
        place = Layout_GetPlace(0x78, 0x400CFC38);
        Pane_SetPosXY(self->position, place[0], place[1]);
    } else {
        self->battingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->battingImage, 0x78, 0x40009434);
        SurfBuilder_AddGroup(self->battingImage, 0x78, 0x400097B8);
        Screen_AttachNode(&self->batting, (s32)self->group);
        Pane_SetRoot(&self->batting, 0);
        Picture_SetData(&self->batting, SurfBuilder_Build(self->battingImage, 1));
        place = Layout_GetPlace(0x78, 0x400CFC54);
        Pane_SetPosXY(&self->batting, place[0], place[1]);
        self->battingAverage = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->battingAverage, 0);
        NumberText_SetAlign(self->battingAverage, 1);
        NumberText_SetColor(self->battingAverage, 3);
        place = Layout_GetPlace(0x78, 0x400065A8);
        Pane_SetPosXY(self->battingAverage, place[0], place[1]);
        self->homeRuns = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->homeRuns, 0);
        NumberText_SetAlign(self->homeRuns, 1);
        NumberText_SetColor(self->homeRuns, 3);
        place = Layout_GetPlace(0x78, 0x400065AC);
        Pane_SetPosXY(self->homeRuns, place[0], place[1]);
        self->runsBattedIn = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->runsBattedIn, 0);
        NumberText_SetAlign(self->runsBattedIn, 1);
        NumberText_SetColor(self->runsBattedIn, 3);
        place = Layout_GetPlace(0x78, 0x400065B0);
        Pane_SetPosXY(self->runsBattedIn, place[0], place[1]);
        self->position = PositionBadge_New(&self->batting);
        Pane_SetRoot(self->position, 0);
        place = Layout_GetPlace(0x78, 0x400065A4);
        Pane_SetPosXY(self->position, place[0], place[1]);
    }
    self->batterImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->batterImage, 0x78, 0x400D0EA0);
    Screen_AttachNode(&self->batter, (s32)self->group);
    Pane_SetRoot(&self->batter, 0);
    Picture_SetData(&self->batter, SurfBuilder_Build(self->batterImage, 1));
    place = Layout_GetPlace(0x78, 0x400CFC48);
    Pane_SetPosXY(&self->batter, place[0], place[1]);
    self->batterNumber = NumberText_Create(&self->batter, 6, 1);
    Pane_SetRoot(self->batterNumber, 0);
    NumberText_SetAlign(self->batterNumber, 1);
    place = Layout_GetPlace(0x78, 0x400CFC58);
    Pane_SetPosXY(self->batterNumber, place[0], place[1]);
    self->batterName = (Part_BFB3C *)PlayerPlate_New(&self->batter, 1);
    Pane_SetRoot(self->batterName, 0);
    place = Layout_GetPlace(0x78, 0x400CFC5C);
    Pane_SetPosXY(self->batterName, place[0], place[1]);
    self->batterMark = FormIcon_New(&self->batter, self);
    Pane_SetRoot(self->batterMark, 0);
    place = Layout_GetPlace(0x78, 0x400CFC60);
    Pane_SetPosXY(self->batterMark, place[0], place[1]);
    Node_SetAlphaTree(&self->pitching, 0.0f);
    Node_SetAlphaTree(&self->pitcher, 0.0f);
    Node_SetAlphaTree(&self->batting, 0.0f);
    Node_SetAlphaTree(&self->batter, 0.0f);
}
#pragma cplusplus reset
/* fills the board of the player who comes in: the pitcher's (position 1) or the batter's */
#pragma cplusplus on
extern "C" s32 Match_GetPlayerForm(void *, u8);
extern "C" s32 Season_GetCalendar(void);
extern "C" s32 Season_IsSpringTraining(s32);
extern "C" s32 Season_IsPostseason(s32);
extern "C" s32 Season_IsTiebreakerGame(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" void NumberText_SetAverage(void *, u16, s32);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" u16 Match_GetPlayerEra(void *, u8);
extern "C" u16 Match_GetPlayerAverage(void *, u8);
extern "C" u16 Match_GetPlayerHomeRuns(void *, u8);
extern "C" u16 Match_GetPlayerRunsBattedIn(void *, u8);
extern "C" u32 MonthStats_GetRunsBattedIn(u16);
extern "C" u32 MonthStats_GetHomeRuns(u16);
extern "C" u32 MonthStats_GetSteals(u16);
extern "C" u32 MonthStats_GetAverage(u16);
extern "C" u32 MonthStats_GetWins(u16);
extern "C" u32 MonthStats_GetLosses(u16);
extern "C" u32 MonthStats_GetSaves(u16);
extern "C" u32 MonthStats_GetEra(u16);
extern "C" u32 MonthStats_GetStrikeouts(u16);
extern "C" u32 Player_GetSeasonHomeRuns(u16);
extern "C" u32 Player_GetSeasonRunsBattedIn(u16);
extern "C" u32 Player_GetSeasonStrikeouts(u16);
extern "C" unsigned int Player_GetSeasonAverage(void);
extern "C" unsigned int Player_GetSeasonSteals(void);
extern "C" void Player_GetSeasonWins(void);
extern "C" void Player_GetSeasonLosses(void);
extern "C" void Player_GetSeasonSaves(void);
extern "C" void Player_GetSeasonEra(void);
#define RECORD_C097C(fn) ((u32 (*)(u16))fn)
#define ATMOST_C097C(value, top) ((value) > (top) ? (top) : (value))
#pragma ppc_iro_level 1
typedef struct { u16 id; u8 pad[0xA]; void *name; u8 pad10[8]; u8 *log; u8 pad1C[0x10]; } RecC097C;

typedef struct { u8 pad[0xF8]; RecC097C rec[40]; } TeamC097C;

/* Fills the card of the opening with a player and his numbers. */
extern "C" void IntroCard_SetPlayer(VC1228 *arg0, void *team, u8 player) {
    Board_BFB3C *self = (Board_BFB3C *)arg0;
    u8 *order;
    s32 mark;
    RecC097C *record;
    void *name;
    u32 total;
    u16 value;
    u16 homeRuns;
    u16 runs;
    Node_SetAlphaTree(&self->pitching, 0.0f);
    Node_SetAlphaTree(&self->pitcher, 0.0f);
    Node_SetAlphaTree(&self->batting, 0.0f);
    Node_SetAlphaTree(&self->batter, 0.0f);
    self->oldNumbers = self->numbers;
    self->oldPlayer = self->player;
    record = &((TeamC097C *)team)->rec[player];
    order = (u8 *)team + player * 6;
    name = record->name;
    mark = Match_GetPlayerForm(team, order[8]);
    if (order[9] == 1) {
        self->pitcherName->setPlayer(name);
        FormIcon_SetPicture(self->pitcherMark, mark);
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (Season_IsSpringTraining(Season_GetCalendar()) != 0 || Season_IsTiebreakerGame() != 0) {
                NumberText_SetEra(self->average, 0x3FFF, 1);
                NumberText_SetValue((s32)self->games, 0, 1, 0);
                NumberText_SetValue((s32)self->wins, 0, 1, 0);
                NumberText_SetValue((s32)self->losses, 0, 1, 0);
                NumberText_SetValue((s32)self->saves, 0, 1, 0);
            } else if (Season_IsPostseason(Season_GetCalendar()) != 0) {
                value = MonthStats_GetEra(record->id);
                if (value != 0) {
                    NumberText_SetEra(self->average, value, 0);
                } else {
                    NumberText_SetEra(self->average, 0x3FFF, 1);
                }
                NumberText_SetValue((s32)self->games, (u16)MonthStats_GetStrikeouts(record->id), 1, 0);
                total = MonthStats_GetWins(record->id);
                NumberText_SetValue((s32)self->wins, ATMOST_C097C(total, 99), 1, 0);
                total = MonthStats_GetLosses(record->id);
                NumberText_SetValue((s32)self->losses, ATMOST_C097C(total, 99), 1, 0);
                total = MonthStats_GetSaves(record->id);
                NumberText_SetValue((s32)self->saves, ATMOST_C097C(total, 999), 1, 0);
            } else {
                value = RECORD_C097C(Player_GetSeasonEra)(record->id);
                if (value != 0) {
                    NumberText_SetEra(self->average, value, 0);
                } else {
                    NumberText_SetEra(self->average, 0x3FFF, 1);
                }
                NumberText_SetValue((s32)self->games, (u16)Player_GetSeasonStrikeouts(record->id), 1, 0);
                total = RECORD_C097C(Player_GetSeasonWins)(record->id);
                NumberText_SetValue((s32)self->wins, ATMOST_C097C(total, 99), 1, 0);
                total = RECORD_C097C(Player_GetSeasonLosses)(record->id);
                NumberText_SetValue((s32)self->losses, ATMOST_C097C(total, 99), 1, 0);
                total = RECORD_C097C(Player_GetSeasonSaves)(record->id);
                NumberText_SetValue((s32)self->saves, ATMOST_C097C(total, 999), 1, 0);
            }
        } else {
            NumberText_SetEra(self->average, Match_GetPlayerEra(team, player), 0);
            NumberText_SetValue((s32)self->games, (record->log)[0x10], 1, 0);
        }
        self->numbers = &self->pitching;
        self->player = &self->pitcher;
    } else {
        NumberText_SetValue((s32)self->batterNumber, player + 1, 1, 0);
        self->batterName->setPlayer(name);
        FormIcon_SetPicture(self->batterMark, mark);
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (Season_IsSpringTraining(Season_GetCalendar()) != 0 || Season_IsTiebreakerGame() != 0) {
                NumberText_SetAverage(self->battingAverage, 0, 0);
                NumberText_SetValue((s32)self->homeRuns, 0, 1, 0);
                NumberText_SetValue((s32)self->runsBattedIn, 0, 1, 0);
                NumberText_SetValue((s32)self->steals, 0, 1, 0);
            } else if (Season_IsPostseason(Season_GetCalendar()) != 0) {
                value = MonthStats_GetAverage(record->id);
                if (value != 0) {
                    NumberText_SetAverage(self->battingAverage, value, 0);
                } else {
                    NumberText_SetAverage(self->battingAverage, 0x3FF, 1);
                }
                value = MonthStats_GetHomeRuns(record->id);
                NumberText_SetValue((s32)self->homeRuns, (u16)ATMOST_C097C(value, 999), 1, 0);
                value = MonthStats_GetRunsBattedIn(record->id);
                NumberText_SetValue((s32)self->runsBattedIn, (u16)ATMOST_C097C(value, 999), 1, 0);
                total = MonthStats_GetSteals(record->id);
                NumberText_SetValue((s32)self->steals, ATMOST_C097C(total, 999), 1, 0);
            } else {
                value = RECORD_C097C(Player_GetSeasonAverage)(record->id);
                if (value != 0) {
                    NumberText_SetAverage(self->battingAverage, value, 0);
                } else {
                    NumberText_SetAverage(self->battingAverage, 0x3FF, 1);
                }
                value = Player_GetSeasonHomeRuns(record->id);
                NumberText_SetValue((s32)self->homeRuns, (u16)ATMOST_C097C(value, 999), 1, 0);
                value = Player_GetSeasonRunsBattedIn(record->id);
                NumberText_SetValue((s32)self->runsBattedIn, (u16)ATMOST_C097C(value, 999), 1, 0);
                total = RECORD_C097C(Player_GetSeasonSteals)(record->id);
                NumberText_SetValue((s32)self->steals, ATMOST_C097C(total, 999), 1, 0);
            }
            PositionBadge_SetPosition(self->position, order[9]);
        } else {
            NumberText_SetAverage(self->battingAverage, Match_GetPlayerAverage(team, player), 0);
            homeRuns = Match_GetPlayerHomeRuns(team, player);
            if (homeRuns == 0x3FF && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
                NumberText_SetValue((s32)self->homeRuns, 999, 1, 1);
            } else {
                NumberText_SetValue((s32)self->homeRuns, (u16)ATMOST_C097C(homeRuns, 999), 1, 0);
            }
            runs = Match_GetPlayerRunsBattedIn(team, player);
            if (runs == 0x3FF && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
                NumberText_SetValue((s32)self->runsBattedIn, 999, 1, 1);
            } else {
                NumberText_SetValue((s32)self->runsBattedIn, (u16)ATMOST_C097C(runs, 999), 1, 0);
            }
            PositionBadge_SetPosition(self->position, order[9]);
        }
        self->numbers = &self->batting;
        self->player = &self->batter;
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

unsigned int SeasonStats_GetSteals(unsigned int* arg0);
/* Tells how many bases a player has stolen this season. */
unsigned int Player_GetSeasonSteals(void) { return SeasonStats_GetSteals((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the stolen bases from the record of a season. */
unsigned int SeasonStats_GetSteals(unsigned int *arg0) {
    return (arg0[2] >> 2) & 0x3FF;
}

#pragma cplusplus on
/* Changes the player of the card of the opening, taking the last one away first. */
extern "C" void IntroCard_ShowPlayer(VC1228 *arg0, void *team, u8 player) {
    if (arg0->oldNumbers != 0) {
        IntroCard_SetPlayer(arg0, arg0->team, arg0->playerSlot);
        arg0->sub.vf24();
        arg0->sub.vf18(arg0->oldNumbers);
        arg0->sub.vf18(arg0->oldPlayer);
        arg0->sub.vf14(1.0f);
        arg0->sub.vf0C(5, 0.0f);
        arg0->fadeState = 1;
    } else {
        IntroCard_SetPlayer(arg0, team, player);
        arg0->sub.vf24();
        arg0->sub.vf18(arg0->numbers);
        arg0->sub.vf18(arg0->player);
        arg0->sub.vf14(0.0f);
        arg0->sub.vf0C(5, 1.0f);
        arg0->fadeState = 0;
    }
    arg0->team = team;
    arg0->playerSlot = player;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Takes the card of the opening away. */
extern "C" void IntroCard_Hide(VC1228 *arg0) {
    arg0->sub.vf14(1.0f);
    arg0->sub.vf0C(5, 0.0f);
    arg0->oldNumbers = 0;
    arg0->oldPlayer = 0;
    arg0->numbers = 0;
    arg0->player = 0;
    arg0->fadeState = 1;
}
#pragma cplusplus reset

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void * lbl_1_data_10B18[8] = {
    0, 0, (void *)IntroCard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)IntroCard_Update,
    (void *)fn_1_BFB38, 0
};
