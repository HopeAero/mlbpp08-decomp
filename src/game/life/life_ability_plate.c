/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma cplusplus on
class VObj4D7978 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Obj4CCFCC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
void *Memory_NewInHeap(s32, s32);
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
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Pane_Create(void *);
extern void *Task_Start(void *, void *, s32);

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

void Pane_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Pane_SetRoot(void*);

extern s32 Pane_SetPosXY(void*);

extern s32 Pane_SetPos(void*);

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
extern void Picture_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Create(void *);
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
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern u16 Life_GetPlayerId(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
extern s32 Life_GetPlayerTeam(void);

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
extern "C" void Picture_Load(void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Season_GetToday(void);
#pragma cplusplus reset
#pragma cplusplus on
struct V4C7F20 { virtual s32 vf08(); virtual s32 vf0C(); virtual s32 vf10(u16 id); };
extern "C" s32 Life_IsPlayerInMinors(void);
extern "C" s32 Life_GetPlayerTeam(void);
extern "C" u16 Life_GetLastPitchDay(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
extern "C" s32 Schedule_HasTeamGame(s32, s32);
extern "C" s32 Season_GetNextDay(void *, s32);
extern "C" u16 Life_GetPlayerId(void);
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
            if (day >= limit && Schedule_HasTeamGame(day, team) != 0) {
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

#pragma cplusplus on
extern "C" u16 Life_GetPlayerId(void);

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
struct C4CD708V { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(void *); };
static inline void call58_4CD708(void *o, void *h) { ((C4CD708V *)o)->v58(h); }
static inline void call10_4CD708(void *o, int a) { ((C4CD708V *)o)->v10(a); }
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
extern "C" void *Memory_NewInHeap(s32, s32);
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

extern "C" void AbilityPlate_Create(void *);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" void *lbl_1_data_13EFCC[];
extern "C" void *LifeAbilityPlate_Create(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 off;
    u8 *p;
    s32 i;
    AbilityPlate_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_13EFCC);
    __construct_array(self + 0x6E0, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    Picture_Create(self + 0x8A0);
    Picture_Create(self + 0x9A0);
    Picture_Create(self + 0xAA0);
    Picture_Create(self + 0xBA0);
    *(s32 *)(self + 0xCAC) = 0;
    self[0xCB0] = 0;
    self[0xCB1] = 0;
    self[0xCB2] = 0;
    i = 0;
    off = 0;
    for (; i < 2; i++) {
        p = self + 0x6E0 + off;
        Screen_AttachNode(p, (s32)self);
        ((void (*)(void *, s32))Pane_SetRoot)(p, 0);
        off += 0xE0;
    }
    return arg0;
}

extern "C" void AbilityPlate_Destroy(void *, s32);
extern "C" void *LifeAbilityPlate_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4D7978 *obj = *(VObj4D7978 **)((char *)arg0 + 0xCAC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13EFCC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VObj4D7978 **)((char *)arg0 + 0xCAC) = 0;
        }
        Picture_Destroy((char *)arg0 + 0xBA0, -1);
        Picture_Destroy((char *)arg0 + 0xAA0, -1);
        Picture_Destroy((char *)arg0 + 0x9A0, -1);
        Picture_Destroy((char *)arg0 + 0x8A0, -1);
        __destroy_arr((char *)arg0 + 0x6E0, (void *)Pane_Destroy, 0xE0, 2);
        AbilityPlate_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
extern void SeasonGauge_SetValue(void*);
extern s32 SeasonLayout_GetMarkerWidthByPair();
extern s32 SeasonLayout_GetMarkerHeightByPair();
extern void *SeasonChangeGauge_New();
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
    if (c != 0 && self[0xcb2] == 0) {
        *(void **)(self + 0xcac) = SeasonChangeGauge_New(self, 2);
        ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(self + 0xcac), 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(self + 0xcac),
            (f32)SeasonLayout_GetMarkerWidthByPair(0xf7c, markPlace), (f32)SeasonLayout_GetMarkerHeightByPair(0xf7c, markPlace));
        SeasonGauge_SetWidthByPictures(*(void **)(self + 0xcac), 0xf7c, markPicture);
        ((void (*)(void *, f32))SeasonGauge_SetValue)(*(void **)(self + 0xcac), 0.0f);
        self[0xcb2] = 1;
    }
    self[0x6d3] = kind;
    self[0x6d4] = team;
    self[0x6d5] = b;
    self[0x6d6] = c;
}

void LifeAbilityPlate_SetSpecialLevel(void *arg0, s32 arg1) {
    LifeAbilityPlate_ShowSpecial(arg0, *((u8 *)arg0 + 0x6D3), arg1, *((u8 *)arg0 + 0x6D5), *((u8 *)arg0 + 0x6D6));
}
#pragma cplusplus on
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" s32 FileData_LoadPalette(s32, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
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
extern "C" void LifeAbilityPlate_ShowPitch(Skill4CE938 *self, u8 kind, u8 a, s32 b, u8 c) {
    
    if (self->hasBack == 0) {
        Screen_AttachNode(&self->back, (s32)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->back, 0);
        Picture_SetAutoPos(&self->back, 0);
        Picture_Load(&self->back, 0xf7c, backPicture);
        Screen_AttachNode(&self->rankMark, (s32)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->rankMark, 0);
        Screen_AttachNode(&self->levelMark, (s32)self->iconStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->levelMark, 0);
        self->hasBack = 1;
    }
    self->back.show(1);
    if (self->hasName == 0) {
        Screen_AttachNode(&self->name, (s32)self->textStyle);
        ((void (*)(void *, s32))Pane_SetRoot)(&self->name, 0);
        Picture_SetAutoPos(&self->name, 0);
        self->hasName = 1;
    }
    Picture_Load(&self->name, 0xf7c, skillPicture[ kind ]);
    if (kind == 0 || b == 0) {
        self->rankMark.show(0);
        self->levelMark.show(0);
        self->layout = FileData_LoadPalette(0x7bf, lineLayout);
        self->layouts = &self->layout;
        self->layoutCount = 1;
        Picture_SetPalettes(&self->back, &self->layoutCount);
        Picture_SetPalettes(&self->name, &self->layoutCount);
    } else {
        Vec4CE938 v0;
        Vec4CE938 v1;
        Picture_Load(&self->rankMark, 0xf7c, rankPicture[ (u8)b ]);
        SeasonLayout_GetPicturePosition(&v0, 0xf7c, rankPlace);
        ((void (*)(void *, void *))Pane_SetPos)(&self->rankMark, &v0);
        Picture_Load(&self->levelMark, 0xf7c, levelPicture[a - 1]);
        SeasonLayout_GetPicturePosition(&v1, 0xf7c, levelPlace);
        ((void (*)(void *, void *))Pane_SetPos)(&self->levelMark, &v1);
        self->rankMark.show(1);
        self->levelMark.show(1);
    }
    if (c != 0 && self->hasMark == 0) {
        self->mark = SeasonChangeGauge_New(self, 2);
        ((void (*)(void *, s32))Pane_SetRoot)(self->mark, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->mark,
            (f32)SeasonLayout_GetMarkerWidthByPair(0xf7c, markPlace), (f32)SeasonLayout_GetMarkerHeightByPair(0xf7c, markPlace));
        SeasonGauge_SetWidthByPictures(self->mark, 0xf7c, markPicture);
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
    LifeAbilityPlate_ShowPitch(arg0, *((u8 *)arg0 + 0x6D3), *((u8 *)arg0 + 0x6D2), arg1, *((u8 *)arg0 + 0x6D6));
}

#pragma cplusplus on
extern "C" void LifeAbilityPlate_ShowGauge(void *arg0) {
    if (*((u8 *)arg0 + 0xCB2) != 0) {
        (*(Obj4CCFCC **)((u8 *)arg0 + 0xCAC))->vf10();
    }
}
#pragma cplusplus reset
void LifeAbilityPlate_SetGauge(void* arg0) {
    if (*((u8*)arg0 + 0xCB2) == 0) {
        return;
    }
    SeasonGauge_SetValue(*(void**)((u8*)arg0 + 0xCAC));
}

void LifeAbilityPlate_SetGaugeChange(void *arg0) {
    void SeasonChangeGauge_SetChange(void *);
    if (M2C_FIELD(arg0, u8 *, 0xCB2) != 0) {
        SeasonChangeGauge_SetChange(M2C_FIELD(arg0, void **, 0xCAC));
    }
}
void SeasonChangeGauge_StartChange(void*);
void LifeAbilityPlate_StartGauge(void* arg0) {
    if (*((u8*)arg0 + 0xCB2) != 0) {
        SeasonChangeGauge_StartChange(*(void**)((u8*)arg0 + 0xCAC));
    }
}

void LifeAbilityPlate_PauseGauge(void* arg0) {
    extern void SeasonChangeGauge_Pause(void*);
    if (*((u8*)arg0 + 0xCB2) != 0) {
        SeasonChangeGauge_Pause(*(void**)((u8*)arg0 + 0xCAC));
    }
}

void LifeAbilityPlate_ResumeGauge(void *arg0) {
    void SeasonChangeGauge_Resume(void *);
    if (*((u8 *)arg0 + 0xCB2) == 0) {
        return;
    }
    SeasonChangeGauge_Resume(*(void **)((u8 *)arg0 + 0xCAC));
}

s32 SeasonChangeGauge_IsIdle(void*);
s32 LifeAbilityPlate_IsGaugeDone(void* arg0) {
    if (*((u8*)arg0 + 0xCB2) != 0) {
        return SeasonChangeGauge_IsIdle(*(void**)((u8*)arg0 + 0xCAC));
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
    extern void *Memory_New(u32);
    extern void fn_1_62FA00(void *);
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

extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_62FABC(void);
extern "C" void fn_1_62FAE4(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_13EFCC[15] = {
    0, 0, (void *)LifeAbilityPlate_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
void *lbl_1_data_13F008[8] = {
    0, 0, (void *)fn_1_4CED28, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_62FABC, (void *)fn_1_62FAE4, 0
};
