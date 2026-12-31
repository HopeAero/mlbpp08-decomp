/* Functions from 0x00401774 to 0x00408BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
extern void *lbl_1_data_1331F8[];
extern void PanelHolder_InitNull();
extern void PanelHolder_Destroy();
void PitchBarHolder_InitNull(int *);
void *AbilityRow_Create(void *);
void *AbilityRow_Destroy(void *, int);
extern void *PitchBarHolder_Destroy(void *, int);
extern s32 Pane_SetPosXY();
void Pane_SetPos(void *);
void *Memory_New(u32);
void ComposedPictureHolder_InitNull(int *);
void *LifePracticePanel_Create(void *);
void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct fn_1_405DF8_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    virtual void vf3C(void *a);
};
#pragma cplusplus reset

void __destroy_arr(void *, void *, s32, s32);
void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
int Memory_Delete(void *);
void Picture_Create(void *);
void *Pane_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *Math_ClearVec4(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" {
}

struct ScrollPos4027A0 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4027A0 { f32 v[4]; EmptyPos4027A0() {} } __attribute__((aligned(16)));
#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern s32 PackedPlayer_GetThrowingHand(s32);

#pragma cplusplus on
class V4031EC_134 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" {
    V4031EC_134 *Screen_CreatePanel(void *, s32);
    void SeasonLayout_GetPicturePosition(f32 *, s32, s32);
    void Pane_SetRoot(void *, s32);
    void Math_CopyVec4_F118(f32 *, f32 *);
}

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

class V4039CC {
public:
    virtual void vf08(int);
};
typedef void (V4039CC::*State4039CC)();

extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *SurfBuilder_Create(s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
class V4031EC_134;
struct B4045A4 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma dont_inline on
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void *ComposedPictureHolder_Destroy(void *arg0, int arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_AddY(void *, f32);
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

/* pictures and places of the card */
static s32 frontTex4077 = 0x40000B0C;
static s32 middleTex4077 = 0x40015334;
static s32 squareTex4077 = 0x400004FC;
static s32 originPos4077 = 0x400007B8;
static s32 squarePos4077[3] = { 0x40000048, 0x4000004C, 0x40000050 };
static s32 frontNameTex4077 = 0x40000C4C;
static s32 frontLineTex4077 = 0x40000D00;
static s32 middleNameTex4077 = 0x4001553C;
static s32 numberPos4077[3] = { 0x40000890, 0x40000894, 0x40000898 };
static s32 gradePos4077[3] = { 0, 0x4000089C, 0x400008A0 };
static s32 barPos4077[3] = { 0x400008A8, 0x400008B0, 0x400008B4 };
static s32 barTex4077[2] = { 0x400008A8, 0x400008AC };
static s32 pitchesPos4077 = 0x400008A4;
static s32 fieldPos4077 = 0x40015104;
static s32 skillNumberPos4077[7] = { 0x400150A0, 0x400150A4, 0x400150A8, 0x400150AC, 0x400150B0, 0x400150B4, 0x400150B8 };
static s32 skillGradePos4077[7] = { 0x400150BC, 0x400150C0, 0x400150C4, 0x400150C8, 0x400150CC, 0x400150D0, 0x400150D4 };
static s32 skillBarPos4077[7] = { 0x400150D8, 0x400150E0, 0x400150E4, 0x400150E8, 0x400150EC, 0x400150F0, 0x400150F4 };
static s32 skillBarTex4077[2] = { 0x400150D8, 0x400150DC };
static s32 pitchBarPos4077[3] = { 0x40000054, 0x4000005C, 0x40000060 };
static s32 pitchBarStep4077[2] = { 0x40000054, 0x40000058 };
static s32 recordPos4077 = 0x400007BC;
/* Creates the card with the player's abilities of the practice screen. */
extern "C" void *LifePracticePanel_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x4D0);
    if (obj != 0) {
        obj = LifePracticePanel_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Screen_AttachNode(obj, arg0);
    ((fn_1_405DF8_cls *)obj)->vf3C(arg1);
    return obj;
}

