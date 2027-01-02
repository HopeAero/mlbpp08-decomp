/* LifeCareerCard, TeamCellHolder and Season. Code from 0x40B9B0 to 0x40D2AC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/life/life_career.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/season/player_generator.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/roster/player_pack.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/2d/picture_group.h"
#include "engine/file/surf_builder.h"
#include "game/life/life_trait_panel.h"

/* 0x8B0 bytes */
typedef struct LifeCareerCard {
    /* 000 */ Pane pane;
    /* 0DC */ u8 unkDC;
    /* 0DD */ u8 unkDD;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ s32 unkE4;
    /* 0E8 */ s32 unkE8;
    /* 0EC */ u8 objEC[20];
    /* 100 */ u16 unk100;
    /* 102 */ u16 unk102;
    /* 104 */ u16 unk104;
    /* 106 */ u16 unk106;
    /* 108 */ u16 unk108;
    /* 10A */ u16 unk10A;
    /* 10C */ u16 unk10C;
    /* 10E */ u16 unk10E;
    /* 110 */ s32 unk110[13];
    /* 144 */ u16 unk144;
    /* 148 */ void *unk148;
    /* 14C */ void *surfBuilder14C;
    /* 150 */ void *surfBuilder150;
    /* 154 */ void *surfBuilder154;
    /* 158 */ u32 unk158;
    /* 15C */ u32 unk15C;
    /* 160 */ u32 unk160;
    /* 164 */ u32 unk164;
    /* 168 */ void *unk168;
    /* 16C */ u8 pad16C[0x4];
    /* 170 */ Picture picture170;
    /* 264 */ u8 pad264[0xC];
    /* 270 */ Picture picture270;
    /* 364 */ u8 pad364[0xC];
    /* 370 */ Picture picture370;
    /* 464 */ u8 pad464[0xC];
    /* 470 */ Picture picture470;
    /* 564 */ u8 pad564[0xC];
    /* 570 */ Picture picture570;
    /* 664 */ u8 pad664[0xC];
    /* 670 */ Picture picture670;
    /* 764 */ u8 pad764[0xC];
    /* 770 */ Picture picture770;
    /* 864 */ u8 pad864[0xC];
    /* 870 */ u8 obj870[0x40];
} LifeCareerCard;

#pragma cplusplus on
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
extern void *lbl_1_data_1336B0[];
extern void __construct_array(void *, void *, void *, int, int);
extern void *TeamCellHolder_Destroy(void *, int);
extern void LifeCareerCard_InitValues(void *, void *);
extern void LifeCareerCard_BuildParts(void *);
void TeamCellHolder_InitNull(void *arg0);
void *LifeCareerCard_Create(void *arg0);
#pragma cplusplus on
class VObj40C098 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(int);
};
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, int, int);
#include "pair.h"




#pragma cplusplus on
#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off

#pragma pop

#pragma pop
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define H() ((void *(*)(void))Season_GetCalendar)()
#define A(k) (((s32 (*)(void *, s32, s32))Season_IsStopDay)(H(), k, Season_GetToday()) != 0)
#define B(v, k) (v = ((s32 (*)(void *, s32))Season_GetStopDayOfMonth)(H(), k), ((s32 (*)(void *, s32))Season_GetDayOfMonthAt)(H(), v))
#define GIVE() ((void (*)(void))Life_RunPayday)()


extern void Pane_SetPos(void *, void *);

extern void LifeCareerCard_BuildFrame(LifeCareerCard *);
extern void LifeCareerCard_BuildBusySign(void *);
extern void LifeCareerCard_BuildEmptySign(void *);
extern void LifeCareerCard_BuildLabels(void *);
extern void LifeCareerCard_BuildName(void *);
extern void LifeCareerCard_BuildProfile(void *);
extern void LifeCareerCard_BuildNumbers(void *);
extern void LifeCareerCard_BuildTeams(void *);
extern void LifeCareerCard_Refresh(void *);

