/* LifeSeason, LifeMoneyBox and NumberRollHolder. Code from 0x4992B4 to 0x49A564 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/life/life_birth_date_picker.h"
#include "game/life/life_practice_menu_list.h"
#include "game/roster/pitch_chart.h"
#include "game/season/player_generator.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/season_team_cell.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/season/ui/match_display_counter.h"

/* 0x100 bytes */
typedef struct LifeMoneyBox {
    /* 000 */ Pane pane;
    /* 0DC */ void *pictureDC;
    /* 0E0 */ void *composedPictureE0;
    /* 0E4 */ void *numberRoll;
    /* 0E8 */ void *numberText;
    /* 0EC */ s32 unkEC;
    /* 0F0 */ u8 unkF0;
    /* 0F1 */ u8 unkF1;
    /* 0F4 */ void *pictureF4;
    /* 0F8 */ void *composedPictureF8;
    /* 0FC */ u8 padFC[0x4];
} LifeMoneyBox;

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
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
typedef struct VT49A39C { u8 pad[0x10]; void (*f10)(); s32 (*f14)(); } VT49A39C;
typedef struct V49A39C { VT49A39C *vt; } V49A39C;
extern V49A39C *NumberRollHolder_Access(void *);
extern void PictureHolder_Set(void *, void *);
extern void NumberTextHolder_Set(void *, void *);
extern void *NumberTextHolder_Get(void *);
extern void NumberText_SetAlign(void *, s32);
extern void *MatchDisplayCounter_Create(void);
extern void MatchDisplayCounter_SetNumberText(void *, void *);
extern void NumberRollHolder_Set(void *, void *);
extern V49A39C *PictureHolder_Access(void *);
extern void Pane_Draw(void *);
static inline s32 get49C420(s32 *p) { return p[3]; }
#pragma cplusplus on
class Unk499360Del {
public:
    virtual ~Unk499360Del();
};
class Ptr499360 {
public:
    Unk499360Del *p;
    ~Ptr499360() { if (p != 0) delete p; }
};
class Unk499360 {
public:
    char pad0[0xDC];
    Ptr499360 m_DC;
    char pad1[0x2E0 - 0xE0];
    Ptr499360 m_2E0;
};
#pragma cplusplus reset
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
extern void *ComposedPictureHolder_Get(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *NumberTextHolder_Access(void *);
extern void Pane_SetPos(void *, void *);

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
extern s32 LifeSeason_GetTeamState(void);
extern s32 LifeSeason_GetStartKind(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct { u32 pad : 26; s32 f26 : 3; u32 f29 : 1; u32 low : 2; } Fn5FF500Bits;
typedef struct { u32 pad : 24; s32 f24 : 2; u32 low : 6; } Fn5FF500Bits24;
extern void *lbl_1_data_13CC38[];
extern void PictureHolder_Init(void *, s32);
extern void *PictureHolder_Destroy(void *, s32);
extern void NumberTextHolder_Init(void *, s32);
extern void *NumberTextHolder_Destroy(void *, s32);
extern void *NumberRollHolder_Destroy(void *, s32);
void NumberRollHolder_Init(int *, int);
void *LifeMoneyBox_Create(void *);
#pragma cplusplus on
struct V499ED0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
#pragma cplusplus reset
extern void *lbl_1_data_13CBF8[];

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

/* 0x2F0 bytes */
typedef struct LifeDayPlan {
    /* 000 */ Pane pane;
    /* 0DC */ void *unkDC;
    /* 0E0 */ Picture pictureE0;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ Picture picture1E0;
    /* 2D4 */ u8 pad2D4[0xC];
    /* 2E0 */ void *unk2E0;
    /* 2E4 */ u8 pad2E4[0xC];
} LifeDayPlan;

/* Creates the box with the plan of the day. */
extern "C" void *LifeDayPlan_New(void *arg0) {
    void *p = Memory_New(0x2F0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_13CBF8);
        ((LifeDayPlan *)p)->unkDC = 0;
        Picture_Create(&((LifeDayPlan *)p)->pictureE0);
        Picture_Create(&((LifeDayPlan *)p)->picture1E0);
        ((LifeDayPlan *)p)->unk2E0 = 0;
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, arg0);
    ((V499ED0 *)p)->vf3C();
    return p;
}

/* Deletes the box with the plan of the day and what it holds. */
extern "C" void *LifeDayPlan_Destroy(Unk499360 *p, s32 arg1) {
    if (p != 0) {
        p->m_2E0.~Ptr499360();
        Picture_Destroy(&((LifeDayPlan *)p)->picture1E0, -1);
        Picture_Destroy(&((LifeDayPlan *)p)->pictureE0, -1);
        p->m_DC.~Ptr499360();
        Pane_Destroy(p, 0);
        if (arg1 > 0) {
            Memory_Delete(p);
        }
    }
    return p;
}

#pragma cplusplus on
/* Prepares the box with the plan of the day. */
extern "C" void LifeDayPlan_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    fn_1_49E8A0_child *n;
    fn_1_49E8A0_child *old;
    s16 *pos;
    Pane_SetRoot(arg0, 0);
    Screen_AttachNode(&((LifeDayPlan *)p)->pictureE0, arg0);
    Pane_SetRoot(p + OFFSET_OF(LifeDayPlan, pictureE0), 0);
    n = (fn_1_49E8A0_child *)SurfBuilder_Create(0x40);
    old = ((fn_1_49E8A0_child *)((LifeDayPlan *)p)->unkDC);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(fn_1_49E8A0_child **)((u8 *)&((LifeDayPlan *)p)->unkDC) = n;
    n = (fn_1_49E8A0_child *)SeasonTeamCell_New(arg0, 0, 0);
    old = ((fn_1_49E8A0_child *)((LifeDayPlan *)p)->unk2E0);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(fn_1_49E8A0_child **)((u8 *)&((LifeDayPlan *)p)->unk2E0) = n;
    Pane_SetRoot(n, 0);
    (((VObj49D7B0 *)((LifeDayPlan *)p)->unk2E0))->vf10(0);
    Screen_AttachNode(&((LifeDayPlan *)p)->picture1E0, arg0);
    Pane_SetRoot(p + OFFSET_OF(LifeDayPlan, picture1E0), 0);
    pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000E4);
    Picture_Load(p + OFFSET_OF(LifeDayPlan, picture1E0), FILE_mylife_mini_schedule, 0x40001FD8);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(p + OFFSET_OF(LifeDayPlan, picture1E0), pos[0], pos[1]);
    ((VObj49D7B0 *)(p + OFFSET_OF(LifeDayPlan, picture1E0)))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
