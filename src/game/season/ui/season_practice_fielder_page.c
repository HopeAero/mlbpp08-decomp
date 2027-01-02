/* SeasonPracticeFielderPage, SeasonPracticeGradeHolder and SeasonPracticeRoomPanel. Code from 0x6AE30C to 0x6AF024 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/league/league_flow.h"
#include "game/life/life_player_box.h"
#include "game/season/season_practice.h"
#include "game/season/season_practice_men.h"
#include "game/season/ui/season_practice_board.h"
#include "game/season/ui/season_practice_pitch_row.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/season/ui/season_practice_player_card.h"
#pragma cplusplus on
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
#pragma cplusplus reset
static inline void *chunk6A28F4_get(Chunk6A28F4 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    u8 *node = (u8 *)list + 0x10;
    u32 k;
    for (k = 0; k < n; k++) {
        node = (u8 *)((ListBlock *)node)->next;
    }
    return *(void **)(node + off * 8 + OFFSET_OF(ListBlock, items));
}
static inline s32 chunk6A28F4_eq(Chunk6A28F4 *a, u32 ia, Chunk6A28F4 *b, u32 ib) {
    if (a == b && ia == ib) {
        return 1;
    }
    return 0;
}
extern void *PictureHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *NumberTextHolder_Access(void *);
extern void Window_ClearDrawLists(void);
extern void Window_FlushBatch(void);
extern void *lbl_1_data_160AA8;
extern void *lbl_1_data_160AAC;
extern void *lbl_1_data_160AB8[];
#pragma cplusplus on
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
extern void *NumberTextHolder_Destroy(void *, s32);
#pragma cplusplus on
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset

extern void *WindowHolder_Access(void *);
extern void Window_AddPicture(void *, void *, void *, s32, s32);

#pragma cplusplus on
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset
extern void *Window_New(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Pane_SetPos(void *, void *);
extern void NumberText_SetAlign(void *, s32);

extern void WindowHolder_Init(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void Vec_Scale(void *, void *, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

extern "C" void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Vec6A5D78 { f32 v[4]; } __attribute__((aligned(16)));
class Unk6AE4A4; 
extern "C" {
Unk6AE4A4 *SeasonPracticeRoomPanel_New(void *arg0); 
}
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

s32 SeasonPracticeScene_GetMen(void *);
#pragma cplusplus  on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_6A71B0(V6A71B0 *self, s32 n) { self->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(((u8 *)self_) + (o)))
#define LST (((u8 *)self_) + *(s32 *)(((u8 *)self_) + 0x1944) * 0x18 + 0x9E4)
#define CUR(it) ((u16 *)*SeasonPracticeEntryList_GetEntry(it))
#define NE(it, e, l) (SeasonPracticeEntryList_AreDifferent(it, (SeasonPracticeEntryList_GetEnd(e, l), e)) != 0)
#define CLR ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), 0)
#define OFF *(u16 *)(((u8 *)self_) + 0x9E0) = 0; I(0x1844) = 0;
#define HIDE if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)(((u8 *)self_) + 0x9DC) == 0) { V10_6A71B0(SeasonPracticingPanelHolder_Access(((u8 *)self_) + 0x1910), 0); }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus off
#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void NumberTextHolder_Init(void *, s32);

#pragma cplusplus on
extern "C" Unk6A8774 *SeasonPracticeArrowHolder_Access(void *);
#pragma dont_inline on

#pragma cplusplus on
extern "C" void *Window_New(void *);
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *WindowHolder_Access(void *);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void *NumberTextHolder_Access(void *);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void SeasonPracticeArrowHolder_Set(void *, void *);

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);

extern s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);

#pragma cplusplus on
extern "C" void SeasonPracticeArrow_Start(void);
#pragma cplusplus reset

extern void *PictureHolder_Access(void *);
extern void Pane_SetPos(void *, void *);

#pragma cplusplus on
typedef void (Obj6A92A8::*Obj6A92A8Fn)();

#pragma cplusplus reset

extern void *PlayerPlate_New(void *, s32);
extern void PlayerPlateHolder_Set(void *, void *);
extern void PlayerPlateHolder_Init(void *, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma peephole off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_common_subs off

#pragma optimization_level 4

#pragma optimization_level reset

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

struct Obj6A597C;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma use_lmw_stmw reset

extern void PictureHolder_Init(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *PictureHolder_Access(void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern void SeasonPracticeGradeHolder_Init(int *, int);
extern void *SeasonPracticeGradeHolder_Destroy(void *, int);
extern void *lbl_1_data_160A20[];
void SeasonPracticeGradeHolder_InitNull(void *);
void SeasonPracticeArrowHolder_InitNull(void *);

#pragma dont_inline on

typedef struct SeasonPracticeFielderPage {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ u8 objE4[0x4];
    /* 00E8 */ u8 objE8[0x18];
    /* 0100 */ u8 obj100[0x4];
    /* 0104 */ u8 obj104[0x4];
    /* 0108 */ u8 obj108[0x4];
    /* 010C */ u8 obj10C[0x4];
    /* 0110 */ u8 obj110[0x18];
    /* 0128 */ u8 obj128[0x4];
    /* 012C */ u8 obj12C[0x4];
} SeasonPracticeFielderPage;
void *SeasonPracticeFielderPage_Create(void *arg0) {
    SeasonPracticePage_Create(arg0);
    ((SeasonPracticeFielderPage *)arg0)->vtable = ((u8 *)lbl_1_data_160A20);
    WindowHolder_Init(((SeasonPracticeFielderPage *)arg0)->objDC, 0);
    PlayerPlateHolder_Init(((SeasonPracticeFielderPage *)arg0)->objE0, 0);
    PictureHolder_Init(((SeasonPracticeFielderPage *)arg0)->objE4, 0);
    __construct_array(((SeasonPracticeFielderPage *)arg0)->objE8, SeasonPracticeGradeHolder_InitNull, SeasonPracticeGradeHolder_Destroy, 4, 10);
    __construct_array(((SeasonPracticeFielderPage *)arg0)->obj110, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 7);
    __construct_array(((SeasonPracticeFielderPage *)arg0)->obj12C, SeasonPracticeArrowHolder_InitNull, SeasonPracticeArrowHolder_Destroy, 4, 7);
    return arg0;
}

