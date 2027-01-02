/* PauseStats, Player and SeasonPitching. Code from 0xBCC28 to 0xBF3D4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/hud/types.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/batter_panel.h"
#include "game/match/hud/milestone_panel.h"
#include "game/match/match_setup.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/roster/player_card.h"
#include "game/save/save_block.h"
#include "game/season/player_generator.h"
#include "game/ui/form_icon.h"
#include "game/ui/number_text.h"
#include "engine/file/disc_queue.h"
#include "game/life/life_career.h"
#include "game/life/life_player.h"
#include "game/season/roster_and_period_stats.h"
#include "game/screen.h"
#include "game/season/player_stat_records.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

void *PauseStats_Create(void *);
void PauseStats_Build(void *, void *);

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetAlign(void *, s32);

extern MatchState *gMatch;

extern s32 Input_GetButtonPicture(s32, s32);
extern s32 Input_GetControllerType(s32);

extern u32 SeasonPitching_GetLosses(void*);
extern u32 SeasonPitching_GetWins(void*);
unsigned int SeasonStats_CalcAverage(unsigned int* arg0);
unsigned int SeasonStats_GetAtBats(unsigned int* arg0);
extern void *SeasonStats_GetHits(void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 MatchLoad_Get();
extern s32 MatchLoad_IsInQuickPlay(void);
extern s32 fn_1_8B374(void *);
extern void PauseStats_UpdateHidden(void *);
extern void PauseStats_UpdateShown(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Creates the panel of numbers seen while a match of Season or MLB Life is paused. */
void *PauseStats_New(void *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0xD90, 1);
    if (p != 0) {
        p = PauseStats_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        PauseStats_Build(p, arg1);
    }
    return p;
}
#pragma function_align 4
/* panel with the season numbers of the batter or the pitcher, with pages that slide sideways */
#pragma cplusplus on
struct Part_BCCAC { virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); };
struct Group_BCCAC : Part_BCCAC { u8 pad4[0xE0 - 4]; };
struct Sprite_BCCAC : Part_BCCAC { u8 pad4[0x100 - 4]; };
struct Panel_BCCAC {
    void *vt;
    u8 pad4[0x31];
    u8 pitching;                 /* 0x35 */
    u8 pad36[2];
    s32 page;                    /* 0x38 */
    u8 chooser[0xC];             /* 0x3C */
    s32 hand;                    /* 0x48 */
    s32 *pages;                  /* 0x4C */
    s32 pageCount;               /* 0x50 */
    s32 pageIndex;               /* 0x54 */
    u8 pad58[8];
    Group_BCCAC head;            /* 0x60 */
    void *headImage;             /* 0x140 */
    u8 pad144[0xC];
    Sprite_BCCAC headSprite;     /* 0x150 */
    void *uniformNumber;         /* 0x250 */
    Part_BCCAC *name;            /* 0x254 */
    Part_BCCAC *mark;            /* 0x258 */
    u8 pad25C[4];
    Group_BCCAC body;            /* 0x260 */
    void *bodyImage;             /* 0x340 */
    u8 pad344[0xC];
    Sprite_BCCAC bodySprite;     /* 0x350 */
    void *titleImage;            /* 0x450 */
    u8 pad454[0xC];
    Sprite_BCCAC title;          /* 0x460 */
    Part_BCCAC *numbers[5];      /* 0x560 */
    u8 pad574[0xC];
    Sprite_BCCAC noRecord;       /* 0x580 */
    Sprite_BCCAC noSaves;        /* 0x680 */
    Group_BCCAC window;          /* 0x780 */
    Sprite_BCCAC pageName;       /* 0x860 */
    Sprite_BCCAC oldPageName;    /* 0x960 */
    void *leftButton;            /* 0xA60 */
    void *rightButton;           /* 0xA64 */
    void *arrowImage;            /* 0xA68 */
    u8 padA6C[4];
    Sprite_BCCAC arrows;         /* 0xA70 */
    f32 slide;                   /* 0xB70 */
    s32 sliding;                 /* 0xB74 */
    u8 padB78[8];
    Group_BCCAC help;            /* 0xB80 */
    void *helpButton;            /* 0xC60 */
    u8 padC64[0xC];
    Sprite_BCCAC helpText;       /* 0xC70 */
    f32 helpX[3];                /* 0xD70 */
    f32 helpY[3];                /* 0xD7C */
};
/* pages of every game mode, for the batter and for the pitcher; 20 closes each list */
extern s32 lbl_1_data_10940[] ;
extern s32 lbl_1_data_1094C[] ;
extern s32 lbl_1_data_10968[] ;
extern s32 lbl_1_data_10978[] ;
extern s32 lbl_1_data_10984[] ;
extern s32 lbl_1_data_109A0[] ;
extern s32 lbl_1_data_109B8[] ;
extern s32 lbl_1_data_109C4[] ;
extern s32 lbl_1_data_109D8[] ;
extern s32 lbl_1_data_109E4[] ;
extern s32 *pagesHere_BCCAC[8] ;
extern s32 *pagesOther_BCCAC[8] ;
extern s32 pageNames_BCCAC[20] ;
extern "C" void *lbl_1_data_10AF8[];
extern "C" s32 Season_IsAllStarDay(void *);
extern "C" s32 Season_IsRegularSeason(void *);
#pragma push
#pragma function_align 4
/* Prepares the panel of numbers and the list of its pages, by the part of the year. */
extern "C" void *PauseStats_Create(void *arg0) {
    Panel_BCCAC *self = (Panel_BCCAC *)arg0;
    s32 batter;
    s32 pitcher;
    UpdateTask_Create(self);
    self->vt = lbl_1_data_10AF8;
    self->pitching = gMatch->firstTeamHome ^ gMatch->bottom;
    StepState_Create(self->chooser);
    self->hand = 0;
    self->pageCount = 0;
    self->pageIndex = 0;
    Pane_Create(&self->head);
    self->headImage = 0;
    Picture_Create(&self->headSprite);
    self->uniformNumber = 0;
    self->name = 0;
    self->mark = 0;
    Pane_Create(&self->body);
    self->bodyImage = 0;
    Picture_Create(&self->bodySprite);
    self->titleImage = 0;
    Picture_Create(&self->title);
    Picture_Create(&self->noRecord);
    Picture_Create(&self->noSaves);
    Pane_Create(&self->window);
    Picture_Create(&self->pageName);
    Picture_Create(&self->oldPageName);
    self->leftButton = 0;
    self->rightButton = 0;
    self->arrowImage = 0;
    Picture_Create(&self->arrows);
    self->slide = 1.0f;
    self->sliding = 0;
    Pane_Create(&self->help);
    Picture_Create(&self->helpText);
    StepState_Set(self->chooser, 0);
    if (Season_IsAllStarDay((void *)Season_GetCalendar()) != 0) {
        batter = 1;
        pitcher = 5;
    } else if (Season_IsWorldSeriesTime((void *)Season_GetCalendar()) != 0) {
        batter = 3;
        pitcher = 7;
    } else if (Season_IsPostseason((void *)Season_GetCalendar()) != 0) {
        batter = 2;
        pitcher = 6;
    } else if (Season_IsRegularSeason((void *)Season_GetCalendar()) != 0) {
        batter = 0;
        pitcher = 4;
    }
    if (Match_IsLifeMode() != 0) {
        if (self->pitching == 0) {
            self->pages = pagesHere_BCCAC[batter];
        } else {
            self->pages = pagesHere_BCCAC[pitcher];
        }
    } else {
        if (self->pitching == 0) {
            self->pages = pagesOther_BCCAC[batter];
        } else {
            self->pages = pagesOther_BCCAC[pitcher];
        }
    }
    self->pageCount = 0;
    while (self->pages[self->pageCount] != 20) {
        self->pageCount++;
    }
    self->page = self->pages[self->pageIndex];
    return self;
}
#pragma pop
#pragma cplusplus reset
#pragma function_align reset