class O4995C8 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { s32 x0, x4, x8, xc, x10; u8 x14; u8 pad[3]; s32 x18; } P4995C8;
s32 lbl_1_data_13CAA0[2] = { 0x4000192C, 0x40001660 };
s32 lbl_1_data_13CAA8[14] = { 0x40001968, 0x40001968, 0x40001A40, 0x40001A88, 0x40001AD0, 0x40001BA8, 0x40001B60, 0x40001B18, 0x40001BF0, 0x40001C38, 0x40001C80, 0x400019B0, 0x400019F8, 0x40001CC8 };
s32 lbl_1_data_13CAE0[3] = { 0x40001D64, 0x40001DF4, 0x40001DAC };
s32 lbl_1_data_13CAEC[27] = { 0x40000D28, 0x40000D70, 0x40000DB8, 0x40000E00, 0x40000E48, 0x40000E90, 0x40000ED8, 0x40000F20, 0x40000F68, 0x40000FB0, 0x40000FF8, 0x40001040, 0x40001088, 0x400010D0, 0x40001118, 0x40001160, 0x400011A8, 0x400011F0, 0x40001238, 0x40001280, 0x400012C8, 0x40001310, 0x40001358, 0x400013A0, 0x400013E8, 0x40001478, 0x400014C0 };
/* Shows what the day holds: match, rest or travel in each half, the rival, the weather and the city. */
extern "C" void LifeDayPlan_SetPlan(u8 *self, P4995C8 *p)
{
    s16 *pos;
    s32 flag;

    flag = 0;
    if (p->x0 != p->x4) {
        flag = 1;
    }
    SurfBuilder_AddGroup(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, lbl_1_data_13CAA0[flag]);
    pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000DC);
    SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, lbl_1_data_13CAE0[p->x8], pos[0], pos[1]);
    pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000E0);
    SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, lbl_1_data_13CAEC[p->x18], pos[0], pos[1]);
    if (flag == 0) {
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000C4);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, 0x40001EF8, pos[0], pos[1]);
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000D0);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, lbl_1_data_13CAA8[p->x0], pos[0], pos[1]);
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000B8);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, 0x40001F6C, pos[0], pos[1]);
    } else {
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000BC);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, 0x40001E68, pos[0], pos[1]);
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000C8);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, lbl_1_data_13CAA8[p->x0], pos[0], pos[1]);
        if (*(u32 *)&p->x0 <= 1) {
            if (p->x14 == 0) {
                SeasonTeamCell_SetTeam(((LifeDayPlan *)self)->unk2E0, p->x10, 2, 0);
            } else {
                SeasonTeamCell_SetTeam(((LifeDayPlan *)self)->unk2E0, p->x10, 2, 1);
            }
            pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000D4);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(self + OFFSET_OF(LifeDayPlan, unk2E0)), (f32)pos[0], (f32)pos[1]);
            (*(O4995C8 **)(self + OFFSET_OF(LifeDayPlan, unk2E0)))->v10(1);
        }
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000C0);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, 0x40001EB0, pos[0], pos[1]);
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000CC);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, lbl_1_data_13CAA8[p->x4], pos[0], pos[1]);
        if (*(u32 *)&p->x4 <= 1) {
            if (p->x14 == 0) {
                SeasonTeamCell_SetTeam(((LifeDayPlan *)self)->unk2E0, p->x10, 2, 0);
            } else {
                SeasonTeamCell_SetTeam(((LifeDayPlan *)self)->unk2E0, p->x10, 2, 1);
            }
            pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000D8);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(self + OFFSET_OF(LifeDayPlan, unk2E0)), (f32)pos[0], (f32)pos[1]);
            (*(O4995C8 **)(self + OFFSET_OF(LifeDayPlan, unk2E0)))->v10(1);
        }
        if (p->xc == 1) {
            ((O4995C8 *)(self + OFFSET_OF(LifeDayPlan, picture1E0)))->v10(1);
        }
        if (p->xc == 0) {
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000B0);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, 0x40001F6C, pos[0], pos[1]);
        } else {
        pos = Layout_GetPlace(FILE_mylife_mini_schedule, 0x400000B4);
        SurfBuilder_AddFromFileAt(((LifeDayPlan *)self)->unkDC, FILE_mylife_mini_schedule, 0x40001F6C, pos[0], pos[1]);
        }
    }
    Picture_SetData(&((LifeDayPlan *)self)->pictureE0, SurfBuilder_Build(((LifeDayPlan *)self)->unkDC, 1));
}
#pragma cplusplus reset

