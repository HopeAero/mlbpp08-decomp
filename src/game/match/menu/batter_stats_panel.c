/* BatterStatsPanel and Text. Code from 0x25E1B4 to 0x25E884 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/menu/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "engine/2d/picture_group.h"
#include "game/ui/number_text.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/ui/batter_grade_row.h"

/* Batter Stats Panel: 0x200 bytes. */
typedef struct BatterStatsPanel {
    /* 000 */ void *unk0;
    u8 pad4[0xDC];
    /* 00E0 */ u8 picture[0x100];
    /* 1E0 */ void *playerPlate;
    /* 1E4 */ void *batterGradeRow;
    /* 1E8 */ void *surfBuilder;
    /* 1EC */ void *unk1EC;
    /* 1F0 */ void *unk1F0;
    /* 1F4 */ void *unk1F4;
    /* 1F8 */ void *unk1F8;
    /* 1FC */ void *label;
} BatterStatsPanel;


/* Measures the pixel width of a game-encoded text string in font zero. */
__declspec(noinline) s32 Text_MeasureWidth(u16 *arg0) {
    u16 *p = arg0;
    s32 n = 0;
    while (*p != 0xFFFF) {
        n += Font_GetLetterWidth(0, *p);
        p++;
    }
    return n;
}

extern void *lbl_1_data_65398[18];
#pragma cplusplus on
extern "C" void *BatterStatsPanel_Create(void *);
/* Allocates, attaches, and builds the bottom batter game-stats panel for the lineup overview screen. */
extern "C" void *BatterStatsPanel_New(void *arg0) {
    void *p = Memory_New(0x200);
    if (p != 0) {
        p = BatterStatsPanel_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((Obj25E1B4 *)p)->vf44();
    return p;
}

/* Initializes the bottom batter game-stats panel object. */
extern "C" void *BatterStatsPanel_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = lbl_1_data_65398;
    Picture_Create(((BatterStatsPanel *)p)->picture);
    *(s32 *)((u8 *)&((BatterStatsPanel *)p)->playerPlate) = 0;
    *(s32 *)((u8 *)&((BatterStatsPanel *)p)->batterGradeRow) = 0;
    *(s32 *)((u8 *)&((BatterStatsPanel *)p)->surfBuilder) = 0;
    *(s32 *)((u8 *)&((BatterStatsPanel *)p)->unk1EC) = 0;
    *(s32 *)((u8 *)&((BatterStatsPanel *)p)->unk1F0) = 0;
    *(s32 *)((u8 *)&((BatterStatsPanel *)p)->unk1F4) = 0;
    *(s32 *)((u8 *)&((BatterStatsPanel *)p)->unk1F8) = 0;
    *(s32 *)((u8 *)&((BatterStatsPanel *)p)->label) = 0;
    return arg0;
}

struct VObj25E364 { virtual void vf08(int); };

/* Destroys the bottom batter game-stats panel. */
extern "C" Obj25E1B4 *BatterStatsPanel_Destroy(Obj25E1B4 *arg0, int arg1) {
    if (arg0 != 0) {
        ((BatterStatsPanel *)arg0)->unk0 = lbl_1_data_65398;
        arg0->vf3C();
        Picture_Destroy(((BatterStatsPanel *)arg0)->picture, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Deletes all child widgets and textures owned by the bottom batter game-stats panel. */
extern "C" void BatterStatsPanel_Release(char *arg0) {
    VObj25E364 *p;
    char *q;
    s32 i;
    p = ((VObj25E364 *)((BatterStatsPanel *)arg0)->playerPlate);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((BatterStatsPanel *)arg0)->playerPlate = 0;
    }
    p = ((VObj25E364 *)((BatterStatsPanel *)arg0)->batterGradeRow);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((BatterStatsPanel *)arg0)->batterGradeRow = 0;
    }
    p = ((VObj25E364 *)((BatterStatsPanel *)arg0)->surfBuilder);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((BatterStatsPanel *)arg0)->surfBuilder = 0;
    }
    q = arg0;
    for (i = 0; i < 4; i++) {
        p = ((VObj25E364 *)((BatterStatsPanel *)q)->unk1EC);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            ((BatterStatsPanel *)q)->unk1EC = 0;
        }
        q += 4;
    }
    p = ((VObj25E364 *)((BatterStatsPanel *)arg0)->label);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((BatterStatsPanel *)arg0)->label = 0;
    }
}

