/* LifeProfileSheet, LifeTraitRowHolder and LifeYearRowHolder. Code from 0x49BCB4 to 0x49D3B8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/life/life_career.h"
#include "game/life/life_club_icons.h"
#include "game/life/life_origin_box.h"
#include "game/life/life_player.h"
#include "game/life/life_profile_sheet.h"
#include "game/life/life_trait_row.h"
#include "game/roster/pitch_chart.h"
#include "game/sound/commentary.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_prize_row.h"
#include "game/life/life_year_row.h"
#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void Pane_Draw(void *);
extern void LifeClubIconsHolder_Set(void *, void *);
extern void *LifeClubIconsHolder_Access(void *);
extern void LifeOriginBoxHolder_Set(void *, void *);
extern void *LifeOriginBoxHolder_Access(void *);
extern void LifeTraitRowHolder_Set(void *, void *);
extern void *LifeTraitRowHolder_Access(void *);
extern void LifePrizeRowHolder_Set(void *, void *);
extern void *LifePrizeRowHolder_Access(void *);
extern void Vec_AddSelf(void *, void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void LifeProfileSheet_MeasureRows(u8 *);
extern void LifeProfileSheet_BuildProfileTitle(void *);
extern void LifeProfileSheet_BuildOrigin(u8 *);
extern void LifeProfileSheet_BuildTraitRows(u8 *);
extern int LifeProfileSheet_HasPrizes(void *);
extern void LifeProfileSheet_BuildPrizes(void *);
extern void LifeProfileSheet_BuildClubTitle(void *);
extern void LifeProfileSheet_BuildClubs(u8 *);
typedef struct Unk49CC3C {
    u8 pad[0x110];
    u32 f110[10];
    u32 f138[10];
} Unk49CC3C;
extern void LifeProfileSheet_FindPrizeYears();
extern void LifeProfileSheet_AddYearRow(void *, s32, void *);
static s32 lbl_1_data_13CE90[2] = {FILE_mylife_mydata_profile_list, 0};
static s32 sIds13CE98[4] = {0x40000548, 0x40000500, 0x40000590, 0x400004B8};
static s32 sIds13CEA8[4] = {0x400007D4, 0x400006D0, 0x400006D0, 0x400008D8};
static Pair13CE90 sOriginPair13CE90 = {0x40000070, 0};
static Pair13CE90 sPositionPair13CE90 = {0x40000074, 0x40000078};

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset

extern s32 lbl_1_bss_1DA3C;

extern Unk4A2C8C *Life_GetTitleEntry(s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
struct VObjDel49CF90 { virtual ~VObjDel49CF90(); };

#pragma cplusplus reset

extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_13CEC8[];
void LifeTraitRowHolder_InitNull(int *);
void LifeYearRowHolder_InitNull(int *);
void LifePrizeRowHolder_InitNull(int *);
void LifeClubIconsHolder_Init(int *, int);
void LifeOriginBoxHolder_Init(int *, int);
#pragma cplusplus on
extern "C" void *LifeTraitRowHolder_Destroy(VObjDel44E4D4 **, int);
extern "C" void *LifeYearRowHolder_Destroy(VObjDel44E4D4 **, int);
extern "C" void *LifePrizeRowHolder_Destroy(void *, s32);
#pragma cplusplus reset
#pragma use_lmw_stmw on

/* 0x350 bytes */
typedef struct LifeProfileSheet {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ u8 objE0[16];
    /* 0F0 */ u8 objF0[4];
    /* 0F4 */ f32 unkF4;
    /* 0F8 */ u8 padF8[0x8];
    /* 100 */ u8 obj100[4];
    /* 104 */ f32 unk104;
    /* 108 */ u8 pad108[0x8];
    /* 110 */ u8 obj110[0x28];
    /* 138 */ u8 obj138[0x28];
    /* 160 */ void *surfBuilder160;
    /* 164 */ s32 unk164;
    /* 168 */ void *surfBuilder168;
    /* 16C */ void *surfBuilder16C;
    /* 170 */ void *picture170;
    /* 174 */ s32 unk174;
    /* 178 */ void *picture178;
    /* 17C */ void *picture17C;
    /* 180 */ u8 obj180[0x48];
    /* 1C8 */ u8 obj1C8[0x90];
    /* 258 */ u8 obj258[0x48];
    /* 2A0 */ u8 obj2A0[0x90];
    /* 330 */ u8 obj330[20];
    /* 344 */ void *lifeOriginBox;
    /* 348 */ void *lifeClubIcons;
    /* 34C */ u8 pad34C[0x4];
} LifeProfileSheet;