#pragma cplusplus on
static inline void vA40B4AC(Obj40B4AC *self, s32 a) { self->f1C(a); }
static inline void vB40B4AC(Obj40B4AC *self, P40B4AC *v) { self->f28(v->x, v->y); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40B4AC;
typedef struct { s32 a; s32 b; u8 c; u8 d[2]; u8 e; u8 f; u8 pad[0x33]; } __attribute__((aligned(16))) Arg40B4AC;
#pragma ppc_iro_level 0
#pragma function_align 4

#pragma function_align reset
#pragma ppc_iro_level reset

#pragma push
#pragma peephole off

#pragma pop

/* Starts the card of a finished career. */
void *LifeCareerCard_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1336B0);
    *(u32 *)((u8 *)&((LifeCareerCard *)arg0)->unk148) = 0;
    *(u32 *)((u8 *)&((LifeCareerCard *)arg0)->surfBuilder14C) = 0;
    *(u32 *)((u8 *)&((LifeCareerCard *)arg0)->surfBuilder150) = 0;
    *(u32 *)((u8 *)&((LifeCareerCard *)arg0)->surfBuilder154) = 0;
    ((LifeCareerCard *)arg0)->unk158 = 0;
    ((LifeCareerCard *)arg0)->unk15C = 0;
    ((LifeCareerCard *)arg0)->unk160 = 0;
    ((LifeCareerCard *)arg0)->unk164 = 0;
    *(u32 *)((u8 *)&((LifeCareerCard *)arg0)->unk168) = 0;
    Picture_Create(&((LifeCareerCard *)arg0)->picture170);
    Picture_Create(&((LifeCareerCard *)arg0)->picture270);
    Picture_Create(&((LifeCareerCard *)arg0)->picture370);
    Picture_Create(&((LifeCareerCard *)arg0)->picture470);
    Picture_Create(&((LifeCareerCard *)arg0)->picture570);
    Picture_Create(&((LifeCareerCard *)arg0)->picture670);
    Picture_Create(&((LifeCareerCard *)arg0)->picture770);
    __construct_array(((LifeCareerCard *)arg0)->obj870, TeamCellHolder_InitNull, TeamCellHolder_Destroy, 4, 13);
    return arg0;
}

