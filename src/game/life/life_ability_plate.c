/* LifeAbilityPlate. Code from 0x4CE374 to 0x4CEDF8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/menu/ability_plate_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/life/life_career.h"
#include "game/life/life_player.h"
#include "game/life/life_position_panel.h"
#include "game/menu/ability_plate.h"
#include "game/roster/pitch_chart.h"
#include "game/season/player_generator.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/season_change_gauge.h"
#include "engine/file/file_data.h"
#pragma cplusplus on
static inline void Unk4CE03C_vf24(Unk4CE03C *self) { self->vf24(); }
static inline void Unk4DC208_vf10(Unk4DC208 *self, int a) { self->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" void Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus on
class Unk4CE374 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, int);
};
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
#pragma cplusplus reset

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern void Pane_SetPos(void *, void *);

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
static inline void Unk4C092C_vf3C(Unk4C092C *self) { self->vf3C(); }

extern "C" {
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
extern "C" s32 Schedule_HasTeamGame(void *, s32);
extern "C" s32 Season_GetNextDay(void *, s32);
extern "C" V4C7F20 *fn_1_CD824(void);
#pragma push
#pragma dont_inline off
static inline s32 L4C7F20_CountDays(void) {
    if (Life_IsPlayerInMinors() != 0) {
        s32 day;
        s32 limit;
        s32 team;
        s32 count;
        team = Life_GetPlayerTeam();
        limit = Life_GetLastPitchDay() + 4;
        day = (s32)Season_GetToday();
        count = 0;
        while (1) {
            if (Season_IsInPeriod(Season_GetCalendar(), 8, day) == 0) {
                return -1;
            }
            if (day >= limit && Schedule_HasTeamGame((void *)day, team) != 0) {
                return count;
            }
            count++;
            day = Season_GetNextDay(Season_GetCalendar(), day);
        }
    }
    return fn_1_CD824()->vf10(Life_GetPlayerId());
}

#pragma pop
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma opt_common_subs off
#pragma opt_lifetimes off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4CCA9C;

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline reset

extern "C" {

#pragma cplusplus on
#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma auto_inline on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4CD708;
static inline s32 b_4CD708(u8 v) { if (!v) return 0; return 1; }

#pragma cplusplus on
static inline void call58_4CD708(C4CD708V *self, void *h) { self->v58(h); }
static inline void call10_4CD708(C4CD708V *self, int a) { self->v10(a); }
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset

}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *DaySimulator_FindNextGame(void);
extern "C" void *Season_GetUserTeam(void);
extern "C" void *LifeAbilityPlate_Create(void *);
static inline void *Get4CE1F8(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        return DaySimulator_FindNextGame();
    }
    return Season_GetUserTeam();
}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *LifeAbilityPlate_New(void *arg0) {
    Unk4CE374 *p = (Unk4CE374 *)Memory_NewInHeap(0xCC0, 1);
    if (p != 0) {
        p = (Unk4CE374 *)LifeAbilityPlate_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    p->vf20(arg0, -1);
    return p;
}

/* 0xCC0 bytes */
typedef struct LifeAbilityPlate {
    /* 000 */ AbilityPlate plate;
    /* 6D4 */ u8 unk6D4;
    /* 6D5 */ u8 unk6D5;
    /* 6D6 */ u8 unk6D6;
    /* 6D7 */ u8 pad6D7[0x9];
    /* 6E0 */ u8 obj6E0[0x1C0];
    /* 8A0 */ Picture picture8A0;
    /* 994 */ u8 pad994[0xC];
    /* 9A0 */ Picture picture9A0;
    /* A94 */ u8 padA94[0xC];
    /* AA0 */ Picture pictureAA0;
    /* B94 */ u8 padB94[0xC];
    /* BA0 */ Picture pictureBA0;
    /* C94 */ u8 padC94[0x18];
    /* CAC */ void *unkCAC;
    /* CB0 */ u8 unkCB0;
    /* CB1 */ u8 unkCB1;
    /* CB2 */ u8 unkCB2;
    /* CB3 */ u8 padCB3[0xD];
} LifeAbilityPlate;

extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void *lbl_1_data_13EFCC[];
extern "C" void *LifeAbilityPlate_Create(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 off;
    u8 *p;
    s32 i;
    AbilityPlate_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_13EFCC);
    __construct_array(((LifeAbilityPlate *)self)->obj6E0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    Picture_Create(&((LifeAbilityPlate *)self)->picture8A0);
    Picture_Create(&((LifeAbilityPlate *)self)->picture9A0);
    Picture_Create(&((LifeAbilityPlate *)self)->pictureAA0);
    Picture_Create(&((LifeAbilityPlate *)self)->pictureBA0);
    *(s32 *)((u8 *)&((LifeAbilityPlate *)self)->unkCAC) = 0;
    ((LifeAbilityPlate *)self)->unkCB0 = 0;
    ((LifeAbilityPlate *)self)->unkCB1 = 0;
    ((LifeAbilityPlate *)self)->unkCB2 = 0;
    i = 0;
    off = 0;
    for (; i < 2; i++) {
        p = self + OFFSET_OF(LifeAbilityPlate, obj6E0) + off;
        Screen_AttachNode(p, (void *)self);
        ((void (*)(void *, s32))Pane_SetRoot)(p, 0);
        off += 0xE0;
    }
    return arg0;
}

extern "C" void AbilityPlate_Destroy(void *, s32);
extern "C" void *LifeAbilityPlate_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4D7978 *obj = ((VObj4D7978 *)((LifeAbilityPlate *)arg0)->unkCAC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13EFCC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VObj4D7978 **)((u8 *)&((LifeAbilityPlate *)arg0)->unkCAC) = 0;
        }
        Picture_Destroy(&((LifeAbilityPlate *)arg0)->pictureBA0, -1);
        Picture_Destroy(&((LifeAbilityPlate *)arg0)->pictureAA0, -1);
        Picture_Destroy(&((LifeAbilityPlate *)arg0)->picture9A0, -1);
        Picture_Destroy(&((LifeAbilityPlate *)arg0)->picture8A0, -1);
        __destroy_arr(((LifeAbilityPlate *)arg0)->obj6E0, (void *)Pane_Destroy, 0xE0, 2);
        AbilityPlate_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
extern void SeasonGauge_SetValue(void*);
extern s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
extern s32 SeasonLayout_GetMarkerHeightByPair();
extern void SeasonGauge_SetWidthByPictures();
extern void AbilityPlate_Show();

/* Pictures of the skill line. */
static u32 lineLayout = 0x4009CE00;
static u32 backPicture = 0x4003DF10;
static u32 skillPicture[30] = { 0x4003DE38, 0x4003DA48, 0x4003D808, 0x4003DBF8, 0x4003D6A0, 0x4003DA90, 0x4003DDA8, 0x4003DC40,
    0x4003D850, 0x4003D898, 0x4003D8E0, 0x4003DCD0, 0x4003DB20, 0x4003D778, 0x4003DB68, 0x4003D7C0,
    0x4003DBB0, 0x4003DA00, 0x4003DDF0, 0x4003D9B8, 0x4003D928, 0x4003DD18, 0x4003D970, 0x4003D6E8,
    0x4003DAD8, 0x4003D730, 0x4003DD60, 0x4003DA48, 0x4003DD60, 0 };
static u32 levelPicture[12] = { 0x4003E364, 0x4003E31C, 0x4003E2D4, 0x4003E28C, 0x4003E244, 0x4003E1FC, 0x4003E514, 0x4003E4CC,
    0x4003E484, 0x4003E43C, 0x4003E3F4, 0x4003E3AC };
static u32 rankPicture[8] = { 0x4003DF7C, 0x4003DFC4, 0x4003E00C, 0x4003E054, 0x4003E09C, 0x4003E0E4, 0x4003E12C, 0x4003E174 };
static u32 levelPlace = 0x4003CD14;
static u32 rankPlace = 0x4003CD10;
static u32 markPlace[2] = { 0x400002C0, 0x4000028C };
static u32 markPicture[2] = { 0x4000028C, 0x40000290 };