/* Tells which picture of a city goes with a place of the trips. */
extern "C" s32 LifeDayPlan_GetCityPicture(s32 arg0) {
    switch (arg0) {
    case 1: return 0;
    case 2: return 1;
    case 3: return 2;
    case 4: return 3;
    case 5: return 4;
    case 6: return 5;
    case 7: return 6;
    case 8: return 7;
    case 9: return 8;
    case 10: return 9;
    case 11: return 0xA;
    case 12: return 0xB;
    case 13: return 0xC;
    case 14: return 0xD;
    case 15: return 0xE;
    case 16: return 0xF;
    case 17: return 2;
    case 18: return 0x10;
    case 19: return 0x11;
    case 20: return 5;
    case 21: return 0x12;
    case 22: return 0x13;
    case 23: return 0x14;
    case 24: return 0x15;
    case 25: return 0x16;
    case 26: return 0x17;
    case 27: return 0x18;
    case 28: return 0xA;
    case 29: return 0x19;
    case 30: return 0x1A;
    case 38: return 0xF;
    case 39: return 0x17;
    }
    return -1;
}

/* Sets the part of the day: morning, or the time of the match. */
extern "C" void LifeSeason_SetDayPart(s32 arg0) { ((Fn5FF500Bits24 *)((char *)Season_GetState() + 0xc))->f24 = arg0; }

/* Tells the part of the day: morning, or the time of the match. */
extern "C" s32 LifeSeason_GetDayPart(void) { return ((Fn5FF500Bits24 *)((char *)Season_GetState() + 0xc))->f24; }

/* Notes how the career was started: a real player, a new one or one already created. */
extern "C" void LifeSeason_SetStartKind(s32 arg0) { ((Fn5FF500Bits *)((char *)Season_GetState() + 0xc))->f26 = arg0; }

/* Tells how the career was started: a real player, a new one or one already created. */
s32 LifeSeason_GetStartKind(void) { return ((Fn5FF500Bits *)((char *)Season_GetState() + 0xc))->f26; }