extern void __construct_array(void *, void *, void *, int, int);
extern void LifeCareerCard_InitValues(void *, void *);
extern void LifeCareerCard_BuildParts(void *);
extern void *lbl_1_data_1336B0[];
void TeamCellHolder_Init(int *, int);
void TeamCellHolder_InitNull(void *arg0);
void *LifeCareerCard_Create(void *arg0);
/* Leaves empty the place of a team mark. */
void TeamCellHolder_InitNull(void *arg0) {
    TeamCellHolder_Init((int *)arg0, 0);
}
void *TeamCellHolder_Destroy(void *arg0, int arg1);
void __destroy_arr(void *, void *, int, int);
#pragma cplusplus on
class Obj40BA74 { public: virtual ~Obj40BA74(); };
/* Deletes the card of a finished career. */
extern "C" void *LifeCareerCard_Destroy(void *self, int flag) {
    if (self) {
        *(void **)self = ((u8 *)lbl_1_data_1336B0);
#define DEL40BA74(off) if (*(Obj40BA74 **)((u8 *)self + off)) { delete *(Obj40BA74 **)((u8 *)self + off); *(Obj40BA74 **)((u8 *)self + off) = 0; }
        DEL40BA74(0x148)
        DEL40BA74(0x14C)
        DEL40BA74(0x150)
        DEL40BA74(0x154)
        DEL40BA74(0x158)
        DEL40BA74(0x15C)
        DEL40BA74(0x160)
        DEL40BA74(0x164)
        DEL40BA74(0x168)
        __destroy_arr(((LifeCareerCard *)self)->obj870, (void *)TeamCellHolder_Destroy, 4, 0xD);
        Picture_Destroy(&((LifeCareerCard *)self)->picture770, -1);
        Picture_Destroy(&((LifeCareerCard *)self)->picture670, -1);
        Picture_Destroy(&((LifeCareerCard *)self)->picture570, -1);
        Picture_Destroy(&((LifeCareerCard *)self)->picture470, -1);
        Picture_Destroy(&((LifeCareerCard *)self)->picture370, -1);
        Picture_Destroy(&((LifeCareerCard *)self)->picture270, -1);
        Picture_Destroy(&((LifeCareerCard *)self)->picture170, -1);
        Pane_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

typedef struct { u16 c[10]; } Names40BCD8;
__declspec(section ".rodata") static Names40BCD8 lbl_1_rodata_297C8 = { { 3850, 3851, 3852, 3853, 3854, 0, 0xFFFF, 0, 0, 0 } };
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* first values: a date (November 26th 1976) and the default names */
void LifeCareerCard_InitValues(void * self_, void * owner) {
    u8 * self = (u8 *)self_;
    s32 i;
    Names40BCD8 names = lbl_1_rodata_297C8;
    memcpy(((LifeCareerCard *)self)->objEC, &names, sizeof(names));
    *(void **)((u8 *)&((LifeCareerCard *)self)->unkE0) = owner;
    ((LifeCareerCard *)self)->unkDC = 0;
    ((LifeCareerCard *)self)->unkDD = 1;
    ((LifeCareerCard *)self)->unk100 = 1;
    ((LifeCareerCard *)self)->unk102 = 1976;
    ((LifeCareerCard *)self)->unk104 = 11;
    ((LifeCareerCard *)self)->unk106 = 26;
    ((LifeCareerCard *)self)->unk108 = 30;
    ((LifeCareerCard *)self)->unk10A = 2;
    ((LifeCareerCard *)self)->unk10C = 2;
    ((LifeCareerCard *)self)->unk10E = 2;
    ((LifeCareerCard *)self)->unkE4 = 2;
    ((LifeCareerCard *)self)->unkE8 = 2;
    ((LifeCareerCard *)self)->unk144 = 13;
    for (i = 0; i < 12; i++) {
        ((s32 *)(&((LifeCareerCard *)self)->unk110[1]))[i] = 1;
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
typedef struct { u32 w[44]; } Data40BDF0;
Data40BDF0 LifeCareer_GetLastPlayer(void *);
s32 PackedPlayer_GetBirthYear(void *);
s32 PackedPlayer_GetBirthMonth(void *);
s32 PackedPlayer_GetBirthDay(void *);
u8 PackedPlayer_GetMainPosition(void *);
u8 PackedPlayer_GetBattingSide(void *);
u8 PackedPlayer_GetThrowingHand(void *);
/* Shows on the card the career kept in a place, or that the place is empty or busy. */
void LifeCareerCard_ShowCareer(void *self_, s32 arg1, u8 *p, s32 flag) {
    u16 Season_FindTeamOfClub(s32 arg0);
    u8 *self = (u8 *)self_;
    LifeData_UsePastPlayer((void *)LifeData_Get(), arg1);
    if (flag) {
        ((LifeCareerCard *)self)->unkDC = 1;
        ((LifeCareerCard *)self)->unkDD = 0;
        LifeCareerCard_Refresh(self);
    } else if (p == 0) {
        ((LifeCareerCard *)self)->unkDD = 1;
        ((LifeCareerCard *)self)->unkDC = 0;
        LifeCareerCard_Refresh(self);
    } else if (p[0x9E34] == 0) {
        ((LifeCareerCard *)self)->unkDD = 1;
        ((LifeCareerCard *)self)->unkDC = 0;
        LifeCareerCard_Refresh(self);
    } else {
        u16 i;
        Data40BDF0 data;
        Data40BDF0 tmp;
        ((LifeCareerCard *)self)->unkDD = 0;
        ((LifeCareerCard *)self)->unkDC = 0;
        ((LifeCareerCard *)self)->unkE0 = arg1;
        ((LifeCareerCard *)self)->unkE8 = p[0x9E35];
        switch (*(s32 *)(p + 0x9E30)) {
        case 0:
            ((LifeCareerCard *)self)->unkE4 = 0;
            break;
        case 1:
            ((LifeCareerCard *)self)->unkE4 = 1;
            break;
        case 2:
            ((LifeCareerCard *)self)->unkE4 = 2;
            break;
        }
        ((LifeCareerCard *)self)->unk144 = (u8)Life_GetCareerClubCount();
        for (i = 0; i < ((LifeCareerCard *)self)->unk144; i++) {
            if (((s32 (*)(s32))Season_FindTeamOfClub)(Life_GetCareerClub(i))) {
                ((LifeCareerCard *)self)->unk110[i] = ((s32 (*)(s32))Season_FindTeamOfClub)(Life_GetCareerClub(i));
            }
        }
        tmp = ((Data40BDF0 (*)(void *))LifeCareer_GetLastPlayer)(p);
        data = tmp;
        ((LifeCareerCard *)self)->unk102 = PackedPlayer_GetBirthYear(&data);
        ((LifeCareerCard *)self)->unk104 = PackedPlayer_GetBirthMonth(&data);
        ((LifeCareerCard *)self)->unk106 = PackedPlayer_GetBirthDay(&data);
        ((LifeCareerCard *)self)->unk108 = (u8)PackedPlayer_GetProYears(&data);
        ((LifeCareerCard *)self)->unk10A = (u8)PackedPlayer_GetMainPosition(&data);
        ((LifeCareerCard *)self)->unk10C = (u8)PackedPlayer_GetBattingSide(&data);
        ((LifeCareerCard *)self)->unk10E = (u8)PackedPlayer_GetThrowingHand(&data);
        ((LifeCareerCard *)self)->unk100 = PackedPlayer_GetPlateBack(&data);
        memcpy(((LifeCareerCard *)self)->objEC, PackedPlayer_GetSavedName(&data), 0x14);
        LifeData_UseCurrentPlayer((u8 *)((s32)LifeData_Get()));
        LifeCareerCard_Refresh(self);
    }
}

/* Builds all the parts of the card of a career. */
void LifeCareerCard_BuildParts(void *arg0) {
    LifeCareerCard_BuildFrame(arg0);
    LifeCareerCard_BuildBusySign(arg0);
    LifeCareerCard_BuildEmptySign(arg0);
    LifeCareerCard_BuildLabels(arg0);
    LifeCareerCard_BuildName(arg0);
    LifeCareerCard_BuildProfile(arg0);
    LifeCareerCard_BuildNumbers(arg0);
    LifeCareerCard_BuildTeams(arg0);
    LifeCareerCard_Refresh(arg0);
}

extern void *PlayerPlate_New(void *, s32);
#pragma cplusplus on
class VObj40C93C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
/* The player card: texture files, texts of each field and places of its pictures. */
static u32 cardFile40B = FILE_mylife_directory_file;
static u32 textFile40B = FILE_mylife_com_profile;
static u32 otherFiles40B[2] = { 0x687, 0xBDD };
static u32 waitTexts40B[3] = { 0x4000277C, 0x400027C4, 0x4000280C };
static u32 emptyTexts40B[3] = { 0x40002678, 0x400026C0, 0x40002708 };
static u32 labelTexts40B[7] = { 0x40001240, 0x40001288, 0x400012D0, 0x400010F0, 0x400011C8, 0x40001138, 0x40001180 };
static u32 handTexts40B[3] = { 0x40001344, 0x400013D4, 0x4000138C };
static u32 typeTexts40B[3] = { 0x40001448, 0x40001490, 0x400014D8 };
static u32 kindShortTexts40B[10] = { 0x40003AA0, 0x40003AA0, 0x40003AE8, 0x40003B30, 0x40003B78, 0x40003BC0, 0x40003C08, 0x40003C50, 0x40003C98, 0x40003CE0 };
static u32 kindTexts40B[10] = { 0x40003D6C, 0x40003D6C, 0x40003DB4, 0x40003DFC, 0x40003E44, 0x40003E8C, 0x40003ED4, 0x40003F1C, 0x40003F64, 0x40003FAC };
static u32 formTexts40B[3][3] = { { 0x400038B8, 0x40003900, 0x40003948 }, { 0x40003990, 0x400039D8, 0x40003A20 }, { 0x40003990, 0x400039D8, 0x40003A20 } };
static u32 oldBoxPos40B[2] = { 0x400000B0, 0x400000B4 };
static u32 facePos40B = 0x400000B8;
static u32 boxPos40B[2] = { 0x400000B0, 0x400000B4 };
static u32 datePos40B[3] = { 0x400000BC, 0x400000C0, 0x400000C4 };
static u32 agePos40B = 0x400000C8;
static u32 kindPos40B = 0x400000CC;
static u32 formPos40B = 0x400000D0;
static u32 handPos40B = 0x400000D4;
static u32 typePos40B = 0x400000D8;
static u32 markPos40B[2] = { 0x400000DC, 0x400000E0 };
/* Builds the plate with the name on the card of a career. */
extern "C" void LifeCareerCard_BuildName(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    VObj40C098 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (s32)cardFile40B, (s32)facePos40B);
    obj = (VObj40C098 *)PlayerPlate_New(arg0, 1);
    ((LifeCareerCard *)arg0)->unk168 = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((VObj40C098 *)((LifeCareerCard *)arg0)->unk168), buf);
    ((VObj40C098 *)((LifeCareerCard *)arg0)->unk168)->v10(0);
}

/* Builds the fixed labels of the card of a career. */
extern "C" void LifeCareerCard_BuildLabels(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 i;
    ((LifeCareerCard *)p)->surfBuilder154 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifeCareerCard *)p)->surfBuilder154, (s32)cardFile40B, 0x40002538);
    for (i = 0; i < 7; i++) {
        SurfBuilder_AddFromFile(((LifeCareerCard *)p)->surfBuilder154, (s32)cardFile40B, labelTexts40B[i]);
    }
    Pane_SetRoot(&((LifeCareerCard *)p)->picture170, 0);
    Screen_AttachNode(p + OFFSET_OF(LifeCareerCard, picture170), (void *)arg0);
    Picture_SetData(p + OFFSET_OF(LifeCareerCard, picture170), SurfBuilder_Build(((LifeCareerCard *)p)->surfBuilder154, 1));
    ((VObj40C098 *)(p + OFFSET_OF(LifeCareerCard, picture170)))->v10(0);
}
#pragma cplusplus on
class VObj40C200 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec40C200;
extern "C" void NumberText_SetAlign(void *arg0, u32 arg1);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
typedef struct { u8 pad[0x102]; u16 id[4]; u8 pad10A[0x158 - 0x10A]; void *obj[4]; } Self40C200;
#define ONE(i, ID) \
    Layout_LoadPoint(&v, (s32)cardFile40B, (s32)ID); \
    self->obj[i] = ((void *(*)(void *, s32, s32))(NumberText_Create))(self, 2, 0x10); \
    Pane_SetRoot(self->obj[i], 0); \
    ((void (*)(void *, s32))(NumberText_SetAlign))(self->obj[i], 1); \
    Pane_SetPos(self->obj[i], &v); \
    ((void (*)(void *, s32, s32, s32))(NumberText_SetValue))(self->obj[i], self->id[i], 1, 0); \
    ((VObj40C200 *)self->obj[i])->vf10(0);