extern "C" void *Label_Add(void *, void *, void *);
#pragma opt_propagation off
#pragma opt_strength_reduction off
class V25E49C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec25E49C;
typedef struct { s32 a[4]; } Ids25E49C;
extern "C" s32 lbl_1_data_65370[10];
/* Loads background graphics and creates the player plate, ability widget, four stat counters, and at-bat label. */
extern "C" void BatterStatsPanel_Build(u8 *self) {
    extern void *PlayerPlate_New(void *, s32);
    extern void *BatterGradeRow_New(void *, s32);
    extern void NumberText_SetAlign(void *, s32);
    Vec25E49C v1;
    Vec25E49C v2;
    Ids25E49C ids;
    Vec25E49C v3;
    Vec25E49C v4;

    void *o;
    s32 *t = lbl_1_data_65370;
    f32 ofs = 0.0f;
    s32 i;
    ((BatterStatsPanel *)self)->surfBuilder = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((BatterStatsPanel *)self)->surfBuilder, FILE_env_time_score, t[0]);
    SurfBuilder_AddGroup(((BatterStatsPanel *)self)->surfBuilder, FILE_env_time_score, t[1]);
    SurfBuilder_AddFromFile(((BatterStatsPanel *)self)->surfBuilder, FILE_env_time_score, t[2]);
    Screen_AttachNode(((BatterStatsPanel *)self)->picture, self);
    Pane_SetRoot(self + 0xe0, 0);
    Picture_SetData(self + 0xe0, SurfBuilder_Build(((BatterStatsPanel *)self)->surfBuilder, 1));
    Math_ClearVec4(&v1);
    Layout_LoadPoint(&v1, FILE_env_time_score, t[3]);
    ((BatterStatsPanel *)self)->playerPlate = PlayerPlate_New(self, 1);
    Pane_SetRoot(((BatterStatsPanel *)self)->playerPlate, 0);
    Pane_SetPosXY(((BatterStatsPanel *)self)->playerPlate, v1.v[0], v1.v[1]);
    Math_ClearVec4(&v2);
    Layout_LoadPoint(&v2, FILE_env_time_score, t[4]);
    ((BatterStatsPanel *)self)->batterGradeRow = BatterGradeRow_New(self, 1);
    Pane_SetRoot(((BatterStatsPanel *)self)->batterGradeRow, 0);
    Pane_SetPosXY(((BatterStatsPanel *)self)->batterGradeRow, v2.v[0] + ofs, v2.v[1] + ofs);
    ids = *(Ids25E49C *)&t[5];
    for (i = 0; i < 4; i++) {
        Math_ClearVec4(&v3);
        Layout_LoadPoint(&v3, FILE_env_time_score, ids.a[i]);
        o = NumberText_Create(self, 2, 0x10);
        Pane_SetRoot(o, 0);
        NumberText_SetAlign(o, 0);
        NumberText_SetColor(o, 3);
        Pane_SetPosXY(o, v3.v[0], v3.v[1]);
        ((void **)((u8 *)&((BatterStatsPanel *)self)->unk1EC))[i] = o;
    }
    Math_ClearVec4(&v4);
    Layout_LoadPoint(&v4, FILE_env_time_score, 0x40000128);
    ((BatterStatsPanel *)self)->label = Label_Add(self, (void *)0x80, (void *)0x80);
    Pane_SetRoot(((BatterStatsPanel *)self)->label, 0);
    Pane_SetPosXY(((BatterStatsPanel *)self)->label, v4.v[0], v4.v[1]);
    (((V25E49C *)((BatterStatsPanel *)self)->label))->v10(0);
}
extern "C" s32 Text_MeasureWidth(u16 *arg0);
#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
typedef struct { u16 a[2]; } Sep25E6F0;
typedef struct { u16 a[256]; } Buf25E6F0;
extern "C" const u16 lbl_1_rodata_20804[];
extern "C" const Buf25E6F0 lbl_1_rodata_20808;
class V25E6F0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u16 *); virtual void v44();
};
/* Populates the batter game-stats panel with AB/H/HR/RBI numbers and up to eight plate-appearance results. */
extern "C" void BatterStatsPanel_Fill(u8 *self, s32 a1, u8 *rec, s32 a3) {
    extern void NumberText_SetValue(void *, s32, s32, s32);
    s32 len;
    s32 total;
    s32 i;
    u16 *name;
    (((V25E6F0 *)((BatterStatsPanel *)self)->playerPlate))->v44();
    BatterGradeRow_SetPlayer(((BatterStatsPanel *)self)->batterGradeRow, (void *)a1, (void *)a3);
    NumberText_SetValue(((BatterStatsPanel *)self)->unk1EC, rec[0xb], 1, 0);
    NumberText_SetValue(((BatterStatsPanel *)self)->unk1F0, rec[0xc], 1, 0);
    NumberText_SetValue(((BatterStatsPanel *)self)->unk1F4, rec[0x16], 1, 0);
    NumberText_SetValue(((BatterStatsPanel *)self)->unk1F8, rec[0x1a], 1, 0);
    Sep25E6F0 sep = (*(const Sep25E6F0 *)lbl_1_rodata_20804);
    total = 0;
    Buf25E6F0 buf __attribute__((aligned(8))) = lbl_1_rodata_20808;
    (((V25E6F0 *)((BatterStatsPanel *)self)->label))->v10(0);
    for (i = 0; i < 8; i++) {
        if (((u8 *)(rec + i))[0x42] == 0xFF) break;
        name = Text_GetPlateResultWord(((u8 *)(rec + i))[0x42]);
        len = Text_MeasureWidth(name);
        if (total + len > 0x190) break;
        Text_Append(buf.a, name);
        Text_Append(buf.a, sep.a);
        total += len;
    }
    if (total > 0) {
        (((V25E6F0 *)((BatterStatsPanel *)self)->label))->v10(1);
        (((V25E6F0 *)((BatterStatsPanel *)self)->label))->v40(buf.a);
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

typedef void (P25E::*P25EFn)(int);

s32 lbl_1_data_65370[10] = {
    0x40000b68, 0x400007e4, 0x400005cc, 0x400000d8, 0x400000e0, 0x40000118, 0x4000011c, 0x40000120, 0x40000124, 0
};
extern "C" void Pane_Draw(void *);
extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_65398[18] = {
    0, 0, (void *)BatterStatsPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)BatterStatsPanel_Release, (void *)BatterStatsPanel_Fill, (void *)BatterStatsPanel_Build
};

typedef void (X25E8D4::*F25E8D4)(int);

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

const u16 lbl_1_rodata_20804[2] = { 0, 0xFFFF };
const Buf25E6F0 lbl_1_rodata_20808 = {
    { 65535, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};

#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma opt_lifetimes reset

#pragma dont_inline on

