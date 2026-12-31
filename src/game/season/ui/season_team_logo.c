/* Functions from 0x005B979C to 0x005B9C90 of ovl_main, found by decomp-toolkit. */
#include "common.h"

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
struct Size5B9C90 {
    f32 v[4];
    Size5B9C90(f32 width, f32 height) { v[0] = width; v[1] = height; v[2] = 0.0f; v[3] = 1.0f; } /* Math_SetPoint */
};
static Size5B9C90 lbl_1_bss_20480(50.0f, 46.0f);
static Size5B9C90 lbl_1_bss_20490(40.0f, 40.0f);
static Size5B9C90 lbl_1_bss_204A0(26.0f, 26.0f);
#pragma cplusplus reset
void *SeasonTeamLogo_Create(void *, void *, s32);
void TeamLogo_Destroy(void *, s32);
s32 TeamLogo_Init(void *);
void TeamLogo_SetKind(void *, s32);
void Screen_AttachNode(void *, void *);
void *Memory_New(u32);
void Memory_Delete(void *);
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
s32 MatchTeam_GetSeasonTeam(s32);
void SeasonTeamLogo_ShowTeam(void *, s32, s32);
void *NumberText_Create(void *, s32, s32);
void Pane_SetRoot(void *, s32);
void NumberText_SetAlign(void *, s32);
void Pane_SetPos(void *, void *);
void *TeamLogo_Create(void *, void *, s32);
s32 Season_IsArrangePlace(s32);
u8 *Season_GetArrangeRecord(s32);
s32 fn_1_9CE74(void);
void *TeamMarkPicture_GetFile(s32);
s32 Season_GetShownTeam(s32, s32, s32);
void *TeamLogo_GetFile(s32);
void *League_GetTeamLogoFile(s32);
void *Season_GetTeamLogoFile(s32, s32);
s32 TeamLogo_GetKind(void *);
void TeamLogo_SetTeam(void *, s32);
void TeamLogo_ShowRecord(void *, void *);
s32 Arrange_IsTeamUnedited(void);
void TeamLogo_ShowLeagueTeam(void *, s32);

#pragma dont_inline on
void *SeasonTeamLogo_Create(void *arg0, void *arg1, s32 arg2) {
    TeamLogo_Create(arg0, arg1, 0);
    *(void **)arg0 = lbl_1_data_14F700;
    M2C_FIELD(arg0, void **, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = arg2;
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *SeasonTeamLogo_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj5B979C *obj = *(VObj5B979C **)((u8 *)arg0 + 0x210);
        *(void **)arg0 = lbl_1_data_14F700;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x210) = 0;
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

void SeasonTeamLogo_SetMatchTeam(void *arg0, s32 arg1) {
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        SeasonTeamLogo_ShowTeam(arg0, MatchTeam_GetSeasonTeam(arg1), 2);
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
        p = Season_GetArrangeRecord(arg1);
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
        TeamLogo_ShowLeagueTeam(arg0, arg1);
    }
}

s32 TeamLogo_GetKind(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1F0);
}

#pragma cplusplus on
extern "C" void SeasonTeamLogo_Build(void *arg0) {
    TeamLogo_Init(arg0);
    *(void **)((u8 *)arg0 + 0x210) = NumberText_Create(arg0, 1, 0x10);
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x210), 0);
    (*(VObj5B979C **)((u8 *)arg0 + 0x210))->vf10(0);
    NumberText_SetAlign(*(void **)((u8 *)arg0 + 0x210), 1);
    if (*(s32 *)((u8 *)arg0 + 0x214) == 0) {
        Pane_SetPos(*(void **)((u8 *)arg0 + 0x210), &lbl_1_bss_204A0);
    } else if (*(s32 *)((u8 *)arg0 + 0x214) == 1) {
        Pane_SetPos(*(void **)((u8 *)arg0 + 0x210), &lbl_1_bss_20490);
    } else {
        Pane_SetPos(*(void **)((u8 *)arg0 + 0x210), &lbl_1_bss_20480);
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
            u8 *p = Season_GetArrangeRecord(arg0);
            if (fn_1_9CE74()) {
                return TeamMarkPicture_GetFile(p[0x17]);
            }
        }
        return TeamLogo_GetFile(Season_GetShownTeam(arg0, 2, arg1));
    } else if (Match_IsLeagueMode()) {
        return League_GetTeamLogoFile(arg0);
    }
    return 0;
}
#pragma dont_inline reset

void *Season_GetMatchTeamLogoFile(s32 arg0) {
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        return Season_GetTeamLogoFile(MatchTeam_GetSeasonTeam(arg0), 2);
    }
    return 0;
}


extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void * lbl_1_data_14F700[16] = {
    0, 0, (void *)SeasonTeamLogo_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonTeamLogo_Build
};

/* The start-up code calls the constructor of the sizes, it does not inline it. */
#pragma dont_inline on