void LifeAbilityPlate_ShowSpecial(u8 *self, u32 kind, u32 team, u8 b, s32 c) {
    
    int alt = 0;
    s32 dir = 0;
    s32 flag = 0;
    s32 type;

    switch (kind) {
    case 0: type = 5; break;
    case 1: type = 6; break;
    case 2: type = 7; break;
    case 3: type = 0x12; break;
    case 4: type = 0x13; break;
    case 5: type = 0x14; break;
    case 6: type = 0x15; break;
    case 7: type = 0x16; break;
    case 8: type = 0x17; break;
    case 9: type = 0x18; dir = 1; alt = 0x19; break;
    case 10: type = 0x1a; dir = 1; alt = 0x1b; break;
    case 11: type = 0x1c; break;
    case 12: type = 0x1d; break;
    case 13: type = 0x1e; break;
    case 14: type = 0x1f; break;
    case 15: type = 0x20; break;
    case 16: type = 0x21; break;
    case 17: type = 0x22; break;
    case 18: type = 0x23; break;
    case 19: type = 0x2d; break;
    case 20: type = 0x24; break;
    case 21: type = 0x26; break;
    case 22: type = 0x2b; break;
    case 23: type = 0x27; break;
    case 24: type = 0x31; break;
    case 25: type = 0x32; flag = 1; alt = 0x33; break;
    case 26: type = 0xa; break;
    case 27: type = 0xb; break;
    case 28: type = 0xc; break;
    case 29: type = 0xd; break;
    case 30: type = 0xe; break;
    case 31: type = 0xf; break;
    case 32: type = 0x10; break;
    case 33: type = 0x11; break;
    case 34: type = 0x35; dir = -1; alt = 0x36; break;
    case 35: type = 0x37; dir = -1; alt = 0x38; break;
    case 36: type = 0x39; break;
    case 37: type = 0x3a; break;
    case 38: type = 0x3b; break;
    case 39: type = 0x3c; break;
    case 40: type = 0x3d; break;
    case 41: type = 0x3e; break;
    case 42: type = 0x3f; break;
    case 43: type = 0x40; break;
    case 44: type = 0x43; break;
    case 45: type = 0x48; break;
    case 46: type = 0x49; break;
    case 47: type = 0x46; break;
    case 48: type = 0x34; break;
    }
    if (b == 0) {
        if (flag) {
            if ((u32)team <= 3) {
                team = 0;
            } else if ((u32)team == 5) {
                type = alt;
            }
        } else if ((u32)team == 3) {
            team = 0;
        } else if (alt != 0) {
            if ((dir < 0 && (u32)team == 2) || (dir > 0 && (u32)team == 5)) {
                type = alt;
            }
        }
    }
    AbilityPlate_Show(self, type, team, b, 0);
    if (c != 0 && ((LifeAbilityPlate *)self)->unkCB2 == 0) {
        ((LifeAbilityPlate *)self)->unkCAC = SeasonChangeGauge_New(self, 2);
        ((void (*)(void *, s32))Pane_SetRoot)(((LifeAbilityPlate *)self)->unkCAC, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((LifeAbilityPlate *)self)->unkCAC,
            (f32)SeasonLayout_GetMarkerWidthByPair(FILE_mylife_ability_ability, markPlace),
                (f32)SeasonLayout_GetMarkerHeightByPair(FILE_mylife_ability_ability, markPlace));
        SeasonGauge_SetWidthByPictures(((LifeAbilityPlate *)self)->unkCAC, FILE_mylife_ability_ability, markPicture);
        ((void (*)(void *, f32))SeasonGauge_SetValue)(((LifeAbilityPlate *)self)->unkCAC, 0.0f);
        ((LifeAbilityPlate *)self)->unkCB2 = 1;
    }
    ((LifeAbilityPlate *)self)->plate.unk6D3 = kind;
    ((LifeAbilityPlate *)self)->unk6D4 = team;
    ((LifeAbilityPlate *)self)->unk6D5 = b;
    ((LifeAbilityPlate *)self)->unk6D6 = c;
}

