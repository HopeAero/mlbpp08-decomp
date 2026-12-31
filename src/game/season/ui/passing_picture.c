/* Functions from 0x005B9CFC to 0x005C6434 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
struct Unk5C2F8C {
    s32 unk0;
    Unk5C2F8C_Hdr *unk4;
    s32 unk8;
    s16 unkC;
};
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;


extern s32 SeasonTuning_GetValue(s32, s32);


extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;


#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma cplusplus  on

#pragma cplusplus reset
#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus  on
extern "C" s32 SeasonTuning_GetValue(s32, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 SeasonTuning_GetValue(s32, s32);
extern "C" int Math_ClampIntInRange_5BF74C(int lo, int hi, int v);
extern "C" u8 Player_GetStamina(void *);
extern "C" s8 Player_GetRecoveryTrait(void *);
extern "C" s32 Random_GetBelow(s32);
class C5BF4F0 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(); virtual s32 v20(u16); };
const s32 lbl_1_rodata_3CA50[2][6] = { { 3, 6, 11, 17, 24, 29 }, { 4, 8, 12, 15, 18, 21 } };
#pragma dont_inline on
#pragma fp_contract off

#pragma opt_lifetimes off
extern "C" s32 TirednessRules_CalcMatchFatigue(void *self_, void *info_, s32 flag) {
    void *x;
    s32 n;
    s32 i;
    s32 side;
    s32 id;
    u8 *p;
    C5BF4F0 *self;
    s32 value;
    s32 chance;
    u8 grade;
    self = (C5BF4F0 *)self_;
    x = *(void **)((u8 *)info_ + 0xc);
    p = *(u8 **)((u8 *)info_ + 0x18);
    id = *(u16 *)info_;
    n = self->v1C();
    side = (u32)__cntlzw(flag) >> 5;
    /* 1 when flag is 0 */
    value = p[0x19];
    if (!side) {
        int c = Player_GetStamina(x);
        f32 part = c / 255.0f;
        f32 scale = 0.7f + 0.6f * (1.0f - part);
        value = (f32)value * scale;
    }
    const s32 *t = lbl_1_rodata_3CA50[side];
    for (i = 0; n > i; t++, i++) {
        if (value <= *t) {
            break;
        }
    }
    grade = p[8];
    if (grade >= 0x21) {
        i = n;
    } else if (grade >= 0x1b && i < n - 1) {
        i = n - 1;
    } else if (grade >= 0x15 && i < n - 2) {
        i = n - 2;
    }
    if (Player_GetRecoveryTrait(x) != 0) {
        value = 2;
        if (id != 0) {
            value = self->v20(id);
        }
        s32 y = Random_GetBelow(100);
        if (value <= 4) {
            value = 70 - value * 10;
        } else {
            value = 20;
        }
        int s = Player_GetRecoveryTrait(x);
        if (s >= 1 && i > 1) {
            if (y < value) {
                i--;
            }
        } else if (s <= -1 && y >= value) {
            i++;
        }
    }
    static s32 tb[2]= { SeasonTuning_GetValue(3, 4), SeasonTuning_GetValue(3, 5) } ;
    return (u8)Math_ClampIntInRange_5BF74C(tb[side], i * SeasonTuning_GetValue(3, 7), n);
}
#pragma opt_lifetimes reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

extern s32 TirednessRules_CalcMatchFatigue(void *, void *, s32);


int Math_LimitBottom_5BF798(int a, int b);

int Math_ClampIntInRange_5BF74C(int lo, int hi, int v) {
    return Math_LimitBottom_5BF798(Math_LimitTop_5BF784(v, hi), lo);
}

int Math_LimitTop_5BF784(int a, int b);
int Math_LimitTop_5BF784(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

int Math_LimitBottom_5BF798(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

const s32 lbl_1_rodata_3CA98[1] = { 100 };


#pragma cplusplus on
#pragma cplusplus on

#pragma fp_contract off
#pragma fp_contract on
#pragma cplusplus reset


#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