/* Builds the numbers of the card: year, month and day of birth and years played. */
extern "C" void LifeCareerCard_BuildNumbers(void *arg0) {
    Self40C200 *self = (Self40C200 *)arg0;
    Vec40C200 v;
    Math_ClearVec4(&v);
    ONE(0, (void *)datePos40B[0])

    ONE(1, (void *)datePos40B[1])
    ONE(2, (void *)datePos40B[2])
    ONE(3, (void *)agePos40B)
}
#pragma cplusplus reset

/* Builds on the card the position, the hands and two marks of the career. */
extern "C" void LifeCareerCard_BuildProfile(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 buf[4] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (s32)cardFile40B, (s32)kindPos40B);
    Pane_SetRoot(&((LifeCareerCard *)p)->picture470, 0);
    Screen_AttachNode(&((LifeCareerCard *)p)->picture470, (void *)arg0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((LifeCareerCard *)p)->picture470, buf[0] - 5.0f, buf[1]);
    {
        u32 *names = kindTexts40B;
        Picture_Load(&((LifeCareerCard *)p)->picture470, textFile40B, (s32)names[((LifeCareerCard *)p)->unk10A]);
    }
    ((VObj40C098 *)(&((LifeCareerCard *)p)->picture470))->v10(0);
    Layout_LoadPoint(buf, (s32)cardFile40B, (s32)formPos40B);
    Pane_SetRoot(&((LifeCareerCard *)p)->picture570, 0);
    Screen_AttachNode(&((LifeCareerCard *)p)->picture570, (void *)arg0);
    Pane_SetPos(&((LifeCareerCard *)p)->picture570, buf);
    {
        u8 *names = (u8 *)formTexts40B;
        s32 row = ((LifeCareerCard *)p)->unk10E * 0xC;
        Picture_Load(&((LifeCareerCard *)p)->picture570, textFile40B, (s32)((void *)((s32 *)(names + row))[((LifeCareerCard *)p)->unk10C]));
    }
    ((VObj40C098 *)(&((LifeCareerCard *)p)->picture570))->v10(0);
    Layout_LoadPoint(buf, (s32)cardFile40B, (s32)handPos40B);
    Pane_SetRoot(&((LifeCareerCard *)p)->picture670, 0);
    Screen_AttachNode(&((LifeCareerCard *)p)->picture670, (void *)arg0);
    Pane_SetPos(&((LifeCareerCard *)p)->picture670, buf);
    {
        u32 *names = handTexts40B;
        Picture_Load(&((LifeCareerCard *)p)->picture670, cardFile40B, (s32)names[((LifeCareerCard *)p)->unkE4]);
    }
    ((VObj40C098 *)(&((LifeCareerCard *)p)->picture670))->v10(0);
    Layout_LoadPoint(buf, (s32)cardFile40B, (s32)typePos40B);
    Pane_SetRoot(&((LifeCareerCard *)p)->picture770, 0);
    Screen_AttachNode(&((LifeCareerCard *)p)->picture770, (void *)arg0);
    Pane_SetPos(&((LifeCareerCard *)p)->picture770, buf);
    {
        u32 *names = typeTexts40B;
        Picture_Load(&((LifeCareerCard *)p)->picture770, cardFile40B, (s32)names[((LifeCareerCard *)p)->unkE8]);
    }
    ((VObj40C098 *)(&((LifeCareerCard *)p)->picture770))->v10(0);
}