typedef struct PauseStats {
    u8 pad0[0x35];
    /* 035 */ u8 unk35;
    u8 pad36[0x2];
    /* 038 */ s32 unk38;
    /* 003C */ u8 stepState[0xC];
    /* 0048 */ s32 unk48;
    /* 04C */ s32 *unk4C;
    /* 050 */ s32 unk50;
    /* 054 */ s32 unk54;
    u8 pad58[0x8];
    /* 0060 */ u8 obj60[0xE0];
    /* 0140 */ void *unk140;
    /* 0144 */ u8 pad144[0xC];
    /* 0150 */ u8 picture1[0x100];
    /* 0250 */ void *numberText;
    /* 0254 */ void *unk254;
    /* 0258 */ void *unk258;
    /* 025C */ u8 pad25C[0x4];
    /* 0260 */ u8 obj260[0xE0];
    /* 0340 */ void *unk340;
    /* 0344 */ u8 pad344[0xC];
    /* 0350 */ u8 picture2[0x100];
    /* 0450 */ void *unk450;
    /* 0454 */ u8 pad454[0xC];
    /* 0460 */ u8 picture3[0x120];
    /* 0580 */ u8 picture4[0x100];
    /* 0680 */ u8 picture5[0x100];
    /* 0780 */ u8 obj780[0xE0];
    /* 0860 */ u8 picture6[0x100];
    /* 0960 */ u8 picture7[0x100];
    /* 0A60 */ void *unkA60;
    /* 0A64 */ void *unkA64;
    /* 0A68 */ void *unkA68;
    /* 0A6C */ u8 padA6C[0x4];
    /* 0A70 */ u8 picture8[0x110];
    /* 0B80 */ u8 objB80[0xE0];
    /* 0C60 */ void *unkC60;
    /* 0C64 */ u8 padC64[0xC];
    /* 0C70 */ u8 picture9[0x100];
    /* 0D70 */ f32 unkD70;
    /* 0D74 */ f32 unkD74;
    /* 0D78 */ f32 unkD78;
    /* 0D7C */ f32 unkD7C;
    /* 0D80 */ f32 unkD80;
    /* 0D84 */ f32 unkD84;
} PauseStats;
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Frees the panel of numbers of the pause. */
extern "C" void *PauseStats_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_10AF8[];
    extern s32 *StepState_Destroy(void *, s32);
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        DtorBAD98 *obj = ((DtorBAD98 *)((PauseStats *)self)->unk140);
        *(void **)self = lbl_1_data_10AF8;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unk140 = 0;
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->numberText);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->numberText = 0;
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->unk254);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unk254 = 0;
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->unk258);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unk258 = 0;
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->unk340);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unk340 = 0;
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->unk450);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unk450 = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            DtorBAD98 *q = *(DtorBAD98 **)(self + off + 0x560);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                *(void **)(self + off + 0x560) = 0;
            }
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->unkA60);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unkA60 = 0;
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->unkA64);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unkA64 = 0;
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->unkA68);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unkA68 = 0;
        }
        obj = ((DtorBAD98 *)((PauseStats *)self)->unkC60);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseStats *)self)->unkC60 = 0;
        }
        Picture_Destroy(((PauseStats *)self)->picture9, -1);
        Pane_Destroy(((PauseStats *)self)->objB80, -1);
        Picture_Destroy(((PauseStats *)self)->picture8, -1);
        Picture_Destroy(((PauseStats *)self)->picture7, -1);
        Picture_Destroy(((PauseStats *)self)->picture6, -1);
        Pane_Destroy(((PauseStats *)self)->obj780, -1);
        Picture_Destroy(((PauseStats *)self)->picture5, -1);
        Picture_Destroy(((PauseStats *)self)->picture4, -1);
        Picture_Destroy(((PauseStats *)self)->picture3, -1);
        Picture_Destroy(((PauseStats *)self)->picture2, -1);
        Pane_Destroy(((PauseStats *)self)->obj260, -1);
        Picture_Destroy(((PauseStats *)self)->picture1, -1);
        Pane_Destroy(((PauseStats *)self)->obj60, -1);
        StepState_Destroy(((PauseStats *)self)->stepState, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Runs the present step of the panel of numbers of the pause. */
void PauseStats_Update(u8 *arg0) {
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        return;
    }
    MatchLoad_Get();
    if (MatchLoad_IsInQuickPlay() != 0) {
        return;
    }
    switch (fn_1_8B374(((PauseStats *)arg0)->stepState)) {
    case 0:
        PauseStats_UpdateHidden(arg0);
        break;
    case 1:
        PauseStats_UpdateShown(arg0);
        break;
    }
}
extern u8 gAtBat[];
extern u8 gGameState[];
#pragma dont_inline on
#pragma cplusplus  on
class ABD28C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
class BBD28C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15(s32 a);
};
extern "C" void PauseStats_RefreshBatter(void *);
extern "C" void PauseStats_RefreshPitcher(void *);
extern "C" void PauseStats_UpdatePlace(void *);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
/* Waits for the pause and then writes the batter or the pitcher and his numbers. */
void PauseStats_UpdateHidden(void * self_) {
    u8 * self = (u8 *)self_;
    s32 v;
    if (gMatch->menuTeam == 1 && ((GameState *)*(u8 **)gGameState)->players != 2 && gMatch->cpuSubKind == 0) {
        ((ABD28C *)(((PauseStats *)self)->objB80))->v2(1);
        PauseStats_UpdatePlace(self);
        if (gMatch->unk25 == 1) {
            if (((PauseStats *)self)->unk35 == 0) {
                NumberText_SetValue((void *)((s32)((PauseStats *)self)->numberText), ((MatchTeam *)gMatch->teams[0])->current + 1, 1, 0);
                (((BBD28C *)((PauseStats *)self)->unk254))->v15(((s32)gMatch->batter.who));
                FormIcon_SetPicture(((PauseStats *)self)->unk258, gMatch->batter.form);
                v = 2;
                if (gMatch->leftBatter == 1) {
                    v = 1;
                }
                ((PauseStats *)self)->unk48 = v;
            } else {
                NumberText_SetSymbol(((PauseStats *)self)->numberText, 10);
                (((BBD28C *)((PauseStats *)self)->unk254))->v15(((s32)gMatch->fielder[0].who));
                FormIcon_SetPicture(((PauseStats *)self)->unk258, gMatch->fielder[0].form);
                v = 2;
                if (((AtBatState *)*(u8 **)gAtBat)->view == 1) {
                    v = 1;
                }
                ((PauseStats *)self)->unk48 = v;
            }
            if (((PauseStats *)self)->unk35 == 0) {
                PauseStats_RefreshBatter(self);
            } else {
                PauseStats_RefreshPitcher(self);
            }
            ((ABD28C *)(((PauseStats *)self)->obj260))->v2(1);
            StepState_Set(((PauseStats *)self)->stepState, 1);
        }
    } else {
        ((ABD28C *)(((PauseStats *)self)->objB80))->v2(0);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
/* moves the pages of the panel and hides it when the play starts */
#pragma cplusplus on
extern "C" s32 Input_IsGroupLeftPressed_7A1F0(void *);
extern "C" s32 Input_IsGroupRightPressed_7A150(void *);
#pragma push
#pragma fp_contract off
/* Goes from one page of numbers to another with two buttons and closes with the pause. */
extern "C" void PauseStats_UpdateShown(void *arg0) {
    Panel_BCCAC *self = (Panel_BCCAC *)arg0;
    if (self->sliding == 1) {
        self->slide += 0.3f;
        if (self->slide >= 1.0f) {
            self->slide = 1.0f;
        }
        Pane_SetX(&self->oldPageName, 36.0f - 121.0f * self->slide);
        Pane_SetX(&self->pageName, 157.0f - 121.0f * self->slide);
        if (self->slide >= 1.0f) {
            self->oldPageName.show(0);
            self->sliding = 0;
        }
    } else if (self->sliding == 2) {
        self->slide += 0.3f;
        if (self->slide >= 1.0f) {
            self->slide = 1.0f;
        }
        Pane_SetX(&self->oldPageName, 36.0f + 121.0f * self->slide);
        Pane_SetX(&self->pageName, -85.0f + 121.0f * self->slide);
        if (self->slide >= 1.0f) {
            self->oldPageName.show(0);
            self->sliding = 0;
        }
    } else if (((PauseStats *)self)->unk50 > 1 && Input_IsGroupLeftPressed_7A1F0(0) != 0) {
        Picture_Load(&self->oldPageName, FILE_env_game_season_info, pageNames_BCCAC[((PauseStats *)self)->unk38]);
        self->oldPageName.show(1);
        Pane_SetX(&self->oldPageName, 33.0f);
        if (++((PauseStats *)self)->unk54 >= ((PauseStats *)self)->unk50) {
            ((PauseStats *)self)->unk54 = 0;
        }
        ((PauseStats *)self)->unk38 = ((PauseStats *)self)->unk4C[((PauseStats *)self)->unk54];
        Picture_Load(&self->pageName, FILE_env_game_season_info, pageNames_BCCAC[((PauseStats *)self)->unk38]);
        Pane_SetX(&self->pageName, 154.0f);
        if (((PauseStats *)self)->unk35 == 0) {
            PauseStats_RefreshBatter(self);
        } else {
            PauseStats_RefreshPitcher(self);
        }
        self->slide = 0.0f;
        self->sliding = 1;
    } else if (((PauseStats *)self)->unk50 > 1 && Input_IsGroupRightPressed_7A150(0) != 0) {
        Picture_Load(&self->oldPageName, FILE_env_game_season_info, pageNames_BCCAC[((PauseStats *)self)->unk38]);
        self->oldPageName.show(1);
        Pane_SetX(&self->oldPageName, 33.0f);
        if (--((PauseStats *)self)->unk54 < 0) {
            ((PauseStats *)self)->unk54 = ((PauseStats *)self)->unk50 - 1;
        }
        ((PauseStats *)self)->unk38 = ((PauseStats *)self)->unk4C[((PauseStats *)self)->unk54];
        Picture_Load(&self->pageName, FILE_env_game_season_info, pageNames_BCCAC[((PauseStats *)self)->unk38]);
        Pane_SetX(&self->pageName, -88.0f);
        if (((PauseStats *)self)->unk35 == 0) {
            PauseStats_RefreshBatter(self);
        } else {
            PauseStats_RefreshPitcher(self);
        }
        self->slide = 0.0f;
        self->sliding = 2;
    }
    PauseStats_UpdatePlace(self);
    if (gMatch->menuTeam == 0 || gMatch->menuTeam == 2 || (gMatch->menuTeam == 1 && gMatch->unk25 == 0)) {
        self->body.show(0);
        StepState_Set(self->chooser, 0);
    }
}
#pragma pop
#pragma cplusplus reset
/* builds the panel */
#pragma cplusplus on
struct Name_BD804 : Part_BCCAC {
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual void setColors(u16 *colors, s32 letter, s32 border);
};
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetPlaying(void *, s32);
extern "C" void *Match_GetRules(void);
extern "C" void ButtonPicture_SetButton(void *, s32, s32);
struct Colors_BD804 { u16 v[6]; };
__declspec(section ".rodata") static Colors_BD804 nameColors_BD804 = { { /* DUMMY */ 0xDF, 0xF0, 0xE8, 0xE8, 0xF4, 0xFFFF } };
#pragma push
#pragma legacy_struct_alignment on
#pragma opt_propagation off
/* Creates the name, the five numbers, the names of the pages and the help of the panel. */
extern "C" void PauseStats_Build(void *arg0, void *parent) {
    s16 *place;
    s32 i;
    s32 controller;
    s32 owner = (s32)parent;
    Panel_BCCAC *self = (Panel_BCCAC *)arg0;
    Screen_AttachNode(&self->body, (void *)owner);
    self->body.show(0);
    Screen_AttachNode(&self->head, (void *)&self->body);
    Pane_SetRoot(&self->head, 0);
    self->headImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->headImage, FILE_env_game, 0x40008D78);
    Screen_AttachNode(&self->headSprite, (void *)&self->head);
    Pane_SetRoot(&self->headSprite, 0);
    Picture_SetData(&self->headSprite, SurfBuilder_Build(self->headImage, 1));
    self->uniformNumber = NumberText_Create(&self->head, 6, 1);
    Pane_SetRoot(self->uniformNumber, 0);
    place = Layout_GetPlace(FILE_env_game, 0x40006580);
    Pane_SetPosXY(self->uniformNumber, place[0], place[1]);
    NumberText_SetValue((void *)self->uniformNumber, 1, 1, 0);
    {
        Colors_BD804 colors = nameColors_BD804;
        self->name = (Part_BCCAC *)PlayerPlate_New(&self->head, 1);
        Pane_SetRoot(self->name, 0);
        ((Name_BD804 *)self->name)->setColors(colors.v, 7, 6);
    }
    place = Layout_GetPlace(FILE_env_game, 0x40006588);
    Pane_SetPosXY(self->name, place[0], place[1]);
    self->mark = (Part_BCCAC *)FormIcon_New(&self->head, self);
    Pane_SetRoot(self->mark, 0);
    place = Layout_GetPlace(FILE_env_game, 0x4000658C);
    Pane_SetPosXY(self->mark, place[0], place[1]);
    FormIcon_SetPlaying(self->mark, 0);
    self->mark->show((*(u32 *)Match_GetRules() >> 18 & 1) ^ 1);
    self->bodyImage = SurfBuilder_Create(0x40);
    if (self->pitching == 0) {
        SurfBuilder_AddGroup(self->bodyImage, FILE_env_game_season_info, 0x400015B8);
        SurfBuilder_AddGroup(self->bodyImage, FILE_env_game_season_info, 0x400017EC);
    } else {
        SurfBuilder_AddGroup(self->bodyImage, FILE_env_game_season_info, 0x400020E8);
        SurfBuilder_AddGroup(self->bodyImage, FILE_env_game_season_info, 0x400022D0);
    }
    Screen_AttachNode(&self->bodySprite, (void *)&self->body);
    Pane_SetRoot(&self->bodySprite, 0);
    Picture_SetData(&self->bodySprite, SurfBuilder_Build(self->bodyImage, 1));
    for (i = 0; i < 5; i++) {
        if (self->pitching == 0 && (i == 1 || i == 2)) {
            self->numbers[i] = (Part_BCCAC *)NumberText_Create(&self->bodySprite, 1, 0x10);
            Pane_SetRoot(self->numbers[i], 0);
            NumberText_SetAlign(self->numbers[i], 1);
        } else {
            self->numbers[i] = (Part_BCCAC *)NumberText_Create(&self->bodySprite, 2, 0x10);
            Pane_SetRoot(self->numbers[i], 0);
            if (self->pitching == 0) {
                NumberText_SetAlign(self->numbers[i], 1);
            } else if (i == 2 || i == 3) {
                NumberText_SetAlign(self->numbers[i], 2);
            } else {
                NumberText_SetAlign(self->numbers[i], 1);
            }
        }
        NumberText_SetColor(self->numbers[i], 3);
        NumberText_SetValue((void *)self->numbers[i], 0, 1, 0);
    }
    Screen_AttachNode(&self->noRecord, (void *)&self->bodySprite);
    Pane_SetRoot(&self->noRecord, 0);
    Picture_Load(&self->noRecord, FILE_env_game_season_info, 0x4000230C);
    self->noRecord.show(0);
    Screen_AttachNode(&self->noSaves, (void *)&self->bodySprite);
    Pane_SetRoot(&self->noSaves, 0);
    Picture_Load(&self->noSaves, FILE_env_game_season_info, 0x40002354);
    self->noSaves.show(0);
    self->titleImage = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->titleImage, FILE_env_game_season_info, 0x400025BC);
    Screen_AttachNode(&self->title, (void *)&self->body);
    Pane_SetRoot(&self->title, 0);
    Picture_SetData(&self->title, SurfBuilder_Build(self->titleImage, 1));
    Screen_AttachNode(&self->window, (void *)&self->title);
    Pane_SetRoot(&self->window, 0);
    Screen_AttachNode(&self->pageName, (void *)&self->window);
    Pane_SetRoot(&self->pageName, 0);
    Pane_SetClipping(&self->pageName, 1);
    Picture_Load(&self->pageName, FILE_env_game_season_info, pageNames_BCCAC[self->page]);
    Screen_AttachNode(&self->oldPageName, (void *)&self->window);
    Pane_SetRoot(&self->oldPageName, 0);
    Pane_SetClipping(&self->oldPageName, 1);
    Picture_Load(&self->oldPageName, FILE_env_game_season_info, 0x400025F8);
    self->oldPageName.show(0);
    if (self->pageCount > 1) {
        controller = Input_GetControllerType(0);
        self->leftButton = Screen_CreateButtonIcon(&self->title, 0);
        Pane_SetRoot(self->leftButton, 0);
        if (controller == 2) {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x4000014C);
        } else if (controller == 3) {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x4000015C);
        } else {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x4000013C);
        }
        Pane_SetPosXY(self->leftButton, place[0], place[1]);
        self->rightButton = Screen_CreateButtonIcon(&self->title, 1);
        Pane_SetRoot(self->rightButton, 0);
        if (controller == 2) {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000150);
        } else if (controller == 3) {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000160);
        } else {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000140);
        }
        Pane_SetPosXY(self->rightButton, place[0], place[1]);
        self->arrowImage = SurfBuilder_Create(0x40);
        if (controller == 2) {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000164);
            SurfBuilder_AddSurfAtPos(self->arrowImage, Input_GetButtonPicture(8, 0), place);
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000168);
            SurfBuilder_AddSurfAtPos(self->arrowImage, Input_GetButtonPicture(9, 0), place);
        } else if (controller == 3) {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000154);
            SurfBuilder_AddSurfAtPos(self->arrowImage, Input_GetButtonPicture(8, 0), place);
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000158);
            SurfBuilder_AddSurfAtPos(self->arrowImage, Input_GetButtonPicture(9, 0), place);
        } else {
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000144);
            SurfBuilder_AddSurfAtPos(self->arrowImage, Input_GetButtonPicture(8, 0), place);
            place = Layout_GetPlace(FILE_env_game_season_info, 0x40000148);
            SurfBuilder_AddSurfAtPos(self->arrowImage, Input_GetButtonPicture(9, 0), place);
        }
        Screen_AttachNode(&self->arrows, (void *)&self->title);
        Pane_SetRoot(&self->arrows, 0);
        Picture_SetData(&self->arrows, SurfBuilder_Build(self->arrowImage, 1));
    }
    Screen_AttachNode(&self->help, (void *)owner);
    self->help.show(0);
    self->helpButton = ButtonPicture_New(&self->help);
    Pane_SetRoot(self->helpButton, 0);
    if (Input_GetControllerType(0) == 3) {
        ButtonPicture_SetButton(self->helpButton, 0xC, 1);
        place = Layout_GetPlace(FILE_env_game_season_info, 0x400000D4);
    } else {
        ButtonPicture_SetButton(self->helpButton, 2, 1);
        place = Layout_GetPlace(FILE_env_game_season_info, 0x400000D0);
    }
    Pane_SetPosXY(self->helpButton, place[0], place[1]);
    Screen_AttachNode(&self->helpText, (void *)&self->help);
    Pane_SetRoot(&self->helpText, 0);
    Picture_Load(&self->helpText, FILE_env_game_season_info, 0x40001270);
    place = Layout_GetPlace(FILE_env_game_season_info, 0x40000190);
    self->helpX[0] = place[0];
    self->helpY[0] = place[1];
    place = Layout_GetPlace(FILE_env_game_season_info, 0x40000180);
    self->helpX[1] = place[0];
    self->helpY[1] = place[1];
    place = Layout_GetPlace(FILE_env_game_season_info, 0x400001A0);
    self->helpX[2] = place[0];
    self->helpY[2] = place[1];
}
#pragma opt_propagation reset
#pragma pop
#pragma cplusplus reset
/* writes the batter's numbers for the page: average, hits, home runs, runs batted in and steals */
#pragma cplusplus on
extern "C" u16 Match_GetPlayerAverage(void *, u8);
extern "C" u16 Match_GetPlayerAtBats(void *, u8);
extern "C" u16 Match_GetPlayerHits(void *, u8);
extern "C" u16 Match_GetPlayerHomeRuns(void *, u8);
extern "C" u16 Match_GetPlayerRunsBattedIn(void *, u8);
extern "C" u32 Player_GetSeasonHits(void *);
extern "C" u32 Player_GetSeasonHomeRuns(void *);
extern "C" u32 Player_GetSeasonRunsBattedIn(void *);
extern "C" u32 LifeStats_GetAllStarStat(s32, s16);
extern "C" u32 LifeStats_GetPostseasonStat(s32, s16);
extern "C" u32 LifeStats_GetWorldSeriesStat(s32, s16);
extern "C" s32 LifeStats_GetLastFiveStat(u32);
extern "C" u32 Player_GetSeasonAverage(void *);
extern "C" u32 Player_GetSeasonAtBats(void *);
#define RECORD(fn) ((u32 (*)(u16))fn)
#pragma push
#pragma use_lmw_stmw on
extern u8 lbl_1_data_10958[];
extern u8 lbl_1_data_10990[];
extern u8 lbl_1_data_109B0[];
extern u8 lbl_1_data_109D0[];
s32 * pagesHere_BCCAC[8] = {
    (s32 *)&lbl_1_data_10940, (s32 *)&lbl_1_data_1094C, (s32 *)&lbl_1_data_10958, (s32 *)&lbl_1_data_10968,
    (s32 *)&lbl_1_data_10978, (s32 *)&lbl_1_data_10984, (s32 *)&lbl_1_data_10990, (s32 *)&lbl_1_data_109A0
};
s32 * pagesOther_BCCAC[8] = {
    (s32 *)&lbl_1_data_109B0, (s32 *)&lbl_1_data_109B8, (s32 *)&lbl_1_data_109C4, (s32 *)&lbl_1_data_109C4,
    (s32 *)&lbl_1_data_109D0, (s32 *)&lbl_1_data_109D8, (s32 *)&lbl_1_data_109E4, (s32 *)&lbl_1_data_109E4
};
s32 pageNames_BCCAC[20] = {
    0x400025f8, 0x400025f8, 0x40002718, 0x400027a8, 0x40002760, 0x400026d0, 0x400025f8, 0x400025f8, 0x40002718,
    0x400027a8, 0x40002760, 0x400026d0, 0x400025f8, 0x400025f8, 0x40002718, 0x400027a8, 0x400025f8, 0x400025f8,
    0x40002718, 0x400027a8
};

