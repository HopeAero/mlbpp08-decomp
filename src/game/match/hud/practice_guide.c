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
extern u8 *gGameState;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
extern s32 Input_GetControllerType(s32);
extern u8 *gGameState;
extern void *Memory_New(u32);
void *BattingPracticePanel_Create(void *, s32, s32);
void PitchChart_AttachTo(void *, void *);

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


s32 lbl_1_data_9628[5][7] = {{0,3,6,11,12,13,14}, {0,3,7,11,12,13,14}, {1,4,8,11,12,13,14}, {2,5,9,11,12,13,14}, {2,5,10,11,12,13,14}};
static s32 tB91BE4[5][5] = {{15,25,28,29,30}, {16,26,28,29,30}, {17,26,28,29,30}, {18,25,28,29,30}, {19,27,28,29,30}};
static s32 tC91BE4[5][5] = {{20,25,28,29,30}, {21,26,28,29,30}, {22,26,28,29,30}, {23,25,28,29,30}, {24,27,28,29,30}};
static s32 tD91BE4[5][6] = {{31,32,34,38,41,46}, {31,32,35,38,42,46}, {31,32,35,39,43,46}, {31,33,36,40,44,46}, {31,33,37,40,45,46}};
static s32 tE91BE4[5][4] = {{47,52,57,59}, {48,53,57,59}, {49,54,58,60}, {50,55,58,61}, {51,56,58,61}};
static s32 tF91BE4[5][2] = {{62,65}, {62,65}, {63,65}, {64,65}, {64,65}};
static s32 tG91BE4[5][3] = {{66,69,72}, {66,69,73}, {67,70,74}, {68,71,75}, {68,71,76}};

void *PracticeGuide_GetPictureById(s32 arg0);
/* Gives the picture of one page of the explanation of a practice, for the controller in use. */
void *PracticeGuide_GetPicture(s32 type, u16 k, s32 c) {
    s32 id = 0x4D;
    switch (type) {
    case 0:
        if (Input_GetControllerType(0) == 3) {
            if (c) { id = lbl_1_data_9628[1][k]; } else { id = lbl_1_data_9628[0][k]; }
        } else if (Input_GetControllerType(0) == 1) {
            id = lbl_1_data_9628[2][k];
        } else {
            if (c) { id = lbl_1_data_9628[4][k]; } else { id = lbl_1_data_9628[3][k]; }
        }
        break;
    case 1:
        if (Input_GetControllerType(0) == 3) {
            if (c) {
                id = (s8)gGameState[0x154] == 0 ? tB91BE4[1][k] : tC91BE4[1][k];
            } else {
                id = (s8)gGameState[0x154] == 0 ? tB91BE4[0][k] : tC91BE4[0][k];
            }
        } else if (Input_GetControllerType(0) == 1) {
            id = (s8)gGameState[0x154] == 0 ? tB91BE4[2][k] : tC91BE4[2][k];
        } else {
            if (c) {
                id = (s8)gGameState[0x154] == 0 ? tB91BE4[4][k] : tC91BE4[4][k];
            } else {
                id = (s8)gGameState[0x154] == 0 ? tB91BE4[3][k] : tC91BE4[3][k];
            }
        }
        break;
    case 2:
        if (Input_GetControllerType(0) == 3) {
            if (c) { id = tD91BE4[1][k]; } else { id = tD91BE4[0][k]; }
        } else if (Input_GetControllerType(0) == 1) {
            id = tD91BE4[2][k];
        } else {
            if (c) { id = tD91BE4[4][k]; } else { id = tD91BE4[3][k]; }
        }
        break;
    case 3:
        if (Input_GetControllerType(0) == 3) {
            if (c) { id = tE91BE4[1][k]; } else { id = tE91BE4[0][k]; }
        } else if (Input_GetControllerType(0) == 1) {
            id = tE91BE4[2][k];
        } else {
            if (c) { id = tE91BE4[4][k]; } else { id = tE91BE4[3][k]; }
        }
        break;
    case 4:
        if (Input_GetControllerType(0) == 3) {
            if (c) { id = tF91BE4[1][k]; } else { id = tF91BE4[0][k]; }
        } else if (Input_GetControllerType(0) == 1) {
            id = tF91BE4[2][k];
        } else {
            if (c) { id = tF91BE4[4][k]; } else { id = tF91BE4[3][k]; }
        }
        break;
    case 5:
        if (Input_GetControllerType(0) == 3) {
            if (c) { id = tG91BE4[1][k]; } else { id = tG91BE4[0][k]; }
        } else if (Input_GetControllerType(0) == 1) {
            id = tG91BE4[2][k];
        } else {
            if (c) { id = tG91BE4[4][k]; } else { id = tG91BE4[3][k]; }
        }
        break;
    }
    return PracticeGuide_GetPictureById(id);
}