/* Starts the card with the player's abilities: three pages. */
void *LifePracticePanel_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1331F8);
    Math_ClearVec4((u8 *)arg0 + 0xF0);
    __construct_array((u8 *)arg0 + 0x100, (void *)AbilityRow_Create, (void *)AbilityRow_Destroy, 0xC, 3);
    __construct_array((u8 *)arg0 + 0x124, (void *)AbilityRow_Create, (void *)AbilityRow_Destroy, 0xC, 7);
    __construct_array((u8 *)arg0 + 0x178, (void *)PanelHolder_InitNull, (void *)PanelHolder_Destroy, 4, 3);
    __construct_array((u8 *)arg0 + 0x184, (void *)ComposedPictureHolder_InitNull, (void *)ComposedPictureHolder_Destroy, 4, 3);
    __construct_array((u8 *)arg0 + 0x190, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array((u8 *)arg0 + 0x490, (void *)PitchBarHolder_InitNull, (void *)PitchBarHolder_Destroy, 4, 0xC);
    return arg0;
}

#pragma cplusplus reset

void PitchBarHolder_Init(int *, int);
void GradeIconHolder_Init(int *, int);
void *NumberTextHolder_Init(void *, int);
void *fn_1_246018(void *, int);
void fn_1_246020(void *, int);
void *GradeIconHolder_Destroy(void *, int);
void NumberTextHolder_Destroy(void *, int);
void *LifePracticePanel_Create(void *);
/* Leaves empty the place of the bar of a pitch. */
void PitchBarHolder_InitNull(int *arg0) {
    PitchBarHolder_Init(arg0, 0);
}

/* Starts a row of ability: number, letter and bar. */
void *AbilityRow_Create(void *arg0) {
    NumberTextHolder_Init(arg0, 0);
    GradeIconHolder_Init((int *)((char *)arg0 + 4), 0);
    fn_1_246018((char *)arg0 + 8, 0);
    return arg0;
}

/* Deletes a row of ability with its number, letter and bar. */
void *AbilityRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_246020((char *)arg0 + 8, -1);
        GradeIconHolder_Destroy((char *)arg0 + 4, -1);
        NumberTextHolder_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *PitchBarHolder_Destroy(void *, int);