void LifeAbilityPlate_SetSpecialLevel(void *arg0, s32 arg1) {
    LifeAbilityPlate_ShowSpecial(arg0, *((&((LifeAbilityPlate *)arg0)->plate.unk6D3)), arg1, *((&((LifeAbilityPlate *)arg0)->unk6D5)), *((&((LifeAbilityPlate *)arg0)->unk6D6)));
}
#pragma cplusplus on
extern "C" void Picture_SetPalettes(void *, void *);
typedef struct { f32 v[4]; } Vec4CE938 __attribute__((aligned(16)));
class Part4CE938 {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32);
    u8 pad4[0xFC];
};
struct Skill4CE938 {
    u8 pad0[0x6D2];
    u8 level, kind, team, rank, marked;
    u8 pad6D7[0x6E0 - 0x6D7];
    u8 iconStyle[0xE0];
    u8 textStyle[0xE0];
    Part4CE938 back, rankMark, levelMark, name;
    s32 layoutCount;
    s32 *layouts;
    s32 layout;
    void *mark;
    u8 hasBack, hasName, hasMark;
};
extern "C" void LifeAbilityPlate_ShowPitch(Skill4CE938 *self, u8 kind, u8 a, s32 b, s32 c) {
    
    if (self->hasBack == 0) {
        Screen_AttachNode(&self->back, (void *)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->back, 0);
        Picture_SetAutoPos(&self->back, 0);
        Picture_Load(&self->back, FILE_mylife_ability_ability, backPicture);
        Screen_AttachNode(&self->rankMark, (void *)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->rankMark, 0);
        Screen_AttachNode(&self->levelMark, (void *)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->levelMark, 0);
        self->hasBack = 1;
    }
    self->back.show(1);
    if (self->hasName == 0) {
        Screen_AttachNode(&self->name, (void *)self->textStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->name, 0);
        Picture_SetAutoPos(&self->name, 0);
        self->hasName = 1;
    }
    Picture_Load(&self->name, FILE_mylife_ability_ability, skillPicture[ kind ]);
    if (kind == 0 || b == 0) {
        self->rankMark.show(0);
        self->levelMark.show(0);
        self->layout = (s32)FileData_LoadPalette(FILE_env_special_ability, lineLayout);
        self->layouts = &self->layout;
        self->layoutCount = 1;
        Picture_SetPalettes(&self->back, &self->layoutCount);
        Picture_SetPalettes(&self->name, &self->layoutCount);
    } else {
        Vec4CE938 v0;
        Vec4CE938 v1;
        Picture_Load(&self->rankMark, FILE_mylife_ability_ability, rankPicture[ (u8)b ]);
        SeasonLayout_GetPicturePosition(&v0, FILE_mylife_ability_ability, rankPlace);
        ((void (*)(void *, void *))Pane_SetPos)(&self->rankMark, &v0);
        Picture_Load(&self->levelMark, FILE_mylife_ability_ability, levelPicture[a - 1]);
        SeasonLayout_GetPicturePosition(&v1, FILE_mylife_ability_ability, levelPlace);
        ((void (*)(void *, void *))Pane_SetPos)(&self->levelMark, &v1);
        self->rankMark.show(1);
        self->levelMark.show(1);
    }
    if (c != 0 && self->hasMark == 0) {
        self->mark = SeasonChangeGauge_New(self, 2);
        ((void (*)(void *, s32))Pane_SetRoot)(self->mark, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->mark,
            (f32)SeasonLayout_GetMarkerWidthByPair(FILE_mylife_ability_ability, markPlace),
                (f32)SeasonLayout_GetMarkerHeightByPair(FILE_mylife_ability_ability, markPlace));
        SeasonGauge_SetWidthByPictures(self->mark, FILE_mylife_ability_ability, markPicture);
        ((void (*)(void *, f32))SeasonGauge_SetValue)(self->mark, 0.0f);
        self->hasMark = 1;
    }
    self->level = a;
    self->kind = kind;
    self->team = b;
    self->marked = c;
}
#pragma cplusplus reset