extern const u8 lbl_1_rodata_5338[], lbl_1_rodata_53F8[], lbl_1_rodata_54C0[], lbl_1_rodata_557C[],
    lbl_1_rodata_5688[], lbl_1_rodata_5794[], lbl_1_rodata_5880[], lbl_1_rodata_5988[], lbl_1_rodata_5A50[],
    lbl_1_rodata_5B6C[], lbl_1_rodata_5C70[], lbl_1_rodata_5D2C[], lbl_1_rodata_5DC8[], lbl_1_rodata_5E84[],
    lbl_1_rodata_5EE0[], lbl_1_rodata_5F40[], lbl_1_rodata_6038[], lbl_1_rodata_6130[], lbl_1_rodata_623C[],
    lbl_1_rodata_6334[], lbl_1_rodata_6420[], lbl_1_rodata_6524[], lbl_1_rodata_662C[], lbl_1_rodata_673C[],
    lbl_1_rodata_6840[], lbl_1_rodata_693C[], lbl_1_rodata_69F8[], lbl_1_rodata_6AB4[], lbl_1_rodata_6B68[],
    lbl_1_rodata_6C28[], lbl_1_rodata_6C6C[], lbl_1_rodata_6CF0[], lbl_1_rodata_6D90[], lbl_1_rodata_6E44[],
    lbl_1_rodata_6EF8[], lbl_1_rodata_7000[], lbl_1_rodata_70B8[], lbl_1_rodata_71BC[], lbl_1_rodata_7268[],
    lbl_1_rodata_7340[], lbl_1_rodata_7450[], lbl_1_rodata_7528[], lbl_1_rodata_75FC[], lbl_1_rodata_76D4[],
    lbl_1_rodata_77D4[], lbl_1_rodata_78A8[], lbl_1_rodata_7974[], lbl_1_rodata_7A10[], lbl_1_rodata_7AF0[],
    lbl_1_rodata_7BDC[], lbl_1_rodata_7CDC[], lbl_1_rodata_7DC0[], lbl_1_rodata_7EA0[], lbl_1_rodata_7F90[],
    lbl_1_rodata_8088[], lbl_1_rodata_8188[], lbl_1_rodata_8274[], lbl_1_rodata_8360[], lbl_1_rodata_8404[],
    lbl_1_rodata_84A8[], lbl_1_rodata_8568[], lbl_1_rodata_8628[], lbl_1_rodata_86E8[], lbl_1_rodata_877C[],
    lbl_1_rodata_884C[], lbl_1_rodata_88E0[], lbl_1_rodata_897C[], lbl_1_rodata_8A70[], lbl_1_rodata_8B64[],
    lbl_1_rodata_8C58[], lbl_1_rodata_8D48[], lbl_1_rodata_8E40[], lbl_1_rodata_8F30[], lbl_1_rodata_9014[],
    lbl_1_rodata_90F8[], lbl_1_rodata_920C[], lbl_1_rodata_92F0[];
