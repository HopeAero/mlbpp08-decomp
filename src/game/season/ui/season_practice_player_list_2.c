/* SeasonPracticeScrollList, SeasonPracticeHeaderIter and SeasonPracticeIconSlide. Code from 0x6BC058 to 0x6BCAE4 of ovl_main. */
#include "common.h"
#include "game/season/ui/season_practice_camera_data.h"
#include "game/roster/offset_of.h"
#include "game/season/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "engine/gfx/random.h"
#include "engine/system/scene.h"
#include "game/roster/player_code.h"
#include "game/season/season_practice_data.h"
#include "game/season/ui/season_practice_menu.h"
#include "game/stadium/ballpark.h"
#include "engine/math/vec.h"
#include "game/ui/batter_grade_row.h"
#include "game/menu/card_album_menu.h"
#include "game/ui/page_scroll_list.h"
#include "game/season/ui/season_practice_icon_slide_data.h"
extern void Pane_SetPos(void *, void *);
extern void Vec_Subtract(void *, void *, void *);
extern void Vec_ScaleSelf(f32 *, f32);
extern s32 lbl_1_data_161C70;
extern void *lbl_1_data_161BF8[];
extern void *SeasonPracticeView_GetCamera(void *);
extern void Camera_SetEye(void *, void *);
extern void Camera_SetTarget(void *, f32 *);
extern void Camera_SetFov(void *, f32);
extern void *ScrollList_Create(void *);
extern void *gStadium;
extern const f32 lbl_1_rodata_443A0[];

extern s32 ScrollList_GetMovedFlag(void *);
extern s32 ScrollList_IsCursorActive(const void *);
extern s32 ScrollList_IsFocusedObject(void *, void *);
extern s32 ScrollList_IsSliding(void *);
extern void ScrollList_Relayout(void *);
extern void ScrollList_SetCursorActive(void *, s32, s32);
extern void ScrollList_SetInputActive(void *, void *);
extern void ScrollList_SetPageCurrent(void *, u8 *);
extern void ScrollList_SetPageTotal(s32, s32);
extern void fn_1_54566C(void *);
extern void fn_1_546FE4(void *);
extern void *SeasonPracticeScrollList_Destroy(void *arg0, s32 arg1);
extern void SeasonPracticeScrollList_Build(void *arg0);
extern void SeasonPracticeScrollList_Update(void *arg0);
extern void SeasonPracticeScrollList_Release(void *arg0);
extern s32 SeasonPracticeScrollList_GetSelected(u8 *arg0);
extern s32 *SeasonPracticeBallpark_Destroy(s32 *arg0, s32 arg1);
extern void SeasonPracticeBallpark_Init(void *arg0);
extern int SeasonPracticeIconSlide_Destroy(int arg0, int arg1);
void *lbl_1_data_161BF8[26] = {
    0, 0, (void *)SeasonPracticeScrollList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonPracticeScrollList_Update, (void *)SeasonPracticeScrollList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)SeasonPracticeScrollList_Build, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)SeasonPracticeScrollList_GetSelected
};
void *lbl_1_data_161C60[4] = { 0, 0, (void *)SeasonPracticeBallpark_Destroy, (void *)SeasonPracticeBallpark_Init };

s32 lbl_1_data_161C70 = 5;

