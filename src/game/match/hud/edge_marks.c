/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern s32 Match_IsHomeRunMode(void);
extern u8 *gGameState;
extern s32 lbl_1_bss_12060;
extern s32 lbl_1_bss_12064;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
extern "C" int Match_IsSuccessMode();
#pragma cplusplus reset
extern s32 Input_GetControllerType(s32);
extern void *lbl_1_data_A700[];
extern u8 *gMatch;
extern u8 *gGameState;
extern s32 Team_GetNameFile(u8 *);
extern void Scene_AddFile(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 Match_IsHomeRunMode(void);


#pragma cplusplus on
#pragma dont_inline on


#pragma cplusplus reset


extern void *Engine_GetFiles(void);
extern void FileLoader_Release(void *, s32);

#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


extern int FileLoader_IsLoaded(void *, int);

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);


#pragma function_align 4
#pragma legacy_struct_alignment on
extern u8 *gGameState;
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#pragma cplusplus reset


#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma fp_contract off

#pragma fp_contract reset
#pragma inline_depth(8)
#pragma fp_contract off

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)


#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset


const s32 lbl_1_rodata_9510[82] = {
    0, 131, 133, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154,
    155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3367, 3368, 1182, 1183, 1184, 1185, 1186, 1187, 1188, 1189, 3488, 3489,
    3490, 3491, 0
};
const s32 lbl_1_rodata_9658[30] = {
    4023, 4024, 4025, 4026, 4027, 4028, 4029, 4030, 4031, 4032, 4033, 4034, 4035, 4036, 4037, 4038, 4039, 4040,
    4041, 4042, 4043, 4044, 4045, 4046, 4047, 4048, 4049, 4050, 4051, 4052
};
const s32 lbl_1_rodata_96D0[10] = { 31, 120, 537, 132, 3037, 2127, 213, 2030, 1673, 0 };
/* Asks for the files with the pictures drawn over a match, by mode, practice, stadium and teams. */
void Match_RequestHudFiles(void) {
    extern s32 Match_IsHomeRunMode(void);
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 Team_IsMii(s32);
    extern void *Text_GetLanguage(void);
    extern s32 Input_GetControllerType(s32);
    extern u32 Match_GetTeamEmblemFile(s32);
    extern void Match_RequestTeamNameFiles(void);
    u32 a;
    u32 b;

    ((s32 (*)())Scene_SetFiles)(((s32 (*)())Scene_GetManager)(), lbl_1_rodata_96D0, 0);
    if (Match_IsHomeRunMode() != 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x5A8);
    } else if ((gGameState[0xD] == 3 || gGameState[0xD] == 4) && *(u16 *)(gGameState + 0x138) == 2) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x1C8);
    } else if ((gGameState[0xD] == 3 || gGameState[0xD] == 4) && *(u16 *)(gGameState + 0x138) == 1) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x1C9);
    } else if ((gGameState[0xD] == 3 || gGameState[0xD] == 4) && *(u16 *)(gGameState + 0x138) == 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x1C7);
    } else if ((gGameState[0xD] == 3 || gGameState[0xD] == 4) && *(u16 *)(gGameState + 0x138) == 3) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x1CA);
    }
    Match_RequestTeamNameFiles();
    ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), lbl_1_data_A700[gMatch[4]]);
    Text_GetLanguage();
    ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x460);
    if (Match_IsSuccessMode() != 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0xD01);
    }
    if (Match_IsLifeMode() != 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x1117);
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x9DA);
    }
    if (Match_IsSeasonMode() != 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x1117);
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x9DA);
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x96D);
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0xD59);
    }
    if (Input_GetControllerType(0) == 0) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0xDAF);
    }
    if (gMatch[0x3D2] == 1) {
        ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x665);
    }
    if (Match_IsHomeRunMode() == 0) {
        a = Match_GetTeamEmblemFile(0);
        b = Match_GetTeamEmblemFile(1);
        if (a == b) {
            ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), a);
        } else {
            ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), a);
            ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), b);
        }
        if (Team_IsMii(gMatch[0x6D8]) != 0 || Team_IsMii(gMatch[0xF74]) != 0) {
            ((s32 (*)())Scene_AddFile)(((s32 (*)())Scene_GetManager)(), 0x164);
        }
    }
}


