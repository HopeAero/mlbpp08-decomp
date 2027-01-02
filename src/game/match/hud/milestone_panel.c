/* Player, MilestonePanel and SeasonStats. Code from 0xB1630 to 0xB31A0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/milestone_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/batting_record_panel.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "engine/file/surf_builder.h"
#include "game/screen.h"
#include "game/match/match_queries.h"
#include "game/life/life_stat_readers.h"
#include "game/roster/player_card.h"
#include "game/season/player_generator.h"
#include "game/stadium/particle_emitter.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

extern u8 *gGameState;

extern u8 *gAtBat;
extern u8 *gMatch;
extern void *lbl_1_data_DE30[8];
void *MilestonePanel_Create(void *arg0, void *arg1);
void *MilestonePanel_Build(void *arg0);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern void MilestonePanel_UpdatePlace(void *);

extern void *SlideGroup_Create(void *);

extern void NumberText_SetAlign(void *, s32);

/* Gives one of the numbers of what a player did in a match, by its place in a list. */
/* Creates the panel that tells how near a player is to a record or a round number. */
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma inline_depth(reset)
void *MilestonePanel_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x360);
    if (p != 0) {
        p = MilestonePanel_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    MilestonePanel_Build(p);
    return p;
}

typedef struct MilestonePanel {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ void *unk38;
    /* 003C */ u8 unk3C;
    /* 003D */ u8 unk3D;
    /* 003E */ u8 pad3E[0x2];
    /* 0040 */ s32 unk40;
    /* 0044 */ u16 unk44;
    /* 0046 */ u16 unk46;
    /* 0048 */ s32 unk48;
    /* 004C */ u16 unk4C;
    /* 004E */ u8 pad4E[0x2];
    /* 0050 */ s32 unk50;
    /* 0054 */ u8 unk54;
    /* 0055 */ u8 pad55[0x3];
    /* 0058 */ s32 unk58;
    /* 005C */ u8 unk5C;
    /* 005D */ u8 pad5D[0x3];
    /* 0060 */ u8 obj60[0xE0];
    /* 0140 */ u8 obj140[0xE0];
    /* 0220 */ void *images;
    /* 0224 */ u8 pad224[0xC];
    /* 0230 */ u8 picture[0x100];
    /* 0330 */ void *pictureGroup;
    /* 0334 */ void *numberText1;
    /* 0338 */ void *numberText2;
    /* 033C */ u8 slideGroup[0x4];
} MilestonePanel;
/* Prepares the empty panel of the milestones. */
void *MilestonePanel_Create(void *arg0, void *arg1) {
    UpdateTask_Create(arg0);
    ((MilestonePanel *)arg0)->unk0 = lbl_1_data_DE30;
    ((MilestonePanel *)arg0)->unk38 = arg1;
    ((MilestonePanel *)arg0)->unk3C = 1;
    ((MilestonePanel *)arg0)->unk3D = 1;
    ((MilestonePanel *)arg0)->unk40 = 0x17;
    ((MilestonePanel *)arg0)->unk44 = 0;
    ((MilestonePanel *)arg0)->unk46 = 0;
    ((MilestonePanel *)arg0)->unk48 = 0x17;
    ((MilestonePanel *)arg0)->unk4C = 0;
    ((MilestonePanel *)arg0)->unk50 = 0;
    ((MilestonePanel *)arg0)->unk54 = 0;
    ((MilestonePanel *)arg0)->unk58 = 0;
    ((MilestonePanel *)arg0)->unk5C = 0;
    Pane_Create(((MilestonePanel *)arg0)->obj60);
    Pane_Create(((MilestonePanel *)arg0)->obj140);
    *(s32 *)&((MilestonePanel *)arg0)->images = 0;
    Picture_Create(((MilestonePanel *)arg0)->picture);
    *(s32 *)&((MilestonePanel *)arg0)->pictureGroup = 0;
    *(s32 *)&((MilestonePanel *)arg0)->numberText1 = 0;
    *(s32 *)&((MilestonePanel *)arg0)->numberText2 = 0;
    SlideGroup_Create(((MilestonePanel *)arg0)->slideGroup);
    return arg0;
}

