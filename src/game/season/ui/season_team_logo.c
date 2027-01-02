/* SeasonTeamLogo, Season and TeamLogo. Code from 0x5B979C to 0x5B9CFC of ovl_main. */
#include "common.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/team_mark_picture.h"
#include "game/roster/pitch_chart.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/ui/number_text.h"
#include "game/ui/team_logo.h"
#include "game/league/league_team_entry_menu.h"
#include "game/menu/keyboard.h"
#include "game/season/day_simulator.h"
#include "game/match/team_logo_data.h"

/* Season Team Logo: 0x220 bytes. */
typedef struct SeasonTeamLogo {
    u8 pad0[0x210];
    /* 210 */ void *numberText;
    /* 214 */ s32 unk214;
    u8 pad218[0x8];
} SeasonTeamLogo;

#pragma cplusplus on
struct VObj5B979C {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
};
#pragma cplusplus reset

extern void *lbl_1_data_14F700[16];
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_SetPoint(f32 *v, f32 x, f32 y) {
    v[0] = x;
    v[1] = y;
    v[2] = 0.0f;
    v[3] = 1.0f;
}
struct Size5B9C90 {
    f32 v[4];
    Size5B9C90(f32 width, f32 height) { Math_SetPoint(v, width, height); }
};
static Size5B9C90 lbl_1_bss_20480(50.0f, 46.0f);
static Size5B9C90 lbl_1_bss_20490(40.0f, 40.0f);
static Size5B9C90 lbl_1_bss_204A0(26.0f, 26.0f);
#pragma cplusplus reset
void *SeasonTeamLogo_Create(void *, void *, s32);
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
s32 MatchTeam_GetSeasonTeam(u8 *);
void SeasonTeamLogo_ShowTeam(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetPos(void *, void *);
s32 Season_IsArrangePlace(s32);
s32 fn_1_9CE74(void);
void *Season_GetTeamLogoFile(s32, s32);
s32 TeamLogo_GetKind(void *);
s32 Arrange_IsTeamUnedited(void);

#pragma dont_inline on
void *SeasonTeamLogo_Create(void *arg0, void *arg1, s32 arg2) {
    TeamLogo_Create(arg0, arg1, 0);
    *(void **)arg0 = lbl_1_data_14F700;
    ((SeasonTeamLogo *)arg0)->numberText = 0;
    ((SeasonTeamLogo *)arg0)->unk214 = arg2;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *SeasonTeamLogo_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj5B979C *obj = ((VObj5B979C *)((SeasonTeamLogo *)arg0)->numberText);
        *(void **)arg0 = lbl_1_data_14F700;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((SeasonTeamLogo *)arg0)->numberText = 0;
        }
        TeamLogo_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonTeamLogo_New(void *arg0, s32 arg1) {
    VObj5B979C *obj = (VObj5B979C *)Memory_New(0x220);
    if (obj != 0) {
        obj = (VObj5B979C *)SeasonTeamLogo_Create(obj, arg0, arg1);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        TeamLogo_Init(obj);
        TeamLogo_SetKind(obj, arg1);
        obj->vf3C();
    }
    return obj;
}
#pragma cplusplus reset

void SeasonTeamLogo_SetMatchTeam(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        SeasonTeamLogo_ShowTeam(arg0, MatchTeam_GetSeasonTeam((u8 *)arg1), 2);
    }
}

void SeasonTeamLogo_ShowTeam(void *arg0, s32 arg1, s32 arg2) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        s32 x = TeamLogo_GetKind(arg0) == 2;
        s32 mode = 1;
        u8 *p;
        if (x) {
            mode = 2;
        }
        TeamLogo_SetTeam(arg0, Season_GetShownTeam(arg1, mode, arg2));
        p = (u8 *)Season_GetArrangeRecord((void *)arg1);
        if (x) {
            if (p && fn_1_9CE74()) {
                TeamLogo_ShowRecord(arg0, p);
            }
        } else {
            if (p && !Arrange_IsTeamUnedited()) {
                TeamLogo_ShowRecord(arg0, p);
            }
        }
    } else if (Match_IsLeagueMode()) {
        TeamLogo_ShowLeagueTeam(arg0, (void *)arg1);
    }
}

s32 TeamLogo_GetKind(void *arg0) {
    return ((TeamLogo *)arg0)->unk1F0;
}

#pragma cplusplus on
extern "C" void SeasonTeamLogo_Build(void *arg0) {
    TeamLogo_Init(arg0);
    ((SeasonTeamLogo *)arg0)->numberText = NumberText_Create(arg0, 1, 0x10);
    Pane_SetRoot(((SeasonTeamLogo *)arg0)->numberText, 0);
    (((VObj5B979C *)((SeasonTeamLogo *)arg0)->numberText))->vf10(0);
    NumberText_SetAlign(((SeasonTeamLogo *)arg0)->numberText, 1);
    if (((SeasonTeamLogo *)arg0)->unk214 == 0) {
        Pane_SetPos(((SeasonTeamLogo *)arg0)->numberText, &lbl_1_bss_204A0);
    } else if (((SeasonTeamLogo *)arg0)->unk214 == 1) {
        Pane_SetPos(((SeasonTeamLogo *)arg0)->numberText, &lbl_1_bss_20490);
    } else {
        Pane_SetPos(((SeasonTeamLogo *)arg0)->numberText, &lbl_1_bss_20480);
    }
}
#pragma cplusplus reset

void SeasonTeamLogo_SetTeam(void *arg0, s32 arg1, s32 arg2) {
    SeasonTeamLogo_ShowTeam(arg0, arg1, arg2);
}

#pragma dont_inline on
/* Tells which file has the logo of a team of the season or league being played. */
void *Season_GetTeamLogoFile(s32 arg0, s32 arg1) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        if (Season_IsArrangePlace(arg0)) {
            u8 *p = (u8 *)Season_GetArrangeRecord((void *)arg0);
            if (fn_1_9CE74()) {
                return TeamMarkPicture_GetFile(p[0x17]);
            }
        }
        return TeamLogo_GetFile(Season_GetShownTeam(arg0, 2, arg1));
    } else if (Match_IsLeagueMode()) {
        return (void *)League_GetTeamLogoFile(arg0);
    }
    return 0;
}
#pragma dont_inline reset

void *Season_GetMatchTeamLogoFile(s32 arg0) {
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        return Season_GetTeamLogoFile(MatchTeam_GetSeasonTeam((u8 *)arg0), 2);
    }
    return 0;
}


extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void * lbl_1_data_14F700[16] = {
    0, 0, (void *)SeasonTeamLogo_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonTeamLogo_Build
};