/* Writes average, at-bats, hits, home runs and runs batted in of the page in sight. */
extern "C" void PauseStats_RefreshBatter(void *arg0) {
    Panel_BCCAC *self = (Panel_BCCAC *)arg0;
    u8 *team = gMatch->teams[0];
    u8 player = ((MatchTeam *)team)->rows[((MatchTeam *)team)->current].player;
    u32 average = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    u16 id;
    switch (((PauseStats *)self)->unk38) {
    case 0:
    case 12:
    case 14:
    case 15:
        average = Match_GetPlayerAverage(team, player);
        second = Match_GetPlayerAtBats(team, player);
        third = Match_GetPlayerHits(team, player);
        fourth = Match_GetPlayerHomeRuns(team, player);
        fifth = Match_GetPlayerRunsBattedIn(team, player);
        break;
    case 1:
    case 13:
        id = ((MatchTeam *)team)->players[player].id;
        average = RECORD(Player_GetSeasonAverage)(id);
        second = RECORD(Player_GetSeasonAtBats)(id);
        third = Player_GetSeasonHits((void *)id);
        fourth = Player_GetSeasonHomeRuns((void *)id);
        fifth = Player_GetSeasonRunsBattedIn((void *)id);
        break;
    case 2:
        second = LifeStats_GetAllStarStat(1, Season_GetYearIndex());
        Match_GetPlayerAtBats(team, player);
        third = LifeStats_GetAllStarStat(3, Season_GetYearIndex());
        Match_GetPlayerHits(team, player);
        average = Stats_CalcAverage(second, third);
        fourth = LifeStats_GetAllStarStat(6, Season_GetYearIndex());
        fifth = LifeStats_GetAllStarStat(7, Season_GetYearIndex());
        break;
    case 3:
        second = Match_GetPlayerAverage(team, player);
        third = Match_GetPlayerHits(team, player);
        average = Stats_CalcAverage(second, third);
        fourth = LifeStats_GetPostseasonStat(6, Season_GetYearIndex());
        fifth = LifeStats_GetPostseasonStat(7, Season_GetYearIndex());
        break;
    case 4:
        second = LifeStats_GetWorldSeriesStat(1, Season_GetYearIndex());
        Match_GetPlayerAtBats(team, player);
        third = LifeStats_GetWorldSeriesStat(3, Season_GetYearIndex());
        Match_GetPlayerHits(team, player);
        average = Stats_CalcAverage(second, third);
        fourth = LifeStats_GetWorldSeriesStat(6, Season_GetYearIndex());
        fifth = LifeStats_GetWorldSeriesStat(7, Season_GetYearIndex());
        break;
    case 5:
        average = LifeStats_GetLastFiveStat(0xF);
        second = LifeStats_GetLastFiveStat(1);
        third = LifeStats_GetLastFiveStat(3);
        fourth = LifeStats_GetLastFiveStat(6);
        fifth = LifeStats_GetLastFiveStat(7);
        break;
    }
    NumberText_SetAverage(self->numbers[0], average, 0);
    NumberText_SetValue((void *)self->numbers[1], second > 999 ? 999 : second, 1, 0);
    NumberText_SetValue((void *)self->numbers[2], third > 999 ? 999 : third, 1, 0);
    NumberText_SetValue((void *)self->numbers[3], fourth > 999 ? 999 : fourth, 1, 0);
    NumberText_SetValue((void *)self->numbers[4], fifth > 999 ? 999 : fifth, 1, 0);
}
#pragma pop
#pragma cplusplus reset