#pragma cplusplus on
extern "C" void TeamCellHolder_Set(void *, void *);
#pragma cplusplus reset
extern "C" void *TeamCellHolder_Get(void *);
/* Builds on the card the marks of the teams he played for, up to 13. */
extern "C" void LifeCareerCard_BuildTeams(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 pos[4] __attribute__((aligned(16)));
    f32 start[4] __attribute__((aligned(16)));
    f32 end[4] __attribute__((aligned(16)));
    u8 i;
    Math_ClearVec4(pos);
    Math_ClearVec4(start);
    Math_ClearVec4(end);
    Layout_LoadPoint(pos, (s32)cardFile40B, (s32)markPos40B[0]);
    Layout_LoadPoint(start, (s32)cardFile40B, (s32)markPos40B[1]);
    end[0] = start[0] - pos[0];
    for (i = 0; i < 13; i++) {
        TeamCellHolder_Set(arg0 + i * 4 + OFFSET_OF(LifeCareerCard, obj870), TeamCell_Create(arg0, ((LifeCareerCard *)arg0)->unk110[i], 0));
        Pane_SetRoot(TeamCellHolder_Get(arg0 + i * 4 + OFFSET_OF(LifeCareerCard, obj870)), 0);
        Pane_SetPos(TeamCellHolder_Get(arg0 + i * 4 + OFFSET_OF(LifeCareerCard, obj870)), pos);
        ((VObj40C098 *)TeamCellHolder_Get(arg0 + i * 4 + OFFSET_OF(LifeCareerCard, obj870)))->v10(0);
        pos[0] = pos[0] + end[0];
    }
}