/* Gives the sheet with the profile and the prizes of the player its starting values. */
void *LifeProfileSheet_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = lbl_1_data_13CEC8;
    Math_ClearVec4(((LifeProfileSheet *)p)->objE0);
    Math_ClearVec4(((LifeProfileSheet *)p)->objF0);
    Math_ClearVec4(((LifeProfileSheet *)p)->obj100);
    *(s32 *)((u8 *)&((LifeProfileSheet *)p)->picture170) = 0;
    ((LifeProfileSheet *)p)->unk174 = 0;
    *(s32 *)((u8 *)&((LifeProfileSheet *)p)->picture178) = 0;
    *(s32 *)((u8 *)&((LifeProfileSheet *)p)->picture17C) = 0;
    __construct_array(((LifeProfileSheet *)p)->obj180, LifePrizeRowHolder_InitNull, LifePrizeRowHolder_Destroy, 4, 0x12);
    __construct_array(((LifeProfileSheet *)p)->obj1C8, LifeYearRowHolder_InitNull, LifeYearRowHolder_Destroy, 4, 0x24);
    __construct_array(((LifeProfileSheet *)p)->obj258, LifePrizeRowHolder_InitNull, LifePrizeRowHolder_Destroy, 4, 0x12);
    __construct_array(((LifeProfileSheet *)p)->obj2A0, LifeYearRowHolder_InitNull, LifeYearRowHolder_Destroy, 4, 0x24);
    __construct_array(((LifeProfileSheet *)p)->obj330, LifeTraitRowHolder_InitNull, LifeTraitRowHolder_Destroy, 4, 5);
    LifeOriginBoxHolder_Init((int *)(&((LifeProfileSheet *)p)->lifeOriginBox), 0);
    LifeClubIconsHolder_Init((int *)(&((LifeProfileSheet *)p)->lifeClubIcons), 0);
    *(s32 *)((u8 *)&((LifeProfileSheet *)p)->surfBuilder160) = 0;
    ((LifeProfileSheet *)p)->unk164 = 0;
    *(s32 *)((u8 *)&((LifeProfileSheet *)p)->surfBuilder168) = 0;
    *(s32 *)((u8 *)&((LifeProfileSheet *)p)->surfBuilder16C) = 0;
    return arg0;
}
#pragma use_lmw_stmw reset

extern void LifeTraitRowHolder_Init(int *, int);
extern void LifeYearRowHolder_Init(int *, int);
extern void LifePrizeRowHolder_Init(int *, int);
extern void LifeYearRowHolder_Set(void *, void *);
extern void *LifeYearRowHolder_Access(void *);
/* Leaves empty the place that keeps a row of the profile. */
void LifeTraitRowHolder_InitNull(int *arg0) {
    LifeTraitRowHolder_Init(arg0, 0);
}

/* Leaves empty the place that keeps a row of years. */
void LifeYearRowHolder_InitNull(int *arg0) {
    LifeYearRowHolder_Init(arg0, 0);
}

/* Leaves empty the place that keeps a row with a prize. */
void LifePrizeRowHolder_InitNull(int *arg0) {
    LifePrizeRowHolder_Init(arg0, 0);
}