#pragma cplusplus on
/* Frees the panel of the milestones. */
extern "C" void *MilestonePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VCallObj89274 *a = ((VCallObj89274 *)((MilestonePanel *)p)->images);
        *(void **)arg0 = lbl_1_data_DE30;
        if (a != 0) {
            if (a != 0) a->vf08(1);
            ((MilestonePanel *)p)->images = 0;
        }
        VCallObj89274 *b = ((VCallObj89274 *)((MilestonePanel *)p)->numberText1);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            ((MilestonePanel *)p)->numberText1 = 0;
        }
        VCallObj89274 *c = ((VCallObj89274 *)((MilestonePanel *)p)->numberText2);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            ((MilestonePanel *)p)->numberText2 = 0;
        }
        SlideGroup_Destroy(((MilestonePanel *)p)->slideGroup, -1);
        Picture_Destroy(((MilestonePanel *)p)->picture, -1);
        Pane_Destroy(((MilestonePanel *)p)->obj140, -1);
        Pane_Destroy(((MilestonePanel *)p)->obj60, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern u32 SeasonOptions_AreMilestonesOff(void*);
extern void MilestonePanel_UpdateHidden(void*);
extern void MilestonePanel_UpdateSlideIn(void*);
extern void MilestonePanel_UpdateShown(void*);
extern void MilestonePanel_UpdateSlideOut(void*);
extern void MilestonePanel_UpdatePaused(void*);

/* Runs the present step of the panel of the milestones, unless Season has it turned off. */
void MilestonePanel_Update(s32* arg0) {
    if (Match_IsSeasonMode() == 0 || Season_AreMilestonesOff() == 0) {
        switch (arg0[0x14]) {
        case 0:
            MilestonePanel_UpdateHidden(arg0);
            break;
        case 1:
            MilestonePanel_UpdateSlideIn(arg0);
            break;
        case 2:
            MilestonePanel_UpdateShown(arg0);
            break;
        case 3:
            MilestonePanel_UpdateSlideOut(arg0);
            break;
        case 4:
            MilestonePanel_UpdatePaused(arg0);
            break;
        }
    }
}

/* Tells whether the notices of records and milestones are turned off in Season. */
#pragma dont_inline on
u32 Season_AreMilestonesOff(void) { return SeasonOptions_AreMilestonesOff(Season_GetOptions()); }

/* Reads from the options of Season whether the notices of milestones are off. */
#pragma dont_inline reset
u32 SeasonOptions_AreMilestonesOff(void* arg0) { return (*(u32*)arg0 >> 24) & 1; }

/* Gives the options of the season being played. */
void* Season_GetOptions(void) {
    return (char*)fn_1_B1990() + 0x10;
}

void* fn_1_B1990(void) {
    return fn_1_B3134();
}

#pragma cplusplus on
#pragma inline_depth(smart)
#pragma inline_depth(8)
#pragma dont_inline off
static inline void F10_B1994(void *o, s32 a) { ((VB1994 *)o)->f10(a); }
extern "C" u8 *lbl_1_bss_7900;
extern "C" u8 *lbl_1_bss_7904;

#pragma opt_common_subs off
static inline u8 Changed_B1994(u8 *self, u8 **px, u8 **py) {
    bool changed;
    u8 *g;
    changed = 0;
    *px = 0;
    *py = 0;
    g = *(u8 *const *)&gMatch;

    if (((PitchingLine *)((MatchState *)g)->fielder[0].record)->pitches == 0 || (((MatchState *)g)->strikes == 0 && ((MatchState *)g)->balls == 0)) {
        u8 *p = gMatch + 0x20000;
        u8 *q = *(u8 **)(p - 0x6110);
        *px = *(u8 **)(p - 0x60F0);
        *py = *(u8 **)(p - 0x6060);
        if (q[4] == 0) {
            if (lbl_1_bss_7900 != *px) {
                changed = 1;
                *py = 0;
            }
        } else if ((((MatchState *)g)->teams[1])[4] == 0) {
            if (lbl_1_bss_7900 != *px || lbl_1_bss_7904 != *py) {
                if (*(s32 *)(self + 0x48) != *(s32 *)(self + 0x40) || *(u16 *)(self + 0x4C) != *(u16 *)(self + 0x46)) {
                    changed = 1;
                    *px = 0;
                }
            }
        }
    }
    return changed;
}
#define self ((u8 *)self_)

/* Waits for a new batter or pitcher who is near a milestone, or for the pause. */
extern "C" void MilestonePanel_UpdateHidden(void *self_) {
    u8 *x;
    bool ready;
    u8 *y;

    if (Changed_B1994(self, &x, &y) == 1 && *(s32 *)(self + 0x40) != 0x17) {
        u8 mode;
        F10_B1994(self + 0x140, 1);
        SlideGroup_Reset(self + 0x33C);
        MilestonePanel_UpdatePlace(self);
        ((s32 (*)(s32))MilestonePanel_RefreshPicture)((s32)(self));
        SlideGroup_Add(self + 0x33C, self + 0x60);
        mode = ((AtBatState *)gAtBat)->view;
        if (mode == 2 || mode == 1 || self[0x54] == 0) {
            SlideGroup_StartAll(self + 0x33C, 1, 3, 0, 5);
        } else {
            SlideGroup_StartAll(self + 0x33C, 1, 2, 0, 5);
        }
        *(s32 *)(self + 0x50) = 1;
        lbl_1_bss_7900 = x;
        lbl_1_bss_7904 = y;
    } else {
        F10_B1994(self + 0x140, 0);
    }
    s32 kind;
    u8 *h;
    kind = *(s32 *)(self + 0x48) = *(s32 *)(self + 0x40);
    *(u16 *)(self + 0x4C) = *(u16 *)(self + 0x46);
    h = gMatch;
    if (((MatchState *)h)->menuTeam == 1 && ((GameState *)gGameState)->players != 2 && ((MatchState *)h)->cpuSubKind == 0 && kind != 0x17) {
        SlideGroup_Reset(self + 0x33C);
        MilestonePanel_UpdatePlace(self);
        *(s32 *)(self + 0x50) = 4;
    }
}
#undef self
#pragma cplusplus reset

/* Slides the panel of the milestones in. */
#pragma opt_common_subs reset
#pragma dont_inline reset
void MilestonePanel_UpdateSlideIn(void *p) {
    u8 *arg0 = (u8 *)p;
    SlideGroup_Update(((MilestonePanel *)arg0)->slideGroup);
    if (SlideGroup_IsOver(arg0 + 0x33C) != 0) {
        ((MilestonePanel *)arg0)->unk3C = 0;
        ((MilestonePanel *)arg0)->unk50 = 2;
    }
    if (((MatchState *)gMatch)->menuTeam == 1 && ((GameState *)gGameState)->players != 2 && ((MatchState *)gMatch)->cpuSubKind == 0 && ((MilestonePanel *)arg0)->unk40 != 0x17) {
        SlideGroup_Reset(arg0 + 0x33C);
        MilestonePanel_UpdatePlace(arg0);
        ((MilestonePanel *)arg0)->unk50 = 4;
    }
}

/* Keeps the panel of the milestones in sight for two seconds. */
void MilestonePanel_UpdateShown(void *p) {
    u8 *arg0 = (u8 *)p;
    if (((AtBatState *)gAtBat)->state > 6) {
        if (++((MilestonePanel *)arg0)->unk58 > 120) {
            ((MilestonePanel *)arg0)->unk58 = 0;
            SlideGroup_Reset(((MilestonePanel *)arg0)->slideGroup);
            SlideGroup_Add(arg0 + 0x33C, ((MilestonePanel *)arg0)->obj60);
            if (((AtBatState *)gAtBat)->view == 2 || ((AtBatState *)gAtBat)->view == 1 || ((MilestonePanel *)arg0)->unk54 == 0) {
                SlideGroup_StartAll(arg0 + 0x33C, 2, 3, 0, 5);
            } else {
                SlideGroup_StartAll(arg0 + 0x33C, 2, 2, 0, 5);
            }
            ((MilestonePanel *)arg0)->unk50 = 3;
        }
        if (((MatchState *)gMatch)->menuTeam == 1 && ((GameState *)gGameState)->players != 2 && ((MatchState *)gMatch)->cpuSubKind == 0 && ((MilestonePanel *)arg0)->unk40 != 0x17) {
            SlideGroup_Reset(((MilestonePanel *)arg0)->slideGroup);
            MilestonePanel_UpdatePlace(arg0);
            ((MilestonePanel *)arg0)->unk50 = 4;
        }
    }
}

/* Slides the panel of the milestones out. */
void MilestonePanel_UpdateSlideOut(void *p) {
    u8 *arg0 = (u8 *)p;
    SlideGroup_Update(((MilestonePanel *)arg0)->slideGroup);
    if (SlideGroup_IsOver(arg0 + 0x33C) != 0) {
        ((MilestonePanel *)arg0)->unk50 = 0;
    }
    if (((MatchState *)gMatch)->menuTeam == 1 && ((GameState *)gGameState)->players != 2 && ((MatchState *)gMatch)->cpuSubKind == 0 && ((MilestonePanel *)arg0)->unk40 != 0x17) {
        SlideGroup_Reset(arg0 + 0x33C);
        MilestonePanel_UpdatePlace(arg0);
        ((MilestonePanel *)arg0)->unk50 = 4;
    }
}

#pragma cplusplus on
/* Keeps the panel of the milestones in sight during the pause. */
extern "C" void MilestonePanel_UpdatePaused(void *p) {
    u8 *arg0 = (u8 *)p;
    ((VCallObjB05B8 *)(((MilestonePanel *)arg0)->obj140))->vf10(((MilestonePanel *)arg0)->unk40 != 0x17);
    if (((MilestonePanel *)arg0)->unk5C == 0) {
        MilestonePanel_RefreshPicture(arg0);
    }
    if (((MatchState *)gMatch)->menuTeam == 0 || ((MatchState *)gMatch)->menuTeam == 2) {
        ((MilestonePanel *)arg0)->unk58 = 0;
        SlideGroup_Reset(((MilestonePanel *)arg0)->slideGroup);
        MilestonePanel_UpdatePlace(arg0);
        SlideGroup_Add(arg0 + 0x33C, ((MilestonePanel *)arg0)->obj60);
        if (((AtBatState *)gAtBat)->view == 2 || ((AtBatState *)gAtBat)->view == 1 || ((MilestonePanel *)arg0)->unk54 == 0) {
            SlideGroup_StartAll(arg0 + 0x33C, 2, 3, 0, 5);
        } else {
            SlideGroup_StartAll(arg0 + 0x33C, 2, 2, 0, 5);
        }
        ((MilestonePanel *)arg0)->unk50 = 3;
    } else {
        MilestonePanel_UpdatePlace(arg0);
    }
}

struct VB1F78 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void MilestonePanel_UpdatePlace(void *);
extern "C" void *PictureGroup_New(void *);
extern "C" void PictureGroup_SetParent(void *, void *);
extern "C" s32 PictureGroup_Show(void *, s32, void *);

/* Creates the pictures and the two numbers of the panel of the milestones. */
void * MilestonePanel_Build(void * self_) {
    u8 * self = (u8 *)self_;
    Screen_AttachNode(((MilestonePanel *)self)->obj60, (void *)((s32)((MilestonePanel *)self)->unk38));
    ((VB1F78 *)(self + 0x60))->v10(0);
    Screen_AttachNode(((MilestonePanel *)self)->obj140, (void *)((self + 0x60)));
    Pane_SetRoot(self + 0x140, 0);
    ((VB1F78 *)(self + 0x140))->v10(0);
    ((MilestonePanel *)self)->images = SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)(((MilestonePanel *)self)->images), (s32)(FILE_env_record_count_down), (s32)(0x40002144));
    Screen_AttachNode(((MilestonePanel *)self)->picture, (void *)((self + 0x140)));
    Pane_SetRoot(self + 0x230, 0);
    Picture_SetData(self + 0x230, SurfBuilder_Build(((MilestonePanel *)self)->images, 1));
    ((MilestonePanel *)self)->pictureGroup = PictureGroup_New(self);
    PictureGroup_SetParent(((MilestonePanel *)self)->pictureGroup, self + 0x140);
    PictureGroup_SetRoot(((MilestonePanel *)self)->pictureGroup, 0);
    PictureGroup_Show(((MilestonePanel *)self)->pictureGroup, 1, 0);
    ((MilestonePanel *)self)->numberText1 = NumberText_Create(self + 0x140, 0, 4);
    Pane_SetRoot(((MilestonePanel *)self)->numberText1, 0);
    NumberText_SetAlign(((MilestonePanel *)self)->numberText1, 1);
    (((VB1F78 *)((MilestonePanel *)self)->numberText1))->v10(0);
    ((MilestonePanel *)self)->numberText2 = NumberText_Create(self + 0x140, 0, 4);
    Pane_SetRoot(((MilestonePanel *)self)->numberText2, 0);
    NumberText_SetAlign(((MilestonePanel *)self)->numberText2, 1);
    (((VB1F78 *)((MilestonePanel *)self)->numberText2))->v10(0);
    MilestonePanel_Refresh(self);
    MilestonePanel_UpdatePlace(self);
    MilestonePanel_RefreshPicture(self);
}
#pragma cplusplus reset