/* Builds the sign the card shows while its career cannot be read. */
extern "C" void LifeCareerCard_BuildBusySign(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (s32)cardFile40B, (s32)boxPos40B[0]);
    ((LifeCareerCard *)p)->surfBuilder150 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifeCareerCard *)p)->surfBuilder150, (s32)cardFile40B, 0x4000263C);
    {
        u32 *names = waitTexts40B;
        SurfBuilder_AddFromFile(((LifeCareerCard *)p)->surfBuilder150, (s32)cardFile40B, names[((LifeCareerCard *)p)->unkE0]);
    }
    Pane_SetRoot(&((LifeCareerCard *)p)->picture370, 0);
    Screen_AttachNode(&((LifeCareerCard *)p)->picture370, (void *)arg0);
    Picture_SetData(&((LifeCareerCard *)p)->picture370, SurfBuilder_Build(((LifeCareerCard *)p)->surfBuilder150, 1));
    Pane_SetPos(&((LifeCareerCard *)p)->picture370, buf);
    ((VObj40C098 *)(&((LifeCareerCard *)p)->picture370))->v10(0);
}

/* Builds the sign the card shows when its place is empty. */
extern "C" void LifeCareerCard_BuildEmptySign(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (s32)cardFile40B, (s32)boxPos40B[0]);
    ((LifeCareerCard *)p)->surfBuilder14C = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifeCareerCard *)p)->surfBuilder14C, (s32)cardFile40B, 0x4000263C);
    {
        u32 *names = emptyTexts40B;
        SurfBuilder_AddFromFile(((LifeCareerCard *)p)->surfBuilder14C, (s32)cardFile40B, names[((LifeCareerCard *)p)->unkE0]);
    }
    Pane_SetRoot(&((LifeCareerCard *)p)->picture270, 0);
    Screen_AttachNode(&((LifeCareerCard *)p)->picture270, (void *)arg0);
    Picture_SetData(&((LifeCareerCard *)p)->picture270, SurfBuilder_Build(((LifeCareerCard *)p)->surfBuilder14C, 1));
    Pane_SetPos(&((LifeCareerCard *)p)->picture270, buf);
    ((VObj40C098 *)(&((LifeCareerCard *)p)->picture270))->v10(0);
}