#pragma dont_inline on
void SeasonPracticeArrowHolder_InitNull(void *arg0) { SeasonPracticeArrowHolder_Init(arg0, 0); }
#pragma dont_inline reset

void SeasonPracticeGradeHolder_InitNull(void *arg0) { SeasonPracticeGradeHolder_Init(arg0, 0); }

void *SeasonPracticeFielderPage_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((SeasonPracticeFielderPage *)arg0)->obj12C, SeasonPracticeArrowHolder_Destroy, 4, 7);
        __destroy_arr(((SeasonPracticeFielderPage *)arg0)->obj110, NumberTextHolder_Destroy, 4, 7);
        __destroy_arr(((SeasonPracticeFielderPage *)arg0)->objE8, SeasonPracticeGradeHolder_Destroy, 4, 10);
        PictureHolder_Destroy(((SeasonPracticeFielderPage *)arg0)->objE4, -1);
        PlayerPlateHolder_Destroy(((SeasonPracticeFielderPage *)arg0)->objE0, -1);
        WindowHolder_Destroy(((SeasonPracticeFielderPage *)arg0)->objDC, -1);
        SeasonPracticePage_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class Unk6AE4A4 {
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
};
extern "C" Unk6AE4A4 *SeasonPracticeFielderPage_New(void *arg0) {
    Unk6AE4A4 *obj = (Unk6AE4A4 *)Memory_New(0x150);
    if (obj != 0) {
        obj = (Unk6AE4A4 *)SeasonPracticeFielderPage_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 SeasonPracticeGradeHolder_Access(s32 *arg0);
class V6AE918 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
extern "C" {
  u8 Player_GetContact(void *); u8 Player_GetPower(void *); u8 Player_GetRunSpeed(void *); u8 Player_GetArmStrength(void *); u8 Player_GetFielding(void *); u8 Player_GetErrorResistance(u8 *);
u8 Player_GetThrowingHand(void *); u8 Player_GetBattingSide(void *);
}
#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
struct V6AE51C { f32 x, y, z, w; } __attribute__((aligned(16)));
struct O6AE51C { virtual void v08(); virtual void v0C(); virtual void v10(int); };
extern "C" void SeasonPracticeGradeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void PictureHolder_Set(void *, void *);
extern "C" void PlayerPlateHolder_Set(void *, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void SeasonLayout_GetPictureSpan(void *, s32, s32, s32);
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void Math_SetPoint(void *, f32, f32);
extern "C" void *NumberTextHolder_Get(void *);
extern "C" void Vec_Scale(void *, void *, f32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Pane_SetPos(void *, void *);
s32 textures_6AE51C[2] = { 0x400C8C98, 0x400C8F18 };
s32 throwsBatsPictures_6AE51C[6] = { 0x400C8FC0, 0x400C9008, 0x400C90E0, 0x400C9050, 0x400C9098, 0x400C9128 };
s32 lbl_1_data_1609F8 = 0x400C79D0;
s32 lbl_1_data_1609FC = 0x400C79D4;
s32 cellPlace_6AE51C = 0x400C79E4;
s32 nextColumnPlace_6AE51C = 0x400C79E8;
s32 nextRowPlace_6AE51C = 0x400C79EC;
s32 lbl_1_data_160A0C = 0x400C7A14;
s32 gradePlaces_6AE51C[3] = { 0x400C7A08, 0x400C7A0C, 0x400C7A10 };
s32 lbl_1_data_160A1C = 0x400C79D8;
extern "C" void SeasonPracticeFielderPage_Build(u8 *self) {
    V6AE51C c;
    V6AE51C d;
    V6AE51C a;
    V6AE51C b;
    V6AE51C f;
    V6AE51C e;
    V6AE51C g;
    V6AE51C j;
    V6AE51C h;
    s32 cols;
    s32 i;
    s32 q;
    s32 r;
    s32 k;
    SeasonPracticePage_Build(self);
    WindowHolder_Set(((SeasonPracticeFielderPage *)self)->objDC, Window_New(self));
    Window_AddTextArray(WindowHolder_Access(((SeasonPracticeFielderPage *)self)->objDC), FILE_season_practice, textures_6AE51C, 2, 0, 0);
    PlayerPlateHolder_Set(((SeasonPracticeFielderPage *)self)->objE0, PlayerPlate_New(self, 1));
    Pane_SetRoot(PlayerPlateHolder_Access(((SeasonPracticeFielderPage *)self)->objE0), 0);
    SeasonLayout_GetPicturePosition(&a, FILE_season_practice, lbl_1_data_1609F8);
    Pane_SetPos(PlayerPlateHolder_Access(((SeasonPracticeFielderPage *)self)->objE0), &a);
    PictureHolder_Set(((SeasonPracticeFielderPage *)self)->objE4, Picture_AddEmpty(self));
    Picture_SetAutoPos(PictureHolder_Access(((SeasonPracticeFielderPage *)self)->objE4), 0);
    SeasonLayout_GetPicturePosition(&b, FILE_season_practice, lbl_1_data_1609FC);
    Pane_SetPos(PictureHolder_Access(((SeasonPracticeFielderPage *)self)->objE4), &b);
    SeasonLayout_GetPicturePosition(&c, FILE_season_practice, cellPlace_6AE51C);
    Math_SetPoint(&d, SeasonLayout_GetMarkerWidth(FILE_season_practice, cellPlace_6AE51C, nextColumnPlace_6AE51C),
        SeasonLayout_GetMarkerHeight(FILE_season_practice, cellPlace_6AE51C, nextRowPlace_6AE51C));
    cols = 3;
    for (i = 0; i < 7; i++) {
        NumberTextHolder_Set(((SeasonPracticeFielderPage *)self)->obj110 + i * 4, NumberText_Create(self, 2, 0x10));
        Picture_SetAutoPos(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj110 + i * 4), 0);
        Pane_SetRoot(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj110 + i * 4), 0);
        NumberText_SetSpacing(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj110 + i * 4), -2);
        NumberText_SetAlign(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj110 + i * 4), 1);
        Pane_SetPos(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj110 + i * 4), &c);
        q = i / cols;
        r = i - q * cols;
        Pane_AddX(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj110 + i * 4), d.x * (f32)q);
        Pane_AddY(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj110 + i * 4), d.y * (f32)r);
    }
    for (s32 k = 0; k < 10; k++) {
        if (k < 7) {
            SeasonPracticeGradeHolder_Set((VObjDel44E4D4 **)(((SeasonPracticeFielderPage *)self)->objE8 + k * 4), (VObjDel44E4D4 *)GradeIcon_CreateIn(NumberTextHolder_Get(((SeasonPracticeFielderPage *)self)->obj110 + k * 4)));
            SeasonLayout_GetPictureSpan(&e, FILE_season_practice, cellPlace_6AE51C, lbl_1_data_160A0C);
            Vec_Scale(&f, &e, -1.0f);
            Pane_SetPos((void *)SeasonPracticeGradeHolder_Access((s32 *)(((SeasonPracticeFielderPage *)self)->objE8 + k * 4)), &f);
        } else {
            SeasonPracticeGradeHolder_Set((VObjDel44E4D4 **)(((SeasonPracticeFielderPage *)self)->objE8 + k * 4), (VObjDel44E4D4 *)GradeIcon_CreateIn(self));
            s32 slot = k - 7;
            SeasonLayout_GetPicturePosition(&g, FILE_season_practice, gradePlaces_6AE51C[slot]);
            Pane_SetPos((void *)SeasonPracticeGradeHolder_Access((s32 *)(((SeasonPracticeFielderPage *)self)->objE8 + k * 4)), &g);
        }
        Pane_SetRoot((void *)SeasonPracticeGradeHolder_Access((s32 *)(((SeasonPracticeFielderPage *)self)->objE8 + k * 4)), 0);
    }
    for (k = 0; k < 7; k++) {
        SeasonPracticeArrowHolder_Set((VObjDel44E4D4 **)(((SeasonPracticeFielderPage *)self)->obj12C + k * 4), (VObjDel44E4D4 *)SeasonPracticeArrow_New(NumberTextHolder_Get(((SeasonPracticeFielderPage *)self)->obj110 + k * 4)));
        SeasonLayout_GetPicturePosition(&h, FILE_season_practice, lbl_1_data_160A1C);
        Vec_Subtract(&j, &h, &c);
        Pane_SetPos(SeasonPracticeArrowHolder_Access(((SeasonPracticeFielderPage *)self)->obj12C + k * 4), &j);
        ((O6AE51C *)SeasonPracticeArrowHolder_Access(((SeasonPracticeFielderPage *)self)->obj12C + k * 4))->v10(0);
    }
}
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void SeasonPracticeFielderPage_ShowPlayer(u8 *self, void *arg1) {
    s32 x;
    s32 n;
    ((V6AE918 *)PlayerPlateHolder_Access(((SeasonPracticeFielderPage *)self)->objE0))->v44(arg1);
    x = Player_GetTrajectory((u8 *)arg1);
    NumberText_SetValue(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj110), x + 1, 1, 0);
    GradeIcon_ShowPlayerValue((void *)(SeasonPracticeGradeHolder_Access((s32 *)(((SeasonPracticeFielderPage *)self)->objE8))), arg1, 0xc);
