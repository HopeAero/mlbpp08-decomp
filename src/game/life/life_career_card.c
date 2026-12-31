/* Functions from 0x00408BE8 to 0x0040D870 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
extern void SurfBuilder_AddFromFile(void *, void *, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *lbl_1_data_1336B0[];
extern void *Pane_Create(void *);
extern void *Picture_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void *TeamCellHolder_Destroy(void *, int);
extern void Screen_AttachNode(void *, s32);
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
extern void *Screen_CreatePanel(void *, s32);
extern void Picture_Load(void *, s32, void *);
extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void Picture_Destroy(void *, int);
#include "pair.h"

extern s32 Pane_SetPosXY(void*);

extern void Pane_SetRoot(void *, s32);
void *SurfBuilder_Create(s32);
extern s32 fn_1_5FEEF0(u16);
extern void Math_ClearVec4(void *);

extern void Memory_Delete(void *);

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

extern void Memory_Delete(void *);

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

void *Season_GetCalendar(void);
s32 Season_GetToday(void);

extern void Pane_SetPos(void *, void *);

extern void LifeCareerCard_BuildFrame(void *);
extern void LifeCareerCard_BuildBusySign(void *);
extern void LifeCareerCard_BuildEmptySign(void *);
extern void LifeCareerCard_BuildLabels(void *);
extern void LifeCareerCard_BuildName(void *);
extern void LifeCareerCard_BuildProfile(void *);
extern void LifeCareerCard_BuildNumbers(void *);
extern void LifeCareerCard_BuildTeams(void *);
extern void LifeCareerCard_Refresh(void *);

#pragma cplusplus on
class Obj40B4AC {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C(s32 a);
    virtual void f20();
    virtual void f24();
    virtual void f28(f32 x, f32 y);
};
static inline void vA40B4AC(void *p, s32 a) { ((Obj40B4AC *)p)->f1C(a); }
typedef struct { f32 x, y; } P40B4AC;
static inline void vB40B4AC(void *p, P40B4AC *v) { ((Obj40B4AC *)p)->f28(v->x, v->y); }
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
    *(u32 *)((char *)arg0 + 0x148) = 0;
    *(u32 *)((char *)arg0 + 0x14C) = 0;
    *(u32 *)((char *)arg0 + 0x150) = 0;
    *(u32 *)((char *)arg0 + 0x154) = 0;
    *(u32 *)((char *)arg0 + 0x158) = 0;
    *(u32 *)((char *)arg0 + 0x15C) = 0;
    *(u32 *)((char *)arg0 + 0x160) = 0;
    *(u32 *)((char *)arg0 + 0x164) = 0;
    *(u32 *)((char *)arg0 + 0x168) = 0;
    Picture_Create((char *)arg0 + 0x170);
    Picture_Create((char *)arg0 + 0x270);
    Picture_Create((char *)arg0 + 0x370);
    Picture_Create((char *)arg0 + 0x470);
    Picture_Create((char *)arg0 + 0x570);
    Picture_Create((char *)arg0 + 0x670);
    Picture_Create((char *)arg0 + 0x770);
    __construct_array((char *)arg0 + 0x870, TeamCellHolder_InitNull, TeamCellHolder_Destroy, 4, 13);
    return arg0;
}

extern void *Pane_Create(void *);
extern void *Picture_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void Screen_AttachNode(void *, s32);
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
void Pane_Destroy(void *, int);
void Picture_Destroy(void *, int);
void Memory_Delete(void *);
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
        __destroy_arr((u8 *)self + 0x870, (void *)TeamCellHolder_Destroy, 4, 0xD);
        Picture_Destroy((u8 *)self + 0x770, -1);
        Picture_Destroy((u8 *)self + 0x670, -1);
        Picture_Destroy((u8 *)self + 0x570, -1);
        Picture_Destroy((u8 *)self + 0x470, -1);
        Picture_Destroy((u8 *)self + 0x370, -1);
        Picture_Destroy((u8 *)self + 0x270, -1);
        Picture_Destroy((u8 *)self + 0x170, -1);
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
    memcpy(self + 0xEC, &names, sizeof(names));
    *(void **)(self + 0xE0) = owner;
    self[0xDC] = 0;
    self[0xDD] = 1;
    *(u16 *)(self + 0x100) = 1;
    *(u16 *)(self + 0x102) = 1976;
    *(u16 *)(self + 0x104) = 11;
    *(u16 *)(self + 0x106) = 26;
    *(u16 *)(self + 0x108) = 30;
    *(u16 *)(self + 0x10A) = 2;
    *(u16 *)(self + 0x10C) = 2;
    *(u16 *)(self + 0x10E) = 2;
    *(s32 *)(self + 0xE4) = 2;
    *(s32 *)(self + 0xE8) = 2;
    *(u16 *)(self + 0x144) = 13;
    for (i = 0; i < 12; i++) {
        ((s32 *)(self + 0x114))[i] = 1;
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
typedef struct { u32 w[44]; } Data40BDF0;
s32 LifeData_Get(void);
void LifeData_UsePastPlayer(s32, u8);
void LifeData_UseCurrentPlayer(s32);
s32 Life_GetCareerClubCount(void);
s32 Life_GetCareerClub(u16);
Data40BDF0 LifeCareer_GetLastPlayer(void *);
s32 PackedPlayer_GetBirthYear(void *);
s32 PackedPlayer_GetBirthMonth(void *);
s32 PackedPlayer_GetBirthDay(void *);
s32 PackedPlayer_GetProYears(void *);
s32 PackedPlayer_GetMainPosition(void *);
s32 PackedPlayer_GetBattingSide(void *);
s32 PackedPlayer_GetThrowingHand(void *);
s32 PackedPlayer_GetPlateBack(void *);
void *PackedPlayer_GetSavedName(void *);
/* Shows on the card the career kept in a place, or that the place is empty or busy. */
void LifeCareerCard_ShowCareer(void *self_, s32 arg1, u8 *p, s32 flag) {
    u16 Season_FindTeamOfClub(s32 arg0);
    u8 *self = (u8 *)self_;
    LifeData_UsePastPlayer(LifeData_Get(), arg1);
    if (flag) {
        self[0xDC] = 1;
        self[0xDD] = 0;
        LifeCareerCard_Refresh(self);
    } else if (p == 0) {
        self[0xDD] = 1;
        self[0xDC] = 0;
        LifeCareerCard_Refresh(self);
    } else if (p[0x9E34] == 0) {
        self[0xDD] = 1;
        self[0xDC] = 0;
        LifeCareerCard_Refresh(self);
    } else {
        u16 i;
        Data40BDF0 data;
        Data40BDF0 tmp;
        self[0xDD] = 0;
        self[0xDC] = 0;
        *(s32 *)(self + 0xE0) = arg1;
        *(s32 *)(self + 0xE8) = p[0x9E35];
        switch (*(s32 *)(p + 0x9E30)) {
        case 0:
            *(s32 *)(self + 0xE4) = 0;
            break;
        case 1:
            *(s32 *)(self + 0xE4) = 1;
            break;
        case 2:
            *(s32 *)(self + 0xE4) = 2;
            break;
        }
        *(u16 *)(self + 0x144) = (u8)Life_GetCareerClubCount();
        for (i = 0; i < *(u16 *)(self + 0x144); i++) {
            if (((s32 (*)(s32))Season_FindTeamOfClub)(Life_GetCareerClub(i))) {
                *(s32 *)(self + 0x110 + i * 4) = ((s32 (*)(s32))Season_FindTeamOfClub)(Life_GetCareerClub(i));
            }
        }
        tmp = ((Data40BDF0 (*)(void *))LifeCareer_GetLastPlayer)(p);
        data = tmp;
        *(u16 *)(self + 0x102) = PackedPlayer_GetBirthYear(&data);
        *(u16 *)(self + 0x104) = PackedPlayer_GetBirthMonth(&data);
        *(u16 *)(self + 0x106) = PackedPlayer_GetBirthDay(&data);
        *(u16 *)(self + 0x108) = (u8)PackedPlayer_GetProYears(&data);
        *(u16 *)(self + 0x10A) = (u8)PackedPlayer_GetMainPosition(&data);
        *(u16 *)(self + 0x10C) = (u8)PackedPlayer_GetBattingSide(&data);
        *(u16 *)(self + 0x10E) = (u8)PackedPlayer_GetThrowingHand(&data);
        *(u16 *)(self + 0x100) = PackedPlayer_GetPlateBack(&data);
        memcpy(self + 0xEC, PackedPlayer_GetSavedName(&data), 0x14);
        LifeData_UseCurrentPlayer(LifeData_Get());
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

extern void Layout_LoadPoint(void *, void *, void *);
extern void *PlayerPlate_New(void *, s32);
extern void SurfBuilder_AddGroup(void *, void *, s32);
#pragma cplusplus on
class VObj40C93C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
/* The player card: texture files, texts of each field and places of its pictures. */
static u32 cardFile40B = 0xF94;
static u32 textFile40B = 0xF95;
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
    Layout_LoadPoint(buf, (void *)cardFile40B, (void *)facePos40B);
    obj = (VObj40C098 *)PlayerPlate_New(arg0, 1);
    M2C_FIELD(arg0, VObj40C098 **, 0x168) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(M2C_FIELD(arg0, VObj40C098 **, 0x168), buf);
    M2C_FIELD(arg0, VObj40C098 **, 0x168)->v10(0);
}

/* Builds the fixed labels of the card of a career. */
extern "C" void LifeCareerCard_BuildLabels(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 i;
    *(void **)(p + 0x154) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x154), (void *)cardFile40B, 0x40002538);
    for (i = 0; i < 7; i++) {
        SurfBuilder_AddFromFile(*(void **)(p + 0x154), (void *)cardFile40B, labelTexts40B[i]);
    }
    Pane_SetRoot(p + 0x170, 0);
    Screen_AttachNode(p + 0x170, (s32)arg0);
    Picture_SetData(p + 0x170, SurfBuilder_Build(*(void **)(p + 0x154), 1));
    ((VObj40C098 *)(p + 0x170))->v10(0);
}
#pragma cplusplus on
class VObj40C200 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec40C200;
extern "C" void *NumberText_Create(void *arg0, s32 arg1, s32 arg2);
extern "C" void NumberText_SetAlign(void *arg0, u32 arg1);
extern "C" void NumberText_SetValue(void *arg0, u32 arg1, u32 arg2, s32 arg3);
typedef struct { u8 pad[0x102]; u16 id[4]; u8 pad10A[0x158 - 0x10A]; void *obj[4]; } Self40C200;
#define ONE(i, ID) \
    Layout_LoadPoint(&v, (void *)cardFile40B, ID); \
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
    Layout_LoadPoint(buf, (void *)cardFile40B, (void *)kindPos40B);
    Pane_SetRoot(p + 0x470, 0);
    Screen_AttachNode(p + 0x470, (s32)arg0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(p + 0x470, buf[0] - 5.0f, buf[1]);
    {
        u32 *names = kindTexts40B;
        Picture_Load(p + 0x470, textFile40B, (void *)names[*(u16 *)(p + 0x10A)]);
    }
    ((VObj40C098 *)(p + 0x470))->v10(0);
    Layout_LoadPoint(buf, (void *)cardFile40B, (void *)formPos40B);
    Pane_SetRoot(p + 0x570, 0);
    Screen_AttachNode(p + 0x570, (s32)arg0);
    Pane_SetPos(p + 0x570, buf);
    {
        u8 *names = (u8 *)formTexts40B;
        s32 row = *(u16 *)(p + 0x10E) * 0xC;
        Picture_Load(p + 0x570, textFile40B, (void *)((s32 *)(names + row))[*(u16 *)(p + 0x10C)]);
    }
    ((VObj40C098 *)(p + 0x570))->v10(0);
    Layout_LoadPoint(buf, (void *)cardFile40B, (void *)handPos40B);
    Pane_SetRoot(p + 0x670, 0);
    Screen_AttachNode(p + 0x670, (s32)arg0);
    Pane_SetPos(p + 0x670, buf);
    {
        u32 *names = handTexts40B;
        Picture_Load(p + 0x670, cardFile40B, (void *)names[*(s32 *)(p + 0xE4)]);
    }
    ((VObj40C098 *)(p + 0x670))->v10(0);
    Layout_LoadPoint(buf, (void *)cardFile40B, (void *)typePos40B);
    Pane_SetRoot(p + 0x770, 0);
    Screen_AttachNode(p + 0x770, (s32)arg0);
    Pane_SetPos(p + 0x770, buf);
    {
        u32 *names = typeTexts40B;
        Picture_Load(p + 0x770, cardFile40B, (void *)names[*(s32 *)(p + 0xE8)]);
    }
    ((VObj40C098 *)(p + 0x770))->v10(0);
}