extern void *ComposedPictureHolder_Destroy(void *, int);
/* Deletes the card with the player's abilities. */
void *LifePracticePanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x490, (void *)PitchBarHolder_Destroy, 4, 0xC);
        __destroy_arr((u8 *)arg0 + 0x190, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr((u8 *)arg0 + 0x184, (void *)ComposedPictureHolder_Destroy, 4, 3);
        __destroy_arr((u8 *)arg0 + 0x178, (void *)PanelHolder_Destroy, 4, 3);
        __destroy_arr((u8 *)arg0 + 0x124, (void *)AbilityRow_Destroy, 0xC, 7);
        __destroy_arr((u8 *)arg0 + 0x100, (void *)AbilityRow_Destroy, 0xC, 3);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4077;
struct Page4077 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void resize(f32, f32);
};
/* an ability: its number, its letter and its bar */
struct Ability4077 { void *number; void *grade; void *bar; };
/* the card of a player, with three pages */
struct Card4077 {
    u8 pad0[0xDC];
    void *player;
    u8 padE0[4];
    u8 miles;
    u8 padE5[0xB];
    V4077 origin;
    Ability4077 pitching[3];
    Ability4077 skill[7];
    void *page[3];
    void *icons[3];
    u8 back[3][0x100];
    void *pitchBar[12];
    void *pitches;
    void *pitchRecord;
    void *record;
    void *field;
};
extern "C" {
void *Life_GetPlayerRecord(void);
s32 Life_IsPitcher(void);
void PanelHolder_Set(void *, void *);
void Panel_SetPalette(void *, s32);
void SeasonLayout_GetGridCellPosition(void *, s32, s32 *, s32, s32);
void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
void NumberTextHolder_Set(void *, void *);
void *NumberTextHolder_Access(void *);
void Pane_AddPos(void *, void *);
void *SeasonGradeIcon_New(void *);
void GradeIconHolder_Set(void *, void *);
void *GradeIconHolder_Get(void **);
void *SeasonChangeGauge_New(void *, s32);
void fn_1_2460A0(void *, void *);
void *fn_1_246094(void *);
void SeasonGauge_SetWidthByPictures(void *, s32, s32 *);
void LifePracticePanel_ShowPitching(Card4077 *);
void LifePracticePanel_ShowBatting(u8 *);
void LifePracticePanel_ShowPitches(void *);
void LifePracticePanel_ShowAbilities(u8 *, s32);
void *LifePitchChart_New(void *, void *);
void LifePitchChart_SetPlayer(void *, void *);
void LifePitchChart_SetPos(void *);
void *LifeConditionGauge_New(void *, void *);
void LifeConditionGauge_SetPos(void *, f32, f32);
void *LifeZoneChart_New(void *, void *, s32);
void LifeZoneChart_SetPlayer(void *, void *);
void LifeZoneChart_SetPos(void *, void *);
void Vec_Add(void *, void *, void *);
typedef struct VObj4088A8 VObj4088A8;
extern "C" VObj4088A8 *PanelHolder_Access(void *);
extern "C" s32 PanelHolder_Get(...);
s16 *Layout_GetPlace(s32, s32);
}
#define PAGE4077(n) ((void *)PanelHolder_Access(&self->page[n]))
#define OWNER4077(n) (((void *(*)(void *))PanelHolder_Get)(&self->page[n]))
#define MOVE4077(o, at) ((void (*)(void *, void *))Pane_SetPos)(o, at)
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
/* builds the card */
extern "C" void ComposedPictureHolder_Set(void *, void *);
extern "C" void *ComposedPictureHolder_Get(void *);
/* Builds the three pages of the card: pitching, batting and the level of each pitch. */
extern "C" void LifePracticePanel_Build(Card4077 *self, void *parent) {
    V4077 squareAt;
    V4077 pitchesAt;
    V4077 recordAt;
    V4077 fieldAt;

    Pane_SetRoot(self, 0);
    self->player = Life_GetPlayerRecord();
    s16 *to = Layout_GetPlace(0x10EE, 0x400007B4);
    s32 width = to[0];
    s32 height = to[1];
    s16 *from = Layout_GetPlace(0x10EE, 0x400007B0);
    width -= from[0];
    height -= from[1];
    for (s32 i = 0; i < 3; i++) {
        PanelHolder_Set(&self->page[i], Screen_CreatePanel(self, 0));
        Pane_SetRoot(PAGE4077(i), 0);
        ((Page4077 *)PAGE4077(i))->resize(width, height);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(PAGE4077(i), from[0], from[1]);
        if (i == 1) {
            Panel_SetPalette(PAGE4077(i), 0);
        } else {
            Panel_SetPalette(PAGE4077(i), 2);
        }
    }
    {
        V4077 at;
        SeasonLayout_GetPicturePosition((f32 *)&at, 0x10EE, originPos4077);
        Math_CopyVec4_F118((f32 *)&self->origin, (f32 *)&at);
    }
    for (s32 i = 0; i < 3; i++) {
        ComposedPictureHolder_Set(&self->icons[i], SurfBuilder_Create(0x40));
        switch (i) {
        case 0:
            SurfBuilder_AddGroupAt(ComposedPictureHolder_Get(&self->icons[0]), 0xFA5, frontTex4077, self->origin.x, self->origin.y);
            SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(&self->icons[0]), 0xFA5, frontNameTex4077, self->origin.x, self->origin.y);
            SurfBuilder_AddFromFileAt(ComposedPictureHolder_Get(&self->icons[0]), 0xFA5, frontLineTex4077, self->origin.x, self->origin.y);
            self->miles = 1;
            break;
        case 1:
            SurfBuilder_AddGroupAt(ComposedPictureHolder_Get(&self->icons[1]), 0xFA5, middleTex4077, self->origin.x, self->origin.y);
            SurfBuilder_AddGroupAt(ComposedPictureHolder_Get(&self->icons[1]), 0xFA5, middleNameTex4077, self->origin.x, self->origin.y);
            break;
        case 2:
            for (s32 k = 0; k < 6; k++) {
                SeasonLayout_GetGridCellPosition(&squareAt, 0x10EE, squarePos4077, k, 3);
                SurfBuilder_AddGroupAt(ComposedPictureHolder_Get(&self->icons[2]), 0x10EE, squareTex4077, squareAt.x, squareAt.y);
            }
            break;
        }
        Screen_AttachNode(self->back[i], OWNER4077(i));
        Pane_SetRoot(self->back[i], 0);
        Picture_SetData(self->back[i], SurfBuilder_Build(ComposedPictureHolder_Get(&self->icons[i]), 1));
    }
    for (s32 i = 0; i < 3; i++) {
        NumberTextHolder_Set(&self->pitching[i].number, NumberText_Create(OWNER4077(0), 2, 16));
        Pane_SetRoot(NumberTextHolder_Access(&self->pitching[i].number), 0);
        NumberText_SetAlign(NumberTextHolder_Access(&self->pitching[i].number), 1);
        {
            V4077 at;
            SeasonLayout_GetPicturePosition((f32 *)&at, 0xFA5, numberPos4077[i]);
            MOVE4077(NumberTextHolder_Access(&self->pitching[i].number), &at);
        }
        Pane_AddPos(NumberTextHolder_Access(&self->pitching[i].number), &self->origin);
        if (i > 0) {
            GradeIconHolder_Set(&self->pitching[i].grade, SeasonGradeIcon_New(OWNER4077(0)));
            Pane_SetRoot(GradeIconHolder_Get(&self->pitching[i].grade), 0);
            {
                V4077 at;
                SeasonLayout_GetPicturePosition((f32 *)&at, 0xFA5, gradePos4077[i]);
                MOVE4077(GradeIconHolder_Get(&self->pitching[i].grade), &at);
            }
            Pane_AddPos(GradeIconHolder_Get(&self->pitching[i].grade), &self->origin);
        }
        fn_1_2460A0(&self->pitching[i].bar, SeasonChangeGauge_New(OWNER4077(0), 2));
        Pane_SetRoot(fn_1_246094(&self->pitching[i].bar), 0);
        SeasonGauge_SetWidthByPictures(fn_1_246094(&self->pitching[i].bar), 0xFA5, barTex4077);
        {
            V4077 at;
            SeasonLayout_GetPicturePosition((f32 *)&at, 0xFA5, barPos4077[i]);
            MOVE4077(fn_1_246094(&self->pitching[i].bar), &at);
        }
        Pane_AddPos(fn_1_246094(&self->pitching[i].bar), &self->origin);
    }
    LifePracticePanel_ShowPitching(self);
    SeasonLayout_GetPicturePosition((f32 *)&pitchesAt, 0xFA5, pitchesPos4077);
    self->pitches = LifePitchChart_New(parent, OWNER4077(0));
    LifePitchChart_SetPlayer(self->pitches, self->player);
    {
        V4077 at;
        Vec_Add(&at, &pitchesAt, &self->origin);
        ((void (*)(void *, void *))LifePitchChart_SetPos)(self->pitches, &at);
    }
    SeasonLayout_GetPicturePosition((f32 *)&recordAt, 0x10EE, recordPos4077);
    self->pitchRecord = LifeConditionGauge_New(parent, OWNER4077(0));
    LifeConditionGauge_SetPos(self->pitchRecord, recordAt.x + from[0], recordAt.y + from[1]);
    for (s32 i = 0; i < 7; i++) {
        NumberTextHolder_Set(&self->skill[i].number, NumberText_Create(OWNER4077(1), 2, 16));
        Pane_SetRoot(NumberTextHolder_Access(&self->skill[i].number), 0);
        NumberText_SetAlign(NumberTextHolder_Access(&self->skill[i].number), 1);
        {
            V4077 at;
            SeasonLayout_GetPicturePosition((f32 *)&at, 0xFA5, skillNumberPos4077[i]);
            MOVE4077(NumberTextHolder_Access(&self->skill[i].number), &at);
        }
        Pane_AddPos(NumberTextHolder_Access(&self->skill[i].number), &self->origin);
        GradeIconHolder_Set(&self->skill[i].grade, SeasonGradeIcon_New(OWNER4077(1)));
        Pane_SetRoot(GradeIconHolder_Get(&self->skill[i].grade), 0);
        {
            V4077 at;
            SeasonLayout_GetPicturePosition((f32 *)&at, 0xFA5, skillGradePos4077[i]);
            MOVE4077(GradeIconHolder_Get(&self->skill[i].grade), &at);
        }
        Pane_AddPos(GradeIconHolder_Get(&self->skill[i].grade), &self->origin);
        fn_1_2460A0(&self->skill[i].bar, SeasonChangeGauge_New(OWNER4077(1), 2));
        Pane_SetRoot(fn_1_246094(&self->skill[i].bar), 0);
        SeasonGauge_SetWidthByPictures(fn_1_246094(&self->skill[i].bar), 0xFA5, skillBarTex4077);
        {
            V4077 at;
            SeasonLayout_GetPicturePosition((f32 *)&at, 0xFA5, skillBarPos4077[i]);
            MOVE4077(fn_1_246094(&self->skill[i].bar), &at);
        }
        Pane_AddPos(fn_1_246094(&self->skill[i].bar), &self->origin);
    }
    LifePracticePanel_ShowBatting((u8 *)self);
    self->record = LifeConditionGauge_New(parent, OWNER4077(1));
    LifeConditionGauge_SetPos(self->record, recordAt.x + from[0], recordAt.y + from[1]);
    SeasonLayout_GetPicturePosition((f32 *)&fieldAt, 0xFA5, fieldPos4077);
    self->field = LifeZoneChart_New(parent, OWNER4077(1), 0);
    LifeZoneChart_SetPlayer(self->field, self->player);
    {
        V4077 at;
        Vec_Add(&at, &fieldAt, &self->origin);
        LifeZoneChart_SetPos(self->field, &at);
    }
    LifePracticePanel_ShowPitches(self);
    if (Life_IsPitcher()) {
        LifePracticePanel_ShowAbilities((u8 *)self, 0);
    } else {
        LifePracticePanel_ShowAbilities((u8 *)self, 1);
    }
}
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u8 PackedPlayer_GetPitchSpeed(void *);
extern "C" u8 Pitch_KmhToMph(u8);
extern "C" u8 Pitch_ClampSpeedKmh(u8);
extern "C" u8 PackedPlayer_GetStamina(void *);
extern "C" u8 PackedPlayer_GetControl(void *);
/* writes the three abilities of a pitcher: speed, control and stamina, with a grade and a bar */
extern "C" void *Life_GetAbilityExp(void);
extern "C" u16 AbilityExp_GetAbility(u16 *arg0, s32 arg1);
extern "C" void SeasonGauge_SetValue(void *, f32);
extern "C" s32 GradeIcon_ShowPackedValue();
/* Writes speed, control and stamina with how much is missing for the next point. */
extern "C" void LifePracticePanel_ShowPitching(Card4077 *self) {
    u16 *points = (u16 *)Life_GetAbilityExp();
    u8 speed;
    if (self->miles) {
        speed = Pitch_KmhToMph(PackedPlayer_GetPitchSpeed(self->player));
    } else {
        speed = Pitch_ClampSpeedKmh(PackedPlayer_GetPitchSpeed(self->player));
    }
    NumberText_SetValue(NumberTextHolder_Access(&self->pitching[0].number), speed, 1, 0);
    f32 part = AbilityExp_GetAbility(points, 7) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(&self->pitching[0].bar), part);
    NumberText_SetValue(NumberTextHolder_Access(&self->pitching[1].number), PackedPlayer_GetControl(self->player), 1, 0);
    ((void (*)(void *, void *, s32))GradeIcon_ShowPackedValue)(GradeIconHolder_Get(&self->pitching[1].grade), self->player, 6);
    part = AbilityExp_GetAbility(points, 8) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(&self->pitching[1].bar), part);
    NumberText_SetValue(NumberTextHolder_Access(&self->pitching[2].number), PackedPlayer_GetStamina(self->player), 1, 0);
    ((void (*)(void *, void *, s32))GradeIcon_ShowPackedValue)(GradeIconHolder_Get(&self->pitching[2].grade), self->player, 7);
    part = AbilityExp_GetAbility(points, 9) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(&self->pitching[2].bar), part);
}
#pragma cplusplus reset