/* Notes if the days are going by without playing them. */
extern "C" void LifeSeason_SetSkipping(void *arg0_) {
    u32 arg0 = (u32)arg0_; ((Fn5FF500Bits *)((char *)Season_GetState() + 0xc))->f29 = arg0; }

/* Tells if the days are going by without playing them. */
extern "C" u32 LifeSeason_IsSkipping(void) { return ((Fn5FF500Bits *)((char *)Season_GetState() + 0xc))->f29; }

#pragma cplusplus reset

void* LifeSeason_GetSettings(void);
/* Gives the options of MLB Life. */
void* LifeSeason_GetSettings(void) { return (char*)Season_GetState() + 0x14; }

/* Notes which player is Oakley, the special friend, or nobody. */
void LifeSeason_SetOakley(u16 arg0) { *(u16 *)((char *)Season_GetState() + 0x20) = arg0; }

/* Tells which player is Oakley, the special friend. */
u16 LifeSeason_GetOakley(void) { return *(u16 *)((char *)Season_GetState() + 0x20); }

/* Tells if Oakley is no longer around. */
int LifeSeason_HasNoOakley(void) { return *(u16 *)((char *)Season_GetState() + 0x20) == 0; }

/* Gives the looks of the staff, the theme and the mood of the team. */
s32 LifeSeason_GetTeamState(void) { return (s32)((char *)Season_GetState() + 0x24); }

/* Gives the marks that say if the player can be moved, traded or hurt today. */
void *LifeSeason_GetMoveRules(void) { return (char *)Season_GetState() + 0x3c; }

void* LifeSeason_GetDifficultyRecord(void);
/* Gives the numbers the automatic difficulty looks at. */
void* LifeSeason_GetDifficultyRecord(void) { return (char*)Season_GetState() + 0x44; }

/* Keeps the number that decides what the shop sells this month. */
void LifeSeason_SetShopSeed(s32 arg0) { *(s32 *)((char *)Season_GetState() + 0x4c) = arg0; }

/* Gives the number that decides what the shop sells this month. */
s32 LifeSeason_GetShopSeed(void) {
    return ((s32 *)Season_GetState())[19];
}

/* Gives the box with the money in the shop its starting values. */
void *LifeMoneyBox_Create(void *arg0) {
    u8 *p = arg0;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_13CC38);
    PictureHolder_Init(&((LifeMoneyBox *)p)->pictureDC, 0);
    ComposedPictureHolder_Init(&((LifeMoneyBox *)p)->composedPictureE0, 0);
    NumberRollHolder_Init((int *)(&((LifeMoneyBox *)p)->numberRoll), 0);
    NumberTextHolder_Init(&((LifeMoneyBox *)p)->numberText, 0);
    ((LifeMoneyBox *)p)->unkEC = 0;
    ((LifeMoneyBox *)p)->unkF0 = 0;
    ((LifeMoneyBox *)p)->unkF1 = 0;
    PictureHolder_Init(&((LifeMoneyBox *)p)->pictureF4, 0);
    ComposedPictureHolder_Init(&((LifeMoneyBox *)p)->composedPictureF8, 0);
    return p;
}

/* Deletes the box with the money in the shop and what it holds. */
void *LifeMoneyBox_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        ComposedPictureHolder_Destroy(&((LifeMoneyBox *)arg0)->composedPictureF8, -1);
        PictureHolder_Destroy(&((LifeMoneyBox *)arg0)->pictureF4, -1);
        NumberTextHolder_Destroy(&((LifeMoneyBox *)arg0)->numberText, -1);
        NumberRollHolder_Destroy(&((LifeMoneyBox *)arg0)->numberRoll, -1);
        ComposedPictureHolder_Destroy(&((LifeMoneyBox *)arg0)->composedPictureE0, -1);
        PictureHolder_Destroy(&((LifeMoneyBox *)arg0)->pictureDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
/* Creates the box with the money in the shop. */
extern "C" void *LifeMoneyBox_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != NULL) {
        p = LifeMoneyBox_Create(p);
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        ((V499ED0 *)p)->vf3C();
    }
    return p;
}