extern "C" void *TeamCell_Create(void *, s32, s32);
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
    Layout_LoadPoint(pos, (void *)cardFile40B, (void *)markPos40B[0]);
    Layout_LoadPoint(start, (void *)cardFile40B, (void *)markPos40B[1]);
    end[0] = start[0] - pos[0];
    for (i = 0; i < 13; i++) {
        TeamCellHolder_Set(arg0 + i * 4 + 0x870, TeamCell_Create(arg0, *(s32 *)(arg0 + i * 4 + 0x110), 0));
        Pane_SetRoot(TeamCellHolder_Get(arg0 + i * 4 + 0x870), 0);
        Pane_SetPos(TeamCellHolder_Get(arg0 + i * 4 + 0x870), pos);
        ((VObj40C098 *)TeamCellHolder_Get(arg0 + i * 4 + 0x870))->v10(0);
        pos[0] = pos[0] + end[0];
    }
}

/* Builds the sign the card shows while its career cannot be read. */
extern "C" void LifeCareerCard_BuildBusySign(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)cardFile40B, (void *)boxPos40B[0]);
    *(void **)(p + 0x150) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x150), (void *)cardFile40B, 0x4000263C);
    {
        u32 *names = waitTexts40B;
        SurfBuilder_AddFromFile(*(void **)(p + 0x150), (void *)cardFile40B, names[*(s32 *)(p + 0xE0)]);
    }
    Pane_SetRoot(p + 0x370, 0);
    Screen_AttachNode(p + 0x370, (s32)arg0);
    Picture_SetData(p + 0x370, SurfBuilder_Build(*(void **)(p + 0x150), 1));
    Pane_SetPos(p + 0x370, buf);
    ((VObj40C098 *)(p + 0x370))->v10(0);
}