#pragma cplusplus on
extern "C" void *LifeClubIconsHolder_Destroy(void *, s32);
extern "C" void *LifeOriginBoxHolder_Destroy(void *, s32);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Deletes the sheet with the profile and the prizes of the player and what it holds. */
extern "C" void *LifeProfileSheet_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    if (arg0 != 0) {
        u32 off;
        u32 i;
        ((LifeProfileSheet *)p)->pane.node.vtbl = lbl_1_data_13CEC8;
        for (i = 0; i < 4; ++i) {
            off = (u8)i * 4;
            VObjDel44E4D4 *o = *(VObjDel44E4D4 **)(p + off + OFFSET_OF(LifeProfileSheet, surfBuilder160));
            if (o != 0) {
                delete o;
                *(VObjDel44E4D4 **)(p + off + OFFSET_OF(LifeProfileSheet, surfBuilder160)) = 0;
            }
        }
        if (((VObjDel44E4D4 *)((LifeProfileSheet *)p)->picture170) != 0) {
            delete ((VObjDel44E4D4 *)((LifeProfileSheet *)p)->picture170);
            *(s32 *)((u8 *)&((LifeProfileSheet *)p)->picture170) = 0;
        }
        if (*(VObjDel44E4D4 **)((u8 *)&((LifeProfileSheet *)p)->unk174) != 0) {
            delete *(VObjDel44E4D4 **)((u8 *)&((LifeProfileSheet *)p)->unk174);
            ((LifeProfileSheet *)p)->unk174 = 0;
        }
        if (((VObjDel44E4D4 *)((LifeProfileSheet *)p)->picture178) != 0) {
            delete ((VObjDel44E4D4 *)((LifeProfileSheet *)p)->picture178);
            *(s32 *)((u8 *)&((LifeProfileSheet *)p)->picture178) = 0;
        }
        if (((VObjDel44E4D4 *)((LifeProfileSheet *)p)->picture17C) != 0) {
            delete ((VObjDel44E4D4 *)((LifeProfileSheet *)p)->picture17C);
            *(s32 *)((u8 *)&((LifeProfileSheet *)p)->picture17C) = 0;
        }
        LifeClubIconsHolder_Destroy(&((LifeProfileSheet *)p)->lifeClubIcons, -1);
        LifeOriginBoxHolder_Destroy(&((LifeProfileSheet *)p)->lifeOriginBox, -1);
        __destroy_arr(((LifeProfileSheet *)p)->obj330, (void *)LifeTraitRowHolder_Destroy, 4, 5);
        __destroy_arr(((LifeProfileSheet *)p)->obj2A0, (void *)LifeYearRowHolder_Destroy, 4, 0x24);
        __destroy_arr(((LifeProfileSheet *)p)->obj258, (void *)LifePrizeRowHolder_Destroy, 4, 0x12);
        __destroy_arr(((LifeProfileSheet *)p)->obj1C8, (void *)LifeYearRowHolder_Destroy, 4, 0x24);
        __destroy_arr(((LifeProfileSheet *)p)->obj180, (void *)LifePrizeRowHolder_Destroy, 4, 0x12);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Builds the sheet: how he started, his traits, his prizes and his hobbies. */
void LifeProfileSheet_Build(void *arg0, s32 arg1) {
    LifeProfileSheet_MeasureRows(arg0);
    if (arg1 == 0) {
        LifeProfileSheet_BuildProfileTitle(arg0);
        LifeProfileSheet_BuildOrigin(arg0);
        LifeProfileSheet_BuildTraitRows(arg0);
    }
    if (LifeProfileSheet_HasPrizes(arg0) != 0) {
        LifeProfileSheet_BuildPrizes(arg0);
    }
    if (arg1 == 0 && Life_GetCareerClubCount() != 0) {
        LifeProfileSheet_BuildClubTitle(arg0);
        LifeProfileSheet_BuildClubs(arg0);
    }
}

/* Adds the lines of one prize with the years it was won. */
void LifeProfileSheet_AddPrize(u8 *arg0, u8 *arg1, void *arg2) {
    extern void LifeProfileSheet_AddPrizeRow(u8 *, u8);
    u32 v = LifePrizes_CountTimes(arg2);
    LifeProfileSheet_FindPrizeYears(arg0, arg2);
    if (v != 0) {
        ((void (*)(u8 *, u8 *, u8))LifeProfileSheet_AddPrizeRow)(arg0, arg1, v);
        if (v <= 10) {
            LifeProfileSheet_AddYearRow(arg0, v, ((LifeProfileSheet *)arg0)->obj110);
        } else {
            LifeProfileSheet_AddYearRow(arg0, 10, ((LifeProfileSheet *)arg0)->obj110);
            LifeProfileSheet_AddYearRow(arg0, v - 10, ((LifeProfileSheet *)arg0)->obj138);
        }
    }
}

void LifeProfileSheet_BuildPrizeTitle(void *);
/* Adds every prize the player has won, from the MVP to the Humanitarian. */
void LifeProfileSheet_BuildPrizes(void *arg0) {
    typedef void (*Fn)(void *, s32, s32);
    ((void (*)(void *))Life_GetPlayerRecord)(arg0);
    LifeProfileSheet_BuildPrizeTitle(arg0);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0, 3);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 1, 1);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 2, 2);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 3, 6);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0xF, 5);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 5, 4);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 6, 7);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 7, 0x23);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 8, 0x24);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 9, 0x25);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0xA, 0x26);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0xB, 0x29);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0xC, 0x27);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0xD, 0x28);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0xE, 0x2A);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0x11, 0x1C);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 0x10, 0x12);
    ((Fn)LifeProfileSheet_AddPrize)(arg0, 4, 8);
}