/* Looks for a milestone of the present batter or pitcher. */
void MilestonePanel_Refresh(void *p) {
    u8 *arg0 = (u8 *)p;
    u8 t;
    if (Match_IsSeasonMode() != 0 && Season_AreMilestonesOff() != 0) {
        return;
    }
    ((MilestonePanel *)arg0)->unk40 = 0x17;
    ((MilestonePanel *)arg0)->unk44 = 0;
    ((MilestonePanel *)arg0)->unk46 = 0;
    t = ((AtBatState *)gAtBat)->state;
    if (t != 0 && t != 0x1A && (u8)(t + 0xE0) > 4 && RecordWatch_Get() != 0) {
        MilestonePanel_FindMilestone(arg0, arg0 + 0x40, arg0 + 0x44, arg0 + 0x46);
    }
    MilestonePanel_SetVisible(arg0, ((MilestonePanel *)arg0)->unk3D);
}

extern void* gRecordWatch[];

void* RecordWatch_Get(void) { return gRecordWatch[0]; }

/* Puts the panel of the milestones on the side the batter leaves free. */
void MilestonePanel_UpdatePlace(void *arg0) {
    u8 t = ((AtBatState *)gAtBat)->view;
    s16 *v;
    if (t == 2 || t == 1 || ((MatchState *)gMatch)->leftBatter == 0) {
        v = Layout_GetPlace(FILE_env_game, 0x40006678);
    } else {
        v = Layout_GetPlace(FILE_env_game, 0x4000667C);
    }
    Pane_SetPosXY(((MilestonePanel *)arg0)->obj60, v[0], v[1]);
    ((MilestonePanel *)arg0)->unk54 = ((MatchState *)gMatch)->leftBatter;
}

extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
extern void NumberText_SetValue(void *, s32, s32, s32);
extern u8 *gMatch;
extern void MilestonePanel_FindMilestone(void *, void *, void *, void *);
extern void MilestonePanel_SetVisible(void *, u8);
#pragma cplusplus on
extern "C" s32 Match_IsSeasonMode(void);
#pragma cplusplus reset

extern void* fn_1_B3134(void);
extern s32 Match_IsSeasonMode(void);
#pragma cplusplus on
extern "C" void MilestonePanel_RefreshPicture(void *);

#define self ((u8 *)self_)

#undef self
#pragma cplusplus reset

extern void MilestonePanel_RefreshPicture(void *);
#pragma cplusplus on
extern "C" void MilestonePanel_RefreshPicture(void *);
#pragma cplusplus reset

void* Player_GetSeasonStatsById(void);
unsigned int SeasonStats_GetHomeRuns(unsigned int* arg0);

#pragma cplusplus on
class PaneB2298 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct OB2298 { u8 a0[0x40]; s32 x40; u16 x44; u16 x46; u8 a48[0x5c - 0x48]; u8 x5c; u8 a5d[0x330 - 0x5d]; void *p330; PaneB2298 *p334; PaneB2298 *p338; } OB2298;
typedef struct PB2298 { s32 a; s32 b; } PB2298;

static s32 bonusPictures[22] = {
    0x40002248, 0x4000234C, 0x40002450, 0x40002A48, 0x40002C7C, 0x40002EB0,
    0x400030E4, 0x40003318, 0x40003884, 0x40003A6C, 0x40003C54, 0x40003E3C,
    0x40004024, 0x4000435C, 0x40004460, 0x40004564, 0x40004668, 0x40004974,
    0x40004DFC, 0x400053B4, 0x40005550, 0x400056EC
};

static PB2298 bonusPlaces[22] = {
    { 0x40000294, 0x40000290 }, { 0x4000028C, 0x40000284 }, { 0x4000028C, 0x40000284 }, { 0, 0x40000290 },
    { 0, 0x40000290 }, { 0, 0x40000290 }, { 0, 0x40000290 }, { 0, 0x40000290 },
    { 0, 0x40000290 }, { 0, 0x40000284 }, { 0, 0x40000290 }, { 0, 0x40000290 },
    { 0, 0x40000290 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0x40000298, 0x40000290 }, { 0, 0x40000290 }, { 0, 0x40000290 },
    { 0, 0x40000284 }, { 0, 0x40000290 }
};

static s32 bonusEvents[22] = {
    1, 5, 3, 1, 5, 3, 7, 8, 1, 5, 3,
    7, 8, 65535, 65535, 65535, 65535, 36, 36, 36, 65535, 65535
};

static s32 bonusRecords[22] = {
    16, 16, 16, 8, 11, 14, 12, 13, 0, 3, 6,
    4, 5, 16, 16, 16, 16, 16, 15, 7, 16, 16
};
typedef struct { u16 from, to, every, last, near; } BonusStepB25D8;

static BonusStepB25D8 bonusSteps[22] = {
    { 90, 900, 50, 999, 9 }, { 990, 9000, 500, 9999, 9 }, { 990, 9000, 500, 9999, 9 },
    { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 },
    { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 },
    { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 },
    { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 },
    { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 }, { 990, 9000, 500, 9999, 9 },
    { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 }, { 0, 0, 0, 0, 9 },
    { 0, 0, 0, 0, 9 }
};

