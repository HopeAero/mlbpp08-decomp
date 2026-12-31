/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern void DayGames_Create(void *);
extern void *lbl_1_data_13ED28[];
extern void *Life_GetNewPlayer(void);
extern s32 ListCursor_GetIndex(void *);
extern void PackedPlayer_SetSkinColor(void *, u8);
extern void LifeInputPanel_SetChanged(void *, int);
extern u8 PackedPlayer_GetSkinColor(void);
extern void ListCursor_SetIndex(void *, int);
extern s32 ListCursor_GetRow(void *);
extern const f32 lbl_1_rodata_2F5F8;
extern void LifeSkinPanel_StepCreateModels(void *);
extern void LifeSkinPanel_StartAtChoice(u8 *);
extern void LifeSkinPanel_ShowModels(void *);
extern void LifeSkinPanel_StepWaitModels(void *);
extern void LifeSkinPanel_StepPlaceModels(void *);
extern void fn_1_4CDF98(void *);
extern void *DaySimulator_Create(void *);
extern void Model_SetPosition(void *, void *);
extern void *lbl_1_data_13EDE0[];
extern void *LifeDaySimulator_Create(void *);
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
struct Obj4CD330 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Slot4CD5E8 : public Obj4CD330 { u8 unk_004[0x228C]; };
struct Owner4CD5E8 { u8 unk_0000[0x88E0]; Slot4CD5E8 slot[6]; };
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
struct ScrollMove {
    virtual void vf08(); virtual void vf0C(ScrollPos, s32); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
#pragma cplusplus on
class VCls1C_4CC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void *);
};
class VCls50_4CC {
public:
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *);
};
#pragma cplusplus reset
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus on
class Unk4C0398 {
public:
    virtual void vf08(int);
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
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0x11C];
    Unk4C0398 *frame;
};
extern "C" {
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void Camera_SetMode(void *, int);
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Pane_Create(void *);
extern void *Task_Start(void *, void *, s32);

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

extern void Memory_Delete(void *);

extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void Camera_Destroy(void *, s32);
extern void Scene_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

void Pane_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Pane_SetRoot(void*);

extern s32 Pane_SetPosXY(void*);

extern s32 Pane_GetPos(void*);

extern s32 Pane_GetY(void*);

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);
extern "C" Unk4C0398 *Screen_CreatePanel(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

extern void LifeInputPanel_KeepChoice(u8 *);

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
class Unk4C0ACC {
public:
    virtual void vf08(s32);
};

extern "C" {
extern void Picture_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void Picture_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void ListCursor_Create(void *);
}

#pragma cplusplus reset

void LifeInputPanel_Open(void *);
void fn_1_4C05E8(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Obj4C0E90 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0xB44 - 4];
    u8 mB44[1];
};
extern "C" {
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 ListCursor_GetColumn(void *);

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
extern s32 PackedPlayer_GetRecordTeam(void);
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

#pragma cplusplus on

#pragma cplusplus on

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

/* Creates the part that shows the other games of the day being played. */
extern "C" void *LifeDayGames_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x50);
    if (obj != NULL) {
        DayGames_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_13ED28);
    }
    if (obj != NULL) {
        Task_Start(obj, arg0, -1);
        ((VCls1C_4CC *)obj)->vf1C(arg1);
    }
    return obj;
}
#pragma cplusplus reset
extern void DayGames_Build(void);
extern void *LifeDaySimulator_New(void *);
extern void *LifeSkinPanel_Create(void *);
/* Builds the part that shows the other games of the day, with the date. */
void LifeDayGames_Build(void) {
    DayGames_Build();
}

s32 fn_1_4CC5DC(void) { return 0; }

/* Makes the task that plays the games of the day by itself. */
void LifeDayGames_CreateSimulator(void) {
    ((void (*)(void))LifeDaySimulator_New)();
}

s32 fn_1_4CC5E8(void) { return 0; }

#pragma cplusplus on
/* Creates the panel that asks for the skin colour of the new player. */
extern "C" void *LifeSkinPanel_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x11370);
    if (obj != NULL) {
        obj = LifeSkinPanel_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    ((VCls50_4CC *)obj)->vf50(arg1);
    return obj;
}