#pragma cplusplus on
/* Puts the heading of the profile part. */
extern "C" void LifeProfileSheet_BuildProfileTitle(void *p) {
    f32 buf[4] __attribute__((aligned(16)));
    s32 *d = lbl_1_data_13CE90;
    u8 *arg0 = (u8 *)p;
    s32 *pp = d + 6;
    s32 *q = d + 2;
    Math_ClearVec4(buf);
    // The origin pair follows the lookup IDs in the pooled data.
    Layout_LoadPoint(buf, d[0], *(s32 *)((u32)d + 0x28));
    Math_CopyVec4_F118(((LifeProfileSheet *)arg0)->objE0, buf);
    ((LifeProfileSheet *)arg0)->surfBuilder160 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifeProfileSheet *)arg0)->surfBuilder160, d[0], pp[0]);
    SurfBuilder_AddFromFile(((LifeProfileSheet *)arg0)->surfBuilder160, d[0], q[0]);
    ((LifeProfileSheet *)arg0)->picture170 = Picture_AddEmpty(arg0);
    Pane_SetRoot(((LifeProfileSheet *)arg0)->picture170, 0);
    Picture_SetData(((LifeProfileSheet *)arg0)->picture170, SurfBuilder_Build(((LifeProfileSheet *)arg0)->surfBuilder160, 1));
    Pane_SetPos(((LifeProfileSheet *)arg0)->picture170, buf);
    ((VObj49D7B0 *)((LifeProfileSheet *)arg0)->picture170)->vf10(1);
    SurfBuilder_Clear(((LifeProfileSheet *)arg0)->surfBuilder160);
}
#pragma cplusplus on
/* Puts the heading of the prizes part. */
extern "C" void LifeProfileSheet_BuildPrizeTitle(void *p) {
    u8 *arg0 = (u8 *)p;
    ((LifeProfileSheet *)arg0)->surfBuilder168 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifeProfileSheet *)arg0)->surfBuilder168, lbl_1_data_13CE90[0], sIds13CEA8[2]);
    SurfBuilder_AddFromFile(((LifeProfileSheet *)arg0)->surfBuilder168, lbl_1_data_13CE90[0], sIds13CE98[2]);
    ((LifeProfileSheet *)arg0)->picture178 = Picture_AddEmpty(arg0);
    Pane_SetRoot(((LifeProfileSheet *)arg0)->picture178, 0);
    Picture_SetData(((LifeProfileSheet *)arg0)->picture178, SurfBuilder_Build(((LifeProfileSheet *)arg0)->surfBuilder168, 1));
    Pane_SetPos(((LifeProfileSheet *)arg0)->picture178, ((LifeProfileSheet *)arg0)->objE0);
    ((VObj49D7B0 *)((LifeProfileSheet *)arg0)->picture178)->vf10(1);
    SurfBuilder_Clear(((LifeProfileSheet *)arg0)->surfBuilder168);
    Vec_AddSelf(arg0 + OFFSET_OF(LifeProfileSheet, objE0), ((LifeProfileSheet *)arg0)->obj100);
}