/* Puts the picture and the numbers of the milestone. */
extern "C" void MilestonePanel_RefreshPicture(void *arg0) {
    OB2298 *self = (OB2298 *)arg0;
    if (((MilestonePanel *)self)->unk40 != 0x17) {
        PictureGroup_Load(((MilestonePanel *)self)->pictureGroup, FILE_env_record_count_down, bonusPictures[((MilestonePanel *)self)->unk40]);
        if (bonusPlaces[((MilestonePanel *)self)->unk40].a != 0) {
            s16 *p;
            NumberText_SetValue(((PaneB2298 *)((MilestonePanel *)self)->numberText1), ((MilestonePanel *)self)->unk44, 1, 0);
            ((PaneB2298 *)((MilestonePanel *)self)->numberText1)->v10(((MilestonePanel *)self)->unk44 != 0);
            p = Layout_GetPlace(FILE_env_record_count_down, bonusPlaces[((MilestonePanel *)self)->unk40].a);
            Pane_SetPosXY(((PaneB2298 *)((MilestonePanel *)self)->numberText1), p[0], p[1]);
            ((PaneB2298 *)((MilestonePanel *)self)->numberText1)->v10(1);
        } else {
            ((PaneB2298 *)((MilestonePanel *)self)->numberText1)->v10(0);
        }
        if (bonusPlaces[((MilestonePanel *)self)->unk40].b != 0) {
            s16 *p;
            NumberText_SetValue(((PaneB2298 *)((MilestonePanel *)self)->numberText2), ((MilestonePanel *)self)->unk46, 1, 0);
            ((PaneB2298 *)((MilestonePanel *)self)->numberText2)->v10(((MilestonePanel *)self)->unk46 != 0);
            p = Layout_GetPlace(FILE_env_record_count_down, bonusPlaces[((MilestonePanel *)self)->unk40].b);
            Pane_SetPosXY(((PaneB2298 *)((MilestonePanel *)self)->numberText2), p[0], p[1]);
            ((PaneB2298 *)((MilestonePanel *)self)->numberText2)->v10(1);
        } else {
            ((PaneB2298 *)((MilestonePanel *)self)->numberText2)->v10(0);
        }
        ((MilestonePanel *)self)->unk5C = 1;
    }
}

/* Shows or hides the panel of the milestones. */
extern "C" void MilestonePanel_SetVisible(void *p, u8 arg1) {
    u8 *arg0 = (u8 *)p;
    ((MilestonePanel *)arg0)->unk3D = arg1;
    ((VCallObj96324 *)(((MilestonePanel *)arg0)->obj60))->vf10();
}
#pragma cplusplus reset
extern void MilestonePanel_CheckMilestone(void *, s32, s32, s32 *, u16 *, u16 *);
typedef struct { u8 pad[4]; u8 x4; } TB24C8;
typedef struct { u8 pad[0x19ef0]; TB24C8 *a; TB24C8 *b; } GB24C8;

static inline s32 F_B24C8(TB24C8 *t) { return t->x4; }
extern s32 lbl_1_data_DD80[22] ;

/* Tries the twenty-two milestones in order of importance and keeps the first one that fits. */
void MilestonePanel_FindMilestone(void *a, void *out_, void *o2_, void *o3_) {
    s32 *out = (s32 *)out_;
    u16 *o2 = (u16 *)o2_;
    u16 *o3 = (u16 *)o3_;
    s32 i;
    s32 side;
    s32 r;
    u16 h1;
    u16 h2;

    if (Match_IsSeasonMode() == 0 && ((s32 (*)(void))Match_IsLifeMode)() == 0) {
        *out = 0x17;
        return;
    }
    if (F_B24C8(((TB24C8 *)((MatchState *)gMatch)->teams[0])) == 0) {
        side = 0;
    } else if (F_B24C8(((TB24C8 *)((MatchState *)gMatch)->teams[1])) == 0) {
        side = 1;
    } else {
        *out = 0x17;
        return;
    }
    r = 0x17;
    h1 = 0;
    h2 = 0;
    for (i = 0; i < 22; i++) {
        MilestonePanel_CheckMilestone(a, side, lbl_1_data_DD80[i], &r, &h1, &h2);
        if (r != 0x17) break;
    }
    *out = r;
    *o2 = h1;
    *o3 = h2;
}
void Player_GetCareerStrikeouts(void);
void Player_GetSeasonStrikeouts(u16);
s32 Player_GetCareerSacrificeBunts(u16);
u32 Player_GetSeasonSacrificeBunts(void *);
s32 Player_GetCareerTriples(u16);
u32 Player_GetSeasonTriples(void *);
s32 Player_GetCareerDoubles(u16);
u32 Player_GetSeasonDoubles(void *);
s32 Player_GetCareerHits(u16);
u32 Player_GetSeasonHits(void *);
s32 Player_GetCareerRunsBattedIn(u16);
u32 Player_GetSeasonRunsBattedIn(void *);
s32 Player_GetCareerHomeRuns(u16);
u32 Player_GetSeasonHomeRuns(void *);
typedef struct QB25D8 { u8 p0[7]; u8 x7, x8, x9, xa, xb, xc, xd; } QB25D8;
#define QB (*(QB25D8 **)(gMatch + 0x19F18))
u16 Team_FindPlayerId(void *arg0, u8 *arg1, u32 arg2);

s32 lbl_1_data_DD80[22] = { 8, 9, 11, 12, 10, 3, 4, 6, 7, 5, 1, 0, 2, 13, 14, 15, 16, 21, 18, 20, 19, 17 };