#pragma cplusplus reset
/* Gives the panel that asks for the skin colour of the new player its starting values. */
void *LifeSkinPanel_Create(void *arg0) {
    void Picture_Create(void *);
    void Picture_Destroy(void *, s32);
    void Pane_Create(void *);
    void Pane_Destroy(void *, s32);
    void Slide_Create(void *);
    void Scene_Init(void *);
    void Scene_Destroy(void *, s32);
    void Camera_Create(void *);
    void Camera_Destroy(void *, s32);
    void AmbientLight_Init(void *);
    void AmbientLight_Destroy(void *, s32);
    void DirectionalLight_Init(void *);
    void DirectionalLight_Destroy(void *, s32);
    void Node_Init(void *);
    void Node_Destroy(void *, s32);
    void ModelSet_Create(void *);
    int ModelSet_Destroy();
    void MenuBatterModel_Create(void *);
    void MenuBatterModel_Destroy(void *, s32);
    extern void *lbl_1_data_13ED70[];
    u8 *end;
    u8 *far;
    u8 *v;
    u8 *self = (u8 *)arg0;
    LifeInputPanel_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_13ED70);
    *(s32 *)(self + 0x134) = 0;
    Picture_Create(self + 0x140);
    Pane_Create(self + 0x240);
    __construct_array(self + 0x320, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    Pane_Create(self + 0x920);
    Slide_Create(self + 0xA00);
    self[0xA80] = 0;
    *(s32 *)(self + 0xA84) = 0;
    *(s32 *)(self + 0xA88) = 0;
    ListCursor_Create(self + 0xA8C);
    Math_ClearVec4(self + 0xB00);
    *(s32 *)(self + 0xB10) = 0;
    *(s32 *)(self + 0xB14) = 0;
    __construct_array(self + 0xB20, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 4);
    __construct_array(self + 0xEA0, (void *)Scene_Init, (void *)Scene_Destroy, 0x100, 4);
    __construct_array(self + 0x12A0, (void *)Camera_Create, (void *)Camera_Destroy, 0x2C0, 4);
    __construct_array(self + 0x1DA0, (void *)AmbientLight_Init, (void *)AmbientLight_Destroy, 0x40, 4);
    __construct_array(self + 0x1EA0, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 8);
    __construct_array(self + 0x21A0, (void *)Node_Init, (void *)Node_Destroy, 0x40, 4);
    __construct_array(self + 0x22A0, (void *)ModelSet_Create, (void *)ModelSet_Destroy, 0x1990, 4);
    __construct_array(self + 0x88E0, (void *)MenuBatterModel_Create, (void *)MenuBatterModel_Destroy, 0x2290, 4);
    v = self + 0x11320;
    do {
        Math_ClearVec4(v);
        v += 0x10;
    } while (v < self + 0x11360);
    *(s32 *)(self + 0x11360) = 4;
    return self;
}

/* Deletes the panel that asks for the skin colour of the new player and what it holds. */
void *LifeSkinPanel_Destroy(void *arg0, s32 arg1) {
    void MenuBatterModel_Destroy(void *, s32);
    int ModelSet_Destroy();
    void Node_Destroy(void *, s32);
    void DirectionalLight_Destroy(void *, s32);
    void AmbientLight_Destroy(void *, s32);
    void Slide_Destroy(void *, s32);
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x88E0, MenuBatterModel_Destroy, 0x2290, 4);
        __destroy_arr((u8 *)arg0 + 0x22A0, ModelSet_Destroy, 0x1990, 4);
        __destroy_arr((u8 *)arg0 + 0x21A0, Node_Destroy, 0x40, 4);
        __destroy_arr((u8 *)arg0 + 0x1EA0, DirectionalLight_Destroy, 0x60, 8);
        __destroy_arr((u8 *)arg0 + 0x1DA0, AmbientLight_Destroy, 0x40, 4);
        __destroy_arr((u8 *)arg0 + 0x12A0, Camera_Destroy, 0x2C0, 4);
        __destroy_arr((u8 *)arg0 + 0xEA0, Scene_Destroy, 0x100, 4);
        __destroy_arr((u8 *)arg0 + 0xB20, Pane_Destroy, 0xE0, 4);
        ListCursor_Destroy((u8 *)arg0 + 0xA8C, -1);
        Slide_Destroy((u8 *)arg0 + 0xA00, -1);
        Pane_Destroy((u8 *)arg0 + 0x920, -1);
        __destroy_arr((u8 *)arg0 + 0x320, Picture_Destroy, 0x100, 6);
        Pane_Destroy((u8 *)arg0 + 0x240, -1);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on

extern "C" void LifeInputPanel_Release(Unk4C0398 *self);
/* Frees what the panel of the skin colour made. */
extern "C" void LifeSkinPanel_Release(void *arg0) {
    Unk4C0ACC *p = *(Unk4C0ACC **)((u8 *)arg0 + 0x134);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)((u8 *)arg0 + 0x134) = 0;
    }
    p = *(Unk4C0ACC **)((u8 *)arg0 + 0xA88);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)((u8 *)arg0 + 0xA88) = 0;
    }
    LifeInputPanel_Release((Unk4C0398 *)arg0);
}