/* Works out the batting average of a player this season. */
u32 Player_GetSeasonAverage(void *arg0) { return SeasonStats_CalcAverage((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Works out the batting average from the record of a season. */
unsigned int SeasonStats_CalcAverage(unsigned int* arg0) {
    unsigned int v = SeasonStats_GetAtBats(arg0);
    return (unsigned int)Stats_CalcRate((s32)SeasonStats_GetHits(arg0), (u32)v);
}

unsigned int SeasonStats_GetPlateAppearances(unsigned int* arg0);
unsigned int fn_1_BE5D4(unsigned int* arg0);
u32 fn_1_BE5E0(u32 *arg0);
u32 SeasonStats_GetSacrificeFlies(u32 *arg0);
extern unsigned int SeasonStats_GetSacrificeBunts(unsigned int* arg0);
#pragma use_lmw_stmw on
/* Works out the at-bats of a season: times at the plate less walks, hit batters and sacrifices. */
unsigned int SeasonStats_GetAtBats(unsigned int* arg0) {
    unsigned int a = SeasonStats_GetPlateAppearances(arg0);
    unsigned int b = fn_1_BE5D4(arg0);
    unsigned int c = fn_1_BE5E0((u32*)arg0);
    unsigned int d = SeasonStats_GetSacrificeFlies((u32*)arg0);
    return a - b - c - d - SeasonStats_GetSacrificeBunts(arg0);
}
#pragma use_lmw_stmw reset
/* Reads how many times a player came to the plate in a season. */
unsigned int SeasonStats_GetPlateAppearances(unsigned int* arg0) {
    return arg0[6] >> 18;
}

unsigned int fn_1_BE5D4(unsigned int* arg0) {
    return (arg0[2] >> 12) & 0x3FF;
}

u32 fn_1_BE5E0(u32 *arg0) { return arg0[4] >> 22; }

/* Reads the sacrifice flies from the record of a season. */
u32 SeasonStats_GetSacrificeFlies(u32 *arg0) { return (arg0[3] >> 2) & 0x3FF; }

#pragma dont_inline on
/* Tells how many at-bats a player has this season. */
u32 Player_GetSeasonAtBats(void *arg0) { return SeasonStats_GetAtBats((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }
#pragma dont_inline reset
/* writes the pitcher's numbers for the page: earned run average, games, wins, losses and saves; 0xFFFF = not kept there */
#pragma cplusplus on
extern "C" u16 Match_GetPlayerEra(void *, u8);
extern "C" u16 Match_GetPlayerOutsPitched(void *, u8);
extern "C" u16 Match_GetPlayerEarnedRuns(void *, u8);
extern "C" u32 Player_GetSeasonStrikeouts(u16);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" int Math_LimitTop(int, int);
extern "C" void Player_GetSeasonWins(u16);
extern "C" void Player_GetSeasonLosses(u16);
extern "C" void Player_GetSeasonSaves(u16);
extern "C" void Player_GetSeasonEra(void);
#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Writes earned run average, strikeouts, wins, losses and saves of the page in sight. */
extern "C" void PauseStats_RefreshPitcher(void *arg0) {
    Panel_BCCAC *self = (Panel_BCCAC *)arg0;
    u8 *game = ((u8 *)gMatch) + 0x20000;
    u8 *team = *(u8 **)(game - 0x610C);
    u8 player = *(u8 *)(game - 0x6068);
    u32 average = 0;
    u32 games = 0;
    u32 wins = 0;
    u32 losses = 0;
    u32 saves = 0;
    u16 id;
    s32 runs;
    s32 outs;
    switch (((PauseStats *)self)->unk38) {
    case 6:
    case 16:
        id = **(u16 **)(game - 0x6064);
        average = Match_GetPlayerEra(team, player);
        games = (*(u8 **)(game - 0x6054))[0x10] + Player_GetSeasonStrikeouts(id);
        wins = RECORD(Player_GetSeasonWins)(id);
        losses = RECORD(Player_GetSeasonLosses)(id);
        saves = RECORD(Player_GetSeasonSaves)(id);
        break;
    case 7:
    case 17:
        id = **(u16 **)(game - 0x6064);
        average = RECORD(Player_GetSeasonEra)(id);
        games = Player_GetSeasonStrikeouts(id);
        wins = RECORD(Player_GetSeasonWins)(id);
        losses = RECORD(Player_GetSeasonLosses)(id);
        saves = RECORD(Player_GetSeasonSaves)(id);
        break;
    case 8:
        runs = LifeStats_GetAllStarStat(0x2D, Season_GetYearIndex()) + Match_GetPlayerEarnedRuns(team, player);
        outs = LifeStats_GetAllStarStat(0x2A, Season_GetYearIndex()) + Match_GetPlayerOutsPitched(team, player);
        average = Math_LimitTop(Stats_CalcCappedRate(runs * 27, outs), 9999);
        games = 0xFFFF;
        wins = LifeStats_GetAllStarStat(0x21, Season_GetYearIndex());
        losses = LifeStats_GetAllStarStat(0x22, Season_GetYearIndex());
        saves = LifeStats_GetAllStarStat(0x28, Season_GetYearIndex());
        break;
    case 9:
        average = Match_GetPlayerEra(team, player);
        games = 0xFFFF;
        wins = LifeStats_GetPostseasonStat(0x21, Season_GetYearIndex());
        losses = LifeStats_GetPostseasonStat(0x22, Season_GetYearIndex());
        saves = LifeStats_GetPostseasonStat(0x28, Season_GetYearIndex());
        break;
    case 10:
        runs = Match_GetPlayerEarnedRuns(team, player) - (LifeStats_GetPostseasonStat(0x2D, Season_GetYearIndex()) - LifeStats_GetWorldSeriesStat(0x2D, Season_GetYearIndex()));
        outs = Match_GetPlayerOutsPitched(team, player) - (LifeStats_GetPostseasonStat(0x2A, Season_GetYearIndex()) - LifeStats_GetWorldSeriesStat(0x2A, Season_GetYearIndex()));
        average = Math_LimitTop(Stats_CalcCappedRate(runs * 27, outs), 9999);
        games = 0xFFFF;
        wins = LifeStats_GetWorldSeriesStat(0x21, Season_GetYearIndex());
        losses = LifeStats_GetWorldSeriesStat(0x22, Season_GetYearIndex());
        saves = LifeStats_GetWorldSeriesStat(0x28, Season_GetYearIndex());
        break;
    case 11:
        average = LifeStats_GetLastFiveStat(0x23);
        games = 0xFFFF;
        wins = LifeStats_GetLastFiveStat(0x21);
        losses = LifeStats_GetLastFiveStat(0x22);
        saves = LifeStats_GetLastFiveStat(0x28);
        break;
    case 18:
        average = Match_GetPlayerEra(team, player);
        games = (*(u8 **)(game - 0x6054))[0x10];
        wins = 0xFFFF;
        losses = 0xFFFF;
        saves = 0xFFFF;
        break;
    case 19:
        id = **(u16 **)(game - 0x6064);
        average = Match_GetPlayerEra(team, player);
        games = (*(u8 **)(game - 0x6054))[0x10] + MonthStats_GetStrikeouts(id);
        wins = MonthStats_GetWins(id);
        losses = MonthStats_GetLosses(id);
        saves = MonthStats_GetSaves(id);
        break;
    }
    NumberText_SetEra(self->numbers[0], average, 0);
    if (games == 0xFFFF) {
        NumberText_SetValue((void *)self->numbers[1], 999, 1, 1);
    } else {
        NumberText_SetValue((void *)self->numbers[1], games > 999 ? 999 : games, 1, 0);
    }
    if (wins == 0xFFFF || losses == 0xFFFF) {
        self->numbers[2]->show(0);
        self->numbers[3]->show(0);
        self->noRecord.show(1);
    } else {
        NumberText_SetValue((void *)self->numbers[2], wins > 99 ? 99 : wins, 1, 0);
        self->numbers[2]->show(1);
        NumberText_SetValue((void *)self->numbers[3], losses > 99 ? 99 : losses, 1, 0);
        self->numbers[3]->show(1);
        self->noRecord.show(0);
    }
    if (saves == 0xFFFF) {
        self->numbers[4]->show(0);
        self->noSaves.show(1);
    } else {
        NumberText_SetValue((void *)self->numbers[4], saves > 999 ? 999 : saves, 1, 0);
        self->numbers[4]->show(1);
        self->noSaves.show(0);
    }
}
#pragma opt_lifetimes reset
#pragma pop
#pragma cplusplus reset

/* Tells how many matches a pitcher has won this season. */
void Player_GetSeasonWins(u16 arg0) { SeasonPitching_GetWins(Player_GetSeasonStatsById()); }

/* Reads the wins from the pitching record of a season. */
u32 SeasonPitching_GetWins(void *arg0) { return *(u32 *)arg0 >> 22; }

/* Tells how many matches a pitcher has lost this season. */
void Player_GetSeasonLosses(u16 arg0) { SeasonPitching_GetLosses(Player_GetSeasonStatsById()); }

/* Reads the losses from the pitching record of a season. */
u32 SeasonPitching_GetLosses(void *arg0) { return (*(u32 *)arg0 >> 12) & 0x3FF; }

extern unsigned int SeasonPitching_GetSaves(unsigned int* arg0);
/* Tells how many matches a pitcher has saved this season. */
void Player_GetSeasonSaves(u16 arg0) { SeasonPitching_GetSaves(Player_GetSeasonStatsById()); }

/* Reads the saves from the pitching record of a season. */
unsigned int SeasonPitching_GetSaves(unsigned int* arg0) {
    return arg0[2] >> 22;
}

int SeasonPitching_CalcEra(void*);
/* Works out the earned run average of a pitcher this season. */
void Player_GetSeasonEra(void) { SeasonPitching_CalcEra(Player_GetSeasonStatsById()); }

int SeasonPitching_GetEarnedRuns(void *arg0);
int SeasonPitching_GetOuts(void *arg0);
int Math_LimitTop(int a, int b);
/* Works out the earned run average from the record of a season, 99.99 at most. */
int SeasonPitching_CalcEra(void *arg0) {
    int a = SeasonPitching_GetEarnedRuns(arg0);
    return Math_LimitTop(Stats_CalcCappedRate(a * 27, SeasonPitching_GetOuts(arg0)), 9999);
}

/* Reads the earned runs from the pitching record of a season. */
int SeasonPitching_GetEarnedRuns(void *arg0) {
    return (M2C_FIELD(arg0, u32 *, 0x10) >> 12) & 0x3ff;
}

/* Reads the outs from the pitching record of a season. */
int SeasonPitching_GetOuts(void *arg0) {
    return M2C_FIELD(arg0, u32 *, 0xc) >> 15;
}

/* Gives a number, or the limit if it goes over it. */
int Math_LimitTop(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}
void *Math_SetRect(void *, f32, f32, f32, f32);

#pragma dont_inline on
/* Puts the parts of the panel of numbers on the side that is free. */
void PauseStats_UpdatePlace(void * self_) {
    s32 PauseStats_GetNumberPlace(void *arg0, s32 type, s32 idx);
    u8 * self = (u8 *)self_;
    s16 *p;
    f32 x;
    f32 y;
    u8 buf[0x10];
    s32 i;

    if (((PauseStats *)self)->unk35 == 0) {
        if (gMatch->leftBatter == 1) p = Layout_GetPlace(FILE_env_game_season_info, 0x40000184);
        else p = Layout_GetPlace(FILE_env_game_season_info, 0x40000174);
    } else {
        if (((AtBatState *)*(u8 **)gAtBat)->view == 1) p = Layout_GetPlace(FILE_env_game_season_info, 0x40000194);
        else p = Layout_GetPlace(FILE_env_game, 0x40006574);
    }
    Pane_SetPosXY(((PauseStats *)self)->obj60, p[0], p[1]);
    if (((PauseStats *)self)->unk35 == 0) {
        if (gMatch->leftBatter == 1) p = Layout_GetPlace(FILE_env_game_season_info, 0x4000018C);
        else p = Layout_GetPlace(FILE_env_game_season_info, 0x4000017C);
    } else {
        if (((AtBatState *)*(u8 **)gAtBat)->view == 1) p = Layout_GetPlace(FILE_env_game_season_info, 0x40000198);
        else p = Layout_GetPlace(FILE_env_game_season_info, 0x40000170);
    }
    Pane_SetPosXY(((PauseStats *)self)->picture2, p[0], p[1]);
    if (((PauseStats *)self)->unk35 == 0) {
        if (gMatch->leftBatter == 1) p = Layout_GetPlace(FILE_env_game_season_info, 0x40000188);
        else p = Layout_GetPlace(FILE_env_game_season_info, 0x40000178);
    } else {
        if (((AtBatState *)*(u8 **)gAtBat)->view == 1) p = Layout_GetPlace(FILE_env_game_season_info, 0x4000019C);
        else p = Layout_GetPlace(FILE_env_game_season_info, 0x4000016C);
    }
    Pane_SetPosXY(((PauseStats *)self)->picture3, p[0], p[1]);
    p = Layout_GetArea(FILE_env_game_season_info, 0x400001A4);
    x = p[0] + Pane_GetWorldX(self + 0x460);
    y = p[1] + Pane_GetWorldY(self + 0x460);
    {
        f32 x2 = p[2] + (p[0] + Pane_GetWorldX(self + 0x460));
        f32 y2 = p[3] + (p[1] + Pane_GetWorldY(self + 0x460));
        Pane_SetTreeRect(((PauseStats *)self)->obj780, Math_SetRect(buf, x, y, x2, y2));
    }
    Pane_SetRectTransformed(self + 0x780, 1);
    if (((AtBatState *)*(u8 **)gAtBat)->view == 1) {
        Pane_SetX(((PauseStats *)self)->objB80, ((PauseStats *)self)->unkD78);
        Pane_SetY(self + 0xB80, ((PauseStats *)self)->unkD84);
    } else if (gMatch->leftBatter == 1) {
        Pane_SetX(((PauseStats *)self)->objB80, ((PauseStats *)self)->unkD70);
        Pane_SetY(self + 0xB80, ((PauseStats *)self)->unkD7C);
    } else if (gMatch->leftBatter == 0) {
        Pane_SetX(((PauseStats *)self)->objB80, ((PauseStats *)self)->unkD74);
        Pane_SetY(self + 0xB80, ((PauseStats *)self)->unkD80);
    }
    for (i = 0; i < 5; i++) {
        s16 *q = (s16 *)((s32 (*)(void *, s32, s32, s32))PauseStats_GetNumberPlace)(self, ((PauseStats *)self)->unk35, i, 0);
        {
            u8 *e = self + i * 4;
            Pane_SetPosXY(*(void **)(e + 0x560), q[0], q[1]);
        }
    }
}
#pragma dont_inline reset

/* Tells where each of the five numbers goes. */
s32 PauseStats_GetNumberPlace(void *arg0, s32 type, s32 idx) {
    s32 v = 0;

    if (type == 0) {
        switch (idx) {
        case 0:
            v = 0x400000D8;
            break;
        case 1:
            v = 0x400000DC;
            break;
        case 2:
            v = 0x400000E4;
            break;
        case 3:
            v = 0x400000E8;
            break;
        case 4:
            v = 0x400000EC;
            break;
        }
    } else {
        switch (idx) {
        case 0:
            v = 0x40000110;
            break;
        case 1:
            v = 0x40000114;
            break;
        case 2:
            v = 0x40000118;
            break;
        case 3:
            v = 0x40000120;
            break;
        case 4:
            v = 0x40000124;
            break;
        }
    }
    if (v != 0) {
        v = (s32)Layout_GetPlace(FILE_env_game_season_info, v);
    }
    return v;
}
/* Tells whether the match has a panel of numbers for the pause. */
s32 PauseStats_IsAllowed(void) {
    extern u8 lbl_1_bss_12068[];
    s32 Season_IsAllStarDay(void *);
    s32 Season_IsRegularSeason(void *);
    if (Match_IsLifeMode() != 0) {
        if (((s32 (*)(void *))Season_IsRegularSeason)(((void *(*)(void))Season_GetCalendar)()) != 0
            || ((s32 (*)(void *))Season_IsAllStarDay)(((void *(*)(void))Season_GetCalendar)()) != 0
            || ((s32 (*)(void *))Season_IsPostseason)(((void *(*)(void))Season_GetCalendar)()) != 0
            || ((s32 (*)(void *))Season_IsWorldSeriesTime)(((void *(*)(void))Season_GetCalendar)()) != 0) {
            if (((s32 (*)(void))Life_IsPitcher)() != 0 && ((s32 (*)(void *))Season_IsAllStarDay)(((void *(*)(void))Season_GetCalendar)()) != 0) {
                return 0;
            }
            if (*(u16 *)(*(u8 **)*(u8 **)lbl_1_bss_12068 + gMatch->runner[1].player * 0x2C + 0xF8) != (u16)((s32 (*)(void))Life_GetPlayerId)()
                && *(u16 *)(*(u8 **)*(u8 **)lbl_1_bss_12068 + gMatch->runner[2].player * 0x2C + 0xF8) != (u16)((s32 (*)(void))Life_GetPlayerId)()
                && *(u16 *)(*(u8 **)*(u8 **)lbl_1_bss_12068 + gMatch->runner[3].player * 0x2C + 0xF8) != (u16)((s32 (*)(void))Life_GetPlayerId)()) {
                return 1;
            }
        }
    } else if (Match_IsSeasonMode() != 0) {
        if (((s32 (*)(void *))Season_IsRegularSeason)(((void *(*)(void))Season_GetCalendar)()) != 0
            || ((s32 (*)(void *))Season_IsAllStarDay)(((void *(*)(void))Season_GetCalendar)()) != 0
            || ((s32 (*)(void *))Season_IsPostseason)(((void *(*)(void))Season_GetCalendar)()) != 0) {
            return 1;
        }
    }
    return 0;
}

extern void PauseStats_UpdateHidden(void *);
extern void PauseStats_UpdateShown(void *);

void * lbl_1_data_10AF8[8] = {
    0, 0, (void *)PauseStats_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PauseStats_Update,
    (void *)UpdateTask_End_4B1C, 0
};