/* Builds the frame of the card of a career. */
extern "C" void LifeCareerCard_BuildFrame(LifeCareerCard *self) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (s32)cardFile40B, (s32)boxPos40B[0]);
    Layout_LoadPoint(b, (s32)cardFile40B, (s32)boxPos40B[1]);
    obj = Screen_CreatePanel(self, 0);
    self->unk148 = obj;
    Pane_SetRoot(obj, 0);
    (((VObj40C93C *)self->unk148))->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(self->unk148, a);
}
#pragma cplusplus on
#pragma opt_common_subs off
class V40CA10 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(u32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40CA10;
struct Sub40CA10 : public V40CA10 { u8 pad[0xFC]; };
struct Self40CA10 {
    u8 pad0[0xDC]; u8 dc; u8 dd; u8 padDE[0xE4 - 0xDE]; s32 e4; s32 e8; u8 padEC[0x100 - 0xEC];
    u16 h100; u16 h102, h104, h106, h108, h10a, h10c, h10e;
    s32 ids[13]; u16 count; u8 pad146[2]; V40CA10 *o148; u8 pad14C[0x158 - 0x14C];
    V40CA10 *o158, *o15c, *o160, *o164, *o168; u8 pad16C[4];
    Sub40CA10 s170, s270, s370, s470, s570, s670, s770;
    u32 list[13];
};
#define VF(o, v) ((V40CA10 *)(o))->vf10(v)
#define ITEM(i) ((V40CA10 *)(TeamCellHolder_Get)(&self->list[(u16)(i)]))
extern "C" void Panel_SetPalette(void *arg0, s32 arg1);
extern "C" void PlayerPlate_SetName(void *self, s32 name);
/* Shows the present data of the card, or its empty or busy sign. */
extern "C" void LifeCareerCard_Refresh(void *arg0) {
    Self40CA10 *self = (Self40CA10 *)arg0;
    Vec40CA10 a, b, c, d;
    u32 i;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    if (self->dc) {
        self->s270.vf10(0);
        self->s370.vf10(1);
        ((void (*)(void *, s32))(Panel_SetPalette))(self->o148, 2);
        self->o148->vf10(1);
        self->o158->vf10(0);
        self->o15c->vf10(0);
        self->o160->vf10(0);
        self->o164->vf10(0);
        self->o168->vf10(0);
        self->s170.vf10(0);
        self->s470.vf10(0);
        self->s570.vf10(0);
        self->s670.vf10(0);
        self->s770.vf10(0);
        for (i = 0; i < 13; i++) {
            ITEM(i)->vf10(0);
        }
    } else if (self->dd) {
        self->s270.vf10(1);
        self->s370.vf10(0);
        ((void (*)(void *, s32))(Panel_SetPalette))(self->o148, 0);
        self->o148->vf10(1);
        self->o158->vf10(0);
        self->o15c->vf10(0);
        self->o160->vf10(0);
        self->o164->vf10(0);
        self->o168->vf10(0);
        self->s170.vf10(0);
        self->s470.vf10(0);
        self->s570.vf10(0);
        self->s670.vf10(0);
        self->s770.vf10(0);
        for (i = 0; i < 13; i++) {
            ITEM(i)->vf10(0);
        }
    } else {
        ((void (*)(void *, s32))(Panel_SetPalette))(self->o148, 0);
        self->o148->vf10(1);
        self->s370.vf10(0);
        self->s270.vf10(0);
        ((void (*)(void *, void *))(PlayerPlate_SetName))(self->o168, ((LifeCareerCard *)self)->objEC);
        ((void (*)(void *, s32))(PlayerPlate_SetBack))(self->o168, self->h100);
        self->o168->vf10(1);
        self->s170.vf10(1);
        ((void (*)(void *, s32, s32, s32))(NumberText_SetValue))(self->o158, self->h102, 1, 0);
        self->o158->vf10(1);
        ((void (*)(void *, s32, s32, s32))(NumberText_SetValue))(self->o15c, self->h104, 1, 0);
        self->o15c->vf10(1);
        ((void (*)(void *, s32, s32, s32))(NumberText_SetValue))(self->o160, self->h106, 1, 0);
        self->o160->vf10(1);
        ((void (*)(void *, s32, s32, s32))(NumberText_SetValue))(self->o164, self->h108, 1, 0);
        self->o164->vf10(1);
        Layout_LoadPoint(&a, (s32)cardFile40B, (s32)kindPos40B);
        Picture_Load(&self->s470, textFile40B, (s32)kindTexts40B[self->h10a]);
        Pane_SetPos(&self->s470, &a);
        self->s470.vf10(1);
        Layout_LoadPoint(&a, (s32)cardFile40B, (s32)formPos40B);
        Picture_Load(&self->s570, textFile40B, (s32)formTexts40B[self->h10e][self->h10c]);
        ((void (*)(void *, f32, f32))(Pane_SetPosXY))(&self->s570, a.x - 5.0f, a.y);
        self->s570.vf10(1);
        Layout_LoadPoint(&a, (s32)cardFile40B, (s32)handPos40B);
        Picture_Load(&self->s670, cardFile40B, (s32)handTexts40B[self->e4]);
        Pane_SetPos(&self->s670, &a);
        self->s670.vf10(1);
        Layout_LoadPoint(&a, (s32)cardFile40B, (s32)typePos40B);
        Picture_Load(&self->s770, cardFile40B, (s32)typeTexts40B[self->e8]);
        Pane_SetPos(&self->s770, &a);
        self->s770.vf10(1);
        Layout_LoadPoint(&b, (s32)cardFile40B, (s32)markPos40B[0]);
        Layout_LoadPoint(&c, (s32)cardFile40B, (s32)markPos40B[1]);
        d.x = c.x - b.x;
        for (i = 0; i < 13; i++) {
            ITEM(i)->vf10(0);
        }
        for (i = 0; (u16)i < self->count; i++) {
            if (self->ids[(u16)i] != 0) {
                ITEM(i)->vf44(self->ids[(u16)i]);
                Pane_SetPos(ITEM(i), &b);
                ITEM(i)->vf10(1);
                b.x += d.x;
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

/* Finds which of the 30 teams has a given club number. */
extern "C" u16 Season_FindTeamOfClub(s32 arg0) {
    u32 i;
    for (i = 1; i <= 0x1E; i++) {
        if (arg0 == fn_1_5FEEF0((u16)i)) {
            return (u16)i;
        }
    }
    return 0;
}

/* Tells whether the card has a career to show. */
extern "C" int LifeCareerCard_HasCareer(u8 *arg0) {
    if (((LifeCareerCard *)arg0)->unkDD == 0 && ((LifeCareerCard *)arg0)->unkDC == 0) return 1;
    return 0;
}

#pragma cplusplus reset

typedef struct TeamCellHolder {
    /* 00 */ void *unk0;
} TeamCellHolder;

/* Keeps a team mark in an empty place. */
void TeamCellHolder_Init(int* arg0, int arg1) { *(int *)&((TeamCellHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes a team mark that a screen keeps. */
extern "C" void *TeamCellHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((TeamCellHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * TeamCellHolder_Access(void *arg0);
/* Gives the kept team mark. */
extern "C" void * TeamCellHolder_Get(void *arg0) { return TeamCellHolder_Access(arg0); }
/* Reads the kept team mark. */
extern "C" void *TeamCellHolder_Access(void *arg0) {
    void **p = (void **)arg0;
    return p[0];
}

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new team mark and deletes the old one. */
extern "C" void TeamCellHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_1336B0[16] = {
    0, 0, (void *)LifeCareerCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
