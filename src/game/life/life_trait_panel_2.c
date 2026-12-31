/* Functions from 0x004DD838 to 0x004DD938 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"


#pragma cplusplus on
class VCls4DD8B4 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
#pragma cplusplus reset
extern void *Memory_New(u32);


extern s16 *Layout_GetPlace(s32, s32);
extern void Task_Start(void *, void *, s32);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;


extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;


#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

extern s32 lbl_1_data_14112C[];


#undef self
#pragma inline_depth(smart)
#pragma dont_inline reset


extern void Pane_SetY(void *, f32);

#pragma cplusplus on
extern "C" s32 Pane_SetX(...);
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

extern s32 lbl_1_data_14112C[];

#define PLACE4DCC6C(i) { s16 *pos = Layout_GetPlace(0x10b7, lbl_1_data_14112C[i]); s32 y = pos[1]; \
    ((void (*)(void *, f32))Pane_SetX)(self->x15c, pos[0] + self->x164); Pane_SetY(self->x15c, y); }

#pragma fp_contract off
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


extern void Pane_SetScaleX(void *, f32);
/* Fills the bar of energy or fatigue up to a value. */
void LifeGauge_SetValue(u8 *arg0, s32 arg1) {
    if (arg1 > *(s32 *)(arg0 + 0xE4)) {
        arg1 = *(s32 *)(arg0 + 0xE4);
    }
    *(s32 *)(arg0 + 0xE0) = arg1;
    Pane_SetScaleX(arg0 + 0x1F0, *(f32 *)(arg0 + 0xEC) * ((f32)arg1 / (f32)*(s32 *)(arg0 + 0xE4)));
}

extern void *LifeTraitPanel_Create(void *);
#pragma cplusplus on
/* Creates the panel that asks one more trait of the new player. */
extern "C" void *LifeTraitPanel_New(void *arg0, void *arg1) {
    VCls4DD8B4 *p = (VCls4DD8B4 *)Memory_New(0x830);
    if (p != 0) {
        p = (VCls4DD8B4 *)LifeTraitPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}

/* Gives the panel that asks one more trait of the new player its starting values. */
void *LifeTraitPanel_Create(void *arg0);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" {
void (LifeTraitPanel_PlaceCursor)(u8 *arg0);
void (LifeTraitPanel_StartScroll)(u8 *arg0);
}
#pragma cplusplus reset


#pragma opt_common_subs off
#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma opt_common_subs reset


/* Puts the frame over the chosen trait. */
void LifeTraitPanel_PlaceCursor(u8 *arg0);
#pragma cplusplus on
struct ScrollPos4DE6C8 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4DE6C8 { f32 v[4]; EmptyPos4DE6C8() {} } __attribute__((aligned(16)));
#pragma dont_inline off
extern "C" void Pane_SetY(void *, f32);


/* Starts moving the list of traits towards the cursor. */
extern "C" void LifeTraitPanel_StartScroll(u8 *arg0);
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset


#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma legacy_struct_alignment on
#pragma function_align 4
#pragma legacy_struct_alignment reset
#pragma function_align reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma function_align 4
#pragma function_align reset

#pragma cplusplus on