void LifeAbilityPlate_SetPitchLevel(void *arg0, s32 arg1) {
    LifeAbilityPlate_ShowPitch(arg0, *((&((LifeAbilityPlate *)arg0)->plate.unk6D3)), *((&((LifeAbilityPlate *)arg0)->plate.unk6D2)), arg1, *((&((LifeAbilityPlate *)arg0)->unk6D6)));
}

#pragma cplusplus on
extern "C" void LifeAbilityPlate_ShowGauge(void *arg0, u8 arg1) {
    if (*((u8 *)&((LifeAbilityPlate *)arg0)->unkCB2) != 0) {
        (((Obj4CCFCC *)((LifeAbilityPlate *)arg0)->unkCAC))->vf10();
    }
}
#pragma cplusplus reset
void LifeAbilityPlate_SetGauge(void* arg0) {
    if (*((u8 *)&((LifeAbilityPlate *)arg0)->unkCB2) == 0) {
        return;
    }
    SeasonGauge_SetValue(((LifeAbilityPlate *)arg0)->unkCAC);
}

void LifeAbilityPlate_SetGaugeChange(void *arg0, s32 arg1, f32 arg2, f32 arg3) {
    void SeasonChangeGauge_SetChange(void *);
    if (((LifeAbilityPlate *)arg0)->unkCB2 != 0) {
        SeasonChangeGauge_SetChange(((LifeAbilityPlate *)arg0)->unkCAC);
    }
}
void LifeAbilityPlate_StartGauge(void* arg0) {
    if (*((u8 *)&((LifeAbilityPlate *)arg0)->unkCB2) != 0) {
        SeasonChangeGauge_StartChange(((LifeAbilityPlate *)arg0)->unkCAC);
    }
}

void LifeAbilityPlate_PauseGauge(void* arg0) {
    if (*((u8 *)&((LifeAbilityPlate *)arg0)->unkCB2) != 0) {
        SeasonChangeGauge_Pause(((LifeAbilityPlate *)arg0)->unkCAC);
    }
}

void LifeAbilityPlate_ResumeGauge(void *arg0) {
    if (*((u8 *)&((LifeAbilityPlate *)arg0)->unkCB2) == 0) {
        return;
    }
    SeasonChangeGauge_Resume(((LifeAbilityPlate *)arg0)->unkCAC);
}

s32 LifeAbilityPlate_IsGaugeDone(void* arg0) {
    if (*((u8 *)&((LifeAbilityPlate *)arg0)->unkCB2) != 0) {
        return SeasonChangeGauge_IsIdle(((LifeAbilityPlate *)arg0)->unkCAC);
    }
    return 0;
}

extern void fn_1_62FA60(void *, int);
s32 fn_1_4CED28(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_62FA60((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_4CED80(void *arg0) {
    extern void *lbl_1_data_13F008[];
    extern void *fn_1_62FA00(void *);
    extern void fn_1_62FAB8(void *);
    void *obj = Memory_New(0x48);
    if (obj != NULL) {
        fn_1_62FA00(obj);
        M2C_FIELD(obj, void **, 0) = ((u8 *)lbl_1_data_13F008);
    }
    if (obj != NULL) {
        Task_Start(obj, arg0, -1);
        fn_1_62FAB8(obj);
    }
    return obj;
}

#pragma cplusplus on

extern "C" void fn_1_62FABC(void *);
extern "C" void fn_1_62FAE4(void);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_13EFCC[15] = {
    0, 0, (void *)LifeAbilityPlate_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_13F008[8] = {
    0, 0, (void *)fn_1_4CED28, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_62FABC, (void *)fn_1_62FAE4, 0
};