#pragma cplusplus on
/* Puts the heading of the clubs of his career. */
extern "C" void LifeProfileSheet_BuildClubTitle(void *p) {
    u8 *arg0 = (u8 *)p;
    ((LifeProfileSheet *)arg0)->surfBuilder16C = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifeProfileSheet *)arg0)->surfBuilder16C, lbl_1_data_13CE90[0], sIds13CEA8[3]);
    SurfBuilder_AddFromFile(((LifeProfileSheet *)arg0)->surfBuilder16C, lbl_1_data_13CE90[0], sIds13CE98[3]);
    ((LifeProfileSheet *)arg0)->picture17C = Picture_AddEmpty(arg0);
    Pane_SetRoot(((LifeProfileSheet *)arg0)->picture17C, 0);
    Picture_SetData(((LifeProfileSheet *)arg0)->picture17C, SurfBuilder_Build(((LifeProfileSheet *)arg0)->surfBuilder16C, 1));
    Pane_SetPos(((LifeProfileSheet *)arg0)->picture17C, ((LifeProfileSheet *)arg0)->objE0);
    ((VObj49D7B0 *)((LifeProfileSheet *)arg0)->picture17C)->vf10(1);
    SurfBuilder_Clear(((LifeProfileSheet *)arg0)->surfBuilder16C);
    Vec_AddSelf(arg0 + OFFSET_OF(LifeProfileSheet, objE0), ((LifeProfileSheet *)arg0)->obj100);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Adds the row with the name of a prize and how many times it was won. */
extern "C" void LifeProfileSheet_AddPrizeRow(u8 *arg0, u32 arg1, void *arg2) {
    u8 *p = (u8 *)((u32 *)(((LifeProfileSheet *)arg0)->obj258) + arg1);
    LifePrizeRowHolder_Set(p, ((void *(*)(void *, u8, void *))LifePrizeRow_New)(arg0, arg1, arg2));
    Pane_SetRoot(LifePrizeRowHolder_Access(p), 0);
    Pane_SetPos(LifePrizeRowHolder_Access(p), ((LifeProfileSheet *)arg0)->objE0);
    ((VObj49D7B0 *)LifePrizeRowHolder_Access(p))->vf10(1);
    Vec_AddSelf(arg0 + OFFSET_OF(LifeProfileSheet, objE0), ((LifeProfileSheet *)arg0)->objF0);
}

extern void LifeYearRowHolder_Set(void *, void *);
extern void *LifeYearRowHolder_Access(void *);
#pragma cplusplus on
/* Adds a row with up to ten years of a prize. */
extern "C" void LifeProfileSheet_AddYearRow(void *a0, s32 arg1, void *arg2) {
    u8 *arg0 = (u8 *)a0;
    if ((u32)lbl_1_bss_1DA3C < 0x24) {
        void *r = ((void *(*)(void *))LifeYearRow_New)(arg0);
        LifeYearRowHolder_Set(arg0 + OFFSET_OF(LifeProfileSheet, obj2A0) + lbl_1_bss_1DA3C * 4, r);
        Pane_SetRoot(LifeYearRowHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, obj2A0) + lbl_1_bss_1DA3C * 4), 0);
        Pane_SetPos(LifeYearRowHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, obj2A0) + lbl_1_bss_1DA3C * 4), ((LifeProfileSheet *)arg0)->objE0);
        ((VObj49D7B0 *)LifeYearRowHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, obj2A0) + lbl_1_bss_1DA3C * 4))->vf10(1);
        Vec_AddSelf(arg0 + OFFSET_OF(LifeProfileSheet, objE0), ((LifeProfileSheet *)arg0)->objF0);
        lbl_1_bss_1DA3C++;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* Adds the five rows of the profile: type, traits and children. */
