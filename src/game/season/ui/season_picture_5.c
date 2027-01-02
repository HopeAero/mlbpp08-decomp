/* SeasonPictureBack, SeasonPictureTimes and SeasonPictureKind. Code from 0x5EC5C8 to 0x5ECD84 of ovl_main. */
#include "common.h"
#include "game/season/ui/season_picture_lights_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_flow.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/dream_draft_window.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/scroll_window.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *SeasonPictureBack_Create(void *);
void *SeasonPictureColors_Get(s32, s32);
s32 SeasonPictureColors_Has(s32, s32);
u32 SeasonPictureKind_GetFile(s32);
u32 SeasonPictureKind_GetFrontPicture(void *, s32);
u32 SeasonPictureKind_GetPartPicture(void *, s32, s32);
s32 SeasonPictureKind_HasFigure(void *, s32);
void *SeasonPictureLights_Destroy(u8 *, s32);
void *SeasonPictureTimes_Get(s32);
u32 fn_1_5EC94C(void *, s32);
#ifdef __cplusplus
}
#endif

/* a text of the list: its file, a list of ten identifiers, one or two texts and one more identifier */
typedef struct Row5EC5C8 { u32 file; const u32 *ids; u32 text[2]; u32 id; } Row5EC5C8;
extern const u32 lbl_1_rodata_3DAB0[10];
extern const u32 lbl_1_rodata_3DAD8[10];
extern const u32 lbl_1_rodata_3DB00[10];
extern const u32 lbl_1_rodata_3DB28[10];
const Row5EC5C8 gSeasonPictureKinds[18] = {
    { FILE_season_picture_series, lbl_1_rodata_3DAB0, { 0, 0 }, 0x4000062c },
    { FILE_season_picture_series, lbl_1_rodata_3DAB0, { 0, 0 }, 0x4000062c },
    { FILE_season_picture_series, lbl_1_rodata_3DAB0, { 0, 0 }, 0x4000062c },
    { FILE_season_picture_series, lbl_1_rodata_3DAB0, { 0, 0 }, 0x4000062c },
    { FILE_season_picture_series, lbl_1_rodata_3DAB0, { 0, 0 }, 0x4000062c },
    { FILE_season_picture_series, lbl_1_rodata_3DAB0, { 0, 0 }, 0x4000062c },
    { FILE_season_picture_open_game, lbl_1_rodata_3DB00, { 0, 0 }, 0x400006b4 },
    { FILE_season_picture_open_game, lbl_1_rodata_3DB00, { 0, 0 }, 0x40000720 },
    { FILE_season_picture_spring, lbl_1_rodata_3DAD8, { 0, 0 }, 0x400007d0 },
    { FILE_season_picture_all_star, 0, { 0x40000404, 0x4000034c }, 0x40000264 },
    { FILE_season_picture_draft, 0, { 0x4000029c, 0 }, 0x40000200 },
    { FILE_season_picture_series, lbl_1_rodata_3DAB0, { 0, 0 }, 0x4000062c },
    { FILE_season_picture_contract, 0, { 0x40000210, 0 }, 0x40000174 },
    { FILE_season_picture_award, 0, { 0x40000210, 0 }, 0x40000174 },
    { FILE_season_picture_fa, 0, { 0x40000200, 0 }, 0x40000164 },
    { FILE_season_picture_grow, lbl_1_rodata_3DB28, { 0x4000065c, 0 }, 0 },
    { FILE_season_picture_draft, 0, { 0x40000308, 0 }, 0 },
    { FILE_season_picture_series, lbl_1_rodata_3DAB0, { 0, 0 }, 0 }
};
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
struct S5EC670 { u8 pad[0xEC]; V5EC670Cls *obj; };
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
extern void Window_AddText(void *, u32, u32, s32, s32);

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void *PictureHolder_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma auto_inline off
#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma cplusplus on
#pragma use_lmw_stmw on
struct V5E9BF4 { s32 a[4]; } __attribute__((aligned(16)));
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" {
void *ComposedPictureHolder_Get(void *);
}
#pragma cplusplus reset

extern s32 lbl_1_data_152CD0[];
#define DRAW_5EA834(X, D) do { void *spr = (void *)ComposedPictureHolder_Get(&self->h[a]); SurfBuilder_AddFromFileAt(spr, FILE_season_event_personal_title, lbl_1_data_152CD0[D], (X), self->y + b * self->lh); } while (0)
#undef DRAW_5EA834
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset

extern void *lbl_1_data_152E40[];

typedef struct SeasonPictureBack {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ u8 padE8[0x4];
    /* 00EC */ void *unkEC;
    /* 00F0 */ f32 unkF0;
    /* 00F4 */ f32 unkF4;
    /* 00F8 */ f32 unkF8;
    /* 00FC */ f32 unkFC;
    /* 0100 */ u8 unk100;
} SeasonPictureBack;
extern "C" void *SeasonPictureBack_Create(void *arg0) {
    Pane_Create(arg0);
    ((SeasonPictureBack *)arg0)->vtable = ((u32 *)lbl_1_data_152E40);
    __construct_array((u8 *)&((SeasonPictureBack *)arg0)->unkDC, (void *)NodeHolder_InitNull, (void *)Memory_DestroyHolder, 4, 2);
    __construct_array((u8 *)&((SeasonPictureBack *)arg0)->unkE4, (void *)WindowHolder_InitNull, (void *)WindowHolder_Destroy, 4, 2);
    *(s32 *)((u8 *)&((SeasonPictureBack *)arg0)->unkEC) = 0;
    ((SeasonPictureBack *)arg0)->unkF0 = ((SeasonPictureBack *)arg0)->unkF4 = ((SeasonPictureBack *)arg0)->unkF8 = 0.0f;
    ((SeasonPictureBack *)arg0)->unkFC = 1.0f;
    ((SeasonPictureBack *)arg0)->unk100 = 0;
    return arg0;
}