#pragma cplusplus reset
void LifeSkinPanel_RunModelSteps(void *);
#pragma cplusplus on
extern "C" void LifeInputPanel_Update(Unk4C0398 *self);
/* Runs one frame of the panel of the skin colour and prepares its 3D players. */
extern "C" void LifeSkinPanel_RunStep(void *arg0) {
    LifeInputPanel_Update((Unk4C0398 *)arg0);
    LifeSkinPanel_RunModelSteps(arg0);
}
extern "C" void LifeSkinPanel_PlaceCursor(u8 *arg0);
extern "C" s32 ScrollBar_SetPos(...);
extern "C" s32 ScrollBar_Add(...);
extern "C" s32 CursorFrame_FitPictureFromFile(...);
extern "C" s32 CursorFrame_New(...);
extern "C" s32 ListCursor_InitGrid(...);
extern "C" s32 __cvt_fp2unsigned(...);
extern "C" s32 Math_CopyVec4_F118(...);
extern "C" s32 Pane_SetRectTransformed(...);
extern "C" s32 Pane_SetClipping(...);
extern "C" s32 Math_SetRect(...);
extern "C" s32 Pane_SetRect(...);
extern "C" s32 LifeInputPanel_GetGroup(...);
extern "C" s32 LifeInputPanel_Build(...);
#pragma opt_common_subs off
#pragma opt_lifetimes off
class O4CCA9C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4CCA9C;
typedef struct { u8 b[0x100]; } E4CCA9C;
typedef struct { u8 p0[0x134]; O4CCA9C *x134; u8 p1[0xA84 - 0x138]; void *xa84; void *xa88; u8 p2[0xB00 - 0xA8C]; f32 xb00, xb04; u8 p3[8]; u32 xb10, xb14; } S4CCA9C;
/* Builds the panel with the six skin colours, four in each row. */
extern "C" void LifeSkinPanel_Build(u8 *self)
{
    S4CCA9C *s = (S4CCA9C *)self;
    V4CCA9C a;
    V4CCA9C b;
    V4CCA9C c;
    V4CCA9C d;
    u32 i;

    ((void (*)(void *))LifeInputPanel_Build)(self);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    s->x134 = (O4CCA9C *)Screen_CreatePanel(((void *(*)(void *))LifeInputPanel_GetGroup)(self), 1);
    ((void (*)(void *, s32))Pane_SetRoot)(s->x134, 0);
    SeasonLayout_GetPicturePosition(&c, 0xFA3, 0x400411F8);
    SeasonLayout_GetPicturePosition(&d, 0xFA3, 0x400411FC);
    s->x134->v3C(d.x - c.x, d.y - c.y);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(s->x134, c.x, c.y);
    Screen_AttachNode(self + 0x140, ((s32 (*)(void *))LifeInputPanel_GetGroup)(self));
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x140, 0);
    Picture_Load(self + 0x140, 0xFA3, 0x40041320);
    Screen_AttachNode(self + 0x240, ((s32 (*)(void *))LifeInputPanel_GetGroup)(self));
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x240, 0);
    V4CCA9C e;
    ((void (*)(void *, void *))Pane_SetRect)(self + 0x240, ((void *(*)(V4CCA9C *, f32, f32, f32, f32))Math_SetRect)(&e, c.x, c.y, d.x, d.y));
    ((void (*)(void *, s32))Pane_SetClipping)(self + 0x240, 1);
    ((void (*)(void *, s32))Pane_SetRectTransformed)(self + 0x240, 1);
    Screen_AttachNode(self + 0x920, (s32)(self + 0x240));
    ((void (*)(void *, s32))Pane_SetRoot)(self + 0x920, 0);
    V4CCA9C f;
    SeasonLayout_GetPicturePosition(&f, 0xFA3, 0x40041208);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(self + 0xB00, &f);
    V4CCA9C g;
    SeasonLayout_GetPicturePosition(&g, 0xFA3, 0x4004120C);
    s->xb10 = ((s32 (*)(f32))__cvt_fp2unsigned)(g.x - s->xb00);
    V4CCA9C h;
    SeasonLayout_GetPicturePosition(&h, 0xFA3, 0x40041210);
    s->xb14 = ((s32 (*)(f32))__cvt_fp2unsigned)(h.y - s->xb04);
    for (i = 0; i < 6; i++) {
        Screen_AttachNode(self + (u8)i * 0x100 + 0x320, (s32)(self + 0x920));
        ((void (*)(void *, s32))Pane_SetRoot)(self + (u8)i * 0x100 + 0x320, 0);
        Picture_Load(self + (u8)i * 0x100 + 0x320, 0xFA3, 0x4004138C);
        s32 n = (u8)i;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((E4CCA9C *)(self + 0x320))[(u8)i], s->xb00 + (f32)(s->xb10 * (u32)(n % 4)), s->xb04 + (f32)(s->xb14 * (u32)(n / 4)));
    }
    ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(self + 0xA8C, 6, 4, 1, 0);
    V4CCA9C i2;
    SeasonLayout_GetPicturePosition(&i2, 0xFA3, 0x40041200);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&a, &i2);
    V4CCA9C j2;
    SeasonLayout_GetPicturePosition(&j2, 0xFA3, 0x40041204);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&b, &j2);
    for (i = 0; i < 4; i++) {
        V4CCA9C k;
        Screen_AttachNode(self + (u8)i * 0xE0 + 0xB20, ((s32 (*)(void *))LifeInputPanel_GetGroup)(self));
        ((void (*)(void *, s32))Pane_SetRoot)(self + (u8)i * 0xE0 + 0xB20, 0);
        ((void (*)(void *, void *))Pane_SetRect)(self + (u8)i * 0xE0 + 0xB20, ((void *(*)(V4CCA9C *, f32, f32, f32, f32))Math_SetRect)(&k, a.x, a.y, b.x, b.y));
        ((void (*)(void *, s32))Pane_SetClipping)(self + (u8)i * 0xE0 + 0xB20, 1);
        ((void (*)(void *, s32))Pane_SetRectTransformed)(self + (u8)i * 0xE0 + 0xB20, 1);
        s32 n = (u8)i;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + (u8)i * 0xE0 + 0xB20, s->xb00 + (f32)(s->xb10 * (u32)(n % 4)), s->xb04 + (f32)(s->xb14 * (u32)(n / 4)));
        ((O4CCA9C *)(self + (u8)i * 0xE0 + 0xB20))->v10(0);
    }
    s->xa88 = ((void *(*)(void *, s32))CursorFrame_New)(((void *(*)(void *))LifeInputPanel_GetGroup)(self), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(s->xa88, 0);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(s->xa88, 0xFA3, 0x4004138C, 1);
    ((O4CCA9C *)s->xa88)->v10(0);
    V4CCA9C l;
    SeasonLayout_GetPicturePosition(&l, 0xFA3, 0x40041214);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&a, &l);
    V4CCA9C m;
    SeasonLayout_GetPicturePosition(&m, 0xFA3, 0x40041218);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&b, &m);
    s->xa84 = ((void *(*)(void *, void *, f32, s32, s32, s32, s32, s32, s32))ScrollBar_Add)(self, ((void *(*)(void *))LifeInputPanel_GetGroup)(self), 0.125f, 2, 1, 0, (s32)(b.y - a.y), 0, 0);
    ((void (*)(void *, f32, f32))ScrollBar_SetPos)(s->xa84, a.x, a.y);
    LifeSkinPanel_PlaceCursor(self);
}
#pragma opt_common_subs reset
#pragma opt_lifetimes reset