/* Frees every file but the common ones of the panels of a match. */
void Match_KeepOnlyHudFiles(void) {
    extern void fn_1_DA884(void *, void *, s32);
    fn_1_DA884(Scene_GetManager(), (void *)lbl_1_rodata_96D0, 0);
}

extern int ArrangeRecord_HasFlag(u8 *, u32);
#pragma optimization_level 1
/* Tells which file has the emblem of a team in the match. */
u32 Match_GetTeamEmblemFile(s32 arg0) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern u32 Season_GetMatchTeamLogoFile(u8 *);
    extern u32 TeamLogo_GetFile(u8);
    u8 *base = gMatch + arg0 * 0x89C;
    u8 *p = base + 0x6D8;
    void *q;
    u32 r;
    if (Match_IsLeagueMode() != 0 || Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        return Season_GetMatchTeamLogoFile(p);
    }
    q = *(void **)(p + 0x894);
    if (q != 0 && fn_1_9CE74(q) != 0) {
        r = TeamLogo_GetFile(p[0]);
        return r;
    }
    r = TeamLogo_GetFile(*(u8 *)p);
    return r;
}
#pragma optimization_level reset

int fn_1_9CE74(void *arg0) {
    return ArrangeRecord_HasFlag(arg0, 2);
}

/* Tells whether a team made in Arrange has one of its marks on: own name, logo, uniform and so on. */
int ArrangeRecord_HasFlag(u8 *arg0, u32 arg1) {
    return (arg0[0x1B] & arg1) != 0;
}

extern const s32 lbl_1_rodata_9510[82];
extern const s32 lbl_1_rodata_9658[30];
extern s32 Team_IsMlb(s32);
extern s32 Team_IsSuccess(s32);
extern s32 Team_IsMii(s32);
extern s32 Team_IsMinorLeague(s32);
int fn_1_9CFF0(u8 *arg0);

/* Tells which file has the small diagram of the bases of the chosen stadium. */
void *Stadium_GetRunnerDiagramFile(void) {
    return lbl_1_data_A700[(s8)gGameState[0x1F]];
}

/* Tells which file has the written name of a team, used over the match. */
s32 Team_GetNameFile(u8 *arg0) {
    s32 team = arg0[1];
    u8 *owner;
    if (team < 1) {
        team = 1;
    }
    owner = *(u8 **)(arg0 + 0x894);
    if (owner != 0) {
        if (fn_1_9CFF0(owner)) {
            return 0x21A;
        }
        if (Team_IsMlb(team) || Team_IsSuccess(team) || Team_IsMii(team)) {
            return lbl_1_rodata_9510[team];
        }
        if (Team_IsMinorLeague(team)) {
            s32 index = team - 0x5D;
            return lbl_1_rodata_9658[index];
        }
        return 0x83;
    }
    if (Team_IsMlb(team) || Team_IsSuccess(team) || Team_IsMii(team)) {
        return lbl_1_rodata_9510[team];
    }
    if (Team_IsMinorLeague(team)) {
        s32 index = team - 0x5D;
        return lbl_1_rodata_9658[index];
    }
    return 0x83;
}
#pragma dont_inline on
int fn_1_9CFF0(u8 *arg0) {
    return ArrangeRecord_HasFlag(arg0, 0x10);
}
#pragma dont_inline reset

extern u8 *gMatch;
extern u8 *gGameState;
/* Asks for the files with the written names of both teams. */
void Match_RequestTeamNameFiles(void) {
    s32 i;
    for (i = 0; i < 2; i++) {
        Scene_AddFile(Scene_GetManager(), Team_GetNameFile(gMatch + i * 0x89C + 0x6D8));
    }
}

/* Asks for the next group of files of the quick play screen. */
void QuickPlay_RequestFiles(s32 arg0) {
    extern u8 lbl_1_bss_78B0;
    extern s32 lbl_1_bss_78C0[2];
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 StadiumPreview_GetFile(s32);
    extern void QuickPlay_RequestStadium(s32);
    extern s32 FileLoader_RequestList(void *, const s32 *);
    s32 *lists = (s32 *)lbl_1_data_A700;
    s32 id;

    switch (lbl_1_bss_78B0) {
    case 0:
        FileLoader_RequestList(Engine_GetFiles(), &lists[0x2A]);
        break;
    case 1:
        if (Match_IsSeasonMode() != 0) {
            FileLoader_RequestList(Engine_GetFiles(), &lists[0x36]);
        } else if (Match_IsSuccessMode() != 0) {
            FileLoader_RequestList(Engine_GetFiles(), lbl_1_bss_78C0);
        } else if (Match_IsLifeMode() != 0) {
            FileLoader_RequestList(Engine_GetFiles(), &lists[0x44]);
            id = StadiumPreview_GetFile(*(s8 *)(gGameState + 0x1F));
            FileLoader_Request(Engine_GetFiles(), id);
        } else if (Match_IsLeagueMode() != 0) {
            FileLoader_RequestList(Engine_GetFiles(), &lists[0x48]);
        }
        break;
    case 2:
        FileLoader_RequestList(Engine_GetFiles(), &lists[0x4C]);
        break;
    case 3:
        QuickPlay_RequestStadium(arg0);
        break;
    }
}