#define P(f, a, b, c) x = f(arg1); NumberText_SetValue(NumberTextHolder_Access((u8 *)&((SeasonPracticeFielderPage *)self)->vtable + a), x, 1, 0); GradeIcon_ShowPlayerValue((void *)(SeasonPracticeGradeHolder_Access((s32 *)((u8 *)&((SeasonPracticeFielderPage *)self)->vtable + b))), arg1, c);
    P(Player_GetContact, 0x114, 0xec, 0)
    P(Player_GetPower, 0x118, 0xf0, 1)
    P(Player_GetRunSpeed, 0x11c, 0xf4, 2)
    P(Player_GetArmStrength, 0x120, 0xf8, 3)
    P(Player_GetFielding, 0x124, 0xfc, 4)
    x = Player_GetErrorResistance((u8 *)arg1);
    NumberText_SetValue(NumberTextHolder_Access(((SeasonPracticeFielderPage *)self)->obj128), x, 1, 0);
    GradeIcon_ShowPlayerValue((void *)(SeasonPracticeGradeHolder_Access((s32 *)(((SeasonPracticeFielderPage *)self)->obj100))), arg1, 5);
    n = Player_GetBattingSide(arg1) + Player_GetThrowingHand(arg1) * 3;
    ((void (*)(void *, s32, s32))Picture_Load)(PictureHolder_Access(((SeasonPracticeFielderPage *)self)->objE4), FILE_season_practice, throwsBatsPictures_6AE51C[n]);
    GradeIcon_ShowPlayerValue((void *)(SeasonPracticeGradeHolder_Access((s32 *)(((SeasonPracticeFielderPage *)self)->obj104))), arg1, 0xd);
    GradeIcon_ShowPlayerValue((void *)(SeasonPracticeGradeHolder_Access((s32 *)(((SeasonPracticeFielderPage *)self)->obj108))), arg1, 0xe);
    GradeIcon_ShowPlayerValue((void *)(SeasonPracticeGradeHolder_Access((s32 *)(((SeasonPracticeFielderPage *)self)->obj10C))), arg1, 0xf);