/* Gives the experience gained in an ability. */
u16 AbilityExp_GetAbility(u16 *arg0, s32 arg1) {
    return arg0[arg1];
}

typedef struct VObj4088A8 VObj4088A8;
typedef struct {
    u8 pad[0x10];
    void (*vf10)(VObj4088A8 *, s32);
} VObj4088A8_vt;
struct VObj4088A8 {
    VObj4088A8_vt *vt;
};
VObj4088A8 *PanelHolder_Access(void *);
#pragma cplusplus on
struct VObj4088A8b { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma dont_inline on
void *Life_GetAbilityExp(void);
u8 PackedPlayer_GetTrajectory(void *);
u8 PackedPlayer_GetErrorResistance(void *);
u8 PackedPlayer_GetFielding(void *);
u8 PackedPlayer_GetArmStrength(void *);
u8 PackedPlayer_GetRunSpeed(void *);
u8 PackedPlayer_GetPower(void *);
u8 PackedPlayer_GetContact(void *);
void *NumberTextHolder_Access(void *);
void NumberText_SetValue(void *, s32, s32, s32);
void *fn_1_246094(void *);
void SeasonGauge_SetValue(void *, f32);
/* Writes the seven abilities of a batter with how much is missing for the next point. */
void LifePracticePanel_ShowBatting(u8 *self) {
    void *GradeIconHolder_Get(void **arg0);
    s32 GradeIcon_ShowPackedValue();
    void *d = Life_GetAbilityExp();
        f32 r;
    NumberText_SetValue(NumberTextHolder_Access(self + 0x124), PackedPlayer_GetTrajectory(*(void **)(self + 0xdc)) + 1, 1, 0);
    ((s32 (*)())GradeIcon_ShowPackedValue)(((s32 (*)())GradeIconHolder_Get)((void **)(self + 0x128)), *(void **)(self + 0xdc), 0xc);
    r = AbilityExp_GetAbility(d, 0) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(self + 0x12c), r);
    NumberText_SetValue(NumberTextHolder_Access(self + 0x130), PackedPlayer_GetContact(*(void **)(self + 0xdc)), 1, 0);
    ((s32 (*)())GradeIcon_ShowPackedValue)(((s32 (*)())GradeIconHolder_Get)((void **)(self + 0x134)), *(void **)(self + 0xdc), 0);
    r = AbilityExp_GetAbility(d, 1) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(self + 0x138), r);
    NumberText_SetValue(NumberTextHolder_Access(self + 0x13c), PackedPlayer_GetPower(*(void **)(self + 0xdc)), 1, 0);
    ((s32 (*)())GradeIcon_ShowPackedValue)(((s32 (*)())GradeIconHolder_Get)((void **)(self + 0x140)), *(void **)(self + 0xdc), 1);
    r = AbilityExp_GetAbility(d, 2) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(self + 0x144), r);
    NumberText_SetValue(NumberTextHolder_Access(self + 0x148), PackedPlayer_GetRunSpeed(*(void **)(self + 0xdc)), 1, 0);
    ((s32 (*)())GradeIcon_ShowPackedValue)(((s32 (*)())GradeIconHolder_Get)((void **)(self + 0x14c)), *(void **)(self + 0xdc), 2);
    r = AbilityExp_GetAbility(d, 3) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(self + 0x150), r);
    NumberText_SetValue(NumberTextHolder_Access(self + 0x154), PackedPlayer_GetArmStrength(*(void **)(self + 0xdc)), 1, 0);
    ((s32 (*)())GradeIcon_ShowPackedValue)(((s32 (*)())GradeIconHolder_Get)((void **)(self + 0x158)), *(void **)(self + 0xdc), 3);
    r = AbilityExp_GetAbility(d, 4) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(self + 0x15c), r);
    NumberText_SetValue(NumberTextHolder_Access(self + 0x160), PackedPlayer_GetFielding(*(void **)(self + 0xdc)), 1, 0);
    ((s32 (*)())GradeIcon_ShowPackedValue)(((s32 (*)())GradeIconHolder_Get)((void **)(self + 0x164)), *(void **)(self + 0xdc), 4);
    r = AbilityExp_GetAbility(d, 5) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(self + 0x168), r);
    NumberText_SetValue(NumberTextHolder_Access(self + 0x16c), PackedPlayer_GetErrorResistance(*(void **)(self + 0xdc)), 1, 0);
    ((s32 (*)())GradeIcon_ShowPackedValue)(((s32 (*)())GradeIconHolder_Get)((void **)(self + 0x170)), *(void **)(self + 0xdc), 5);
    r = AbilityExp_GetAbility(d, 6) / 9999.0f;
    SeasonGauge_SetValue(fn_1_246094(self + 0x174), r);
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 PanelHolder_Get(...);
extern "C" s32 LifeAbilityPlate_New(...);
extern "C" void PitchBarHolder_Set(void *a0, void *a1);
extern "C" u16 AbilityExp_GetPitch(u8 *arg0, u8 arg1);
extern "C" void *PitchBarHolder_Get(void **arg0);
class V408588 { public: virtual void a(); virtual void b(); virtual void c(int); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Set408588(s32 p, int v) { ((V408588 *)p)->c(v); }
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec408588;
typedef struct { u8 a : 5; u8 b : 3; } Bits408588;
typedef struct { u8 t[12]; } Tbl408588;

__declspec(section ".rodata") static Tbl408588 lbl_1_rodata_292A8 = { { 6, 1, 2, 5, 4, 3, 0xc, 7, 8, 0xb, 0xa, 9 } };
#pragma legacy_struct_alignment on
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
f32 lbl_1_data_1331BC[1] = { 4.0f };

/* Draws the level and the progress of each pitch of the player. */
void LifePracticePanel_ShowPitches(void *self_) {
    Tbl408588 tbl = lbl_1_rodata_292A8;
    u8 *self = (u8 *)self_;
    void **h;
    void *p;
    u32 i;

    p = Life_GetAbilityExp();
    for (i = 0; i < 12; i++) {
        Vec408588 v;
        u8 c;
        Bits408588 *bits;
        u8 a;
        u8 b;
        s32 n;
        f32 f;

        h = &((void **)(self + 0x490))[(u8)i];

        ((s32 (*)(s32, s32))PitchBarHolder_Set)((s32)(h), (s32)(((s32 (*)(s32))LifeAbilityPlate_New)((s32)(((s32 (*)(s32))PanelHolder_Get)((s32)(self + 0x180))))));
        ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(((s32 (*)(s32))PitchBarHolder_Get)((s32)(h))), (s32)(0));
        Set408588(((s32 (*)(s32))PitchBarHolder_Get)((s32)(h)), 1);
        SeasonLayout_GetGridCellPosition(&v, 0x10ee, pitchBarPos4077, (u8)i % 6, 3);
        ((s32 (*)(s32, s32))Pane_SetPos)((s32)(((s32 (*)(s32))PitchBarHolder_Get)((s32)(h))), (s32)(&v));
        if ((u8)i >= 6) {
            ((s32 (*)(s32, f32))Pane_AddY)((s32)(((s32 (*)(s32))PitchBarHolder_Get)((s32)(h))), (f32)SeasonLayout_GetMarkerHeightByPair(0x10ee, pitchBarStep4077));
        }
        c = tbl.t[(u8)i];
        a = ((Bits408588 *)fn_1_40888C(*(s32 *)(self + 0x4c0), (u8)(c - 1)))->a;
        b = ((Bits408588 *)fn_1_40888C(*(s32 *)(self + 0x4c0), (u8)(c - 1)))->b;
        if ((u8)PackedPlayer_GetThrowingHand(*(s32 *)(self + 0xdc)) == 1) {
            u8 k;
            switch (c) {
            case 6: k = 2; break;
            case 2: k = 6; break;
            case 5: k = 3; break;
            case 3: k = 5; break;
            case 12: k = 8; break;
            case 8: k = 0xc; break;
            case 11: k = 9; break;
            case 9: k = 0xb; break;
            default: k = c; break;
            }
            n = (u16)AbilityExp_GetPitch(p, k);
        } else {
            n = (u16)AbilityExp_GetPitch(p, c);
        }
        f = (f32)n / 9999.0f;
        if (c != 1) {
            LifeAbilityPlate_ShowPitch(((s32 (*)(s32))PitchBarHolder_Get)((s32)(h)), a, c, b, 1);
        }
        LifeAbilityPlate_SetGauge(((s32 (*)(s32))PitchBarHolder_Get)((s32)(h)), f);
    }
}
#pragma legacy_struct_alignment reset
#pragma inline_depth(smart)
#pragma dont_inline reset