/* Builds the sign the card shows when its place is empty. */
extern "C" void LifeCareerCard_BuildEmptySign(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (void *)cardFile40B, (void *)boxPos40B[0]);
    *(void **)(p + 0x14C) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x14C), (void *)cardFile40B, 0x4000263C);
    {
        u32 *names = emptyTexts40B;
        SurfBuilder_AddFromFile(*(void **)(p + 0x14C), (void *)cardFile40B, names[*(s32 *)(p + 0xE0)]);
    }
    Pane_SetRoot(p + 0x270, 0);
    Screen_AttachNode(p + 0x270, (s32)arg0);
    Picture_SetData(p + 0x270, SurfBuilder_Build(*(void **)(p + 0x14C), 1));
    Pane_SetPos(p + 0x270, buf);
    ((VObj40C098 *)(p + 0x270))->v10(0);
}

/* Builds the frame of the card of a career. */
extern "C" void LifeCareerCard_BuildFrame(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (void *)cardFile40B, (void *)boxPos40B[0]);
    Layout_LoadPoint(b, (void *)cardFile40B, (void *)boxPos40B[1]);
    obj = Screen_CreatePanel(arg0, 0);
    *(void **)((u8 *)arg0 + 0x148) = obj;
    Pane_SetRoot(obj, 0);
    (*(VObj40C93C **)((u8 *)arg0 + 0x148))->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x148), a);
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
extern "C" void PlayerPlate_SetBack(void *arg0, s32 arg1);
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
        ((void (*)(void *, void *))(PlayerPlate_SetName))(self->o168, (u8 *)self + 0xEC);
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
        Layout_LoadPoint(&a, (void *)cardFile40B, (void *)kindPos40B);
        Picture_Load(&self->s470, textFile40B, (void *)kindTexts40B[self->h10a]);
        Pane_SetPos(&self->s470, &a);
        self->s470.vf10(1);
        Layout_LoadPoint(&a, (void *)cardFile40B, (void *)formPos40B);
        Picture_Load(&self->s570, textFile40B, (void *)formTexts40B[self->h10e][self->h10c]);
        ((void (*)(void *, f32, f32))(Pane_SetPosXY))(&self->s570, a.x - 5.0f, a.y);
        self->s570.vf10(1);
        Layout_LoadPoint(&a, (void *)cardFile40B, (void *)handPos40B);
        Picture_Load(&self->s670, cardFile40B, (void *)handTexts40B[self->e4]);
        Pane_SetPos(&self->s670, &a);
        self->s670.vf10(1);
        Layout_LoadPoint(&a, (void *)cardFile40B, (void *)typePos40B);
        Picture_Load(&self->s770, cardFile40B, (void *)typeTexts40B[self->e8]);
        Pane_SetPos(&self->s770, &a);
        self->s770.vf10(1);
        Layout_LoadPoint(&b, (void *)cardFile40B, (void *)markPos40B[0]);
        Layout_LoadPoint(&c, (void *)cardFile40B, (void *)markPos40B[1]);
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
    if (arg0[0xDD] == 0 && arg0[0xDC] == 0) return 1;
    return 0;
}

#pragma cplusplus reset

/* Keeps a team mark in an empty place. */
void TeamCellHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void Memory_Delete(void *);
/* Deletes a team mark that a screen keeps. */
extern "C" void *TeamCellHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = *(D6A40_Del **)arg0;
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

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_1336B0[16] = {
    0, 0, (void *)LifeCareerCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