#undef P
}
#pragma cplusplus reset

void SeasonPracticeFielderPage_HideArrows(u8 *arg0) {
    u8 *p = ((SeasonPracticeFielderPage *)arg0)->obj12C;
    s32 i;
    for (i = 0; i < 7; i++) {
        SeasonPracticeArrowHolder_Access(p)->vf10(0);
        p += 4;
    }
}

void SeasonPracticeFielderPage_StartArrow(u8 *arg0, s32 arg1) {
    void **p = (void **)(((SeasonPracticeFielderPage *)arg0)->obj12C) + arg1;
    SeasonPracticeArrowHolder_Access(p)->vf10(1);
    SeasonPracticeArrowHolder_Access(p);
    SeasonPracticeArrow_Start();
}

void SeasonPracticeGradeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeGradeHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 SeasonPracticeGradeHolder_Get(s32 *arg0);
extern "C" s32 SeasonPracticeGradeHolder_Access(s32 *arg0) { return SeasonPracticeGradeHolder_Get(arg0); }
extern "C" s32 SeasonPracticeGradeHolder_Get(s32 *arg0) {
    return *arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeGradeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

typedef struct SeasonPracticeRoomPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x4];
} SeasonPracticeRoomPanel;
void *SeasonPracticeRoomPanel_Create(u8 *arg0) {
    Pane_Create(arg0);
    ((SeasonPracticeRoomPanel *)arg0)->vtable = ((u8 *)lbl_1_data_160AB8);
    NumberTextHolder_Init(((SeasonPracticeRoomPanel *)arg0)->objDC, 0);
    WindowHolder_Init(((SeasonPracticeRoomPanel *)arg0)->objE0, 0);
    return arg0;
}