extern void *lbl_1_data_161C74[];
extern void *SeasonPracticeIconSlide_Create(SeasonPracticeIconSlide *);
extern void fn_1_6BC870(void *arg0);
#pragma cplusplus on
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
extern void SeasonPracticeScrollList_ClearHeaders(void *);
extern void SeasonPracticeScrollList_AddHeader(void *, int);
extern void Pane_SetPos(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma use_lmw_stmw on
#define L1(n) (((S6B8148 *)self)->l1[n])
#define L2(n) (self + (n) * 0x18 + 0x128)

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma fp_contract off
#pragma fp_contract reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

void SeasonPracticeCamera_UseView(u8 *arg0, void *arg1);
extern u8 PackedPlayer_GetBattingSide(void *);
extern u8 PackedPlayer_GetThrowingHand(void *);
extern u8 PackedPlayer_GetMainPosition(void *);
extern const s32 lbl_1_rodata_44378[];
s32 SeasonPracticeCamera_ShowPractice(u8 *arg0, s32 arg1, void *arg2) {
    s32 r = SeasonPractice_GetView(arg1);
    s32 k;
    u8 t;
    if (arg2 == 0) {
        SeasonPracticeCamera_UseView(arg0, (void *)r);
        return r;
    }
    k = SeasonPractice_GetKind(arg1);
    if (k == 0 || k == 6) {
        if (PackedPlayer_GetBattingSide(arg2) == 1) {
            r += 1;
        } else if (PackedPlayer_GetBattingSide(arg2) == 2) {
            r += Random_GetBelow(2);
        }
    }
    if (PackedPlayer_GetBattingSide(arg2) == 0 && arg1 == 0x45) {
        r += 1;
    }
    if (PackedPlayer_GetThrowingHand(arg2) == 1 && arg1 == 0x48) {
        r = 2;
    }
    if (arg1 == 4) {
        t = PackedPlayer_GetMainPosition(arg2);
        r = lbl_1_rodata_44378[t];
        if (PackedPlayer_GetThrowingHand(arg2) == 1 && t == 3) {
            r = 2;
        }
    }
    SeasonPracticeCamera_UseView(arg0, (void *)r);
    return r;
}

void SeasonPracticeCamera_UseView(u8 *arg0, void *arg1) {
    void *p = SeasonPracticeView_GetCamera(arg1);
    if (p != 0) {
        Camera_SetEye(((SeasonPracticeCamera *)arg0)->unk4, p);
        Camera_SetTarget(((SeasonPracticeCamera *)arg0)->unk4, (f32 *)((u8 *)p + 0x10));
        Camera_SetFov(((SeasonPracticeCamera *)arg0)->unk4, *(f32 *)((u8 *)p + 0x20));
        CameraDirector_UseCamera(Stadium_Get(), ((SeasonPracticeCamera *)arg0)->unk4);
    }
}

typedef struct SeasonPracticeScrollList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x8AC];
    /* 08B0 */ u8 obj8B0[0x120];
    /* 09D0 */ s32 unk9D0;
    /* 09D4 */ s32 unk9D4;
    /* 09D8 */ s32 unk9D8;
} SeasonPracticeScrollList;
void *SeasonPracticeScrollList_Create(void *arg0) {
    ScrollList_Create(arg0);
    ((SeasonPracticeScrollList *)arg0)->vtable = ((u8 *)lbl_1_data_161BF8);
    CardEntryList_Create(((SeasonPracticeScrollList *)arg0)->obj8B0);
    return arg0;
}

extern void *ScrollList_Destroy(void *, s32);
void *SeasonPracticeScrollList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        CardEntryList_Destroy(((SeasonPracticeScrollList *)arg0)->obj8B0, -1);
        ScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void ScrollList_Build(void *);
extern void ScrollList_Update(void *);
extern void fn_1_547984(void *);
void SeasonPracticeScrollList_Build(void *arg0) { ScrollList_Build(arg0); }

void SeasonPracticeScrollList_Update(void *arg0) { ScrollList_Update(arg0); }

void SeasonPracticeScrollList_Release(void *arg0) { fn_1_547984(arg0); }

void SeasonPracticeScrollList_ClearHeaders(void *arg0) { CardEntryList_Clear(((SeasonPracticeScrollList *)arg0)->obj8B0); }

void SeasonPracticeHeaderList_Begin(void *, s32);
void *SeasonPracticeHeaderIter_Get();
void SeasonPracticeHeaderIter_Next(s32 *);
void SeasonPracticeHeaderList_End(void *, void *);
int SeasonPracticeHeaderIter_NotEqual();
void SeasonPracticeScrollList_AddHeader(void *arg0, int arg1) {
    int local = arg1;
    CardEntryList_Add(((SeasonPracticeScrollList *)arg0)->obj8B0, (u32)&local);
}

void SeasonPracticeScrollList_LocateCursor(void *self) {
    u8 *arg0 = self;
    s32 target = (s32)ScrollListBase_GetIndex(arg0);
    s32 it[2];
    s32 end[2];
    ((SeasonPracticeScrollList *)arg0)->unk9D4 = 0;
    ((SeasonPracticeScrollList *)arg0)->unk9D8 = 0;
    for (SeasonPracticeHeaderList_Begin(it, (s32)(((SeasonPracticeScrollList *)arg0)->obj8B0)); SeasonPracticeHeaderList_End(end, arg0 + OFFSET_OF(SeasonPracticeScrollList, obj8B0)), SeasonPracticeHeaderIter_NotEqual(it, end); SeasonPracticeHeaderIter_Next(it)) {
        if (target == *(s32 *)SeasonPracticeHeaderIter_Get(it)) {
            ((SeasonPracticeScrollList *)arg0)->unk9D8 = 1;
        }
        if (*(s32 *)SeasonPracticeHeaderIter_Get(it) > target) break;
        if (*(s32 *)SeasonPracticeHeaderIter_Get(it) < target) {
            ((SeasonPracticeScrollList *)arg0)->unk9D4 += 1;
        }
    }
    ((SeasonPracticeScrollList *)arg0)->unk9D0 = target - ((SeasonPracticeScrollList *)arg0)->unk9D4;
}