void *lbl_1_data_98B0[78] = {
    (void *)lbl_1_rodata_5338, (void *)lbl_1_rodata_53F8, (void *)lbl_1_rodata_54C0, (void *)lbl_1_rodata_557C,
    (void *)lbl_1_rodata_5688, (void *)lbl_1_rodata_5794, (void *)lbl_1_rodata_5880, (void *)lbl_1_rodata_5988,
    (void *)lbl_1_rodata_5A50, (void *)lbl_1_rodata_5B6C, (void *)lbl_1_rodata_5C70, (void *)lbl_1_rodata_5D2C,
    (void *)lbl_1_rodata_5DC8, (void *)lbl_1_rodata_5E84, (void *)lbl_1_rodata_5EE0, (void *)lbl_1_rodata_5F40,
    (void *)lbl_1_rodata_6038, (void *)lbl_1_rodata_6130, (void *)lbl_1_rodata_623C, (void *)lbl_1_rodata_6334,
    (void *)lbl_1_rodata_6420, (void *)lbl_1_rodata_6524, (void *)lbl_1_rodata_662C, (void *)lbl_1_rodata_673C,
    (void *)lbl_1_rodata_6840, (void *)lbl_1_rodata_693C, (void *)lbl_1_rodata_69F8, (void *)lbl_1_rodata_6AB4,
    (void *)lbl_1_rodata_6B68, (void *)lbl_1_rodata_6C28, (void *)lbl_1_rodata_6C6C, (void *)lbl_1_rodata_6CF0,
    (void *)lbl_1_rodata_6D90, (void *)lbl_1_rodata_6E44, (void *)lbl_1_rodata_6EF8, (void *)lbl_1_rodata_7000,
    (void *)lbl_1_rodata_70B8, (void *)lbl_1_rodata_71BC, (void *)lbl_1_rodata_7268, (void *)lbl_1_rodata_7340,
    (void *)lbl_1_rodata_7450, (void *)lbl_1_rodata_7528, (void *)lbl_1_rodata_75FC, (void *)lbl_1_rodata_76D4,
    (void *)lbl_1_rodata_77D4, (void *)lbl_1_rodata_78A8, (void *)lbl_1_rodata_7974, (void *)lbl_1_rodata_7A10,
    (void *)lbl_1_rodata_7AF0, (void *)lbl_1_rodata_7BDC, (void *)lbl_1_rodata_7CDC, (void *)lbl_1_rodata_7DC0,
    (void *)lbl_1_rodata_7EA0, (void *)lbl_1_rodata_7F90, (void *)lbl_1_rodata_8088, (void *)lbl_1_rodata_8188,
    (void *)lbl_1_rodata_8274, (void *)lbl_1_rodata_8360, (void *)lbl_1_rodata_8404, (void *)lbl_1_rodata_84A8,
    (void *)lbl_1_rodata_8568, (void *)lbl_1_rodata_8628, (void *)lbl_1_rodata_86E8, (void *)lbl_1_rodata_877C,
    (void *)lbl_1_rodata_884C, (void *)lbl_1_rodata_88E0, (void *)lbl_1_rodata_897C, (void *)lbl_1_rodata_8A70,
    (void *)lbl_1_rodata_8B64, (void *)lbl_1_rodata_8C58, (void *)lbl_1_rodata_8D48, (void *)lbl_1_rodata_8E40,
    (void *)lbl_1_rodata_8F30, (void *)lbl_1_rodata_9014, (void *)lbl_1_rodata_90F8, (void *)lbl_1_rodata_920C,
    (void *)lbl_1_rodata_92F0, 0
};   // size 312 but this is 308
/* Tells how many pages the explanation of a practice has. */
int PracticeGuide_GetPageCount(int arg0) {
    int r = 0;
    switch (arg0) {
    case 0: r = 7; break;
    case 1: r = 5; break;
    case 2: r = 6; break;
    case 3: r = 4; break;
    case 4: r = 2; break;
    case 5: r = 3; break;
    }
    return r;
}

/* Gives one of the pictures of the explanations by its number. */
void *PracticeGuide_GetPictureById(s32 arg0) {
    return lbl_1_data_98B0[arg0];
}

/* Creates the panel of batting practice. */
void *BattingPracticePanel_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x490);
    if (p != 0) {
        p = BattingPracticePanel_Create(p, arg1, arg2);
    }
    if (p == 0) return 0;
    PitchChart_AttachTo(p, arg0);
    return p;
}