#pragma cplusplus on
/* Prepares the box with the money: frame, number and the count that rolls. */
extern "C" void LifeMoneyBox_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_SetRoot(arg0, 0);
    ComposedPictureHolder_Set(&((LifeMoneyBox *)p)->composedPictureE0, SurfBuilder_Create(0x40));
    PictureHolder_Set(&((LifeMoneyBox *)p)->pictureDC, Picture_AddEmpty(arg0));
    ComposedPictureHolder_Set(&((LifeMoneyBox *)p)->composedPictureF8, SurfBuilder_Create(0x40));
    PictureHolder_Set(&((LifeMoneyBox *)p)->pictureF4, Picture_AddEmpty(arg0));
    NumberTextHolder_Set(&((LifeMoneyBox *)p)->numberText, NumberText_Create(arg0, 2, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(p + OFFSET_OF(LifeMoneyBox, numberText)), 0);
    NumberText_SetAlign(NumberTextHolder_Access(p + OFFSET_OF(LifeMoneyBox, numberText)), 1);
    NumberText_SetColor(NumberTextHolder_Access(p + OFFSET_OF(LifeMoneyBox, numberText)), 4);
    NumberRollHolder_Set(&((LifeMoneyBox *)p)->numberRoll, MatchDisplayCounter_Create());
    MatchDisplayCounter_SetNumberText(NumberRollHolder_Access(p + OFFSET_OF(LifeMoneyBox, numberRoll)), NumberTextHolder_Get(p + OFFSET_OF(LifeMoneyBox, numberText)));
    MatchDisplayCounter_SetColors(NumberRollHolder_Access(p + OFFSET_OF(LifeMoneyBox, numberRoll)), 4, 4);
    MatchDisplayCounter_SetUsesCommas(NumberRollHolder_Access(p + OFFSET_OF(LifeMoneyBox, numberRoll)), 1);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Gives the box of the money its pictures and the place of the number. */
extern "C" void LifeMoneyBox_SetPictures(u8 *arg0, s32 file, s32 *arg2, s32 *arg3) {
    u8 buf[16] __attribute__((aligned(16)));
    void *r;
    SurfBuilder_Clear(ComposedPictureHolder_Get(&((LifeMoneyBox *)arg0)->composedPictureE0));
    SurfBuilder_AddFromFile(ComposedPictureHolder_Get(&((LifeMoneyBox *)arg0)->composedPictureE0), file, arg2[0]);
    r = SurfBuilder_Build(ComposedPictureHolder_Get(&((LifeMoneyBox *)arg0)->composedPictureE0), 1);
    Picture_SetData(PictureHolder_Access(&((LifeMoneyBox *)arg0)->pictureDC), r);
    SurfBuilder_Clear(ComposedPictureHolder_Get(&((LifeMoneyBox *)arg0)->composedPictureF8));
    SurfBuilder_AddFromFileAtPlace(ComposedPictureHolder_Get(&((LifeMoneyBox *)arg0)->composedPictureF8), file, arg2[1], file, arg3[1]);
    r = SurfBuilder_Build(ComposedPictureHolder_Get(&((LifeMoneyBox *)arg0)->composedPictureF8), 1);
    Picture_SetData(PictureHolder_Access(&((LifeMoneyBox *)arg0)->pictureF4), r);
    SeasonLayout_GetPicturePosition(buf, file, arg3[0]);
    Pane_SetPos(NumberTextHolder_Access(&((LifeMoneyBox *)arg0)->numberText), buf);
}

class A49A39C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v4();
    virtual s32 v5();
};
class B49A39C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v4(s32);
};
/* Writes an amount of money, at once or rolling up or down to it. */
extern "C" void LifeMoneyBox_SetValue(u8 *self, s32 value, s32 res, u8 *r, s32 *ids, s32 anim) {
    s16 *a;
    s16 *b;
    s16 w;
    s32 n;
    s32 p;
    s16 x;

    a = Layout_GetPlace(res, ids[1]);
    b = Layout_GetPlace(res, ids[2]);
    w = b[0] - a[0];
    n = 0;
    p = 1;
    while (n < 10) {
        n++;
        p *= 10;
        if (value > 0) {
            if (p > value) {
                break;
            }
        } else {
            if (p > -value) {
                break;
            }
        }
    }
    *(s8 *)((u8 *)&((LifeMoneyBox *)self)->unkF1) = n;
    x = (2 - (n - 1) / 3) * 9 + w * (9 - n);
    if (value < 0) {
        x -= w;
    }
    SurfBuilder_Clear(ComposedPictureHolder_Get(&((LifeMoneyBox *)self)->composedPictureF8));
    ((void (*)(void *, s32, s32, s16, s16))SurfBuilder_AddFromFileAt)(ComposedPictureHolder_Get(self + OFFSET_OF(LifeMoneyBox, composedPictureF8)), res, *(s32 *)(r + 4), a[0] + x, a[1]);
    res = (s32)SurfBuilder_Build(ComposedPictureHolder_Get(self + OFFSET_OF(LifeMoneyBox, composedPictureF8)), 1);
    Picture_SetData(PictureHolder_Access(&((LifeMoneyBox *)self)->pictureF4), (void *)res);
    if (anim != 0) {
        ((void (*)(void *, s32, s32, s32))MatchDisplayCounter_StartCount)(NumberRollHolder_Access(&((LifeMoneyBox *)self)->numberRoll), ((LifeMoneyBox *)self)->unkEC, value, 1);
        ((LifeMoneyBox *)self)->unkEC = value;
        ((void (*)(void *, s32, s32))NumberText_SetWithCommas)(NumberTextHolder_Access(&((LifeMoneyBox *)self)->numberText), ((LifeMoneyBox *)self)->unkEC, 0);
    } else {
        ((LifeMoneyBox *)self)->unkEC = value;
        ((void (*)(void *, s32, s32, s32))MatchDisplayCounter_StartCount)(NumberRollHolder_Access(&((LifeMoneyBox *)self)->numberRoll), value, value, 1);
        ((void (*)(void *, s32, s32))NumberText_SetWithCommas)(NumberTextHolder_Access(&((LifeMoneyBox *)self)->numberText), ((LifeMoneyBox *)self)->unkEC, 0);
    }
}

