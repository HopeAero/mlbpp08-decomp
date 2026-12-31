/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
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
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj96324 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
class VCallObj89274 {
public:
    virtual void vf08(int);
};
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
extern u8 *gMatch;
extern void Pane_SetPosXY(void *, f32, f32);
extern void *lbl_1_data_DE30[];
extern void *RecordWatch_Get(void);
extern void MilestonePanel_FindMilestone(void *, void *, void *, void *);
extern void MilestonePanel_SetVisible(void *, u8);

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

#pragma cplusplus on
#pragma dont_inline on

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

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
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

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLifeMode(void);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

s16 *Layout_GetPlace(s32, s32);

#pragma cplusplus on
extern "C" s32 Match_IsSeasonMode(void);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void UpdateTask_End_4B1C(void);

#pragma schedule off
#pragma schedule reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off

#pragma schedule reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off

#pragma pop

#pragma push
#pragma scheduling off

#pragma pop

#pragma scheduling off

#pragma scheduling reset

#pragma schedule off

#pragma schedule reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

/* Steps of this scene; the first call fills in their member pointers. */
void ModeLoader_FreeModule(u8 *arg0);

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

extern void* fn_1_B3134(void);
extern s32 Match_IsSeasonMode(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void MilestonePanel_RefreshPicture(void *);
class VB1994 {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(s32);
};
#pragma dont_inline off
#pragma inline_depth(8)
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

    if (*(u16 *)(*(u8 **)(g + 0x20000 - 0x6054) + 4) == 0 || (g[0x1A] == 0 && g[0x1B] == 0)) {
        u8 *p = gMatch + 0x20000;
        u8 *q = *(u8 **)(p - 0x6110);
        *px = *(u8 **)(p - 0x60F0);
        *py = *(u8 **)(p - 0x6060);
        if (q[4] == 0) {
            if (lbl_1_bss_7900 != *px) {
                changed = 1;
                *py = 0;
            }
        } else if ((*(u8 **)(g + 0x20000 - 0x610C))[4] == 0) {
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
#pragma opt_common_subs reset
#define self ((u8 *)self_)
#pragma opt_common_subs off

#undef self
#pragma dont_inline reset
#pragma opt_common_subs reset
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
extern "C" void PictureGroup_Load(void *, s32, s32);

/* Puts the picture and the numbers of the milestone. */
extern "C" void MilestonePanel_RefreshPicture(void *arg0) {
    OB2298 *self = (OB2298 *)arg0;
    if (self->x40 != 0x17) {
        PictureGroup_Load(self->p330, 0x9DA, bonusPictures[self->x40]);
        if (bonusPlaces[self->x40].a != 0) {
            s16 *p;
            NumberText_SetValue(self->p334, self->x44, 1, 0);
            self->p334->v10(self->x44 != 0);
            p = Layout_GetPlace(0x9DA, bonusPlaces[self->x40].a);
            Pane_SetPosXY(self->p334, p[0], p[1]);
            self->p334->v10(1);
        } else {
            self->p334->v10(0);
        }
        if (bonusPlaces[self->x40].b != 0) {
            s16 *p;
            NumberText_SetValue(self->p338, self->x46, 1, 0);
            self->p338->v10(self->x46 != 0);
            p = Layout_GetPlace(0x9DA, bonusPlaces[self->x40].b);
            Pane_SetPosXY(self->p338, p[0], p[1]);
            self->p338->v10(1);
        } else {
            self->p338->v10(0);
        }
        self->x5c = 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the panel of the milestones. */
extern "C" void MilestonePanel_SetVisible(void *p, u8 arg1) {
    u8 *arg0 = (u8 *)p;
    arg0[0x3D] = arg1;
    ((VCallObj96324 *)(arg0 + 0x60))->vf10();
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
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

    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        *out = 0x17;
        return;
    }
    if (F_B24C8(((GB24C8 *)gMatch)->a) == 0) {
        side = 0;
    } else if (F_B24C8(((GB24C8 *)gMatch)->b) == 0) {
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
#pragma use_lmw_stmw reset
extern int RecordWatch_GetValueToBeat();
extern int Match_IsNoHitter();
extern int Match_IsPerfectGame();
extern int Match_GetBattingDeficit();
void Player_GetCareerStrikeouts(void);
extern int LifeStats_GetStrikeoutsUpTo();
void Player_GetSeasonStrikeouts(void);
unsigned int Player_GetCareerSacrificeBunts(void);
unsigned int Player_GetSeasonSacrificeBunts(void);
unsigned int Player_GetCareerTriples(void);
unsigned int Player_GetSeasonTriples(void);
unsigned int Player_GetCareerDoubles(void);
unsigned int Player_GetSeasonDoubles(void);
unsigned int Player_GetCareerHits(void);
extern int LifeStats_GetHitsUpTo();
unsigned int Player_GetSeasonHits(void);
unsigned int Player_GetCareerRunsBattedIn(void);
extern int LifeStats_GetRunsBattedInUpTo();
unsigned int Player_GetSeasonRunsBattedIn(void);
unsigned int Player_GetCareerHomeRuns(void);
extern int LifeStats_GetHomeRunsUpTo();
unsigned int Player_GetSeasonHomeRuns(void);
extern int Season_GetYearIndex();
typedef struct QB25D8 { u8 p0[7]; u8 x7, x8, x9, xa, xb, xc, xd; } QB25D8;
#define QB (*(QB25D8 **)(gMatch + 0x19F18))
u16 Team_FindPlayerId(void *arg0, u8 *arg1, u32 arg2);
extern void MilestonePanel_Destroy(void);
extern void MilestonePanel_Update(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_DD80[22] = { 8, 9, 11, 12, 10, 3, 4, 6, 7, 5, 1, 0, 2, 13, 14, 15, 16, 21, 18, 20, 19, 17 };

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
    if (((Match_IsSeasonMode() != 0 && ((s32 (*)(void))Season_GetYearIndex)() == 0) || (Match_IsLifeMode() != 0 && ((s32 (*)(void))Season_GetYearIndex)() == 0)) &&
        ((u32)(kind - 3) <= 4 || kind == 0x12)) {
        *outId = 0x17;
        *outA = 0;
        *outB = 0;
        return;
    }
    playerId = 0;
    if (type == 0) {
        playerId = Team_FindPlayerId(arg0, *(u8 **)(gMatch + 0x19EF0), *(u32 *)(gMatch + 0x19F10));
    } else if ((u32)type == 1) {
        playerId = Team_FindPlayerId(arg0, *(u8 **)(gMatch + 0x19EF4), *(u32 *)(gMatch + 0x19FA0));
    }
    recordIndex = 0;
    if (Match_IsLifeMode() != 0) {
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
            if (Match_IsLifeMode() != 0) {
                baseCount = ((u32 (*)(s32))LifeStats_GetHomeRunsUpTo)((s16)recordIndex);
            } else {
                baseCount = ((u32 (*)(u16))Player_GetCareerHomeRuns)(playerId);
            }
            added = QB->xa;
            break;
        case 3:
            playerCount = ((u32 (*)(u16))Player_GetSeasonRunsBattedIn)(playerId);
            if (Match_IsLifeMode() != 0) {
                baseCount = ((u32 (*)(s32))LifeStats_GetRunsBattedInUpTo)((s16)recordIndex);
            } else {
                baseCount = ((u32 (*)(u16))Player_GetCareerRunsBattedIn)(playerId);
            }
            added = QB->xb;
            break;
        case 5:
            playerCount = ((u32 (*)(u16))Player_GetSeasonHits)(playerId);
            if (Match_IsLifeMode() != 0) {
                baseCount = ((u32 (*)(s32))LifeStats_GetHitsUpTo)((s16)recordIndex);
            } else {
                baseCount = ((u32 (*)(u16))Player_GetCareerHits)(playerId);
            }
            added = QB->x7;
            break;
        case 7:
            playerCount = ((u32 (*)(u16))Player_GetSeasonDoubles)(playerId);
            if (Match_IsSeasonMode() != 0) {
                baseCount = ((u32 (*)(u16))Player_GetCareerDoubles)(playerId);
            }
            added = QB->x8;
            break;
        case 8:
            playerCount = ((u32 (*)(u16))Player_GetSeasonTriples)(playerId);
            if (Match_IsSeasonMode() != 0) {
                baseCount = ((u32 (*)(u16))Player_GetCareerTriples)(playerId);
            }
            added = QB->x9;
            break;
        case 0xA:
            playerCount = ((u32 (*)(u16))Player_GetSeasonSacrificeBunts)(playerId);
            if (Match_IsSeasonMode() != 0) {
                baseCount = ((u32 (*)(u16))Player_GetCareerSacrificeBunts)(playerId);
            }
            added = QB->xd;
            break;
        }
        {
            QB25D8 *q = QB;
            singles = q->x7 - q->xa - q->x8 - q->x9;
        }
    } else if ((u32)type == 1) {
        if (bonusEvents[kind] == 0x24) {
            playerCount = ((u32 (*)(u16))Player_GetSeasonStrikeouts)(playerId);
            if (Match_IsLifeMode() != 0) {
                baseCount = ((u32 (*)(s32))LifeStats_GetStrikeoutsUpTo)((s16)recordIndex);
            } else {
                baseCount = ((u32 (*)(u16))Player_GetCareerStrikeouts)(playerId);
            }
            added = (*(u8 **)(gMatch + 0x19FAC))[0x10];
        }
        if (((s32 (*)(void))Match_GetBattingDeficit)() > 0 && gMatch[1] == 9 && gMatch[0] >= gMatch[1]) {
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
        if (QB->xa == 0 && QB->x8 != 0 && QB->x9 != 0 && singles != 0) id = kind;
        break;
    case 14:
        if (QB->xa != 0 && QB->x8 != 0 && QB->x9 == 0 && singles != 0) id = kind;
        break;
    case 15:
        if (QB->xa != 0 && QB->x8 == 0 && QB->x9 != 0 && singles != 0) id = kind;
        break;
    case 16:
        if (QB->xa != 0 && QB->x8 != 0 && QB->x9 != 0 && singles == 0) id = kind;
        break;
    case 20:
        if (check20 != 0) {
            id = kind;
            vb = 3 - gMatch[0x1C];
        }
        break;
    case 21:
        if (check21 != 0) {
            id = kind;
            vb = 3 - gMatch[0x1C];
        }
        break;
    }
    *outId = id;
    *outA = va;
    *outB = vb;
}

/* Tells how many home runs a player has hit this season. */
unsigned int Player_GetSeasonHomeRuns(void) { return SeasonStats_GetHomeRuns((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

void* Player_GetSeasonStats();
void* Player_GetSeasonStatsById(void);
unsigned int SeasonStats_GetHomeRuns(unsigned int* arg0);
void* Player_GetPostseasonStats();
void* Player_GetCareerStats(void);
unsigned int CareerStats_GetHomeRuns(void* arg0);
/* Reads the home runs from the batting record of a season. */
unsigned int SeasonStats_GetHomeRuns(unsigned int* arg0) { return (arg0[1] >> 2) & 0x3FF; }

/* Gives a player's statistics of the current regular season. */
void* Player_GetSeasonStatsById(void) { return Player_GetSeasonStats(); }

/* Tells how many home runs a player has hit in his career. */
unsigned int Player_GetCareerHomeRuns(void) { return CareerStats_GetHomeRuns((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the home runs from the batting record of a career. */
unsigned int CareerStats_GetHomeRuns(void* arg0) { return (((unsigned int*)arg0)[2] >> 4) & 0x3FFF; }

#pragma dont_inline on
/* Gives a player's totals of his whole career. */
void* Player_GetCareerStats(void) { return (char*)Player_GetPostseasonStats() + 0x44; }
#pragma dont_inline reset

unsigned int SeasonStats_GetRunsBattedIn(unsigned int* arg0);
/* Tells how many runs a player has batted in this season. */
unsigned int Player_GetSeasonRunsBattedIn(void) { return SeasonStats_GetRunsBattedIn((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the runs batted in from the record of a season. */
unsigned int SeasonStats_GetRunsBattedIn(unsigned int* arg0) {
    return arg0[2] >> 22;
}

unsigned int CareerStats_GetRunsBattedIn(void* arg0);
/* Tells how many runs a player has batted in during his career. */
unsigned int Player_GetCareerRunsBattedIn(void) { return CareerStats_GetRunsBattedIn((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the runs batted in from the record of a career. */
unsigned int CareerStats_GetRunsBattedIn(void* arg0) {
    return ((unsigned int*)arg0)[3] >> 18;
}

unsigned int SeasonStats_GetHits(unsigned int* arg0);
/* Tells how many hits a player has this season. */
unsigned int Player_GetSeasonHits(void) { return SeasonStats_GetHits((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the hits from the record of a season. */
unsigned int SeasonStats_GetHits(unsigned int* arg0) {
    return (arg0[0] >> 2) & 0x3FF;
}

unsigned int CareerStats_GetHits(void* arg0);
/* Tells how many hits a player has in his career. */
unsigned int Player_GetCareerHits(void) { return CareerStats_GetHits((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the hits from the record of a career. */
unsigned int CareerStats_GetHits(void* arg0) {
    return ((unsigned int*)arg0)[1] >> 18;
}

unsigned int SeasonStats_GetDoubles(unsigned int* arg0);
/* Tells how many doubles a player has this season. */
unsigned int Player_GetSeasonDoubles(void) { return SeasonStats_GetDoubles((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the doubles from the record of a season. */
unsigned int SeasonStats_GetDoubles(unsigned int* arg0) {
    return arg0[1] >> 22;
}

unsigned int CareerStats_GetDoubles(void* arg0);
/* Tells how many doubles a player has in his career. */
unsigned int Player_GetCareerDoubles(void) { return CareerStats_GetDoubles((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the doubles from the record of a career. */
unsigned int CareerStats_GetDoubles(void* arg0) {
    return (((unsigned int*)arg0)[1] >> 4) & 0x3FFF;
}

unsigned int SeasonStats_GetTriples(unsigned int* arg0);
/* Tells how many triples a player has this season. */
unsigned int Player_GetSeasonTriples(void) { return SeasonStats_GetTriples((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the triples from the record of a season. */
unsigned int SeasonStats_GetTriples(unsigned int* arg0) {
    return (arg0[1] >> 12) & 0x3FF;
}

unsigned int CareerStats_GetTriples(void* arg0);
/* Tells how many triples a player has in his career. */
unsigned int Player_GetCareerTriples(void) { return CareerStats_GetTriples((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the triples from the record of a career. */
unsigned int CareerStats_GetTriples(void* arg0) {
    return ((unsigned int*)arg0)[2] >> 18;
}

unsigned int SeasonStats_GetSacrificeBunts(unsigned int* arg0);
/* Tells how many sacrifice bunts a player has this season. */
unsigned int Player_GetSeasonSacrificeBunts(void) { return SeasonStats_GetSacrificeBunts((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40)); }

/* Reads the sacrifice bunts from the record of a season. */
unsigned int SeasonStats_GetSacrificeBunts(unsigned int* arg0) { return arg0[5] >> 22; }

unsigned int CareerStats_GetSacrificeBunts(void* arg0);
/* Tells how many sacrifice bunts a player has in his career. */
unsigned int Player_GetCareerSacrificeBunts(void) { return CareerStats_GetSacrificeBunts((char*)Player_GetCareerStats() + 0x1c); }

/* Reads the sacrifice bunts from the record of a career. */
unsigned int CareerStats_GetSacrificeBunts(void* arg0) { return ((unsigned int*)arg0)[5] >> 18; }

void* Player_GetSeasonStatsById(void);
extern unsigned int SeasonPitching_GetStrikeouts(void*);
/* Tells how many batters a pitcher has struck out this season. */
void Player_GetSeasonStrikeouts(void) { SeasonPitching_GetStrikeouts(Player_GetSeasonStatsById()); }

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
