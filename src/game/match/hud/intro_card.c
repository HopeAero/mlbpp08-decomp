/* IntroCard, Player and SeasonStats. Code from 0xBF3D4 to 0xC12A8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/milestone_panel.h"
#include "game/match/hud/pause_stats.h"
#include "game/edit/looks_editor.h"
#include "game/practice/batting_practice_mode.h"
#include "game/season/roster_and_period_stats.h"
#include "game/ui/number_text.h"
#include "game/match/hud/intro_card.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/form_icon.h"
#include "game/match/match_records.h"
#include "game/match/match_team.h"

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetAlign(void *, s32);

extern void PitchChart_AttachTo(void *, void *);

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
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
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

typedef struct IntroCard {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ void *unk38;
    /* 003C */ u8 pad3C[0x4];
    /* 0040 */ u8 obj40[0xE0];
    /* 0120 */ void *unk120;
    /* 0124 */ u8 pad124[0xC];
    /* 0130 */ u8 picture1[0x100];
    /* 0230 */ void *unk230;
    /* 0234 */ void *unk234;
    /* 0238 */ void *unk238;
    /* 023C */ void *unk23C;
    /* 0240 */ void *unk240;
    /* 0244 */ void *unk244;
    /* 0248 */ void *unk248;
    /* 024C */ u8 pad24C[0x4];
    /* 0250 */ u8 picture2[0x100];
    /* 0350 */ void *unk350;
    /* 0354 */ void *unk354;
    /* 0358 */ void *unk358;
    /* 035C */ void *unk35C;
    /* 0360 */ u8 picture3[0x100];
    /* 0460 */ void *unk460;
    /* 0464 */ void *unk464;
    /* 0468 */ void *unk468;
    /* 046C */ void *unk46C;
    /* 0470 */ void *unk470;
    /* 0474 */ void *unk474;
    /* 0478 */ u8 pad478[0x8];
    /* 0480 */ u8 picture4[0x100];
    /* 0580 */ void *unk580;
    /* 0584 */ void *unk584;
    /* 0588 */ void *unk588;
    /* 058C */ s32 unk58C;
    /* 0590 */ u8 fader[0x58];
    /* 05E8 */ s32 unk5E8;
    /* 05EC */ u8 pad5EC[0x4];
    /* 05F0 */ s32 unk5F0;
    /* 05F4 */ s32 unk5F4;
    /* 05F8 */ s32 unk5F8;
    /* 05FC */ s32 unk5FC;
} IntroCard;
extern void *lbl_1_data_10B18[];
/* Prepares the empty card of the opening. */
void *IntroCard_Create(void *self, void *arg1) {
    u8 *arg0 = (u8 *)self;
    UpdateTask_Create(arg0);
    ((IntroCard *)arg0)->unk38 = arg1;
    *(void **)arg0 = lbl_1_data_10B18;
    Pane_Create(((IntroCard *)arg0)->obj40);
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk120) = 0;
    Picture_Create(((IntroCard *)arg0)->picture1);
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk230) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk234) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk238) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk23C) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk240) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk244) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk248) = 0;
    Picture_Create(((IntroCard *)arg0)->picture2);
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk350) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk354) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk358) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk35C) = 0;
    Picture_Create(((IntroCard *)arg0)->picture3);
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk460) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk464) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk468) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk46C) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk470) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk474) = 0;
    Picture_Create(((IntroCard *)arg0)->picture4);
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk580) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk584) = 0;
    *(s32 *)((u8 *)&((IntroCard *)arg0)->unk588) = 0;
    ((IntroCard *)arg0)->unk58C = 2;
    Fader_Create(((IntroCard *)arg0)->fader);
    ((IntroCard *)arg0)->unk5E8 = 0;
    arg0[0x5EC] = 0;
    ((IntroCard *)arg0)->unk5F0 = 0;
    ((IntroCard *)arg0)->unk5F4 = 0;
    ((IntroCard *)arg0)->unk5F8 = 0;
    ((IntroCard *)arg0)->unk5FC = 0;
    return arg0;
}
#pragma cplusplus on
class VDBF55C { public: virtual ~VDBF55C(); };
extern "C" {
extern void *lbl_1_data_10B18[];
}
/* Frees the card of the opening. */
extern "C" void *IntroCard_Destroy(u8 *self, s16 flag)
{
    if (self != 0) {
        ((IntroCard *)self)->unk0 = lbl_1_data_10B18;
        if (((VDBF55C *)((IntroCard *)self)->unk120)) {
            if (((VDBF55C *)((IntroCard *)self)->unk120)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk120);
                *(VDBF55C **)&((IntroCard *)self)->unk120 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk230)) {
            if (((VDBF55C *)((IntroCard *)self)->unk230)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk230);
                *(VDBF55C **)&((IntroCard *)self)->unk230 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk234)) {
            if (((VDBF55C *)((IntroCard *)self)->unk234)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk234);
                *(VDBF55C **)&((IntroCard *)self)->unk234 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk238)) {
            if (((VDBF55C *)((IntroCard *)self)->unk238)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk238);
                *(VDBF55C **)&((IntroCard *)self)->unk238 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk23C)) {
            if (((VDBF55C *)((IntroCard *)self)->unk23C)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk23C);
                *(VDBF55C **)&((IntroCard *)self)->unk23C = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk240)) {
            if (((VDBF55C *)((IntroCard *)self)->unk240)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk240);
                *(VDBF55C **)&((IntroCard *)self)->unk240 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk244)) {
            if (((VDBF55C *)((IntroCard *)self)->unk244)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk244);
                *(VDBF55C **)&((IntroCard *)self)->unk244 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk248)) {
            if (((VDBF55C *)((IntroCard *)self)->unk248)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk248);
                *(VDBF55C **)&((IntroCard *)self)->unk248 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk350)) {
            if (((VDBF55C *)((IntroCard *)self)->unk350)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk350);
                *(VDBF55C **)&((IntroCard *)self)->unk350 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk354)) {
            if (((VDBF55C *)((IntroCard *)self)->unk354)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk354);
                *(VDBF55C **)&((IntroCard *)self)->unk354 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk358)) {
            if (((VDBF55C *)((IntroCard *)self)->unk358)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk358);
                *(VDBF55C **)&((IntroCard *)self)->unk358 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk35C)) {
            if (((VDBF55C *)((IntroCard *)self)->unk35C)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk35C);
                *(VDBF55C **)&((IntroCard *)self)->unk35C = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk460)) {
            if (((VDBF55C *)((IntroCard *)self)->unk460)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk460);
                *(VDBF55C **)&((IntroCard *)self)->unk460 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk464)) {
            if (((VDBF55C *)((IntroCard *)self)->unk464)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk464);
                *(VDBF55C **)&((IntroCard *)self)->unk464 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk468)) {
            if (((VDBF55C *)((IntroCard *)self)->unk468)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk468);
                *(VDBF55C **)&((IntroCard *)self)->unk468 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk46C)) {
            if (((VDBF55C *)((IntroCard *)self)->unk46C)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk46C);
                *(VDBF55C **)&((IntroCard *)self)->unk46C = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk470)) {
            if (((VDBF55C *)((IntroCard *)self)->unk470)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk470);
                *(VDBF55C **)&((IntroCard *)self)->unk470 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk474)) {
            if (((VDBF55C *)((IntroCard *)self)->unk474)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk474);
                *(VDBF55C **)&((IntroCard *)self)->unk474 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk580)) {
            if (((VDBF55C *)((IntroCard *)self)->unk580)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk580);
                *(VDBF55C **)&((IntroCard *)self)->unk580 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk584)) {
            if (((VDBF55C *)((IntroCard *)self)->unk584)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk584);
                *(VDBF55C **)&((IntroCard *)self)->unk584 = 0;
            }
        }
        if (((VDBF55C *)((IntroCard *)self)->unk588)) {
            if (((VDBF55C *)((IntroCard *)self)->unk588)) {
                delete ((VDBF55C *)((IntroCard *)self)->unk588);
                *(VDBF55C **)&((IntroCard *)self)->unk588 = 0;
            }
        }
        Fader_Destroy(((IntroCard *)self)->fader, -1);
        Picture_Destroy(((IntroCard *)self)->picture4, -1);
        Picture_Destroy(((IntroCard *)self)->picture3, -1);
        Picture_Destroy(((IntroCard *)self)->picture2, -1);
        Picture_Destroy(((IntroCard *)self)->picture1, -1);
        Pane_Destroy(((IntroCard *)self)->obj40, -1);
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
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *FormIcon_New(void *, void *);
/* Creates the parts of the card of the opening, for a pitcher and for a batter. */
extern "C" void IntroCard_Build(void *arg0) {
    Board_BFB3C *self = (Board_BFB3C *)arg0;
    s16 *place;
    Screen_AttachNode(self->group, (void *)self->parent);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->pitchingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->pitchingImage, FILE_env_game, 0x400D0648);
        SurfBuilder_AddGroup(self->pitchingImage, FILE_env_game, 0x400D0798);
        Screen_AttachNode(&self->pitching, (void *)self->group);
        Pane_SetRoot(&self->pitching, 0);
        Picture_SetData(&self->pitching, SurfBuilder_Build(self->pitchingImage, 1));
        place = Layout_GetPlace(FILE_env_game, 0x400CFC44);
        Pane_SetPosXY(&self->pitching, place[0], place[1]);
        self->average = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->average, 0);
        NumberText_SetAlign(self->average, 1);
        NumberText_SetColor(self->average, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC10);
        Pane_SetPosXY(self->average, place[0], place[1]);
        self->games = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->games, 0);
        NumberText_SetAlign(self->games, 1);
        NumberText_SetColor(self->games, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC14);
        Pane_SetPosXY(self->games, place[0], place[1]);
        self->wins = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->wins, 0);
        NumberText_SetAlign(self->wins, 1);
        NumberText_SetColor(self->wins, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC18);
        Pane_SetPosXY(self->wins, place[0], place[1]);
        self->dash = NumberText_Create(&self->pitching, 2, 1);
        Pane_SetRoot(self->dash, 0);
        NumberText_SetAlign(self->dash, 1);
        NumberText_SetColor(self->dash, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC1C);
        Pane_SetPosXY(self->dash, place[0], place[1]);
        NumberText_SetSymbol(self->dash, 0xC);
        self->losses = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->losses, 0);
        NumberText_SetAlign(self->losses, 1);
        NumberText_SetColor(self->losses, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC20);
        Pane_SetPosXY(self->losses, place[0], place[1]);
        self->saves = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->saves, 0);
        NumberText_SetAlign(self->saves, 1);
        NumberText_SetColor(self->saves, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC24);
        Pane_SetPosXY(self->saves, place[0], place[1]);
    } else {
        self->pitchingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->pitchingImage, FILE_env_game, 0x40009064);
        SurfBuilder_AddGroup(self->pitchingImage, FILE_env_game, 0x4000911C);
        Screen_AttachNode(&self->pitching, (void *)self->group);
        Pane_SetRoot(&self->pitching, 0);
        Picture_SetData(&self->pitching, SurfBuilder_Build(self->pitchingImage, 1));
        place = Layout_GetPlace(FILE_env_game, 0x400CFC50);
        Pane_SetPosXY(&self->pitching, place[0], place[1]);
        self->average = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->average, 0);
        NumberText_SetAlign(self->average, 1);
        NumberText_SetColor(self->average, 3);
        place = Layout_GetPlace(FILE_env_game, 0x40006594);
        Pane_SetPosXY(self->average, place[0], place[1]);
        self->games = NumberText_Create(&self->pitching, 2, 4);
        Pane_SetRoot(self->games, 0);
        NumberText_SetAlign(self->games, 1);
        NumberText_SetColor(self->games, 3);
        place = Layout_GetPlace(FILE_env_game, 0x40006598);
        Pane_SetPosXY(self->games, place[0], place[1]);
    }
    self->pitcherImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->pitcherImage, FILE_env_game, 0x400D0EA0);
    Screen_AttachNode(&self->pitcher, (void *)self->group);
    Pane_SetRoot(&self->pitcher, 0);
    Picture_SetData(&self->pitcher, SurfBuilder_Build(self->pitcherImage, 1));
    place = Layout_GetPlace(FILE_env_game, 0x400CFC40);
    Pane_SetPosXY(&self->pitcher, place[0], place[1]);
    self->pitcherNumber = NumberText_Create(&self->pitcher, 6, 1);
    Pane_SetRoot(self->pitcherNumber, 0);
    NumberText_SetAlign(self->pitcherNumber, 1);
    place = Layout_GetPlace(FILE_env_game, 0x400CFC58);
    Pane_SetPosXY(self->pitcherNumber, place[0], place[1]);
    NumberText_SetSymbol(self->pitcherNumber, 0xA);
    self->pitcherName = (Part_BFB3C *)PlayerPlate_New(&self->pitcher, 1);
    Pane_SetRoot(self->pitcherName, 0);
    place = Layout_GetPlace(FILE_env_game, 0x400CFC5C);
    Pane_SetPosXY(self->pitcherName, place[0], place[1]);
    self->pitcherMark = FormIcon_New(&self->pitcher, self);
    Pane_SetRoot(self->pitcherMark, 0);
    place = Layout_GetPlace(FILE_env_game, 0x400CFC60);
    Pane_SetPosXY(self->pitcherMark, place[0], place[1]);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        self->battingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->battingImage, FILE_env_game, 0x400D0B48);
        SurfBuilder_AddGroup(self->battingImage, FILE_env_game, 0x400D0C98);
        Screen_AttachNode(&self->batting, (void *)self->group);
        Pane_SetRoot(&self->batting, 0);
        Picture_SetData(&self->batting, SurfBuilder_Build(self->battingImage, 1));
        place = Layout_GetPlace(FILE_env_game, 0x400CFC4C);
        Pane_SetPosXY(&self->batting, place[0], place[1]);
        self->battingAverage = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->battingAverage, 0);
        NumberText_SetAlign(self->battingAverage, 1);
        NumberText_SetColor(self->battingAverage, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC28);
        Pane_SetPosXY(self->battingAverage, place[0], place[1]);
        self->homeRuns = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->homeRuns, 0);
        NumberText_SetAlign(self->homeRuns, 1);
        NumberText_SetColor(self->homeRuns, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC2C);
        Pane_SetPosXY(self->homeRuns, place[0], place[1]);
        self->runsBattedIn = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->runsBattedIn, 0);
        NumberText_SetAlign(self->runsBattedIn, 1);
        NumberText_SetColor(self->runsBattedIn, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC30);
        Pane_SetPosXY(self->runsBattedIn, place[0], place[1]);
        self->steals = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->steals, 0);
        NumberText_SetAlign(self->steals, 1);
        NumberText_SetColor(self->steals, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC34);
        Pane_SetPosXY(self->steals, place[0], place[1]);
        self->position = PositionBadge_New(&self->batting);
        Pane_SetRoot(self->position, 0);
        place = Layout_GetPlace(FILE_env_game, 0x400CFC38);
        Pane_SetPosXY(self->position, place[0], place[1]);
    } else {
        self->battingImage = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(self->battingImage, FILE_env_game, 0x40009434);
        SurfBuilder_AddGroup(self->battingImage, FILE_env_game, 0x400097B8);
        Screen_AttachNode(&self->batting, (void *)self->group);
        Pane_SetRoot(&self->batting, 0);
        Picture_SetData(&self->batting, SurfBuilder_Build(self->battingImage, 1));
        place = Layout_GetPlace(FILE_env_game, 0x400CFC54);
        Pane_SetPosXY(&self->batting, place[0], place[1]);
        self->battingAverage = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->battingAverage, 0);
        NumberText_SetAlign(self->battingAverage, 1);
        NumberText_SetColor(self->battingAverage, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400065A8);
        Pane_SetPosXY(self->battingAverage, place[0], place[1]);
        self->homeRuns = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->homeRuns, 0);
        NumberText_SetAlign(self->homeRuns, 1);
        NumberText_SetColor(self->homeRuns, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400065AC);
        Pane_SetPosXY(self->homeRuns, place[0], place[1]);
        self->runsBattedIn = NumberText_Create(&self->batting, 2, 4);
        Pane_SetRoot(self->runsBattedIn, 0);
        NumberText_SetAlign(self->runsBattedIn, 1);
        NumberText_SetColor(self->runsBattedIn, 3);
        place = Layout_GetPlace(FILE_env_game, 0x400065B0);
        Pane_SetPosXY(self->runsBattedIn, place[0], place[1]);
        self->position = PositionBadge_New(&self->batting);
        Pane_SetRoot(self->position, 0);
        place = Layout_GetPlace(FILE_env_game, 0x400065A4);
        Pane_SetPosXY(self->position, place[0], place[1]);
    }
    self->batterImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->batterImage, FILE_env_game, 0x400D0EA0);
    Screen_AttachNode(&self->batter, (void *)self->group);
    Pane_SetRoot(&self->batter, 0);
    Picture_SetData(&self->batter, SurfBuilder_Build(self->batterImage, 1));
    place = Layout_GetPlace(FILE_env_game, 0x400CFC48);
    Pane_SetPosXY(&self->batter, place[0], place[1]);
    self->batterNumber = NumberText_Create(&self->batter, 6, 1);
    Pane_SetRoot(self->batterNumber, 0);
    NumberText_SetAlign(self->batterNumber, 1);
    place = Layout_GetPlace(FILE_env_game, 0x400CFC58);
    Pane_SetPosXY(self->batterNumber, place[0], place[1]);
    self->batterName = (Part_BFB3C *)PlayerPlate_New(&self->batter, 1);
    Pane_SetRoot(self->batterName, 0);
    place = Layout_GetPlace(FILE_env_game, 0x400CFC5C);
    Pane_SetPosXY(self->batterName, place[0], place[1]);
    self->batterMark = FormIcon_New(&self->batter, self);
    Pane_SetRoot(self->batterMark, 0);
    place = Layout_GetPlace(FILE_env_game, 0x400CFC60);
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
extern "C" s32 Season_IsSpringTraining(void *);
extern "C" s32 Season_IsTiebreakerGame(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" void PositionBadge_SetPosition(void *, u8);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" u16 Match_GetPlayerEra(void *, u8);
extern "C" u16 Match_GetPlayerAverage(void *, u8);
extern "C" u16 Match_GetPlayerHomeRuns(void *, u8);
extern "C" u16 Match_GetPlayerRunsBattedIn(void *, u8);
extern "C" u32 Player_GetSeasonHomeRuns(void *);
extern "C" u32 Player_GetSeasonRunsBattedIn(void *);
extern "C" u32 Player_GetSeasonStrikeouts(u16);
extern "C" u32 Player_GetSeasonAverage(void *);
extern "C" void Player_GetSeasonWins(u16);
extern "C" void Player_GetSeasonLosses(u16);
extern "C" void Player_GetSeasonSaves(u16);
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
    record = (RecC097C *)&((MatchTeam *)team)->players[player];
    order = (u8 *)team + player * 6;
    name = ((MatchPlayer *)record)->player;
    mark = Match_GetPlayerForm(team, order[8]);
    if (order[9] == 1) {
        self->pitcherName->setPlayer(name);
        FormIcon_SetPicture(self->pitcherMark, (u8)mark);
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (Season_IsSpringTraining((void *)Season_GetCalendar()) != 0 || Season_IsTiebreakerGame() != 0) {
                NumberText_SetEra(self->average, 0x3FFF, 1);
                NumberText_SetValue((void *)self->games, 0, 1, 0);
                NumberText_SetValue((void *)self->wins, 0, 1, 0);
                NumberText_SetValue((void *)self->losses, 0, 1, 0);
                NumberText_SetValue((void *)self->saves, 0, 1, 0);
            } else if (Season_IsPostseason((void *)Season_GetCalendar()) != 0) {
                value = MonthStats_GetEra(((MatchPlayer *)record)->id);
                if (value != 0) {
                    NumberText_SetEra(self->average, value, 0);
                } else {
                    NumberText_SetEra(self->average, 0x3FFF, 1);
                }
                NumberText_SetValue((void *)self->games, (u16)MonthStats_GetStrikeouts(((MatchPlayer *)record)->id), 1, 0);
                total = MonthStats_GetWins(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->wins, ATMOST_C097C(total, 99), 1, 0);
                total = MonthStats_GetLosses(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->losses, ATMOST_C097C(total, 99), 1, 0);
                total = MonthStats_GetSaves(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->saves, ATMOST_C097C(total, 999), 1, 0);
            } else {
                value = RECORD_C097C(Player_GetSeasonEra)(((MatchPlayer *)record)->id);
                if (value != 0) {
                    NumberText_SetEra(self->average, value, 0);
                } else {
                    NumberText_SetEra(self->average, 0x3FFF, 1);
                }
                NumberText_SetValue((void *)self->games, (u16)Player_GetSeasonStrikeouts(((MatchPlayer *)record)->id), 1, 0);
                total = RECORD_C097C(Player_GetSeasonWins)(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->wins, ATMOST_C097C(total, 99), 1, 0);
                total = RECORD_C097C(Player_GetSeasonLosses)(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->losses, ATMOST_C097C(total, 99), 1, 0);
                total = RECORD_C097C(Player_GetSeasonSaves)(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->saves, ATMOST_C097C(total, 999), 1, 0);
            }
        } else {
            NumberText_SetEra(self->average, Match_GetPlayerEra(team, player), 0);
            NumberText_SetValue((void *)self->games, ((PitchingLine *)(u8 *)((MatchPlayer *)record)->pitching)->strikeouts, 1, 0);
        }
        self->numbers = &self->pitching;
        self->player = &self->pitcher;
    } else {
        NumberText_SetValue((void *)self->batterNumber, player + 1, 1, 0);
        self->batterName->setPlayer(name);
        FormIcon_SetPicture(self->batterMark, (u8)mark);
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (Season_IsSpringTraining((void *)Season_GetCalendar()) != 0 || Season_IsTiebreakerGame() != 0) {
                NumberText_SetAverage(self->battingAverage, 0, 0);
                NumberText_SetValue((void *)self->homeRuns, 0, 1, 0);
                NumberText_SetValue((void *)self->runsBattedIn, 0, 1, 0);
                NumberText_SetValue((void *)self->steals, 0, 1, 0);
            } else if (Season_IsPostseason((void *)Season_GetCalendar()) != 0) {
                value = MonthStats_GetAverage(((MatchPlayer *)record)->id);
                if (value != 0) {
                    NumberText_SetAverage(self->battingAverage, value, 0);
                } else {
                    NumberText_SetAverage(self->battingAverage, 0x3FF, 1);
                }
                value = MonthStats_GetHomeRuns(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->homeRuns, (u16)ATMOST_C097C(value, 999), 1, 0);
                value = MonthStats_GetRunsBattedIn(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->runsBattedIn, (u16)ATMOST_C097C(value, 999), 1, 0);
                total = MonthStats_GetSteals(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->steals, ATMOST_C097C(total, 999), 1, 0);
            } else {
                value = RECORD_C097C(Player_GetSeasonAverage)(((MatchPlayer *)record)->id);
                if (value != 0) {
                    NumberText_SetAverage(self->battingAverage, value, 0);
                } else {
                    NumberText_SetAverage(self->battingAverage, 0x3FF, 1);
                }
                value = Player_GetSeasonHomeRuns((void *)((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->homeRuns, (u16)ATMOST_C097C(value, 999), 1, 0);
                value = Player_GetSeasonRunsBattedIn((void *)((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->runsBattedIn, (u16)ATMOST_C097C(value, 999), 1, 0);
                total = RECORD_C097C(Player_GetSeasonSteals)(((MatchPlayer *)record)->id);
                NumberText_SetValue((void *)self->steals, ATMOST_C097C(total, 999), 1, 0);
            }
            PositionBadge_SetPosition(self->position, order[9]);
        } else {
            NumberText_SetAverage(self->battingAverage, Match_GetPlayerAverage(team, player), 0);
            homeRuns = Match_GetPlayerHomeRuns(team, player);
            if (homeRuns == 0x3FF && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
                NumberText_SetValue((void *)self->homeRuns, 999, 1, 1);
            } else {
                NumberText_SetValue((void *)self->homeRuns, (u16)ATMOST_C097C(homeRuns, 999), 1, 0);
            }
            runs = Match_GetPlayerRunsBattedIn(team, player);
            if (runs == 0x3FF && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
                NumberText_SetValue((void *)self->runsBattedIn, 999, 1, 1);
            } else {
                NumberText_SetValue((void *)self->runsBattedIn, (u16)ATMOST_C097C(runs, 999), 1, 0);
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
u32 Player_GetSeasonSteals(void *arg0) { return SeasonStats_GetSteals((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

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

void * lbl_1_data_10B18[8] = {
    0, 0, (void *)IntroCard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)IntroCard_Update,
    (void *)fn_1_BFB38, 0
};