#pragma dont_inline on
/* Tells whether the player is near one milestone: a round number of his career, a season record or a career
   record, the cycle, a no-hitter. */
void MilestonePanel_CheckMilestone(void *arg0, s32 type, s32 kind, s32 *outId, u16 *outA, u16 *outB) {
    s32 id = 0x17;
    u16 va = 0;
    u16 vb = 0;
    u16 playerId;
    s32 recordIndex;
    u16 playerCount;
    u16 baseCount;
    u16 stepTotal;
    u16 added;
    u16 singles;
    s32 check20;
    s32 check21;
    u16 playerTotal;
    if (type == 0) {
        if ((u32)(kind - 0x11) <= 4) {
            *outId = 0x17;
            *outA = 0;
            *outB = 0;
            return;
        }
    } else if ((u32)kind <= 0x10) {
        *outId = 0x17;
        *outA = 0;
        *outB = 0;
        return;
    }
    if (((Match_IsSeasonMode() != 0 && ((s32 (*)(void))Season_GetYearIndex)() == 0) || (((s32 (*)(void))Match_IsLifeMode)() != 0 && ((s32 (*)(void))Season_GetYearIndex)() == 0)) &&
        ((u32)(kind - 3) <= 4 || kind == 0x12)) {
        *outId = 0x17;
        *outA = 0;
        *outB = 0;
        return;
    }
    playerId = 0;
    if (type == 0) {
        playerId = Team_FindPlayerId(arg0, ((MatchState *)gMatch)->teams[0], ((u32)((MatchState *)gMatch)->batter.who));
    } else if ((u32)type == 1) {
        playerId = Team_FindPlayerId(arg0, ((MatchState *)gMatch)->teams[1], ((u32)((MatchState *)gMatch)->fielder[0].who));
    }
    recordIndex = 0;
    if (((s32 (*)(void))Match_IsLifeMode)() != 0) {
        if ((u16)Life_GetPlayerId() != playerId) {
            *outId = 0x17;
            *outA = 0;
            *outB = 0;
            return;
        }
        if ((u32)(kind - 8) <= 4 || kind == 0x11 || kind == 0x13) {
            *outId = 0x17;
            *outA = 0;
            *outB = 0;
            return;
        }
        recordIndex = ((s32 (*)(void))Season_GetYearIndex)() + 1;
    }
    playerCount = 0;
    baseCount = 0;
    added = 0;
    singles = 0;
    check20 = 0;
    check21 = 0;
    if (type == 0) {
        switch (bonusEvents[kind]) {
        case 1:
            playerCount = ((u32 (*)(u16))Player_GetSeasonHomeRuns)(playerId);
            if (((s32 (*)(void))Match_IsLifeMode)() != 0) {
                baseCount = ((u32 (*)(s32))LifeStats_GetHomeRunsUpTo)((s16)recordIndex);
            } else {
                baseCount = ((u32 (*)(u16))Player_GetCareerHomeRuns)(playerId);
            }
            added = ((MatchState *)gMatch)->batter.batting->homeRuns;
            break;
        case 3:
            playerCount = ((u32 (*)(u16))Player_GetSeasonRunsBattedIn)(playerId);
            if (((s32 (*)(void))Match_IsLifeMode)() != 0) {
                baseCount = ((u32 (*)(s32))LifeStats_GetRunsBattedInUpTo)((s16)recordIndex);
            } else {
                baseCount = ((u32 (*)(u16))Player_GetCareerRunsBattedIn)(playerId);
            }
            added = ((MatchState *)gMatch)->batter.batting->runsBattedIn;
            break;
        case 5:
            playerCount = ((u32 (*)(u16))Player_GetSeasonHits)(playerId);
            if (((s32 (*)(void))Match_IsLifeMode)() != 0) {
                baseCount = ((u32 (*)(s32))LifeStats_GetHitsUpTo)((s16)recordIndex);
            } else {
                baseCount = ((u32 (*)(u16))Player_GetCareerHits)(playerId);
            }
            added = ((MatchState *)gMatch)->batter.batting->hits;
            break;
        case 7:
            playerCount = ((u32 (*)(u16))Player_GetSeasonDoubles)(playerId);
            if (Match_IsSeasonMode() != 0) {
                baseCount = ((u32 (*)(u16))Player_GetCareerDoubles)(playerId);
            }
            added = ((MatchState *)gMatch)->batter.batting->doubles;
            break;
        case 8:
            playerCount = ((u32 (*)(u16))Player_GetSeasonTriples)(playerId);
            if (Match_IsSeasonMode() != 0) {
                baseCount = ((u32 (*)(u16))Player_GetCareerTriples)(playerId);
            }
            added = ((MatchState *)gMatch)->batter.batting->triples;
            break;
        case 0xA:
            playerCount = ((u32 (*)(u16))Player_GetSeasonSacrificeBunts)(playerId);
            if (Match_IsSeasonMode() != 0) {
                baseCount = ((u32 (*)(u16))Player_GetCareerSacrificeBunts)(playerId);
            }
            added = ((MatchState *)gMatch)->batter.batting->sacrificeBunts;
            break;
        }
        {
            QB25D8 *q = (QB25D8 *)((MatchState *)gMatch)->batter.batting;
            singles = ((BattingLine *)q)->hits - ((BattingLine *)q)->homeRuns - ((BattingLine *)q)->doubles - ((BattingLine *)q)->triples;
        }
    } else if ((u32)type == 1) {
        if (bonusEvents[kind] == 0x24) {
            playerCount = ((u32 (*)(u16))Player_GetSeasonStrikeouts)(playerId);
            if (((s32 (*)(void))Match_IsLifeMode)() != 0) {
                baseCount = ((u32 (*)(s32))LifeStats_GetStrikeoutsUpTo)((s16)recordIndex);
            } else {
                baseCount = ((u32 (*)(u16))Player_GetCareerStrikeouts)(playerId);
            }
            added = ((PitchingLine *)((MatchState *)gMatch)->fielder[0].record)->strikeouts;
        }
        if (((s32 (*)(void))Match_GetBattingDeficit)() > 0 && ((MatchState *)gMatch)->innings == 9 && ((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->innings) {
            if (((s32 (*)(void))Match_IsPerfectGame)() != 0) {
                check21 = 1;
            } else if (((s32 (*)(void))Match_IsNoHitter)() != 0) {
                check20 = 1;
            }
        }
    }
    playerTotal = playerCount + added;
    stepTotal = baseCount + added;
    switch (kind) {
    case 0: case 1: case 2: case 17: {
        s32 n;
        s32 r;
        if (stepTotal < bonusSteps[kind].from) break;
        if (stepTotal > bonusSteps[kind].to) break;
        r = bonusSteps[kind].every - stepTotal % bonusSteps[kind].every;
        if (r <= 0) break;
        n = stepTotal + r;
        if (n > bonusSteps[kind].last) break;
        if (r > bonusSteps[kind].near) break;
        id = kind;
        va = n;
        vb = r;
        break;
    }
    case 3: case 4: case 5: case 6: case 7: case 18: {
        s32 n = ((s32 (*)(void *, s32))RecordWatch_GetValueToBeat)(RecordWatch_Get(), bonusRecords[kind]) - playerTotal;
        if (n < 0) break;
        if (n > bonusSteps[kind].near - 1) break;
        id = kind;
        vb = n + 1;
        break;
    }
    case 8: case 9: case 10: case 11: case 12: case 19: {
        s32 n = ((s32 (*)(void *, s32))RecordWatch_GetValueToBeat)(RecordWatch_Get(), bonusRecords[kind]) - stepTotal;
        if (n < 0) break;
        if (n > bonusSteps[kind].near - 1) break;
        id = kind;
        vb = n + 1;
        break;
    }
    case 13:
        if (((MatchState *)gMatch)->batter.batting->homeRuns == 0 && ((MatchState *)gMatch)->batter.batting->doubles != 0 && ((MatchState *)gMatch)->batter.batting->triples != 0 && singles != 0) id = kind;
        break;
    case 14:
        if (((MatchState *)gMatch)->batter.batting->homeRuns != 0 && ((MatchState *)gMatch)->batter.batting->doubles != 0 && ((MatchState *)gMatch)->batter.batting->triples == 0 && singles != 0) id = kind;
        break;
    case 15:
        if (((MatchState *)gMatch)->batter.batting->homeRuns != 0 && ((MatchState *)gMatch)->batter.batting->doubles == 0 && ((MatchState *)gMatch)->batter.batting->triples != 0 && singles != 0) id = kind;
        break;
    case 16:
        if (((MatchState *)gMatch)->batter.batting->homeRuns != 0 && ((MatchState *)gMatch)->batter.batting->doubles != 0 && ((MatchState *)gMatch)->batter.batting->triples != 0 && singles == 0) id = kind;
        break;
    case 20:
        if (check20 != 0) {
            id = kind;
            vb = 3 - ((MatchState *)gMatch)->outs;
        }
        break;
    case 21:
        if (check21 != 0) {
            id = kind;
            vb = 3 - ((MatchState *)gMatch)->outs;
        }
        break;
    }
    *outId = id;
    *outA = va;
    *outB = vb;
}
#pragma dont_inline reset

/* Tells how many home runs a player has hit this season. */
u32 Player_GetSeasonHomeRuns(void *arg0) { return SeasonStats_GetHomeRuns((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

void* Player_GetSeasonStats();
unsigned int SeasonStats_GetHomeRuns(unsigned int* arg0);
void* Player_GetPostseasonStats();
void* Player_GetCareerStats(void);
unsigned int CareerStats_GetHomeRuns(void* arg0);

/* Reads the home runs from the batting record of a season. */
unsigned int SeasonStats_GetHomeRuns(unsigned int* arg0) { return (arg0[1] >> 2) & 0x3FF; }

/* Gives a player's statistics of the current regular season. */
__declspec(noinline) void* Player_GetSeasonStatsById(void) { return Player_GetSeasonStats(); }

/* Tells how many home runs a player has hit in his career. */
s32 Player_GetCareerHomeRuns(u16 arg0) { return CareerStats_GetHomeRuns((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the home runs from the batting record of a career. */
unsigned int CareerStats_GetHomeRuns(void* arg0) { return (((unsigned int*)arg0)[2] >> 4) & 0x3FFF; }

/* Gives a player's totals of his whole career. */
#pragma dont_inline on
void* Player_GetCareerStats(void) { return (char*)Player_GetPostseasonStats() + 0x44; }

unsigned int SeasonStats_GetRunsBattedIn(unsigned int* arg0);

/* Tells how many runs a player has batted in this season. */
#pragma dont_inline reset
u32 Player_GetSeasonRunsBattedIn(void *arg0) { return SeasonStats_GetRunsBattedIn((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the runs batted in from the record of a season. */
unsigned int SeasonStats_GetRunsBattedIn(unsigned int* arg0) {
    return arg0[2] >> 22;
}

unsigned int CareerStats_GetRunsBattedIn(void* arg0);

/* Tells how many runs a player has batted in during his career. */
s32 Player_GetCareerRunsBattedIn(u16 arg0) { return CareerStats_GetRunsBattedIn((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the runs batted in from the record of a career. */
unsigned int CareerStats_GetRunsBattedIn(void* arg0) {
    return ((unsigned int*)arg0)[3] >> 18;
}

unsigned int SeasonStats_GetHits(unsigned int* arg0);

/* Tells how many hits a player has this season. */
u32 Player_GetSeasonHits(void *arg0) { return SeasonStats_GetHits((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the hits from the record of a season. */
unsigned int SeasonStats_GetHits(unsigned int* arg0) {
    return (arg0[0] >> 2) & 0x3FF;
}

unsigned int CareerStats_GetHits(void* arg0);

/* Tells how many hits a player has in his career. */
s32 Player_GetCareerHits(u16 arg0) { return CareerStats_GetHits((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the hits from the record of a career. */
unsigned int CareerStats_GetHits(void* arg0) {
    return ((unsigned int*)arg0)[1] >> 18;
}

unsigned int SeasonStats_GetDoubles(unsigned int* arg0);

/* Tells how many doubles a player has this season. */
u32 Player_GetSeasonDoubles(void *arg0) { return SeasonStats_GetDoubles((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the doubles from the record of a season. */
unsigned int SeasonStats_GetDoubles(unsigned int* arg0) {
    return arg0[1] >> 22;
}

unsigned int CareerStats_GetDoubles(void* arg0);

/* Tells how many doubles a player has in his career. */
s32 Player_GetCareerDoubles(u16 arg0) { return CareerStats_GetDoubles((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the doubles from the record of a career. */
unsigned int CareerStats_GetDoubles(void* arg0) {
    return (((unsigned int*)arg0)[1] >> 4) & 0x3FFF;
}

unsigned int SeasonStats_GetTriples(unsigned int* arg0);

/* Tells how many triples a player has this season. */
u32 Player_GetSeasonTriples(void *arg0) { return SeasonStats_GetTriples((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the triples from the record of a season. */
unsigned int SeasonStats_GetTriples(unsigned int* arg0) {
    return (arg0[1] >> 12) & 0x3FF;
}

unsigned int CareerStats_GetTriples(void* arg0);

/* Tells how many triples a player has in his career. */
s32 Player_GetCareerTriples(u16 arg0) { return CareerStats_GetTriples((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the triples from the record of a career. */
unsigned int CareerStats_GetTriples(void* arg0) {
    return ((unsigned int*)arg0)[2] >> 18;
}

unsigned int SeasonStats_GetSacrificeBunts(unsigned int* arg0);

/* Tells how many sacrifice bunts a player has this season. */
u32 Player_GetSeasonSacrificeBunts(void *arg0) { return SeasonStats_GetSacrificeBunts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the sacrifice bunts from the record of a season. */
unsigned int SeasonStats_GetSacrificeBunts(unsigned int* arg0) { return arg0[5] >> 22; }

unsigned int CareerStats_GetSacrificeBunts(void* arg0);

/* Tells how many sacrifice bunts a player has in his career. */
s32 Player_GetCareerSacrificeBunts(u16 arg0) { return CareerStats_GetSacrificeBunts((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the sacrifice bunts from the record of a career. */
unsigned int CareerStats_GetSacrificeBunts(void* arg0) { return ((unsigned int*)arg0)[5] >> 18; }

extern unsigned int SeasonPitching_GetStrikeouts(void*);

/* Tells how many batters a pitcher has struck out this season. */
void Player_GetSeasonStrikeouts(u16 arg0) { SeasonPitching_GetStrikeouts(Player_GetSeasonStatsById()); }

/* Reads the strikeouts from the pitching record of a season. */
unsigned int SeasonPitching_GetStrikeouts(void* arg0) { return ((unsigned int*)arg0)[6] >> 22; }

void* Player_GetCareerStats(void);
extern unsigned int CareerPitching_GetStrikeouts(void*);

/* Tells how many batters a pitcher has struck out in his career. */
void Player_GetCareerStrikeouts(void) { CareerPitching_GetStrikeouts(Player_GetCareerStats()); }

/* Reads the strikeouts from the pitching record of a career. */
unsigned int CareerPitching_GetStrikeouts(void* arg0) { return ((unsigned int*)arg0)[5] >> 18; }

/* Looks for a player among the forty of a team of the match and gives his number in the season. */
u16 Team_FindPlayerId(void *arg0, u8 *arg1, u32 arg2) {
    typedef struct {
        u16 value;
        u8 pad2[0xA];
        u32 key;
        u8 pad10[0x1C];
    } Entry;
    typedef struct {
        u8 pad0[0xF8];
        Entry entries[40];
    } Table;
    u8 i;
    for (i = 0; i < 40; i++) {
        u32 key = ((Table *)arg1)->entries[i].key;
        if (key == arg2) {
            return ((Table *)arg1)->entries[i].value;
        }
    }
    return 0;
}

void* fn_1_B3134(void);
extern void* gSeasonSettings[];

void* fn_1_B3134(void) { return gSeasonSettings[0]; }

/* Gives a player's statistics of the current regular season. */
void* Player_GetSeasonStats(u32 arg0) {
    s32 diff = arg0 - gPlayerSeasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (void*)(gPlayerSeasonStats + gPlayerSeasonStatsSize * diff);
}

void* Player_GetPostseasonStats();

/* Gives a player's statistics of the postseason; his career totals come right after them. */
void* Player_GetPostseasonStats(u32 arg0) {
    s32 diff = arg0 - gPlayerPostseasonStatsFirstId;
    if (diff < 0) {
        diff = 0;
    }
    return (void*)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * diff);
}

void *lbl_1_data_DE30[8] = {
    0, 0, (void *)MilestonePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MilestonePanel_Update,
    (void *)UpdateTask_End_4B1C, 0
};
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma inline_depth(smart)