/* Rolls the number of the money and hides the sign until the count ends. */
extern "C" void LifeMoneyBox_Update(u8 *arg0) {
    Pane_Draw(arg0);
    ((A49A39C *)NumberRollHolder_Access(&((LifeMoneyBox *)arg0)->numberRoll))->v4();
    if (((A49A39C *)NumberRollHolder_Access(arg0 + OFFSET_OF(LifeMoneyBox, numberRoll)))->v5() != 0) {
        if (((LifeMoneyBox *)arg0)->unkF0 > ((LifeMoneyBox *)arg0)->unkF1) {
            s32 r = ((A49A39C *)NumberRollHolder_Access(arg0 + OFFSET_OF(LifeMoneyBox, numberRoll)))->v5() == 0;
            ((B49A39C *)PictureHolder_Access(&((LifeMoneyBox *)arg0)->pictureF4))->v4(r);
        }
    } else {
        ((LifeMoneyBox *)arg0)->unkF0 = ((LifeMoneyBox *)arg0)->unkF1;
        ((B49A39C *)PictureHolder_Access(&((LifeMoneyBox *)arg0)->pictureF4))->v4(1);
    }
}

#pragma cplusplus reset
#pragma dont_inline reset

typedef struct NumberRollHolder {
    /* 00 */ void *unk0;
} NumberRollHolder;

/* Sets what the holder of the count that rolls keeps. */
void NumberRollHolder_Init(int* arg0, int arg1) { *(int *)&((NumberRollHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
struct V49A47C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V49A47C(); };
#pragma cplusplus on
/* Deletes the count that rolls that its holder keeps. */
extern "C" void *NumberRollHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        V49A47C *obj = ((V49A47C *)((NumberRollHolder *)arg0)->unk0);
        if (obj != NULL) {
            delete obj;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" struct V49A39C * NumberRollHolder_Get(void *p);
/* Gives the count that rolls that its holder keeps, to use it at once. */
extern "C" struct V49A39C * NumberRollHolder_Access(void *p) { return NumberRollHolder_Get(p); }
/* Gives the count that rolls that its holder keeps. */
extern "C" struct V49A39C *NumberRollHolder_Get(void *p) {
    return ((V49A39C *)((NumberRollHolder *)p)->unk0);
}

#pragma cplusplus reset
/* Changes the count that rolls that a holder keeps and deletes the one before. */
extern "C" void NumberRollHolder_Set(void *arg0, void *arg1) {
    V49A47C *obj = ((V49A47C *)((NumberRollHolder *)arg0)->unk0);
    if (obj != NULL && obj != arg1) {
        delete obj;
    }
    ((NumberRollHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_13CBF8[16] = {
    0, 0, (void *)LifeDayPlan_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeDayPlan_Build
};
void *lbl_1_data_13CC38[16] = {
    0, 0, (void *)LifeMoneyBox_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)LifeMoneyBox_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeMoneyBox_Build
};
