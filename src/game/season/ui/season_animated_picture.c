/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
extern Obj5718C8Fn lbl_1_data_149FF0[];
extern "C" void Pane_Draw(void *);
struct Sub57191C { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); };
struct Obj57191C {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    char pad[0xE0]; Sub57191C *mE4; s32 mE8; Sub57191C *mEC; s32 mF0;
};
extern "C" void SeasonAnimatedPicture_StartAnimation(Obj57191C *);
extern "C" void SeasonAnimatedPicture_Finish(u8 *);
#pragma cplusplus reset


void *SeasonHelpSet_Get(s32);
extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_Update(void *);
#pragma cplusplus on
class Unk56AF50 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(void *);
    virtual void *vf28();
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" Unk56AF50 *Season_GetMode(void);
class Unk53EA30 {
public:
    virtual void vf08();
    virtual s32 vf0C();
};
extern "C" Unk53EA30 *PlayerFilter_Get(void);
extern "C" s32 Season_IsArrangePlace(void);
extern "C" s32 fn_1_62AB40(void *);
class Unk5719BC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44();
};
#pragma cplusplus reset


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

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

#pragma cplusplus on

#pragma cplusplus on


#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));


#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset


#pragma optimize_for_size on


#pragma cplusplus on
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma cplusplus reset


#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void SeasonAnimatedPicture_Draw(Obj5718C8 *arg0) {
    Pane_Draw(arg0);
    (arg0->*lbl_1_data_149FF0[arg0->mF0])();
}

#pragma dont_inline on
extern "C" void SeasonAnimatedPicture_UpdateIdle(void *arg0) {
}
extern "C" void SeasonAnimatedPicture_Update(void *arg0) {
}
#pragma dont_inline reset
extern "C" void SeasonAnimatedPicture_StartAnimation(Obj57191C *self) {
    self->v10(1);
    self->v54();
    self->mEC->v24();
    self->mE4->v28();
    self->mF0 = 1;
}

extern "C" s32 SeasonAnimatedPicture_IsPlaying(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0xF0) == 1;
}