void LifeConditionGauge_SetTravel(void *, f32);
extern f32 lbl_1_bss_136A0[4];

int fn_1_40888C(int a, int b) {
    return a + b + 0x1B95;
}

/* Gives the experience gained in a kind of pitch. */
u16 AbilityExp_GetPitch(u8 *arg0, u8 arg1) {
    return *(u16 *)(arg0 + (arg1 << 1) + 0x76);
}

#pragma cplusplus on
/* Shows the panel of pitching or of batting abilities in the practice menu. */
extern "C" void LifePracticePanel_ShowAbilities(u8 *arg0, s32 arg1) {
    u8 *p = arg0 + 0x178;
    s32 i;
    for (i = 0; i < 3; i++) {
        ((VObj4088A8b *)PanelHolder_Access(p))->vf10(i == arg1);
        p += 4;
    }
}
#pragma cplusplus reset
/* Changes how far the form moves in the card, by the chosen drill. */
void LifePracticePanel_SetConditionTravel(u8 *arg0, s32 arg1) {
    f32 *t = lbl_1_bss_136A0;
    switch (arg1) {
    case 0:
        LifeConditionGauge_SetTravel(*(void **)(arg0 + 0x4C4), t[0]);
        LifeConditionGauge_SetTravel(*(void **)(arg0 + 0x4C8), t[0]);
        break;
    case 1:
        LifeConditionGauge_SetTravel(*(void **)(arg0 + 0x4C4), t[1]);
        LifeConditionGauge_SetTravel(*(void **)(arg0 + 0x4C8), t[1]);
        break;
    case 2:
        LifeConditionGauge_SetTravel(*(void **)(arg0 + 0x4C4), t[2]);
        LifeConditionGauge_SetTravel(*(void **)(arg0 + 0x4C8), t[2]);
        break;
    }
}