extern "C" void *SeasonPictureBack_Destroy(S5EC670 *arg0, int arg1) {
    if (arg0 != 0) {
        V5EC670Cls *o;
        if (&arg0->obj != 0 && (o = arg0->obj) != 0 && o != 0) {
            o->vf18(1);
        }
        __destroy_arr((u8 *)&((SeasonPictureBack *)arg0)->unkE4, (void *)WindowHolder_Destroy, 4, 2);
        __destroy_arr((u8 *)&((SeasonPictureBack *)arg0)->unkDC, (void *)Memory_DestroyHolder, 4, 2);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonPictureBack_Build(u8 *arg0) {
    Obj5ED3 *n;
    Obj5ED3 *old;
    s32 i;
    u8 *p;
    Pane_SetRoot(arg0, 0);
    p = arg0;
    for (i = 0; i < 2; i++) {
        n = (Obj5ED3 *)Picture_AddEmpty(arg0);
        old = ((Obj5ED3 *)((SeasonPictureBack *)p)->unkDC);
        if (old != 0 && old != n && old != 0) {
            old->vf08(1);
        }
        *(Obj5ED3 **)((u8 *)&((SeasonPictureBack *)p)->unkDC) = n;
        p += 4;
    }
    p = arg0;
    for (i = 0; i < 2; i++) {
        n = (Obj5ED3 *)Window_New(((SeasonPictureBack *)p)->unkDC);
        old = ((Obj5ED3 *)((SeasonPictureBack *)p)->unkE4);
        if (old != 0 && old != n && old != 0) {
            old->vf08(1);
        }
        *(Obj5ED3 **)((u8 *)&((SeasonPictureBack *)p)->unkE4) = n;
        p += 4;
    }
    n = (Obj5ED3 *)TimedValue_New();
    old = ((Obj5ED3 *)((SeasonPictureBack *)arg0)->unkEC);
    if (old != 0 && old != n && old != 0) {
        old->vf18(1);
    }
    *(Obj5ED3 **)((u8 *)&((SeasonPictureBack *)arg0)->unkEC) = n;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void SeasonPictureBack_SetKind(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    const Row5EC5C8 *e;
    u32 a;
    s32 i;
    u32 v;
    e = &gSeasonPictureKinds[arg1];
    a = e->text[0];
    for (i = 0; i < 2; i++) {
        Window_Clear(((SeasonPictureBack *)p)->unkE4);
        v = a;
        if (i == 1) {
            v = e->text[1];
        }
        if (v != 0) {
            ((Obj5ED3 *)((SeasonPictureBack *)p)->unkE4)->vf10(1);
            Window_AddText(((SeasonPictureBack *)p)->unkE4, e->file, v, 0, 0);
        } else {
            ((Obj5ED3 *)((SeasonPictureBack *)p)->unkE4)->vf10(0);
        }
        p += 4;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
u32 SeasonPictureKind_GetFile(s32 arg0) {
    return gSeasonPictureKinds[arg0].file;
}

u32 SeasonPictureKind_GetPartPicture(void *arg0, s32 arg1, s32 arg2) {
    return gSeasonPictureKinds[arg1].ids[arg2];
}

u32 fn_1_5EC94C(void *arg0, s32 arg1) {
    return gSeasonPictureKinds[arg1].ids[9];
}

u32 SeasonPictureKind_GetFrontPicture(void *arg0, s32 arg1) {
    return gSeasonPictureKinds[arg1].id;
}

s32 SeasonPictureKind_HasFigure(void *arg0, s32 arg1) {
    return gSeasonPictureKinds[arg1].ids != 0;
}

void SeasonPictureBack_SetLeaving(u8 *arg0, s32 arg1) {
    f32 v;
    ((SeasonPictureBack *)arg0)->unk100 = arg1;
    if ((u8)arg1 != 0) {
        ((SeasonPictureBack *)arg0)->unkF0 = 0.0f;
        ((SeasonPictureBack *)arg0)->unkF4 = (f32)-Layout_GetWidth();
    } else {
        v = (f32)Layout_GetWidth();
        ((SeasonPictureBack *)arg0)->unkF4 = 0.0f;
        ((SeasonPictureBack *)arg0)->unkF0 = v;
    }
    Pane_SetX(((SeasonPictureBack *)arg0)->unkDC, *(f32 *)(arg0 + OFFSET_OF(SeasonPictureBack, unkF0)));
    Pane_SetX(((SeasonPictureBack *)arg0)->unkE0, -*(f32 *)(arg0 + OFFSET_OF(SeasonPictureBack, unkF0)));
}

#pragma cplusplus on
extern "C" void SeasonPictureBack_StartSlide(u8 *arg0, s32 arg1) {
    ((Obj5ED4 *)((SeasonPictureBack *)arg0)->unkEC)->vf08(((SeasonPictureBack *)arg0)->unkF0, ((SeasonPictureBack *)arg0)->unkF4, (f32)arg1);
}

#pragma cplusplus on
extern "C" int SeasonPictureBack_UpdateSlide(u8 *arg0) {
    void *p;
    if (((Obj5EB660 *)((SeasonPictureBack *)arg0)->unkEC)->vf14() == 0) {
        return 0;
    }
    ((Obj5EB660 *)((SeasonPictureBack *)arg0)->unkEC)->vf10();
    p = ((SeasonPictureBack *)arg0)->unkDC;
    ((void (*)(void *, f32))Pane_SetX)(p, ((f32 (*)(void *))TimedValue_GetCurrentValue)(((SeasonPictureBack *)arg0)->unkEC));
    p = ((SeasonPictureBack *)arg0)->unkE0;
    ((void (*)(void *, f32))Pane_SetX)(p, -((f32 (*)(void *))TimedValue_GetCurrentValue)(((SeasonPictureBack *)arg0)->unkEC));
    return ((Obj5EB660 *)((SeasonPictureBack *)arg0)->unkEC)->vf14();
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void *gSeasonPictureColors[];
extern s32 gSeasonPictureLeaveTimes[];
extern s32 gSeasonPictureEnterTimes[];
void *SeasonPictureColors_Get(s32 arg0, s32 arg1) {
    return ((void **)gSeasonPictureColors[arg0])[arg1];
}

s32 SeasonPictureColors_Has(s32 arg0, s32 arg1) {
    return ((s32 *)gSeasonPictureColors[arg0])[arg1] != 0;
}

void *SeasonPictureTimes_Get(s32 arg0) {
    if (arg0 == 1) {
        return ((u8 *)gSeasonPictureEnterTimes);
    }
    return ((u8 *)gSeasonPictureLeaveTimes);
}

s32 SeasonPictureTimes_GetLength(s32 *arg0) {
    return arg0[1] - arg0[0];
}

s32 SeasonPictureTimes_IsStart(u32 *arg0, u32 arg1) {
    return arg1 == arg0[0];
}

typedef struct SeasonPictureTimes {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
} SeasonPictureTimes;
s32 SeasonPictureTimes_IsOver(u8 *arg0, s32 arg1) {
    return arg1 >= ((SeasonPictureTimes *)arg0)->unk38;
}

typedef struct { s32 lo, hi; } Range5ECC04;
typedef struct { Range5ECC04 r[7]; s32 max; } S5ECC04;

/* the range counted from the other end */
static inline void Mirror5ECC04(Range5ECC04 *r, s32 max) {
    s32 lo = r->lo;
    r->lo = max - r->hi;
    r->hi = max - lo;
}

#pragma ppc_iro_level 1
void SeasonPictureTimes_Reverse(S5ECC04 *self) {
    s32 i;
    for (i = 0; i < 7; i++) {
        Mirror5ECC04(&self->r[i], self->max);
    }
}
#pragma ppc_iro_level reset

#pragma cplusplus on
extern "C" void *SeasonPictureLights_Destroy(u8 *arg0, s32 arg1) {
    Obj5ED3 *o;
    if (arg0 != 0) {
        if ((u8 *)&((SeasonPictureLights *)arg0)->unk12C != 0 && (o = *(Obj5ED3 **)(arg0 + OFFSET_OF(SeasonPictureLights, unk12C))) != 0 && o != 0) {
            o->vf18(1);
        }
        __destroy_arr((u8 *)&((SeasonPictureLights *)arg0)->unk104, (void *)PictureHolder_Destroy, 4, 0xA);
        __destroy_arr(((SeasonPictureLights *)arg0)->objDC, (void *)Memory_DestroyHolder, 4, 0xA);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma fp_contract off
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern u32 lbl_1_data_152E80[62];
extern u32 lbl_1_data_152F78[62];
extern u32 lbl_1_data_153070[62];
extern u32 lbl_1_data_153168[62];
extern u32 lbl_1_data_153260[62];
extern u32 lbl_1_data_153358[62];
extern u32 lbl_1_data_153450[62];
extern u32 lbl_1_data_153548[62];
extern u32 lbl_1_data_153640[62];

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_152CD0[12];
void *lbl_1_data_152E40[16] = {
    0, 0, (void *)SeasonPictureBack_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPictureBack_Build
};
u32 lbl_1_data_152E80[62] = {
    0x40000040, 0x40000080, 0x400000C0, 0x40000100, 0x40000140, 0x40000180, 0x400001C0, 0x40000200,
    0x40000240, 0x40000280, 0x400002C0, 0x40000300, 0x40000340, 0x40000380, 0x400003C0, 0x40000400,
    0x40000440, 0x40000480, 0x400004C0, 0x40000500, 0x40000540, 0x40000580, 0x400005C0, 0x40000600,
    0x40000640, 0x40000680, 0x400006C0, 0x40000700, 0x40000740, 0x40000780, 0x400007C0, 0x40000800,
    0x40000840, 0x40000880, 0x400008C0, 0x40000900, 0x40000940, 0x40000980, 0x400009C0, 0x40000A00,
    0x40000A40, 0x40000A80, 0x40000AC0, 0x40000B00, 0x40000B40, 0x40000B80, 0x40000BC0, 0x40000C00,
    0x40000C40, 0x40000C80, 0x40000CC0, 0x40000D00, 0x40000D40, 0x40000D80, 0x40000DC0, 0x40000E00,
    0x40000E40, 0x40000E80, 0x40000EC0, 0x40000F00, 0x40000F40, 0x40000F80
};
u32 lbl_1_data_152F78[62] = {
    0x40000FC0, 0x40001000, 0x40001040, 0x40001080, 0x400010C0, 0x40001100, 0x40001140, 0x40001180,
    0x400011C0, 0x40001200, 0x40001240, 0x40001280, 0x400012C0, 0x40001300, 0x40001340, 0x40001380,
    0x400013C0, 0x40001400, 0x40001440, 0x40001480, 0x400014C0, 0x40001500, 0x40001540, 0x40001580,
    0x400015C0, 0x40001600, 0x40001640, 0x40001680, 0x400016C0, 0x40001700, 0x400007C0, 0x40000800,
    0x40000840, 0x40000880, 0x400008C0, 0x40000900, 0x40000940, 0x40000980, 0x400009C0, 0x40000A00,
    0x40000A40, 0x40000A80, 0x40000AC0, 0x40000B00, 0x40000B40, 0x40000B80, 0x40000BC0, 0x40000C00,
    0x40000C40, 0x40000C80, 0x40000CC0, 0x40000D00, 0x40000D40, 0x40000D80, 0x40000DC0, 0x40000E00,
    0x40000E40, 0x40000E80, 0x40000EC0, 0x40000F00, 0x40000F40, 0x40000F80
};
u32 lbl_1_data_153070[62] = {
    0x40001740, 0x40001780, 0x400017C0, 0x40001800, 0x40001840, 0x40001880, 0x400018C0, 0x40001900,
    0x40001940, 0x40001980, 0x400019C0, 0x40001A00, 0x40001A40, 0x40001A80, 0x40001AC0, 0x40001B00,
    0x40001B40, 0x40001B80, 0x40001BC0, 0x40001C00, 0x40001C40, 0x40001C80, 0x40001CC0, 0x40001D00,
    0x40001D40, 0x40001D80, 0x40001DC0, 0x40001E00, 0x40001E40, 0x40001E80, 0x400007C0, 0x40000800,
    0x40000840, 0x40000880, 0x400008C0, 0x40000900, 0x40000940, 0x40000980, 0x400009C0, 0x40000A00,
    0x40000A40, 0x40000A80, 0x40000AC0, 0x40000B00, 0x40000B40, 0x40000B80, 0x40000BC0, 0x40000C00,
    0x40000C40, 0x40000C80, 0x40000CC0, 0x40000D00, 0x40000D40, 0x40000D80, 0x40000DC0, 0x40000E00,
    0x40000E40, 0x40000E80, 0x40000EC0, 0x40000F00, 0x40000F40, 0x40000F80
};
u32 lbl_1_data_153168[62] = {
    0x40001EC0, 0x40001F00, 0x40001F40, 0x40001F80, 0x40001FC0, 0x40002000, 0x40002040, 0x40002080,
    0x400020C0, 0x40002100, 0x40002140, 0x40002180, 0x400021C0, 0x40002200, 0x40002240, 0x40002280,
    0x400022C0, 0x40002300, 0x40002340, 0x40002380, 0x400023C0, 0x40002400, 0x40002440, 0x40002480,
    0x400024C0, 0x40002500, 0x40002540, 0x40002580, 0x400025C0, 0x40002600, 0x40002640, 0x40002680,
    0x400026C0, 0x40002700, 0x40002740, 0x40002780, 0x400027C0, 0x40002800, 0x40002840, 0x40002880,
    0x400028C0, 0x40002900, 0x40002940, 0x40002980, 0x400029C0, 0x40002A00, 0x40002A40, 0x40002A80,
    0x40002AC0, 0x40002B00, 0x40002B40, 0x40002B80, 0x40002BC0, 0x40002C00, 0x40002C40, 0x40002C80,
    0x40002CC0, 0x40002D00, 0x40002D40, 0x40002D80, 0x40002DC0, 0x40002E00
};
u32 lbl_1_data_153260[62] = {
    0x40002E40, 0x40002E80, 0x40002EC0, 0x40002F00, 0x40002F40, 0x40002F80, 0x40002FC0, 0x40003000,
    0x40003040, 0x40003080, 0x400030C0, 0x40003100, 0x40003140, 0x40003180, 0x400031C0, 0x40003200,
    0x40003240, 0x40003280, 0x400032C0, 0x40003300, 0x40003340, 0x40003380, 0x400033C0, 0x40003400,
    0x40003440, 0x40003480, 0x400034C0, 0x40003500, 0x40003540, 0x40003580, 0x400007C0, 0x40000800,
    0x40000840, 0x40000880, 0x400008C0, 0x40000900, 0x40000940, 0x40000980, 0x400009C0, 0x40000A00,
    0x40000A40, 0x40000A80, 0x40000AC0, 0x40000B00, 0x40000B40, 0x40000B80, 0x40000BC0, 0x40000C00,
    0x40000C40, 0x40000C80, 0x40000CC0, 0x40000D00, 0x40000D40, 0x40000D80, 0x40000DC0, 0x40000E00,
    0x40000E40, 0x40000E80, 0x40000EC0, 0x40000F00, 0x40000F40, 0x40000F80
};
u32 lbl_1_data_153358[62] = {
    0x400035C0, 0x40003600, 0x40003640, 0x40003680, 0x400036C0, 0x40003700, 0x40003740, 0x40003780,
    0x400037C0, 0x40003800, 0x40003840, 0x40003880, 0x400038C0, 0x40003900, 0x40003940, 0x40003980,
    0x400039C0, 0x40003A00, 0x40003A40, 0x40003A80, 0x40003AC0, 0x40003B00, 0x40003B40, 0x40003B80,
    0x40003BC0, 0x40003C00, 0x40003C40, 0x40003C80, 0x40003CC0, 0x40003D00, 0x400007C0, 0x40000800,
    0x40000840, 0x40000880, 0x400008C0, 0x40000900, 0x40000940, 0x40000980, 0x400009C0, 0x40000A00,
    0x40000A40, 0x40000A80, 0x40000AC0, 0x40000B00, 0x40000B40, 0x40000B80, 0x40000BC0, 0x40000C00,
    0x40000C40, 0x40000C80, 0x40000CC0, 0x40000D00, 0x40000D40, 0x40000D80, 0x40000DC0, 0x40000E00,
    0x40000E40, 0x40000E80, 0x40000EC0, 0x40000F00, 0x40000F40, 0x40000F80
};
u32 lbl_1_data_153450[62] = {
    0x40003D40, 0x40003D80, 0x40003DC0, 0x40003E00, 0x40003E40, 0x40003E80, 0x40003EC0, 0x40003F00,
    0x40003F40, 0x40003F80, 0x40003FC0, 0x40004000, 0x40004040, 0x40004080, 0x400040C0, 0x40004100,
    0x40004140, 0x40004180, 0x400041C0, 0x40004200, 0x40004240, 0x40004280, 0x400042C0, 0x40004300,
    0x40004340, 0x40004380, 0x400043C0, 0x40004400, 0x40004440, 0x40004480, 0x400007C0, 0x40000800,
    0x40000840, 0x40000880, 0x400008C0, 0x40000900, 0x40000940, 0x40000980, 0x400009C0, 0x40000A00,
    0x40000A40, 0x40000A80, 0x40000AC0, 0x40000B00, 0x40000B40, 0x40000B80, 0x40000BC0, 0x40000C00,
    0x40000C40, 0x40000C80, 0x40000CC0, 0x40000D00, 0x40000D40, 0x40000D80, 0x40000DC0, 0x40000E00,
    0x40000E40, 0x40000E80, 0x40000EC0, 0x40000F00, 0x40000F40, 0x40000F80
};
u32 lbl_1_data_153548[62] = {
    0, 0, 0x40004CC0, 0, 0, 0x40004D00, 0, 0,
    0, 0x40004D40, 0, 0, 0, 0, 0, 0x40004D80,
    0x40004DC0, 0x40004E00, 0, 0x40004E40, 0, 0x40004E80, 0, 0,
    0, 0, 0x40004EC0, 0, 0, 0, 0x400044C0, 0x40004500,
    0x40004540, 0x40004580, 0x400045C0, 0x40004600, 0x40004640, 0x40004680, 0x400046C0, 0x40004700,
    0x40004740, 0x40004780, 0x400047C0, 0x40004800, 0x40004840, 0x40004880, 0x400048C0, 0x40004900,
    0x40004940, 0x40004980, 0x400049C0, 0x40004A00, 0x40004A40, 0x40004A80, 0x40004AC0, 0x40004B00,
    0x40004B40, 0x40004B80, 0x40004BC0, 0x40004C00, 0x40004C40, 0x40004C80
};
u32 lbl_1_data_153640[62] = {
    0, 0x40004F00, 0, 0x40004F40, 0, 0, 0x40004F80, 0x40004FC0,
    0, 0, 0, 0, 0x40005000, 0, 0x40005040, 0,
    0, 0, 0, 0, 0x40005080, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0x400044C0, 0x40004500,
    0x40004540, 0x40004580, 0x400045C0, 0x40004600, 0x40004640, 0x40004680, 0x400046C0, 0x40004700,
    0x40004740, 0x40004780, 0x400047C0, 0x40004800, 0x40004840, 0x40004880, 0x400048C0, 0x40004900,
    0x40004940, 0x40004980, 0x400049C0, 0x40004A00, 0x40004A40, 0x40004A80, 0x40004AC0, 0x40004B00,
    0x40004B40, 0x40004B80, 0x40004BC0, 0x40004C00, 0x40004C40, 0x40004C80
};
void * gSeasonPictureColors[10] = {
    (void *)&lbl_1_data_152E80, (void *)&lbl_1_data_152F78, (void *)&lbl_1_data_153070, (void *)&lbl_1_data_153168,
    (void *)&lbl_1_data_153260, (void *)&lbl_1_data_153358, (void *)&lbl_1_data_153450, (void *)&lbl_1_data_153548,
    (void *)&lbl_1_data_153640, 0
};
s32 gSeasonPictureEnterTimes[15] = { 0, 24, 24, 36, 24, 36, 24, 36, 12, 36, 24, 36, 0, 24, 36 };
s32 gSeasonPictureLeaveTimes[15] = { 0, 24, 14, 26, 14, 26, 14, 26, 0, 26, 12, 30, 0, 24, 30 };