extern "C" void SeasonAnimatedPicture_Stop(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
}

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonAnimatedPicture_Finish(u8 *arg0) {
    ((Unk5719BC *)arg0)->vf10(0);
    if (arg0[0xF8] != 0) {
        ((Unk5719BC *)arg0)->vf44();
    } else {
        *(s32 *)(arg0 + 0xF0) = 0;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

extern void *gSeasonHelpSets[68];
void *SeasonHelpSet_Get(s32 arg0) {
    return gSeasonHelpSets[arg0];
}

extern void *lbl_1_data_14A200[4];
extern const u8 lbl_1_rodata_3A118[], lbl_1_rodata_3A120[], lbl_1_rodata_3A128[], lbl_1_rodata_3A028[];
void *lbl_1_data_14A200[4] = {
    (void *)lbl_1_rodata_3A118, (void *)lbl_1_rodata_3A120, (void *)lbl_1_rodata_3A128,
    (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A030[], lbl_1_rodata_3A038[], lbl_1_rodata_3A058[], lbl_1_rodata_3A060[];
void *lbl_1_data_14A210[5] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A058,
    (void *)lbl_1_rodata_3A060, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A130[], lbl_1_rodata_3A138[], lbl_1_rodata_3A140[], lbl_1_rodata_3A148[];
void *lbl_1_data_14A224[5] = {
    (void *)lbl_1_rodata_3A130, (void *)lbl_1_rodata_3A138, (void *)lbl_1_rodata_3A140,
    (void *)lbl_1_rodata_3A148, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A150[];
void *lbl_1_data_14A238[5] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A058,
    (void *)lbl_1_rodata_3A150, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A158[], lbl_1_rodata_3A160[], lbl_1_rodata_3A168[], lbl_1_rodata_3A170[];
void *lbl_1_data_14A24C[5] = {
    (void *)lbl_1_rodata_3A158, (void *)lbl_1_rodata_3A160, (void *)lbl_1_rodata_3A168,
    (void *)lbl_1_rodata_3A170, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A178[], lbl_1_rodata_3A180[];
void *lbl_1_data_14A260[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A058,
    (void *)lbl_1_rodata_3A178, (void *)lbl_1_rodata_3A180, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A188[], lbl_1_rodata_3A190[], lbl_1_rodata_3A198[];
void *lbl_1_data_14A278[4] = {
    (void *)lbl_1_rodata_3A188, (void *)lbl_1_rodata_3A190, (void *)lbl_1_rodata_3A198,
    (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A1A0[], lbl_1_rodata_3A1A8[];
void *lbl_1_data_14A288[3] = {
    (void *)lbl_1_rodata_3A1A0, (void *)lbl_1_rodata_3A1A8, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A1B0[], lbl_1_rodata_3A1B8[];
void *lbl_1_data_14A294[3] = {
    (void *)lbl_1_rodata_3A1B0, (void *)lbl_1_rodata_3A1B8, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A1C0[];
void *lbl_1_data_14A2A0[2] = { (void *)lbl_1_rodata_3A1C0, (void *)lbl_1_rodata_3A028 };

extern const u8 lbl_1_rodata_3A1C8[];
void *lbl_1_data_14A2A8[2] = { (void *)lbl_1_rodata_3A1C8, (void *)lbl_1_rodata_3A028 };

extern const u8 lbl_1_rodata_3A1D0[], lbl_1_rodata_3A1D8[];
void *lbl_1_data_14A2B0[3] = {
    (void *)lbl_1_rodata_3A1D0, (void *)lbl_1_rodata_3A1D8, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A1E0[], lbl_1_rodata_3A1E8[];
void *lbl_1_data_14A2BC[3] = {
    (void *)lbl_1_rodata_3A1E0, (void *)lbl_1_rodata_3A1E8, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A1F0[], lbl_1_rodata_3A1F8[];
void *lbl_1_data_14A2C8[3] = {
    (void *)lbl_1_rodata_3A1F0, (void *)lbl_1_rodata_3A1F8, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A200[], lbl_1_rodata_3A208[], lbl_1_rodata_3A210[], lbl_1_rodata_3A218[];
void *lbl_1_data_14A2D4[5] = {
    (void *)lbl_1_rodata_3A200, (void *)lbl_1_rodata_3A208, (void *)lbl_1_rodata_3A210,
    (void *)lbl_1_rodata_3A218, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A220[];
void *lbl_1_data_14A2E8[2] = { (void *)lbl_1_rodata_3A220, (void *)lbl_1_rodata_3A028 };

extern const u8 lbl_1_rodata_3A228[];
void *lbl_1_data_14A2F0[2] = { (void *)lbl_1_rodata_3A228, (void *)lbl_1_rodata_3A028 };

extern const u8 lbl_1_rodata_3A078[], lbl_1_rodata_3A090[], lbl_1_rodata_3A230[];
void *lbl_1_data_14A2F8[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A078,
    (void *)lbl_1_rodata_3A090, (void *)lbl_1_rodata_3A230, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A098[], lbl_1_rodata_3A238[];
void *lbl_1_data_14A310[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A058,
    (void *)lbl_1_rodata_3A098, (void *)lbl_1_rodata_3A238, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A240[];
void *lbl_1_data_14A328[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A058,
    (void *)lbl_1_rodata_3A098, (void *)lbl_1_rodata_3A240, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A248[], lbl_1_rodata_3A250[];
void *lbl_1_data_14A340[4] = {
    (void *)lbl_1_rodata_3A248, (void *)lbl_1_rodata_3A250, (void *)lbl_1_rodata_3A028, 0
};

extern const u8 lbl_1_rodata_3A258[];
void *lbl_1_data_14A350[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A058,
    (void *)lbl_1_rodata_3A098, (void *)lbl_1_rodata_3A258, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A080[], lbl_1_rodata_3A260[];
void *lbl_1_data_14A368[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A078,
    (void *)lbl_1_rodata_3A080, (void *)lbl_1_rodata_3A260, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A268[], lbl_1_rodata_3A270[];
void *lbl_1_data_14A380[4] = {
    (void *)lbl_1_rodata_3A268, (void *)lbl_1_rodata_3A270, (void *)lbl_1_rodata_3A028, 0
};

extern const u8 lbl_1_rodata_3A278[];
void *lbl_1_data_14A390[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A058,
    (void *)lbl_1_rodata_3A098, (void *)lbl_1_rodata_3A278, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A280[];
void *lbl_1_data_14A3A8[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A058,
    (void *)lbl_1_rodata_3A098, (void *)lbl_1_rodata_3A280, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A288[], lbl_1_rodata_3A290[], lbl_1_rodata_3A298[], lbl_1_rodata_3A2A0[];
void *lbl_1_data_14A3C0[6] = {
    (void *)lbl_1_rodata_3A288, (void *)lbl_1_rodata_3A290, (void *)lbl_1_rodata_3A298,
    (void *)lbl_1_rodata_3A2A0, (void *)lbl_1_rodata_3A028, 0
};

extern const u8 lbl_1_rodata_3A2A8[], lbl_1_rodata_3A2B0[], lbl_1_rodata_3A2B8[];
void *lbl_1_data_14A3D8[4] = {
    (void *)lbl_1_rodata_3A2A8, (void *)lbl_1_rodata_3A2B0, (void *)lbl_1_rodata_3A2B8,
    (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A2C0[];
void *lbl_1_data_14A3E8[2] = { (void *)lbl_1_rodata_3A2C0, (void *)lbl_1_rodata_3A028 };

extern const u8 lbl_1_rodata_3A2C8[], lbl_1_rodata_3A2D0[], lbl_1_rodata_3A2D8[], lbl_1_rodata_3A2E0[];
void *lbl_1_data_14A3F0[6] = {
    (void *)lbl_1_rodata_3A2C8, (void *)lbl_1_rodata_3A2D0, (void *)lbl_1_rodata_3A2D8,
    (void *)lbl_1_rodata_3A2E0, (void *)lbl_1_rodata_3A028, 0
};

extern const u8 lbl_1_rodata_3A2E8[];
void *lbl_1_data_14A408[2] = { (void *)lbl_1_rodata_3A2E8, (void *)lbl_1_rodata_3A028 };

extern const u8 lbl_1_rodata_3A2F0[];
void *lbl_1_data_14A410[2] = { (void *)lbl_1_rodata_3A2F0, (void *)lbl_1_rodata_3A028 };

extern const u8 lbl_1_rodata_3A050[], lbl_1_rodata_3A2F8[];
void *lbl_1_data_14A418[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A050,
    (void *)lbl_1_rodata_3A2F8, (void *)lbl_1_rodata_3A028, 0
};

extern const u8 lbl_1_rodata_3A300[], lbl_1_rodata_3A308[], lbl_1_rodata_3A310[];
void *lbl_1_data_14A430[4] = {
    (void *)lbl_1_rodata_3A300, (void *)lbl_1_rodata_3A308, (void *)lbl_1_rodata_3A310,
    (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A318[], lbl_1_rodata_3A320[];
void *lbl_1_data_14A440[4] = {
    (void *)lbl_1_rodata_3A318, (void *)lbl_1_rodata_3A320, (void *)lbl_1_rodata_3A028, 0
};

extern const u8 lbl_1_rodata_3A328[];
void *lbl_1_data_14A450[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A078,
    (void *)lbl_1_rodata_3A080, (void *)lbl_1_rodata_3A328, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A330[], lbl_1_rodata_3A338[];
void *lbl_1_data_14A468[4] = {
    (void *)lbl_1_rodata_3A330, (void *)lbl_1_rodata_3A338, (void *)lbl_1_rodata_3A028, 0
};

extern const u8 lbl_1_rodata_3A340[];
void *lbl_1_data_14A478[6] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A078,
    (void *)lbl_1_rodata_3A090, (void *)lbl_1_rodata_3A340, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A348[], lbl_1_rodata_3A350[], lbl_1_rodata_3A358[];
void *lbl_1_data_14A490[4] = {
    (void *)lbl_1_rodata_3A348, (void *)lbl_1_rodata_3A350, (void *)lbl_1_rodata_3A358,
    (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A360[];
void *lbl_1_data_14A4A0[5] = {
    (void *)lbl_1_rodata_3A030, (void *)lbl_1_rodata_3A038, (void *)lbl_1_rodata_3A050,
    (void *)lbl_1_rodata_3A360, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A368[], lbl_1_rodata_3A370[], lbl_1_rodata_3A378[], lbl_1_rodata_3A380[];
void *lbl_1_data_14A4B4[5] = {
    (void *)lbl_1_rodata_3A368, (void *)lbl_1_rodata_3A370, (void *)lbl_1_rodata_3A378,
    (void *)lbl_1_rodata_3A380, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A388[], lbl_1_rodata_3A390[], lbl_1_rodata_3A398[], lbl_1_rodata_3A3A0[];
void *lbl_1_data_14A4C8[5] = {
    (void *)lbl_1_rodata_3A388, (void *)lbl_1_rodata_3A390, (void *)lbl_1_rodata_3A398,
    (void *)lbl_1_rodata_3A3A0, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A3A8[], lbl_1_rodata_3A3B0[];
void *lbl_1_data_14A4DC[3] = {
    (void *)lbl_1_rodata_3A3A8, (void *)lbl_1_rodata_3A3B0, (void *)lbl_1_rodata_3A028
};

extern const u8 lbl_1_rodata_3A3B8[], lbl_1_rodata_3A3C0[], lbl_1_rodata_3A3C8[];
void *lbl_1_data_14A4E8[4] = {
    (void *)lbl_1_rodata_3A3B8, (void *)lbl_1_rodata_3A3C0, (void *)lbl_1_rodata_3A3C8,
    (void *)lbl_1_rodata_3A028
};

extern u8 lbl_1_data_14A068[], lbl_1_data_14A06C[], lbl_1_data_14A078[], lbl_1_data_14A088[], lbl_1_data_14A098[],
    lbl_1_data_14A0A8[], lbl_1_data_14A0B8[], lbl_1_data_14A0CC[], lbl_1_data_14A0E0[], lbl_1_data_14A0F8[],
    lbl_1_data_14A108[], lbl_1_data_14A11C[], lbl_1_data_14A130[], lbl_1_data_14A144[], lbl_1_data_14A158[],
    lbl_1_data_14A170[], lbl_1_data_14A188[], lbl_1_data_14A1A0[], lbl_1_data_14A1B0[], lbl_1_data_14A1B8[],
    lbl_1_data_14A1C0[], lbl_1_data_14A1D0[], lbl_1_data_14A1E8[];
void *gSeasonHelpSets[68] = {
    (void *)lbl_1_data_14A068, (void *)lbl_1_data_14A06C, (void *)lbl_1_data_14A078, (void *)lbl_1_data_14A088,
    (void *)lbl_1_data_14A098, (void *)lbl_1_data_14A0A8, (void *)lbl_1_data_14A0B8, (void *)lbl_1_data_14A0CC,
    (void *)lbl_1_data_14A0E0, (void *)lbl_1_data_14A0F8, (void *)lbl_1_data_14A108, (void *)lbl_1_data_14A11C,
    (void *)lbl_1_data_14A130, (void *)lbl_1_data_14A144, (void *)lbl_1_data_14A158, (void *)lbl_1_data_14A170,
    (void *)lbl_1_data_14A188, (void *)lbl_1_data_14A1A0, (void *)lbl_1_data_14A1B0, (void *)lbl_1_data_14A1B8,
    (void *)lbl_1_data_14A1C0, (void *)lbl_1_data_14A1D0, (void *)lbl_1_data_14A1E8, (void *)lbl_1_data_14A200,
    (void *)lbl_1_data_14A210, (void *)lbl_1_data_14A224, (void *)lbl_1_data_14A238, (void *)lbl_1_data_14A24C,
    (void *)lbl_1_data_14A260, (void *)lbl_1_data_14A278, (void *)lbl_1_data_14A288, (void *)lbl_1_data_14A294,
    (void *)lbl_1_data_14A2A0, (void *)lbl_1_data_14A2A8, (void *)lbl_1_data_14A2B0, (void *)lbl_1_data_14A2BC,
    (void *)lbl_1_data_14A2C8, (void *)lbl_1_data_14A2D4, (void *)lbl_1_data_14A2E8, (void *)lbl_1_data_14A2F0,
    (void *)lbl_1_data_14A2F8, (void *)lbl_1_data_14A310, (void *)lbl_1_data_14A328, (void *)lbl_1_data_14A340,
    (void *)lbl_1_data_14A350, (void *)lbl_1_data_14A368, (void *)lbl_1_data_14A380, (void *)lbl_1_data_14A390,
    (void *)lbl_1_data_14A3A8, (void *)lbl_1_data_14A3C0, (void *)lbl_1_data_14A3D8, (void *)lbl_1_data_14A3E8,
    (void *)lbl_1_data_14A3F0, (void *)lbl_1_data_14A408, (void *)lbl_1_data_14A410, (void *)lbl_1_data_14A418,
    (void *)lbl_1_data_14A430, (void *)lbl_1_data_14A440, (void *)lbl_1_data_14A450, (void *)lbl_1_data_14A468,
    (void *)lbl_1_data_14A478, (void *)lbl_1_data_14A490, (void *)lbl_1_data_14A4A0, (void *)lbl_1_data_14A4B4,
    (void *)lbl_1_data_14A4C8, (void *)lbl_1_data_14A4DC, (void *)lbl_1_data_14A4E8, 0
};

u8 *SeasonHelpSet_GetOffSeasonOffice(void) {
    extern void *lbl_1_data_14A200[4];
    return (u8 *)lbl_1_data_14A200;
}

extern void *lbl_1_data_14A2A8[2];
u8 *SeasonHelpSet_GetCalendarGames(void) {
    extern void *lbl_1_data_14A2A8[2];
    return (u8 *)lbl_1_data_14A2A8;
}

extern void *lbl_1_data_14A3D8[4];
u8 *SeasonHelpSet_GetFieldView(void) {
    extern void *lbl_1_data_14A3D8[4];
    return (u8 *)lbl_1_data_14A3D8;
}

extern void *lbl_1_data_14A430[4];
u8 *SeasonHelpSet_GetSeptemberLevels(void) {
    extern void *lbl_1_data_14A430[4];
    return (u8 *)lbl_1_data_14A430;
}

#pragma cplusplus on
extern "C" s32 fn_1_571A68(void *arg0) {
    if (PlayerFilter_Get()->vf0C()) {
        Season_GetMode()->vf24(arg0);
        if (Season_IsArrangePlace()) {
            return 0;
        }
        return fn_1_62AB40(arg0);
    }
    return 0;
}

#pragma cplusplus on

#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