/* Tells the gauge of the form how far its face has to move. */
void LifeConditionGauge_SetTravel(void *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x64) = arg1;
}

/* Keeps the bar of a pitch in an empty place. */
void PitchBarHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
/* Deletes the bar of a pitch that a screen keeps. */
extern "C" void *PitchBarHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * PitchBarHolder_Access(void **arg0);
/* Gives the kept bar of a pitch. */
extern "C" void * PitchBarHolder_Get(void **arg0) { return PitchBarHolder_Access(arg0); }
/* Reads the kept bar of a pitch. */
extern "C" void *PitchBarHolder_Access(void **arg0) {
    void *v = arg0[0];
    return v;
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Keeps a new bar of a pitch and deletes the old one. */
extern "C" void PitchBarHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Keeps the letter of an ability in an empty place. */
void GradeIconHolder_Init(int* arg0, int arg1) {
    *arg0 = arg1;
}

#pragma cplusplus on
/* Deletes the letter of an ability that a screen keeps. */
extern "C" void *GradeIconHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * GradeIconHolder_Access(void **arg0);
/* Gives the kept letter of an ability. */
extern "C" void * GradeIconHolder_Get(void **arg0) { return GradeIconHolder_Access(arg0); }
/* Reads the kept letter of an ability. */
extern "C" void *GradeIconHolder_Access(void **arg0) {
    void *v = *arg0;
    return v;
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Keeps a new letter of an ability and deletes the old one. */
extern "C" void GradeIconHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma dont_inline reset
#pragma cplusplus reset

const f32 lbl_1_rodata_292B4[3] = { 2.0f, 4.0f, 0.0f };
void *lbl_1_data_1331F8[16] = {
    0, 0, (void *)LifePracticePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)LifePracticePanel_Build
};