/* Asks for the ball park of a quick match, only its walls, in Season and League. */
void QuickPlay_RequestStadium(s32 arg0) {
    extern u8* gGameState;
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern void Ballpark_Create(s32, s32, s32);
    extern s32 Stadium_Get(void);
    extern void Ballpark_Request(s32, s32, s32);
    s32 x = *(s8*)(gGameState + 0x1F);
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0) {
        Ballpark_Create(arg0, 1, -1);
        Ballpark_Request(Stadium_Get(), x, 0);
    }
}

/* Waits for the group of files that was asked for and goes on to the next one. */
s32 QuickPlay_UpdateLoading(s32 arg0) {
    extern u8 lbl_1_bss_78B0;
    extern s32 lbl_1_bss_78C0[2];
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 StadiumPreview_GetFile(s32);
    extern s32 QuickPlay_StartAfterLoading(s32);
    extern s32 FileLoader_AreLoaded(void *, const s32 *);
    s32 *lists = (s32 *)lbl_1_data_A700;
    s32 done = 0;
    s32 id;

    switch (lbl_1_bss_78B0) {
    case 0:
        done = FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x2A]);
        break;
    case 1:
        if (Match_IsSeasonMode() != 0) {
            done = FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x36]);
        } else if (Match_IsSuccessMode() != 0) {
            done = FileLoader_AreLoaded(Engine_GetFiles(), lbl_1_bss_78C0);
        } else if (Match_IsLifeMode() != 0) {
            done = 0;
            if (FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x44]) != 0) {
                id = StadiumPreview_GetFile(*(s8 *)(gGameState + 0x1F));
                if (FileLoader_IsLoaded(Engine_GetFiles(), id) != 0) {
                    done = 1;
                }
            }
        } else if (Match_IsLeagueMode() != 0) {
            done = FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x48]);
        }
        break;
    case 2:
        done = FileLoader_AreLoaded(Engine_GetFiles(), &lists[0x4C]);
        break;
    case 3:
        done = QuickPlay_StartAfterLoading(arg0);
        break;
    }
    if (done != 0) {
        lbl_1_bss_78B0++;
    }
    return done;
}

/* When the ball park is ready, starts the quick match. */
s32 QuickPlay_StartAfterLoading(s32 arg0) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Stadium_Get(void);
    extern s32 fn_1_9D474(void *);
    extern void Ballpark_IsReady(s32, s32);
    extern void QuickPlay_StartMatch(void);
    extern void Match_Start(void);
    extern void Match_RefreshPlace(void);
    s32 ok = 1;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0) {
        if (fn_1_9D474((void *)Stadium_Get()) != 4) {
            ok = 0;
        } else if (fn_1_9D474((void *)Stadium_Get()) == 4) {
            Ballpark_IsReady(Stadium_Get(), 0);
        }
    }
    if (ok != 0) {
        switch (arg0) {
        case 0:
            QuickPlay_StartMatch();
            Match_Start();
            gMatch[0x88] = 1;
            gMatch[4] = gGameState[0x1F];
            Match_RefreshPlace();
            break;
        case 2:
            QuickPlay_StartMatch();
            Match_Start();
            gMatch[0x88] = 2;
            gMatch[4] = gGameState[0x1F];
            Match_RefreshPlace();
            break;
        }
        return 1;
    }
    return 0;
}