extern "C" void LifeProfileSheet_BuildTraitRows(u8 *arg0) {
    u8 *p = ((LifeProfileSheet *)arg0)->obj330;
    u32 i;
    for (i = 0; i < 5; i++) {
        LifeTraitRowHolder_Set(p, LifeTraitRow_New(arg0, (void *)i));
        Pane_SetRoot(LifeTraitRowHolder_Access(p), 0);
        Pane_SetPos(LifeTraitRowHolder_Access(p), arg0 + OFFSET_OF(LifeProfileSheet, objE0));
        ((VObj49D7B0 *)LifeTraitRowHolder_Access(p))->vf10(1);
        Vec_AddSelf(arg0 + OFFSET_OF(LifeProfileSheet, objE0), arg0 + OFFSET_OF(LifeProfileSheet, objF0));
        p += 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Adds the part that tells how the career started. */
extern "C" void LifeProfileSheet_BuildOrigin(u8 *arg0) {
    Vec_AddSelf(((LifeProfileSheet *)arg0)->objE0, ((LifeProfileSheet *)arg0)->obj100);
    LifeOriginBoxHolder_Set(&((LifeProfileSheet *)arg0)->lifeOriginBox, LifeOriginBox_New(arg0));
    Pane_SetRoot(LifeOriginBoxHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, lifeOriginBox)), 0);
    Pane_SetPos(LifeOriginBoxHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, lifeOriginBox)), arg0 + OFFSET_OF(LifeProfileSheet, objE0));
    ((VObj49D7B0 *)LifeOriginBoxHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, lifeOriginBox)))->vf10(1);
    Vec_AddSelf(arg0 + OFFSET_OF(LifeProfileSheet, objE0), ((LifeProfileSheet *)arg0)->objF0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Adds the logos of the clubs of his career. */
extern "C" void LifeProfileSheet_BuildClubs(u8 *arg0) {
    LifeClubIconsHolder_Set(&((LifeProfileSheet *)arg0)->lifeClubIcons, LifeClubIcons_New(arg0));
    Pane_SetRoot(LifeClubIconsHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, lifeClubIcons)), 0);
    Pane_SetPos(LifeClubIconsHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, lifeClubIcons)), ((LifeProfileSheet *)arg0)->objE0);
    ((VObj49D7B0 *)LifeClubIconsHolder_Access(arg0 + OFFSET_OF(LifeProfileSheet, lifeClubIcons)))->vf10(1);
}