extern f32 lbl_1_data_160AB0[];
extern void NumberTextHolder_Set(void *, void *);
void SeasonPracticeRoomPanel_SetFull(u8 *arg0, s32 arg1);
extern void WindowHolder_Set(void *, void *);
extern void Window_SetImmediateDraw(void *, s32);

void *SeasonPracticeRoomPanel_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        WindowHolder_Destroy(((SeasonPracticeRoomPanel *)arg0)->objE0, -1);
        ((void (*)(void *, s32))NumberTextHolder_Destroy)(((SeasonPracticeRoomPanel *)arg0)->objDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" Unk6AE4A4 *SeasonPracticeRoomPanel_New(void *arg0) {
    Unk6AE4A4 *p = (Unk6AE4A4 *)Memory_New(0xF0);
    if (p != 0) {
        p = (Unk6AE4A4 *)SeasonPracticeRoomPanel_Create((u8 *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf3C();
    }
    return p;
}
#pragma cplusplus reset

void SeasonPracticeRoomPanel_Build(u8 *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    Pane_SetRoot(arg0, 0);
    WindowHolder_Set(((SeasonPracticeRoomPanel *)arg0)->objE0, Window_New(arg0));
    Window_SetImmediateDraw(WindowHolder_Access(((SeasonPracticeRoomPanel *)arg0)->objE0), 0);
    NumberTextHolder_Set(((SeasonPracticeRoomPanel *)arg0)->objDC, NumberText_Create(arg0, 0, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(((SeasonPracticeRoomPanel *)arg0)->objDC), 0);
    NumberText_SetAlign(NumberTextHolder_Access(((SeasonPracticeRoomPanel *)arg0)->objDC), 1);
    NumberText_SetColor(NumberTextHolder_Access(((SeasonPracticeRoomPanel *)arg0)->objDC), 1);
    NumberText_SetSpacing(NumberTextHolder_Access(((SeasonPracticeRoomPanel *)arg0)->objDC), -2);
    SeasonLayout_GetPicturePosition(buf, FILE_season_practice, (*(u32 *)lbl_1_data_160AB0));
    Pane_SetPos(NumberTextHolder_Access(((SeasonPracticeRoomPanel *)arg0)->objDC), buf);
    SeasonPracticeRoomPanel_SetFull(arg0, 0);
}

void SeasonPracticeRoomPanel_SetRoom(u8 *arg0, s32 arg1) {
    NumberText_SetValue(NumberTextHolder_Access(((SeasonPracticeRoomPanel *)arg0)->objDC), arg1, 1, 0);
}

void SeasonPracticeRoomPanel_SetFull(u8 *arg0, s32 arg1) {
    WindowHolder_Access(((SeasonPracticeRoomPanel *)arg0)->objE0);
    Window_ClearDrawLists();
    Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(SeasonPracticeRoomPanel, objE0)), (void *)FILE_season_practice, lbl_1_data_160AA8, 0, 0);
    if (arg1 != 0) {
        Window_AddPicture(WindowHolder_Access(arg0 + OFFSET_OF(SeasonPracticeRoomPanel, objE0)), (void *)FILE_season_practice, lbl_1_data_160AAC, 0, 0);
    }
    WindowHolder_Access(arg0 + OFFSET_OF(SeasonPracticeRoomPanel, objE0));
    Window_FlushBatch();
}

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_160A20[34] = {
    0, 0, (void *)SeasonPracticeFielderPage_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticeFielderPage_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
void * lbl_1_data_160AA8 = (void *)0x400c65e8;
void * lbl_1_data_160AAC = (void *)0x400c6630;
f32 lbl_1_data_160AB0[2] = { 2.193181f, 0.0f };
void *lbl_1_data_160AB8[16] = {
    0, 0, (void *)SeasonPracticeRoomPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticeRoomPanel_Build
};