s32 fn_1_9D474(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

/* Tells whether all the groups of files of quick play are in, and starts the count again. */
s32 QuickPlay_IsLoaded(void) {
    extern u8 lbl_1_bss_78B0;
    if (lbl_1_bss_78B0 == 4) {
        lbl_1_bss_78B0 = 0;
        return 1;
    }
    return 0;
}

#pragma opt_lifetimes off
#pragma opt_common_subs off
/* Lets go of the files of the panels and team emblems when the match ends. */
void Match_ReleaseHudFiles(void) {
    extern u32 lbl_1_bss_78B8[2];
    extern s32 lbl_1_bss_78C0[2];
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLeagueMode(void);
    extern s32 Match_IsLifeMode(void);
    extern s32 StadiumPreview_GetFile(s32);
    extern void FileLoader_ReleaseList(void *, s32);
    extern s32 Stadium_Get(void);
    extern void Ballpark_FreeStadium(s32);
    s32 *lists = (s32 *)lbl_1_data_A700;
    s32 id;
    u32 *ids;
    u32 first;

    FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x2A]);
    FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x4C]);
    if (Match_IsSeasonMode() != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x36]);
    } else if (Match_IsSuccessMode() != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)lbl_1_bss_78C0);
    } else if (Match_IsLifeMode() != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x44]);
        id = StadiumPreview_GetFile(*(s8 *)(gGameState + 0x1F));
        FileLoader_Release(Engine_GetFiles(), id);
    } else if (Match_IsLeagueMode() != 0) {
        FileLoader_ReleaseList(Engine_GetFiles(), (s32)&lists[0x48]);
    }
    ids = lbl_1_bss_78B8;
    first = ids[0];
    if (first == ids[1]) {
        FileLoader_Release(Engine_GetFiles(), first);
    } else {
        FileLoader_Release(Engine_GetFiles(), first);
        FileLoader_Release(Engine_GetFiles(), ids[1]);
    }
    if ((Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0) && Stadium_Get() != 0) {
        Ballpark_FreeStadium(Stadium_Get());
    }
}
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
void* QuickPlay_GetButtonFile(void);
extern void* lbl_1_data_A7A8[];
/* Tells which file has the pictures of the buttons of the quick play screen. */
void* QuickPlay_GetButtonFile(void) { return lbl_1_data_A7A8[0]; }

/* Tells which picture the big button of the quick play screen has: pressed, up or resting. */
s32 QuickPlay_GetButtonPicture(u8 arg0) {
    extern s32 lbl_1_data_A8C0[8];
    return lbl_1_data_A8C0[arg0];
}

#pragma optimization_level 1
#pragma optimization_level reset

/* Asks for the files with the emblems of both teams. */
void Match_LoadTeamEmblems(void) {
    extern u32 lbl_1_bss_78B8[2];
    extern u32 Match_GetTeamEmblemFile(s32);
    extern void* Engine_GetFiles(void);
    extern int FileLoader_Request(void*, int);
    lbl_1_bss_78B8[0] = Match_GetTeamEmblemFile(0);
    lbl_1_bss_78B8[1] = Match_GetTeamEmblemFile(1);
    if (lbl_1_bss_78B8[0] == lbl_1_bss_78B8[1]) {
        FileLoader_Request(Engine_GetFiles(), lbl_1_bss_78B8[0]);
    } else {
        FileLoader_Request(Engine_GetFiles(), lbl_1_bss_78B8[0]);
        FileLoader_Request(Engine_GetFiles(), lbl_1_bss_78B8[1]);
    }
}
extern s32 lbl_1_data_A830[];
typedef struct { s32 a[2]; } P9D690;
s32 SuccessMatch_GetStadium(void);
s32 Match_GetIconTeam(s32);
s32 Stadium_GetMapFile(s32, s32);
s32 MiniMan_GetUniformFile(s32);
s32 MiniMan_GetOtherUniformFile();
s32 Team_IsAllStar(s32);
s32 Team_IsExpansion(s32);