int SeasonPracticeHeaderIter_NotEqual(void) {
    return !SeasonPracticeHeaderIter_Equal();
}

typedef struct SeasonPracticeHeaderIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SeasonPracticeHeaderIter;
int SeasonPracticeHeaderIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SeasonPracticeHeaderIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SeasonPracticeHeaderIter_Set(void *arg0, s32 arg1, s32 arg2);
void SeasonPracticeHeaderList_Begin(void *arg0, s32 arg1) {
    SeasonPracticeHeaderIter_Set(arg0, 0, arg1);
}

void SeasonPracticeHeaderIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((SeasonPracticeHeaderIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SeasonPracticeHeaderIter *)arg0)->unk4 = arg2;
}

void *SeasonPracticeHeaderIter_Get();
void *SeasonPracticeHeaderIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SeasonPracticeHeaderIter *)arg0)->unk4);
    register void *value = ((void *)((SeasonPracticeHeaderIter *)base)->unk0);
    return (void *)CardEntryList_FindEntry(field, (u32)value);
}

void SeasonPracticeHeaderIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void SeasonPracticeHeaderList_End(void *, void *);
void SeasonPracticeHeaderList_End(void *arg0, void *arg1) {
    SeasonPracticeHeaderIter_Set(arg0, CardEntryList_GetCount(arg1), (s32)arg1);
}

extern void SeasonPracticeScrollList_LocateCursor(void *);
s32 SeasonPracticeScrollList_GetOnHeader(void *arg0) {
    SeasonPracticeScrollList_LocateCursor(arg0);
    return ((SeasonPracticeScrollList *)arg0)->unk9D8;
}
int SeasonPracticeScrollList_IsOnHeader(void *arg0, s32 arg1) {
    return SeasonPracticeScrollList_GetOnHeader(arg0) == arg1;
}

s32 SeasonPracticeScrollList_GetPlayerIndex(u8 *arg0) {
    SeasonPracticeScrollList_LocateCursor(arg0);
    return ((SeasonPracticeScrollList *)arg0)->unk9D0;
}

s32 SeasonPracticeScrollList_GetSelected(u8 *arg0) {
    SeasonPracticeScrollList_LocateCursor(arg0);
    return (s32)ScrollListBase_GetIndex(arg0) - ((SeasonPracticeScrollList *)arg0)->unk9D4;
}