extern "C" void LifeSkinPanel_ShowModels(void *);
/* Hides or shows the frame over the chosen skin colour. */
extern "C" void LifeSkinPanel_HideCursor(u8 *arg0) {
    (*(Obj4CCFCC **)(arg0 + 0xA88))->vf10();
}

void LifeInputPanel_SetState(char *p, int v);
/* Opens the panel of the skin colour at the present one. */
extern "C" void LifeSkinPanel_Open(void *arg0) {
    LifeInputPanel_Open(arg0);
    LifeSkinPanel_StartAtChoice((u8 *)arg0);
    LifeSkinPanel_ShowModels(arg0);
    LifeInputPanel_SetState((char *)arg0, 2);
}

class Obj4CD028A00 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C();
};
extern "C" void LifeSkinPanel_StartScroll(u8 *);
extern "C" void LifeSkinPanel_KeepChoice(u8 *);
extern "C" void LifeSkinPanel_PlaceCursor(u8 *);
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
void fn_1_4C05E4(void);
#pragma dont_inline on
/* Handles the panel of the skin colour. */
extern "C" void LifeSkinPanel_Update(Obj4C0E90 *self) {
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (*((u8 *)self + 0xA80)) {
        if (((Obj4CD028A00 *)((u8 *)self + 0xA00))->vf1C()) {
            *((u8 *)self + 0xA80) = 0;
            LifeSkinPanel_ShowModels(self);
        } else {
            u8 *base = (u8 *)self + 0x10000;
            for (u8 i = 0; i < 4; i++) {
                ((Obj4CD330 *)(base - 0x7720 + i * 0x2290))->vf10(0);
            }
            return;
        }
    }
    for (u8 i = 0; i < 4; i++) {
        ((Obj4CD330 *)((u8 *)self + i * 0xE0 + 0xB20))->vf10(1);
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp((u8 *)self + 0xA8C)) {
            LifeSkinPanel_StartScroll((u8 *)self);
            LifeSkinPanel_KeepChoice((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown((u8 *)self + 0xA8C)) {
            LifeSkinPanel_StartScroll((u8 *)self);
            LifeSkinPanel_KeepChoice((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft((u8 *)self + 0xA8C)) {
            LifeSkinPanel_StartScroll((u8 *)self);
            LifeSkinPanel_KeepChoice((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight((u8 *)self + 0xA8C)) {
            LifeSkinPanel_StartScroll((u8 *)self);
            LifeSkinPanel_KeepChoice((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    if (Input_IsAcceptPressed(0)) {
        LifeSkinPanel_KeepChoice((u8 *)self);
        for (u8 i = 0; i < 4; i++) {
            ((Obj4CD330 *)((u8 *)self + i * 0xE0 + 0xB20))->vf10(0);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState((char *)self, 3);
    } else if (Input_IsCancelPressed(0)) {
        PackedPlayer_SetSkinColor(Life_GetNewPlayer(), 0);
        for (u8 i = 0; i < 4; i++) {
            ((Obj4CD330 *)((u8 *)self + i * 0xE0 + 0xB20))->vf10(0);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState((char *)self, 3);
    }
    LifeSkinPanel_PlaceCursor((u8 *)self);
    ScrollBar_SetPosition(*(void **)((u8 *)self + 0xA84), ListCursor_GetRow((u8 *)self + 0xA8C), 0);
}
#pragma dont_inline reset

/* Closes the panel of the skin colour and hides its 3D players. */
extern "C" void LifeSkinPanel_Close(u8 *arg0) {
    u8 i;
    fn_1_4C05E8(arg0);
    for (i = 0; i < 4; i++) {
        ((Obj4CD330 *)(arg0 + i * 0xE0 + 0xB20))->vf10(0);
    }
}

/* Puts the frame over the chosen skin colour. */
extern "C" void LifeSkinPanel_PlaceCursor(u8 *arg0) {
    f32 ofs = *(f32 *)(arg0 + 0xB00) + (f32)(*(u32 *)(arg0 + 0xB10) * ListCursor_GetColumn(arg0 + 0xA8C));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0xA88), ofs, *(f32 *)(arg0 + 0xB04));
}

extern "C" {
/* Puts the cursor and the list at the skin colour the player has. */
void LifeSkinPanel_StartAtChoice(u8 *arg0) {
    s32 n;
    u8 v;
    Life_GetNewPlayer();
    v = PackedPlayer_GetSkinColor();
    ListCursor_SetIndex(arg0 + 0xA8C, v);
    n = -ListCursor_GetRow(arg0 + 0xA8C);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(arg0 + 0x920, lbl_1_rodata_2F5F8, (f32)(n * *(s32 *)(arg0 + 0xB14)));
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off
/* Starts moving the list of skin colours to another row. */
extern "C" void LifeSkinPanel_StartScroll(u8 *arg0) {
    s32 row = -ListCursor_GetRow(arg0 + 0xA8C);
    s32 diff = row * *(s32 *)(arg0 + 0xB14) - (s32)((f32 (*)(void *))Pane_GetY)(arg0 + 0x920);
    if (diff != 0) {
        ((ScrollMove *)(arg0 + 0xA00))->vf28();
        ((ScrollMove *)(arg0 + 0xA00))->vf0C(newScrollPos(lbl_1_rodata_2F5F8, (f32)diff), 8);
        ((ScrollMove *)(arg0 + 0xA00))->vf18(arg0 + 0x920);
        arg0[0xA80] = 1;
    }
}
#pragma pop
#pragma cplusplus reset

/* Gives the new player the skin colour under the cursor. */
void LifeSkinPanel_KeepChoice(u8 *arg0) {
    void *p = Life_GetNewPlayer();
    PackedPlayer_SetSkinColor(p, ListCursor_GetIndex(arg0 + 0xA8C));
    LifeInputPanel_SetChanged(arg0, 1);
}

extern void *lbl_1_data_13ED58[];
void Model_SetSkinColor(void *, void *);
#pragma use_lmw_stmw on
/* Shows the 3D players with the skin colours of the row in view. */
void LifeSkinPanel_ShowModels(void *arg0) {
    Owner4CD5E8 *self = (Owner4CD5E8 *)arg0;
    u8 i;
    u8 start;
    u8 end;
    for (i = 0; i < 4; i++) {
        self->slot[i].vf10(0);
    }
    if ((u8)ListCursor_GetRow((u8 *)arg0 + 0xA8C) == 0) {
        start = 0;
        end = 4;
    } else {
        start = 4;
        end = 6;
    }
    for (u8 j = 0, k = start; k < end; k++, j++) {
        Model_SetSkinColor(&self->slot[j], lbl_1_data_13ED58[k]);
        self->slot[j].vf10(1);
    }
}
/* Prepares the 3D players of the panel little by little. */
void LifeSkinPanel_RunModelSteps(void *arg0) {
    switch (*(s32 *)((u8 *)arg0 + 0x11360)) {
    case 4: LifeSkinPanel_StepCreateModels(arg0); return;
    case 5: LifeSkinPanel_StepWaitModels(arg0); return;
    case 6: LifeSkinPanel_StepPlaceModels(arg0); return;
    case 7: fn_1_4CDF98(arg0); return;
    default: return;
    }
}

#pragma dont_inline off
#pragma auto_inline on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4CD708;
typedef struct { u8 d[0xE0]; } A4CD708;
typedef struct { u8 d[0x100]; } B4CD708;
typedef struct { u8 d[0x2C0]; } C4CD708;
typedef struct { u8 d[0x40]; } D4CD708;
typedef struct { u8 d[0x40]; u8 x40[0x20]; } E4CD708;
typedef struct { u8 d[0x1990]; } H4CD708;
typedef struct { void *m[2]; void (*f8)(void *, s32); void *m3; void (*f10)(void *, s32); void *m5[17]; void (*f58)(void *, void *); } Vt4CD708;
typedef struct { Vt4CD708 *vt; u8 d[0x228C]; } O4CD708;
typedef struct {
    u8 pad[0xB20];
    A4CD708 a[4];
    B4CD708 b[4];
    C4CD708 c[4];
    D4CD708 d[4];
    E4CD708 e[8];
    D4CD708 g[4];
    H4CD708 h[4];
    O4CD708 o[4];
} S4CD708;
static inline s32 b_4CD708(u8 v) { if (!v) return 0; return 1; }

extern void Camera_SetMode(void *, int);
extern void *Math_SetVec4(void *, f32, f32, f32);
extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern void Camera_SetEye(void *, void *);
extern void Camera_SetTarget(void *, void *);
extern void Camera_SetUp(void *, void *);
extern void Camera_SetFov(void *, f32);
extern void Camera_SetOffset(void *, f32, f32);
extern void Math_CopyPoint(void *, s32);
extern void *Pane_GetRect(void *);
extern void Math_CopyRect(void *, void *);
extern s32 Layout_GetWidth(void);
extern s32 Layout_GetHeight(void);
extern void *Engine_GetGraphics(void);
extern s32 Screen_GetPixelWidth(void *);
extern s32 Screen_GetPixelHeight(void *);
extern void Node_SetColor(void *, void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_NormalizeSelf(void *);
extern void ModelSet_Init(void *, void *, s32);
extern void PackedPlayer_SetRecordTeam(void *, s32);
extern void Model_SetLoadsOwnFiles(void *, s32);
extern void Model_SetFieldRole(void *, s32);
extern s32 PackedPlayer_GetUniformNumber(void *);
extern void *Uniform_GetClubUniform(s32, s32);
extern void Model_SetUniform(void *, void *);
extern void Model_SetFace(void *, s32);
extern void Model_SetExpression(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void MenuBatterModel_SetBatType(void *, s32);
extern s32 PackedPlayer_GetBattingSide(void *);
extern void MenuBatterModel_SetSide(void *, s32);
extern void *fn_1_B9BD0(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void Anim_UpdateBlend(void *, s32);

#pragma cplusplus on
struct C4CD708V { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(void *); };
static inline void call58_4CD708(void *o, void *h) { ((C4CD708V *)o)->v58(h); }
static inline void call10_4CD708(void *o, int a) { ((C4CD708V *)o)->v10(a); }
#pragma cplusplus reset
/* Makes the four 3D players with camera, lights, uniform and a still pose. */
void LifeSkinPanel_StepCreateModels(void *arg0) {
    S4CD708 *s = (S4CD708 *)arg0;
    u32 i;
    void *info;
    void *p;
    f32 x;
    f32 w;
    f32 y;
    f32 rx;
    V4CD708 vA0;
    V4CD708 v90;
    V4CD708 v80;
    V4CD708 t70;
    V4CD708 t60;
    V4CD708 t50;
    V4CD708 t40;
    V4CD708 t30;
    V4CD708 t20;
    V4CD708 t10;

    for (i = 0; i < 4; i++) {
        Screen_AttachNode(&s->b[(u8)i], (s32)&s->a[(u8)i]);
        Screen_AttachNode(&s->c[(u8)i], (s32)&s->b[(u8)i]);
        Camera_SetMode(&s->c[(u8)i], 1);
        Camera_SetEye(&s->c[(u8)i], Math_SetVec4(&t70, 0.0f, 11.4f, 138.0f));
        Camera_SetTarget(&s->c[(u8)i], Math_SetVec4(&t60, 0.0f, 11.4f, 0.0f));
        Camera_SetUp(&s->c[(u8)i], Math_SetVec4(&t50, 0.0f, 1.0f, 0.0f));
        Camera_SetFov(&s->c[(u8)i], 0.38397247f);
        Math_CopyPoint(&vA0, Pane_GetPos(&s->a[(u8)i]));
        Math_CopyRect(&v90, Pane_GetRect(&s->a[(u8)i]));
        SeasonLayout_GetPicturePosition(&v80, 0xFA3, 0x4000011C);
        x = (v90.v[2] - v90.v[0]) / 2.0f + (vA0.v[0] + (v80.v[0] + (f32)-(Layout_GetWidth() / 2)));
        y = (v90.v[3] - v90.v[1]) / 2.0f + (vA0.v[1] + (v80.v[1] + (f32)-(Layout_GetHeight() / 2)));
        w = (f32)Screen_GetPixelWidth(Engine_GetGraphics());
        rx = (f32)Layout_GetWidth() / w;
        w = (f32)Screen_GetPixelHeight(Engine_GetGraphics());
        Camera_SetOffset(&s->c[(u8)i], x * rx, y * ((f32)Layout_GetHeight() / w));
        Screen_AttachNode(&s->d[(u8)i], (s32)&s->b[(u8)i]);
        Node_SetColor(&s->d[(u8)i], Math_SetFourFloats(&t40, 0.63f, 0.63f, 0.63f, 1.0f));
        Screen_AttachNode(&s->e[(u8)i * 2], (s32)&s->b[(u8)i]);
        Node_SetColor(&s->e[(u8)i * 2], Math_SetFourFloats(&t30, 0.4f, 0.4f, 0.4f, 1.0f));
        Vec4_Set(&s->e[(u8)i * 2].x40, -0.37f, -0.81f, -0.46f, 1.0f);
        Vec_NormalizeSelf(&s->e[(u8)i * 2].x40);
        Screen_AttachNode(&s->e[(u8)i * 2 + 1], (s32)&s->b[(u8)i]);
        Node_SetColor(&s->e[(u8)i * 2 + 1], Math_SetFourFloats(&t20, 0.35f, 0.35f, 0.35f, 1.0f));
        Vec4_Set(&s->e[(u8)i * 2 + 1].x40, -0.23f, -0.4f, -0.89f, 1.0f);
        Vec_NormalizeSelf(&s->e[(u8)i * 2 + 1].x40);
        Screen_AttachNode(&s->g[(u8)i], (s32)&s->b[(u8)i]);
        ModelSet_Init(&s->h[(u8)i], &s->g[(u8)i], 0);
        info = Life_GetNewPlayer();
        if ((u8)((s32 (*)(void *))PackedPlayer_GetRecordTeam)(info) < 1 || (u8)((s32 (*)(void *))PackedPlayer_GetRecordTeam)(info) > 0x1E) {
            PackedPlayer_SetRecordTeam(info, 2);
        }
        call58_4CD708(&s->o[(u8)i], &s->h[(u8)i]);
        Model_SetLoadsOwnFiles(&s->o[(u8)i], 1);
        Model_SetPosition(&s->o[(u8)i], Math_SetVec4(&t10, 0.0f, 0.0f, 0.0f));
        Model_SetFieldRole(&s->o[(u8)i], 0xB);
        Model_SetUniform(&s->o[(u8)i], Uniform_GetClubUniform((u8)((s32 (*)(void *))PackedPlayer_GetRecordTeam)(info) - 1, (u16)PackedPlayer_GetUniformNumber(info)));
        Model_SetSkinColor(&s->o[(u8)i], (void *)lbl_1_data_13ED58[(u8)i]);
        Model_SetFace(&s->o[(u8)i], 0xF6);
        Model_SetExpression(&s->o[(u8)i], 0);
        Model_SetAccessory1(&s->o[(u8)i], 0);
        Model_SetAccessory2(&s->o[(u8)i], 0);
        MenuBatterModel_SetBatType(&s->o[(u8)i], 0);
        call10_4CD708(&s->o[(u8)i], 0);
        MenuBatterModel_SetSide(&s->o[(u8)i], b_4CD708((u8)PackedPlayer_GetBattingSide(info)));
        p = fn_1_B9BD0(&s->o[(u8)i]);
        Anim_StartMotion(p, 0xBFD, 0x40021DA4, 0, 2);
        Anim_UpdateBlend(p, 1);
    }
    *(s32 *)((u8 *)arg0 + 0x11360) = 5;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset

extern s32 Model_IsFaceSet(void *);
extern s32 Model_IsUniformSet(void *);
/* Waits for the faces and uniforms of the four 3D players and shows them. */
void LifeSkinPanel_StepWaitModels(void *self) {
    u8 *arg0 = (u8 *)self;
    u8 *base;
    u8 i;
    if (Model_IsFaceSet(arg0 + 0x88E0) != 0 && Model_IsUniformSet(arg0 + 0x88E0) != 0
        && Model_IsFaceSet(arg0 + 0xAB70) != 0 && Model_IsUniformSet(arg0 + 0xAB70) != 0
        && Model_IsFaceSet(arg0 + 0xCE00) != 0 && Model_IsUniformSet(arg0 + 0xCE00) != 0
        && Model_IsFaceSet(arg0 + 0xF090) != 0 && Model_IsUniformSet(arg0 + 0xF090) != 0) {
        base = arg0 + 0x10000;
        for (i = 0; i < 4; i++) {
            ((Obj4CD330 *)(base - 0x7720 + i * 0x2290))->vf10(1);
        }
        arg0[0x11364] = 1;
        *(s32 *)(arg0 + 0x11360) = 6;
    }
}

}

/* Keeps the four 3D players in their places. */
void LifeSkinPanel_StepPlaceModels(void *arg0) {
    u8 *base = (u8 *)arg0 + 0x10000;
    u8 i;
    for (i = 0; i < 4; i++) {
        Model_SetPosition(((u8 (*)[0x2290])(base - 0x7720))[i], ((u8 (*)[16])(base + 0x1320))[i]);
    }
}

extern "C" void fn_1_4CDF98(void *) {}

/* Gives the task that plays the games of the day in MLB Life its starting values. */
void *LifeDaySimulator_Create(void *arg0) {
    DaySimulator_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13EDE0);
    *(s32 *)((u8 *)arg0 + 0x74) = 0;
    *((u8 *)arg0 + 0x78) = 0;
    return arg0;
}

#pragma cplusplus reset

extern void DaySimulator_Destroy(void *, int);
extern void fn_1_62EBE4(void *);

/* Deletes the task that plays the games of the day in MLB Life and what it holds. */
s32 LifeDaySimulator_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DaySimulator_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void DaySimulator_AdvanceGameIndex(void *);
extern "C" void DaySimulator_UpdateStandings(void *);
/* Creates the task that plays the games of the day in MLB Life. */
extern "C" void *LifeDaySimulator_New(void *arg0) {
    void *p = Memory_New(0x7C);
    if (p != NULL) {
        p = LifeDaySimulator_Create(p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        ((Unk4CE03C *)p)->vf24();
    }
    return p;
}

/* Frees what the task that plays the games of the day made. */
extern "C" void LifeDaySimulator_Release(void *arg0) {
    Unk4C0ACC *p = *(Unk4C0ACC **)((u8 *)arg0 + 0x74);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)((u8 *)arg0 + 0x74) = 0;
    }
    fn_1_62EBE4(arg0);
}

extern "C" void fn_1_62EB1C(void *);
extern "C" void fn_1_62EBE4(void *);
extern "C" void *LifeMatch_New(void *);
/* Makes the helper that prepares the matches of MLB Life. */
extern "C" void LifeDaySimulator_CreateParts(void *arg0) {
    fn_1_62EB1C(arg0);
    *(void **)((u8 *)arg0 + 0x74) = LifeMatch_New(arg0);
}

extern "C" void DaySimulator_Start(void *);
extern "C" s32 Life_HasMinorsMatchToday(s32);
extern "C" s32 LifeMatch_IsReady(void *);
extern "C" void DaySimulator_StepStart(void *);
extern "C" s32 DaySimulator_HasMark(u8 *, u32);

/* Starts playing the games of the day; while he is in the minors, that of his major league club goes first. */
extern "C" void LifeDaySimulator_Start(u8 *arg0) {
    s32 r;
    DaySimulator_Start(arg0);
    r = Life_HasMinorsMatchToday(DaySimulator_HasMark(arg0, 0x20) == 0);
    *(s8 *)(arg0 + 0x78) = (r == 0);
}

/* Tells if the task that plays the games was started with a given mark. */
extern "C" s32 DaySimulator_HasMark(u8 *arg0, u32 arg1) {
    return (*(u32 *)(arg0 + 0x38) & arg1) != 0;
}

/* Waits for the maker of invented players before playing the first game. */
extern "C" void LifeDaySimulator_WaitReady(u8 *arg0) {
    if (LifeMatch_IsReady(*(void **)(arg0 + 0x74)) != 0) {
        DaySimulator_StepStart(arg0);
    }
}

extern "C" void *DaySimulator_FindNextGame(void);
extern "C" void *Season_GetUserTeam(void);
extern "C" void *Schedule_FindTeamGame(void *, void *);
extern "C" void *Schedule_GetGameTeam(void *, s32);
extern "C" void fn_1_62F084(void);
extern "C" void *DaySimulator_SetupTeams(void);
extern "C" void LifeMatch_SetupGame(void *, void *, void *, void *);
static inline void *Get4CE1F8(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        return DaySimulator_FindNextGame();
    }
    return Season_GetUserTeam();
}

/* Finds the next game to play: his club first if it was asked, then the others. */
extern "C" s32 LifeDaySimulator_FindNextGame(void *arg0, void **arg1, void **arg2) {
    void *b;
    if (*((u8 *)arg0 + 0x78) != 0) {
        return (s32)DaySimulator_FindNextGame();
    }
    b = Schedule_FindTeamGame(Season_GetToday(), Season_GetUserTeam());
    *arg1 = Schedule_GetGameTeam(b, 0);
    *arg2 = Schedule_GetGameTeam(b, 1);
    return 0;
}

/* Counts one more game played, except the first one of his club. */
extern "C" void LifeDaySimulator_CountGame(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        DaySimulator_AdvanceGameIndex(arg0);
    }
}

extern "C" void LifeDaySimulator_CountGame(void *);

/* Works out the standings after a game; after the first one passes to the others. */
extern "C" void LifeDaySimulator_EndGame(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        DaySimulator_UpdateStandings(arg0);
        return;
    }
    *((u8 *)arg0 + 0x78) = 1;
}

#pragma cplusplus reset
extern void *DaySimulator_GetGameCount(void *);
extern s32 fn_1_4CE2FC(void *);
s32 fn_1_4CE2B0(void *arg0) {
    if (DaySimulator_GetGameCount(arg0)) {
        return fn_1_4CE2FC(arg0);
    }
    return 0;
}

/* Tells how many games of the day were already played by the task. */
void *DaySimulator_GetGameCount(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x60);
}

s32 fn_1_4CE2FC(void *arg0) {
    return *((u8 *)arg0 + 0x6E);
}

void fn_1_4CE304(void) {
    fn_1_62F084();
}

/* Prepares the two teams of the next game. */
void LifeDaySimulator_SetupTeams(void *arg0, void *arg1, void *arg2) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        DaySimulator_SetupTeams();
    } else {
        LifeMatch_SetupGame(*(void **)((u8 *)arg0 + 0x74), arg1, arg2, DaySimulator_GetGameCount(arg0));
    }
}

#pragma cplusplus on

extern "C" void DaySimulator_Update(void);
extern "C" void LifeInputPanel_GetPoint(void);
extern "C" void LifeInputPanel_GetX(void);
extern "C" void LifeInputPanel_GetY(void);
extern "C" void LifeInputPanel_IsAccepted(void);
extern "C" void LifeInputPanel_IsCancelled(void);
extern "C" void LifeInputPanel_IsVisible(void);
extern "C" void LifeInputPanel_NextStep(void);
extern "C" void LifeInputPanel_PreviousStep(void);
extern "C" void LifeInputPanel_RunState(void);
extern "C" void LifeInputPanel_SetAccepted(void);
extern "C" void LifeInputPanel_SetCancelled(void);
extern "C" void LifeInputPanel_SetLevel(void);
extern "C" void LifeInputPanel_SetPoint(void);
extern "C" void LifeInputPanel_SetPos(void);
extern "C" void LifeInputPanel_SetVisible(void);
extern "C" void LifeDayGames_Destroy(void);
extern "C" void DayGames_Update(void);
extern "C" void DayGames_End(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_13ED28[12] = {
    0, 0, (void *)LifeDayGames_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DayGames_Update, (void *)DayGames_End,
    (void *)LifeDayGames_Build, (void *)fn_1_4CC5DC, (void *)fn_1_4CC5E8, (void *)LifeDayGames_CreateSimulator, 0
};
void * lbl_1_data_13ED58[6] = { 0, (void *)0x1, (void *)0x2, (void *)0x3, (void *)0x4, (void *)0x5 };
void *lbl_1_data_13ED70[28] = {
    0, 0, (void *)LifeSkinPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeSkinPanel_RunStep,
    (void *)LifeSkinPanel_Release, (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible,
    (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos,
    (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY,
    (void *)LifeSkinPanel_HideCursor, (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted,
    (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled, (void *)LifeSkinPanel_Build,
    (void *)LifeInputPanel_RunState, (void *)LifeSkinPanel_Open, (void *)LifeSkinPanel_Update,
    (void *)LifeSkinPanel_Close, (void *)LifeInputPanel_KeepChoice, (void *)LifeInputPanel_NextStep,
    (void *)LifeInputPanel_PreviousStep
};
void *lbl_1_data_13EDE0[16] = {
    0, 0, (void *)LifeDaySimulator_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DaySimulator_Update,
    (void *)LifeDaySimulator_Release, (void *)LifeDaySimulator_Start, (void *)fn_1_4CE2B0,
    (void *)LifeDaySimulator_CreateParts, (void *)LifeDaySimulator_WaitReady, (void *)LifeDaySimulator_FindNextGame,
    (void *)fn_1_4CE304, (void *)LifeDaySimulator_CountGame, (void *)LifeDaySimulator_EndGame,
    (void *)LifeDaySimulator_SetupTeams
};
