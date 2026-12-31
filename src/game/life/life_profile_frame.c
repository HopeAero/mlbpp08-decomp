/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;
typedef struct { u8 v[10]; } Stats4ADD94;
typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;
extern s32 LifeSeason_GetStartKind(void);
static inline s32 GetMode499BA8(void) { return ((s32 (*)(void))LifeSeason_GetStartKind)(); }
static inline Flags4ADD94 *PlayerFlags(Fn4A2A60Obj *p) { return (Flags4ADD94 *)&p->pad60[1]; }
static inline u32 GetFlag70_19(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_19; }
static inline void SetFlag70_19(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_19 = v;
}
static inline u32 GetFlag70_21(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_21; }
static inline void SetFlag70_21(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_21 = v;
}
static inline void SetFlag74_7(Fn4A2A60Obj *p, u32 v) {
    if (v > 7) v = 7;
    PlayerFlags(p)->a74_7 = v;
}
static inline u8 GetStat4ADD94(Stats4ADD94 *s, s32 i) { return s->v[i]; }
static inline void SetStat4ADD94(Stats4ADD94 *s, s32 i, u8 v) { s->v[i] = v; }
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void Picture_Create(void *);
extern s32 Pane_SetRoot();
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void Pane_Draw(void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void Picture_Destroy(void *, s32);
extern void *lbl_1_data_13D018[];
extern void *LifeProfileFrame_Create(void *);
extern void LifeProfileFrame_BuildPanel(void *);
extern void LifeProfileFrame_BuildPicture(void *);
extern void LifeProfileFrame_BuildData(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Picture_Load(void *, s32, s32);
extern void Layout_LoadPoint(f32 *, s32, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Math_ClearVec4(void *);
extern s32 Pane_SetPos();

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
#pragma cplusplus on
struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};
class VObj49D7B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Obj49D89C { char pad[0xE0]; VObj49D7B0 sub; };
#pragma cplusplus reset
extern u16 PackedPlayer_GetUniformNumber(void *);
extern s32 LifeSeason_GetStartKind(void);
void *Life_GetPlayerRecord(void);
u8 Life_GetYearsWithTeam(void);
s32 Life_GetPlayerAge(void);

extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void Pane_Create(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void Screen_DetachNode(void *);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
inline s32 Entry13CE90_x8(void **e) { return (s32)e[2]; }
inline s32 Entry13CE90_xC(void **e) { return (s32)e[3]; }
struct E13CE90 { s32 a, b, c, d; };
inline s32 Entry13CE90_f(E13CE90 *e) { return e->d; }

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* ids of the profile panel: packs, then positions and textures inside a pack (0x40000000 = offset in the pack) */
s32 lbl_1_data_13CF08 = 0x1052;
s32 layoutPack_49D90C = 0x1053;
s32 lbl_1_data_13CF10 = 0x1054;
s32 lbl_1_data_13CF14 = 0x1055;
s32 textPack_49D90C = 0xF95;
s32 lbl_1_data_13CF1C = 0x687;
s32 lbl_1_data_13CF20 = 0xBDD;
s32 formPack_49D90C = 0x104E;
s32 lbl_1_data_13CF28 = 0x104A;
s32 backTexture_49D90C = 0x40000140;
s32 handTextures_49D90C[3][3] = {
    { 0x400038B8, 0x40003900, 0x40003948 },
    { 0x40003990, 0x400039D8, 0x40003A20 },
    { 0x40004584, 0x400045CC, 0x40004614 }
};
s32 positionTextures_49D90C[20] = {
    0x40003D6C, 0x40003D6C, 0x40003DB4, 0x40003DFC, 0x40003E44, 0x40003E8C, 0x40003ED4, 0x40003F1C, 0x40003F64, 0x40003FAC,
    0x40003AA0, 0x40003AA0, 0x40003AE8, 0x40003B30, 0x40003B78, 0x40003BC0, 0x40003C08, 0x40003C50, 0x40003C98, 0x40003CE0
};
s32 yearsTexture_49D90C = 0x40004688;
s32 framePlace_49D90C[2] = { 0x400000A8, 0x400000AC };
s32 lbl_1_data_13CFB8 = 0x40000040;
s32 numberPlace_49D90C[2] = { 0x40000048, 0x40000044 };
s32 averagePlace_49D90C[3] = { 0x40000054, 0x40000050, 0x4000004C };
s32 agePlace_49D90C[2] = { 0x4000005C, 0x40000060 };
s32 ageTextPlace_49D90C[2] = { 0x40000064, 0x40000068 };
s32 birthPlace_49D90C[5] = { 0x40000088, 0x40000074, 0x4000007C, 0x40000080, 0x40000070 };
s32 positionPlace_49D90C = 0x40000058;
s32 handPlace_49D90C = 0x4000008C;
s32 formPlace_49D90C = 0x40000090;
s32 careerPlace_49D90C[2] = { 0x40000094, 0x40000098 };
s32 careerTextPlace_49D90C[2] = { 0x4000009C, 0x400000A0 };
/* makes the panel and hangs it from its parent */
void *LifeProfileFrame_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x710);
    if (p != 0) {
        p = LifeProfileFrame_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    LifeProfileFrame_BuildPanel(p);
    LifeProfileFrame_BuildPicture(p);
    LifeProfileFrame_BuildData(p);
    return p;
}

void *LifeProfileFrame_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13D018);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    Picture_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1E0);
    Picture_Create((u8 *)arg0 + 0x2E0);
    Picture_Create((u8 *)arg0 + 0x3E0);
    __construct_array((u8 *)arg0 + 0x4E0, Picture_Create, Picture_Destroy, 0x100, 2);
    *(s32 *)((u8 *)arg0 + 0x6E0) = 0;
    *(s32 *)((u8 *)arg0 + 0x6E4) = 0;
    *(s32 *)((u8 *)arg0 + 0x6E8) = 0;
    *(s32 *)((u8 *)arg0 + 0x6EC) = 0;
    *(s32 *)((u8 *)arg0 + 0x6F0) = 0;
    *(s32 *)((u8 *)arg0 + 0x6F4) = 0;
    *(s32 *)((u8 *)arg0 + 0x6F8) = 0;
    *(s32 *)((u8 *)arg0 + 0x6FC) = 0;
    *(s32 *)((u8 *)arg0 + 0x700) = 0;
    return arg0;
}
#pragma opt_common_subs off
#pragma cplusplus on
static inline void Del49D4FC(fn_1_49E8A0_child **p) {
    if (*p != 0) {
        if (*p != 0) (*p)->vf08(1);
        *p = 0;
    }
}
extern "C" void *LifeProfileFrame_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_49E8A0_child *obj = *(fn_1_49E8A0_child **)((char *)arg0 + 0xDC);
        u8 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_13D018);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6E0));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6E4));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6E8));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6EC));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6F0));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6F4));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6F8));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x6FC));
        Del49D4FC((fn_1_49E8A0_child **)((char *)arg0 + 0x700));
        Screen_DetachNode((void *)((u32)arg0 + 0xE0));
        Screen_DetachNode((void *)((u32)arg0 + 0x1E0));
        Screen_DetachNode((void *)((u32)arg0 + 0x2E0));
        Screen_DetachNode((void *)((u32)arg0 + 0x3E0));
        for (i = 0; i < 2; i++) {
            Screen_DetachNode((void *)((u8 *)arg0 + (i << 8) + 0x4E0));
        }
        __destroy_arr((void *)((u32)arg0 + 0x4E0), (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy((void *)((u32)arg0 + 0x3E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0x2E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0x1E0), -1);
        Picture_Destroy((void *)((u32)arg0 + 0xE0), -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void LifeProfileFrame_BuildPanel(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, layoutPack_49D90C, framePlace_49D90C[0]);
    Layout_LoadPoint(b, layoutPack_49D90C, framePlace_49D90C[1]);
    obj = Screen_CreatePanel(arg0, 0);
    M2C_FIELD(arg0, void **, 0xDC) = obj;
    Pane_SetRoot(obj, 0);
    M2C_FIELD(arg0, VObj49D7B0 **, 0xDC)->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(M2C_FIELD(arg0, void **, 0xDC), a);
    M2C_FIELD(arg0, VObj49D7B0 **, 0xDC)->vf10(1);
}

#pragma cplusplus on
extern "C" void LifeProfileFrame_BuildPicture(void *arg0) {
    Obj49D89C *w = (Obj49D89C *)arg0;
    Pane_SetRoot(&w->sub, 0);
    Screen_AttachNode(&w->sub, arg0);
    Picture_Load(&w->sub, layoutPack_49D90C, backTexture_49D90C);
    w->sub.vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
u8 PackedPlayer_GetMainPosition(void *);
u8 PackedPlayer_GetThrowingHand(void *);
u8 PackedPlayer_GetBattingSide(void *);
u8 PackedPlayer_GetProYears(void *);
u16 PackedPlayer_GetBattingForm(void *);
u16 PackedPlayer_GetPitchingForm(void *);
u16 PackedPlayer_GetBirthYear(void *);
u16 PackedPlayer_GetBirthMonth(void *);
u16 PackedPlayer_GetBirthDay(void *);
s32 ShopItem_GetNameIndex(void *);
s32 ShopItem_GetNamePicture(s32);
void *ShopItem_Get(s32);
s32 ShopItem_FindByPitchingForm(s32);
s32 ShopItem_FindByBattingForm(s32);
void NumberText_SetPlaces(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetUniformNumber(void *, s32, s32);
void NumberText_SetSymbol(void *, s32);
}
/* the profile panel (the names of its parts are guesses from the player data they show) */
struct Sprite_49D90C : public VObj49D7B0 {
    u8 pad4[0xFC];
};
struct Panel_49D90C {
    u8 pad0[0xDC];
    VObj49D7B0 *frame;          /* 0xDC */
    Sprite_49D90C back;         /* 0xE0 */
    Sprite_49D90C position;     /* 0x1E0 */
    Sprite_49D90C hands;        /* 0x2E0 */
    Sprite_49D90C form;         /* 0x3E0 */
    Sprite_49D90C ageText;      /* 0x4E0 */
    Sprite_49D90C careerText;   /* 0x5E0 */
    VObj49D7B0 *number;         /* 0x6E0 */
    VObj49D7B0 *average;        /* 0x6E4 */
    VObj49D7B0 *age;            /* 0x6E8 */
    VObj49D7B0 *birthYear;      /* 0x6EC */
    VObj49D7B0 *birthMonth;     /* 0x6F0 */
    VObj49D7B0 *birthDay;       /* 0x6F4 */
    VObj49D7B0 *birthDash0;     /* 0x6F8 */
    VObj49D7B0 *birthDash1;     /* 0x6FC */
    VObj49D7B0 *career;         /* 0x700 */
};
struct Point_49D90C { f32 x, y, z, w; } __attribute__((aligned(16)));
/* fills the profile panel: form, hands, position, age, years, number, average and birthday */
extern "C" void LifeProfileFrame_BuildData(void *arg0) {
    Point_49D90C pos;
    Point_49D90C shift;
    void *player;
    Panel_49D90C *self = (Panel_49D90C *)arg0;

    Math_ClearVec4(&pos);
    Math_ClearVec4(&shift);
    player = Life_GetPlayerRecord();

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, formPlace_49D90C);
    Pane_SetRoot(&self->form, 0);
    Screen_AttachNode(&self->form, self);
    if (PackedPlayer_GetMainPosition(player) == 1) {
        Picture_Load(&self->form, formPack_49D90C, ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(ShopItem_FindByPitchingForm(PackedPlayer_GetPitchingForm(player))))));
    } else {
        Picture_Load(&self->form, formPack_49D90C, ShopItem_GetNamePicture(ShopItem_GetNameIndex(ShopItem_Get(ShopItem_FindByBattingForm(PackedPlayer_GetBattingForm(player))))));
    }
    Pane_SetPos(&self->form, &pos);
    self->form.vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, handPlace_49D90C);
    Pane_SetRoot(&self->hands, 0);
    Screen_AttachNode(&self->hands, self);
    if (PackedPlayer_GetThrowingHand(player) != 2) {
        Picture_Load(&self->hands, textPack_49D90C, handTextures_49D90C[PackedPlayer_GetThrowingHand(player)][PackedPlayer_GetBattingSide(player)]);
        Pane_SetPos(&self->hands, &pos);
        self->hands.vf10(1);
    }

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, positionPlace_49D90C);
    Pane_SetRoot(&self->position, 0);
    Screen_AttachNode(&self->position, self);
    Picture_Load(&self->position, textPack_49D90C, positionTextures_49D90C[PackedPlayer_GetMainPosition(player)]);
    Pane_SetPos(&self->position, &pos);
    self->position.vf10(1);

    u32 age = PackedPlayer_GetProYears(player);
    if (age < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, agePlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, agePlace_49D90C[1]);
    }
    self->age = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->age, 0);
    NumberText_SetAlign(self->age, 1);
    NumberText_SetPlaces(self->age, 3);
    Pane_SetPos(self->age, &pos);
    NumberText_SetValue(self->age, age, 1, 0);
    self->age->vf10(1);

    if (age < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, ageTextPlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, ageTextPlace_49D90C[1]);
    }
    Pane_SetRoot(&self->ageText, 0);
    Screen_AttachNode(&self->ageText, self);
    Picture_Load(&self->ageText, textPack_49D90C, yearsTexture_49D90C);
    Pane_SetPos(&self->ageText, &pos);
    self->ageText.vf10(1);

    u32 years = Life_GetYearsWithTeam();
    if (years < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, careerPlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, careerPlace_49D90C[1]);
    }
    self->career = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->career, 0);
    NumberText_SetAlign(self->career, 1);
    NumberText_SetPlaces(self->career, 3);
    Pane_SetPos(self->career, &pos);
    NumberText_SetValue(self->career, years, 1, 0);
    self->career->vf10(1);

    if (years < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, careerTextPlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, careerTextPlace_49D90C[1]);
    }
    Pane_SetRoot(&self->careerText, 0);
    Screen_AttachNode(&self->careerText, self);
    Picture_Load(&self->careerText, textPack_49D90C, yearsTexture_49D90C);
    Pane_SetPos(&self->careerText, &pos);
    self->careerText.vf10(1);

    u32 number = Life_GetPlayerAge();
    if (number < 10) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, numberPlace_49D90C[0]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, numberPlace_49D90C[1]);
    }
    self->number = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->number, 0);
    NumberText_SetAlign(self->number, 1);
    NumberText_SetPlaces(self->number, 2);
    NumberText_SetValue(self->number, number, 1, 0);
    Pane_SetPos(self->number, &pos);
    self->number->vf10(1);

    u32 average = PackedPlayer_GetUniformNumber(player);
    if (average < 0x800) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, averagePlace_49D90C[0]);
    } else if (0x800 <= average && average < 0xC00) {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, averagePlace_49D90C[1]);
    } else {
        Layout_LoadPoint(&pos.x, layoutPack_49D90C, averagePlace_49D90C[2]);
    }
    self->average = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->average, 0);
    NumberText_SetAlign(self->average, 1);
    NumberText_SetPlaces(self->average, 3);
    NumberText_SetUniformNumber(self->average, average, 0);
    Pane_SetPos(self->average, &pos);
    self->average->vf10(1);

    /* a month of two digits moves the rest of the birthday */
    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[2]);
    self->birthMonth = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthMonth, 0);
    NumberText_SetAlign(self->birthMonth, 1);
    if (PackedPlayer_GetBirthMonth(player) > 9) {
        NumberText_SetValue(self->birthMonth, PackedPlayer_GetBirthMonth(player), 2, 0);
        shift.x = 10.0f;
        pos.x += shift.x;
    } else {
        NumberText_SetValue(self->birthMonth, PackedPlayer_GetBirthMonth(player), 1, 0);
    }
    Pane_SetPos(self->birthMonth, &pos);
    self->birthMonth->vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[0]);
    self->birthDay = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthDay, 0);
    NumberText_SetAlign(self->birthDay, 1);
    if (PackedPlayer_GetBirthDay(player) > 9) {
        NumberText_SetValue(self->birthDay, PackedPlayer_GetBirthDay(player), 2, 0);
    } else {
        NumberText_SetValue(self->birthDay, PackedPlayer_GetBirthDay(player), 1, 0);
    }
    pos.x += shift.x;
    Pane_SetPos(self->birthDay, &pos);
    self->birthDay->vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[1]);
    self->birthDash0 = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthDash0, 0);
    NumberText_SetAlign(self->birthDash0, 1);
    NumberText_SetPlaces(self->birthDash0, 1);
    NumberText_SetSymbol(self->birthDash0, 11);
    pos.x += shift.x;
    Pane_SetPos(self->birthDash0, &pos);
    self->birthDash0->vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[3]);
    self->birthDash1 = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthDash1, 0);
    NumberText_SetAlign(self->birthDash1, 1);
    NumberText_SetPlaces(self->birthDash1, 1);
    NumberText_SetSymbol(self->birthDash1, 11);
    pos.x += shift.x;
    Pane_SetPos(self->birthDash1, &pos);
    self->birthDash1->vf10(1);

    Layout_LoadPoint(&pos.x, layoutPack_49D90C, birthPlace_49D90C[4]);
    self->birthYear = (VObj49D7B0 *)NumberText_Create(self, 12, 16);
    Pane_SetRoot(self->birthYear, 0);
    NumberText_SetAlign(self->birthYear, 1);
    NumberText_SetPlaces(self->birthYear, 4);
    NumberText_SetValue(self->birthYear, PackedPlayer_GetBirthYear(player), 4, 0);
    pos.x += shift.x;
    Pane_SetPos(self->birthYear, &pos);
    self->birthYear->vf10(1);
}
#pragma cplusplus reset

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_13D018[16] = {
    0, 0, (void *)LifeProfileFrame_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