/* Makes the list of the files of the stadium and the emblems of both teams for quick play. */
void QuickPlay_ListTeamFiles(void) {
    void *Text_GetLanguage(void);
    s32 Team_IsArrange(u8);
    s32 Match_IsLeagueMode(void);
    s32 Match_IsSeasonMode(void);
    s32 Match_IsLifeMode(void);
    u8 n;
    s32 team;
    s32 i;
    u32 j;
    u32 a, b;
    P9D690 in;
    s32 out[2];

    ((s32 (*)())Text_GetLanguage)();
    lbl_1_data_A830[0] = 0x460;
    n = 1;
    if (Match_IsSuccessMode()) {
        team = SuccessMatch_GetStadium();
    } else {
        team = *(s8 *)(gGameState + 0x1F);
    }
    if (((s32 (*)())Match_IsLifeMode)()) {
        lbl_1_data_A830[1] = 0;
    } else {
        lbl_1_data_A830[n++] = Stadium_GetMapFile(team, gGameState[0x12]);
    }
    if (((s32 (*)())Match_IsSeasonMode)() || ((s32 (*)())Match_IsLeagueMode)()) {
        in.a[0] = lbl_1_bss_12060;
        in.a[1] = lbl_1_bss_12064;
        for (i = 0; i < 2; i++) {
            out[i] = Match_GetIconTeam(in.a[i]);
        }
        if (Team_IsAllStar(out[0]) || Team_IsAllStar(out[1])) {
            for (j = 0; j < 0x1E; j++) {
                lbl_1_data_A830[n++] = MiniMan_GetUniformFile(j + 1);
            }
            lbl_1_data_A830[n++] = MiniMan_GetOtherUniformFile(((s32 (*)())Match_IsSeasonMode)());
        } else {
            a = MiniMan_GetUniformFile(out[0]);
            b = MiniMan_GetUniformFile(out[1]);
            lbl_1_data_A830[n++] = a;
            if (a != b) {
                lbl_1_data_A830[n++] = b;
            }
        }
        if (((s32 (*)(s32))Team_IsArrange)(out[0]) || ((s32 (*)(s32))Team_IsArrange)(out[1]) || Team_IsExpansion(out[0]) ||
            Team_IsExpansion(out[1])) {
            lbl_1_data_A830[n++] = MiniMan_GetOtherUniformFile();
        }
    }
}


extern void *Text_GetLanguage(void);
#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma inline_depth(8)
#pragma dont_inline off
#pragma cplusplus on
struct EdgePoint { f32 x, y, z, w; };
struct EdgeSpot { EdgePoint at; } __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma opt_propagation off
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset


#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

void *Scene_GetManager(void);
extern u8 *gMatch;
extern u8 *gGameState;


#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern u8 *gMatch;
extern u8 *gGameState;
#pragma push
#pragma function_align 4
extern u8 *gMatch;
#pragma cplusplus on

void * lbl_1_data_A700[42] = {
    0, (void *)0x8bc, (void *)0x8bd, (void *)0x8db, (void *)0x8dc, (void *)0x8dd, (void *)0x8be, (void *)0x8bf,
    (void *)0x8c0, (void *)0x8c1, (void *)0x8c2, (void *)0x8c3, (void *)0x8c4, (void *)0x8c5, (void *)0x8c6,
    (void *)0x8c7, (void *)0x8c8, (void *)0x8c9, (void *)0x8ca, (void *)0x8cb, (void *)0x8cc, (void *)0x8cd,
    (void *)0x8ce, (void *)0x8cf, (void *)0x8d0, (void *)0x8d1, (void *)0x8d2, (void *)0x8d3, (void *)0x8d4,
    (void *)0x8d5, (void *)0x8d6, (void *)0x8d7, (void *)0x8d8, (void *)0xb8a, (void *)0xb8b, (void *)0xf6a,
    (void *)0xf69, (void *)0xfaa, (void *)0xf6a, (void *)0xf69, (void *)0x8d9, (void *)0x8da
};
void * lbl_1_data_A7A8[34] = {
    (void *)0xd41, (void *)0x78, (void *)0x7ee, (void *)0xd5, (void *)0xbdd, 0, (void *)0x1f, (void *)0x647,
    (void *)0x463, (void *)0x134, (void *)0x219, 0, (void *)0x2a4, (void *)0x344, (void *)0xbeb, (void *)0xadf,
    (void *)0x689, (void *)0x1f, (void *)0x134, (void *)0x29f, (void *)0x463, (void *)0x219, (void *)0x647,
    (void *)0x7bf, 0, 0, (void *)0x647, (void *)0x103f, (void *)0x1040, 0, (void *)0x2a4, (void *)0x219,
    (void *)0x344, 0
};
s32 lbl_1_data_A830[36] = {
    1120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_A8C0[8] = { 0x400038f8, 0x40003994, 0x40003418, 0x400012e8, 0x400013d8, 0x400014ac, 0x40001580, 0 };
u8 lbl_1_bss_78B0;
u32 lbl_1_bss_78B8[2];
s32 lbl_1_bss_78C0[2];