#pragma cplusplus reset
/* Tells if the player has won any prize of those in the sheet. */
int LifeProfileSheet_HasPrizes(void * unused0) {

    s32 found = 0;
    u32 i;
    for (i = 0; i < 0x190; i++) {
        if ((*(u32 *)Life_GetTitleEntry(i) >> 24) >= 0x6C &&
            ((s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 3 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 1 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 2 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 6 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 5 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 4 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 7 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x23 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x24 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x25 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x26 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x29 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x27 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x28 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x2A ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x12 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x13 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x14 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x15 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x16 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x17 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x18 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x19 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x1A ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x1B ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 8 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 9 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0xA ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0xB ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0xC ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0xD ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0xE ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0xF ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x10 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x11 ||
             (s32)*(u16 *)((u8 *)Life_GetTitleEntry(i) + 4) == 0x1C)) {
            found = 1;
        }
    }
    return found;
}

#pragma use_lmw_stmw on
/* Counts how many times the player won a prize. */
u16 LifePrizes_CountTimes(void *p) {
    u16 count = 0;
    u16 lo, hi, k;
    u16 i;
    if ((s32)p == 0x12) {
        lo = 0x12;
        hi = 0x1B;
    } else {
        lo = 8;
        hi = 0x11;
    }
    if ((s32)p == 0x12 || (s32)p == 8) {
        for (k = lo; k <= hi; k++) {
            for (i = 0; i < 400; i++) {
                if (Life_GetTitleEntry(i)->year >= 108 && k == Life_GetTitleEntry(i)->unk4) {
                    count++;
                }
            }
        }
    } else {
        u16 j;
        for (j = 0; j < 400; j++) {
            if (Life_GetTitleEntry(j)->year >= 108 && (s32)p == Life_GetTitleEntry(j)->unk4) {
                count++;
            }
        }
    }
    return count;
}

#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Finds the years in which the player won a prize. */
void LifeProfileSheet_FindPrizeYears(Unk49CC3C *arg0, s32 arg1) {
    u16 idx1 = 0;
    u16 idx2 = 0;

    if (arg1 == 0x12) {
        u16 i;
        for (i = 0; i < 20; i++) {
            if (idx2 > 10) {
                break;
            }
            if (fn_1_18E314(LifeStats_GetSeasonAwards(i), 9)) {
                if (idx1 < 10) {
                    arg0->f110[idx1++] = i + 8;
                } else {
                    arg0->f138[idx2++] = i + 8;
                }
            }
        }
    } else if (arg1 == 8) {
        u16 i;
        for (i = 0; i < 20; i++) {
            if (idx2 > 10) {
                break;
            }
            if (fn_1_18E314(LifeStats_GetSeasonAwards(i), 8)) {
                if (idx1 < 10) {
                    arg0->f110[idx1++] = i + 8;
                } else {
                    arg0->f138[idx2++] = i + 8;
                }
            }
        }
    } else {
        u16 i;
        for (i = 0; i < 400; i++) {
            if (idx2 >= 10) {
                break;
            }
            if (arg1 == Life_GetTitleEntry(i)->unk4 && Life_GetTitleEntry(i)->year >= 108) {
                if (idx1 < 10) {
                    arg0->f110[idx1] = Life_GetTitleEntry(i)->year;
                    if (arg0->f110[idx1] >= 100) {
                        arg0->f110[idx1] %= 100;
                    }
                    idx1++;
                } else {
                    arg0->f138[idx2] = Life_GetTitleEntry(i)->year;
                    if (arg0->f138[idx2] >= 100) {
                        arg0->f138[idx2] %= 100;
                    }
                    idx2++;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus on

/* Works out the height of the rows and of the headings. */
extern "C" void LifeProfileSheet_MeasureRows(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    Layout_LoadPoint(a, lbl_1_data_13CE90[0], sPositionPair13CE90.a);
    Layout_LoadPoint(b, lbl_1_data_13CE90[0], sPositionPair13CE90.b);
    Layout_LoadPoint(c, lbl_1_data_13CE90[0], sOriginPair13CE90.a);
    ((LifeProfileSheet *)arg0)->unkF4 = b[1] - a[1];
    ((LifeProfileSheet *)arg0)->unk104 = a[1] - c[1];
}

#pragma cplusplus reset

typedef struct LifeClubIconsHolder {
    /* 00 */ void *unk0;
} LifeClubIconsHolder;

/* Sets what the holder of the icons of the hobbies keeps. */
void LifeClubIconsHolder_Init(int* arg0, int arg1) { *(int *)&((LifeClubIconsHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the icons of the hobbies that its holder keeps. */
extern "C" void *LifeClubIconsHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        VObjDel49CF90 *obj = ((VObjDel49CF90 *)((LifeClubIconsHolder *)arg0)->unk0);
        if (obj != NULL) {
            delete obj;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void * LifeClubIconsHolder_Get(void *p);
/* Gives the icons of the hobbies that its holder keeps, to use it at once. */
extern "C" void * LifeClubIconsHolder_Access(void *p) { return LifeClubIconsHolder_Get(p); }
/* Gives the icons of the hobbies that its holder keeps. */
extern "C" void *LifeClubIconsHolder_Get(void *p) {
    return ((LifeClubIconsHolder *)p)->unk0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the icons of the hobbies that a holder keeps and deletes the one before. */
extern "C" void LifeClubIconsHolder_Set(void *arg0, void *arg1) {
    VObjDel49CF90 *obj = ((VObjDel49CF90 *)((LifeClubIconsHolder *)arg0)->unk0);
    if (obj != NULL && obj != arg1) {
        delete obj;
    }
    ((LifeClubIconsHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

typedef struct LifeOriginBoxHolder {
    /* 00 */ void *unk0;
} LifeOriginBoxHolder;

/* Sets what the holder of the part that tells how the career started keeps. */
void LifeOriginBoxHolder_Init(int* arg0, int arg1) { *(int *)&((LifeOriginBoxHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the part that tells how the career started that its holder keeps. */
extern "C" void *LifeOriginBoxHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        VObjDel49CF90 *obj = ((VObjDel49CF90 *)((LifeOriginBoxHolder *)arg0)->unk0);
        if (obj != NULL) {
            delete obj;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void * LifeOriginBoxHolder_Get(void *arg0);
/* Gives the part that tells how the career started that its holder keeps, to use it at once. */
extern "C" void * LifeOriginBoxHolder_Access(void *arg0) { return LifeOriginBoxHolder_Get(arg0); }
/* Gives the part that tells how the career started that its holder keeps. */
extern "C" void *LifeOriginBoxHolder_Get(void *arg0) {
    return ((LifeOriginBoxHolder *)arg0)->unk0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the part that tells how the career started that a holder keeps and deletes the one before. */
extern "C" void LifeOriginBoxHolder_Set(void *arg0, void *arg1) {
    VObjDel49CF90 *obj = ((VObjDel49CF90 *)((LifeOriginBoxHolder *)arg0)->unk0);
    if (obj != NULL && obj != arg1) {
        delete obj;
    }
    ((LifeOriginBoxHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

typedef struct LifeTraitRowHolder {
    /* 00 */ void *unk0;
} LifeTraitRowHolder;

/* Sets what the holder of a row of the profile keeps. */
void LifeTraitRowHolder_Init(int* arg0, int arg1) { *(int *)&((LifeTraitRowHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes a row of the profile that its holder keeps. */
extern "C" void *LifeTraitRowHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = ((VObjDel44E4D4 *)((LifeTraitRowHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeTraitRowHolder_Get(void *arg0);
/* Gives a row of the profile that its holder keeps, to use it at once. */
extern "C" void * LifeTraitRowHolder_Access(void *arg0) { return LifeTraitRowHolder_Get(arg0); }
/* Gives a row of the profile that its holder keeps. */
extern "C" void *LifeTraitRowHolder_Get(void *arg0) {
    return ((LifeTraitRowHolder *)arg0)->unk0;
}

#pragma cplusplus on
/* Changes a row of the profile that a holder keeps and deletes the one before. */
extern "C" void LifeTraitRowHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = ((VObjDel44E4D4 *)((LifeTraitRowHolder *)arg0)->unk0);
    if (p != 0 && p != arg1) {
        delete p;
    }
    ((LifeTraitRowHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

typedef struct LifeYearRowHolder {
    /* 00 */ void *unk0;
} LifeYearRowHolder;

/* Sets what the holder of a row of years keeps. */
void LifeYearRowHolder_Init(int* arg0, int arg1) { *(int *)&((LifeYearRowHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes a row of years that its holder keeps. */
extern "C" void *LifeYearRowHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = ((VObjDel44E4D4 *)((LifeYearRowHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeYearRowHolder_Get(void *arg0);
/* Gives a row of years that its holder keeps, to use it at once. */
extern "C" void * LifeYearRowHolder_Access(void *arg0) { return LifeYearRowHolder_Get(arg0); }
/* Gives a row of years that its holder keeps. */
extern "C" void *LifeYearRowHolder_Get(void *arg0) {
    return ((LifeYearRowHolder *)arg0)->unk0;
}

#pragma cplusplus on
/* Changes a row of years that a holder keeps and deletes the one before. */
extern "C" void LifeYearRowHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = ((VObjDel44E4D4 *)((LifeYearRowHolder *)arg0)->unk0);
    if (p != 0 && p != arg1) {
        delete p;
    }
    ((LifeYearRowHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

typedef struct LifePrizeRowHolder {
    /* 00 */ void *unk0;
} LifePrizeRowHolder;

/* Sets what the holder of a row with a prize keeps. */
void LifePrizeRowHolder_Init(int* arg0, int arg1) { *(int *)&((LifePrizeRowHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes a row with a prize that its holder keeps. */
extern "C" void *LifePrizeRowHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel49CF90 *p = ((VObjDel49CF90 *)((LifePrizeRowHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifePrizeRowHolder_Get(void *arg0);
/* Gives a row with a prize that its holder keeps, to use it at once. */
extern "C" void * LifePrizeRowHolder_Access(void *arg0) { return LifePrizeRowHolder_Get(arg0); }
/* Gives a row with a prize that its holder keeps. */
extern "C" void *LifePrizeRowHolder_Get(void *arg0) {
    return ((LifePrizeRowHolder *)arg0)->unk0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes a row with a prize that a holder keeps and deletes the one before. */
extern "C" void LifePrizeRowHolder_Set(void *arg0, void *arg1) {
    VObjDel49CF90 *p = ((VObjDel49CF90 *)((LifePrizeRowHolder *)arg0)->unk0);
    if (p != 0 && p != (VObjDel49CF90 *)arg1) {
        delete p;
    }
    ((LifePrizeRowHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void * lbl_1_data_13CEC8[16] = {
    0, 0, (void *)LifeProfileSheet_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