s32 *SeasonPracticeBallpark_Destroy(s32 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0[1] = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *lbl_1_data_161C60[];
#pragma cplusplus on
class VObj6BC5E8 {
public:
    virtual void v08();
    virtual void v0C();
};
extern "C" void *SeasonPracticeBallpark_New(void *arg0) {
    u8 *p = (u8 *)Memory_New(8);
    if (p != 0) {
        *(void **)p = ((u8 *)lbl_1_data_161C60);
        *(void **)(p + 4) = arg0;
    }
    if (p != 0) {
        ((VObj6BC5E8 *)p)->v0C();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline on

typedef struct SeasonPracticeBallpark {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 *unk4;
} SeasonPracticeBallpark;
void SeasonPracticeBallpark_Init(void *arg0) {
    s32 c[3];
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    const f32 *k = lbl_1_rodata_443A0;
    u32 *src = ((u32 *)((SeasonPracticeBallpark *)arg0)->unk4);
    void *o;
    void *p;
    c[0] = src[1];
    c[1] = src[2];
    c[2] = src[4];
    Ballpark_IsReady(gStadium, c);
    p = Scene_GetCamera(*(void **)(((SeasonPracticeBallpark *)arg0)->unk4 + 0xC), 0);
    a[0] = k[0];
    a[1] = k[0];
    a[2] = k[0];
    a[3] = k[1];
    b[0] = k[2];
    b[1] = k[2];
    b[2] = k[2];
    b[3] = k[1];
    Camera_SetTarget(p, (f32 *)a);
    Camera_SetEye(p, b);
    o = gStadium;
    CameraDirector_UseCamera(o, Scene_GetCamera(*(void **)(((SeasonPracticeBallpark *)arg0)->unk4 + 0xC), 0));
}

void *SeasonPracticeIconSlide_New(void) {
    void *p = Memory_New(0x240);
    if (p != 0) {
        p = SeasonPracticeIconSlide_Create(p);
    }
    if (p != 0) {
        fn_1_6BC870(p);
    }
    return p;
}

void *SeasonPracticeIconSlide_Create(SeasonPracticeIconSlide *self) {
    char *end = (char *)self + OFFSET_OF(SeasonPracticeIconSlide, unk220);
    char *p = (char *)self + OFFSET_OF(SeasonPracticeIconSlide, obj10);
    self->vtable = lbl_1_data_161C74;
    self->unk4 = 0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    self->unk224 = 0;
    self->unk228 = 0;
    self->unk229 = 0;
    self->unk22A = 0;
    self->unk22C = 0;
    self->unk230 = 0;
    return self;
}

int SeasonPracticeIconSlide_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_6BC870(void *arg0) {
}

extern void Vec_Subtract(void *, void *, void *);
extern void Vec_ScaleSelf(f32 *, f32);
extern s32 lbl_1_data_161C70;
typedef struct Item6BC874 { u8 a[0x10]; f32 b[4]; } Item6BC874;
typedef struct V6BC874 { f32 v[4]; } __attribute__((aligned(16))) V6BC874;
typedef struct S6BC874 { s32 x0; s32 x4; u8 pad8[8]; f32 m[33][4]; void *x220; Item6BC874 *x224; u8 x228; u8 x229; u8 x22A; u8 pad22B; s32 x22C; s32 x230; } S6BC874;
const s32 lbl_1_rodata_44378[10] = { 21, 3, 0, 1, 3, 3, 3, 4, 4, 4 };
const f32 lbl_1_rodata_443A0[4] = { 0.0f, 1.0f, 1000.0f, 0.0f };

void SeasonPracticeIconSlide_Start(u8 *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    S6BC874 *self = (S6BC874 *)arg0;
    V6BC874 v20;
    V6BC874 v10;
    s32 i;
    self->x4 = arg1;
    self->x22C = arg5;
    self->x224 = (Item6BC874 *)arg4;
    self->x220 = arg3;
    self->x228 = 1;
    self->x22A = 1;
    self->x230 = 0;
    for (i = 0; i < self->x22C; i++) {
        if (arg1 == 0) {
            Pane_SetPos(SeasonPracticeIconHolder_Access(&self->x224[i]), arg3);
        }
        Vec_Subtract(v10.v, self->x224[i].b, arg3);
        Vec_Divide(v20.v, v10.v, (f32)lbl_1_data_161C70);
        Math_CopyVec4_F118(self->m[i], v20.v);
        if (self->x4 == 1) {
            Vec_ScaleSelf(self->m[i], (-1.0f));
        }
    }
}
typedef struct { u8 pad[0x228]; u8 a; u8 c; u8 b; } R6BC9AC;
void SeasonPracticeIconSlide_Update(void * self_) {
    u8 * self = (u8 *)self_;
    s32 i;
    u8 *e;
    u8 *p;

    self[0x229] = 0;
    if (((R6BC9AC *)self)->b != ((R6BC9AC *)self)->a) {
        self[0x229] = 1;
    }
    self[0x22A] = self[0x228];
    if (((s32 (*)(void *))SeasonPracticeIconSlide_IsMoving)(self) != 0) {
        if (++((SeasonPracticeIconSlide *)self)->unk230 >= lbl_1_data_161C70) {
            for (i = 0; i < ((SeasonPracticeIconSlide *)self)->unk22C; i++) {
                if (((SeasonPracticeIconSlide *)self)->unk4 == 0) {
                    e = ((u8 *)((SeasonPracticeIconSlide *)self)->unk224) + i * 0x20;
                    Pane_SetPos(SeasonPracticeIconHolder_Access(e), e + 0x10);
                } else {
                    Pane_SetPos(SeasonPracticeIconHolder_Access(((u8 *)((SeasonPracticeIconSlide *)self)->unk224) + i * 0x20), ((SeasonPracticeIconSlide *)self)->unk220);
                }
            }
            self[0x228] = 0;
        } else {
            for (i = 0; i < ((SeasonPracticeIconSlide *)self)->unk22C; i++) {
                Pane_AddPos(SeasonPracticeIconHolder_Access(((u8 *)((SeasonPracticeIconSlide *)self)->unk224) + i * 0x20), ((SeasonPracticeIconSlide *)self)->obj10 + i * 0x10);
            }
        }
    }
}

void * lbl_1_data_161C74[3] = { 0, 0, (void *)SeasonPracticeIconSlide_Destroy };
f32 lbl_1_bss_23050[4];
