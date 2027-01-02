/* QuickPauseDetail. Code from 0x515178 to 0x515A50 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/roster/player_code.h"
#include "game/match/match_team.h"

/* Quick Pause Detail: 0x110 bytes. */
typedef struct QuickPauseDetail {
    /* 000 */ void *unk0;
    u8 pad4[0xD8];
    /* 0DC */ void *panel;
    /* 0E0 */ void *surfBuilder;
    /* 0E4 */ void *empty;
    /* 0E8 */ void *playerPlate;
    /* 00EC */ u8 objEC[0x18];
    /* 104 */ void *label;
    u8 pad108[0x8];
} QuickPauseDetail;

extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_144370[];
void *QuickPauseDetail_Create(void *arg0);
#pragma cplusplus on
struct fn_1_515178_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(s32 a, s32 b);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
};
extern "C" struct fn_1_515178_cls *QuickPauseDetail_New(s32 arg0) {
    struct fn_1_515178_cls *p = (struct fn_1_515178_cls *)Memory_New(0x110);
    if (p != 0) {
        p = (struct fn_1_515178_cls *)QuickPauseDetail_Create(p);
    }
    p->vf20(arg0, -1);
    p->vf3C();
    return p;
}
#pragma cplusplus reset

void *QuickPauseDetail_Create(void *arg0) {
    Pane_Create(arg0);
    ((QuickPauseDetail *)arg0)->unk0 = lbl_1_data_144370;
    *(s32 *)&((QuickPauseDetail *)arg0)->panel = 0;
    *(s32 *)&((QuickPauseDetail *)arg0)->surfBuilder = 0;
    *(s32 *)&((QuickPauseDetail *)arg0)->empty = 0;
    *(s32 *)&((QuickPauseDetail *)arg0)->playerPlate = 0;
    memset(((QuickPauseDetail *)arg0)->objEC, 0, 0x18);
    *(s32 *)&((QuickPauseDetail *)arg0)->label = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *QuickPauseDetail_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        ((QuickPauseDetail *)arg0)->unk0 = (void *)lbl_1_data_144370;
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off + 0xEC)) {
                delete *(VObjDel44E4D4 **)(arg0 + off + 0xEC);
                *(VObjDel44E4D4 **)(arg0 + off + 0xEC) = 0;
            }
        }
        if (((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->label)) {
            delete ((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->label);
            *(VObjDel44E4D4 **)&((QuickPauseDetail *)arg0)->label = 0;
        }
        if (((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->playerPlate)) {
            delete ((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->playerPlate);
            *(VObjDel44E4D4 **)&((QuickPauseDetail *)arg0)->playerPlate = 0;
        }
        if (((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->empty)) {
            delete ((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->empty);
            *(VObjDel44E4D4 **)&((QuickPauseDetail *)arg0)->empty = 0;
        }
        if (((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->surfBuilder)) {
            delete ((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->surfBuilder);
            *(VObjDel44E4D4 **)&((QuickPauseDetail *)arg0)->surfBuilder = 0;
        }
        if (((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->panel)) {
            delete ((VObjDel44E4D4 *)((QuickPauseDetail *)arg0)->panel);
            *(VObjDel44E4D4 **)&((QuickPauseDetail *)arg0)->panel = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
struct V5158C0 {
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
    virtual void vf3C(f32 x, f32 y);
};
#pragma cplusplus reset

static u32 lbl_1_data_144320[4] = { 0x40001128, 0x40000F40, 0x40001194, 0x400015D0 };
static u32 lbl_1_data_144330 = 0x400000E0;
static u32 lbl_1_data_144334 = 0x40000160;
static u32 lbl_1_data_144338[6] = {
    0x40000164, 0x40000168, 0x4000016C, 0x40000170, 0x40000174, 0x40000178,
};
static u32 lbl_1_data_144350[8] = {
    0x40000180, 0x40000184, 0x40000188, 0x4000018C, 0x40000190, 0x40000194, 0x400001A0, 0,
};
#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 used, y, z, w; } __attribute__((aligned(16))) Vec5153EC;
class Obj5153EC {
    public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40(void *);
    virtual void v44(void *);
};
struct Self5153EC {
    u8 pad0[0xDC];
    void *unkDC;
    void *unkE0;
    void *unkE4;
    Obj5153EC *unkE8;
    Obj5153EC *ec[6];
    Obj5153EC *unk104;
};
extern "C" u16 lbl_1_rodata_14CF4[];
extern "C" void *Match_GetRowPlayerRecord(void *, u8);
extern "C" u8 *Match_GetRowPitchingRecord(void *, u8);
extern "C" u8 *Match_GetRowSeasonPitching(void *, u8);
extern "C" s32 Match_GetPlayerEra(void *, u8);
extern "C" s32 Match_GetPlayerAverage(void *, u8);
extern "C" s32 Match_GetPlayerRunsBattedIn(void *, u8);
extern "C" s32 Match_GetPlayerHomeRuns(void *, u8);
extern "C" u8 *Match_GetRowBattingRecord(void *, u8);
extern "C" void NumberText_SetEra(void *, u16, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
static inline void SetA5153EC(void *o, s32 v) {
    NumberText_SetEra(o, (u16)v, 0);
}
static inline void SetB5153EC(void *o, s32 v) {
    NumberText_SetAverage(o, (u16)v, 0);
}
static inline void SetC5153EC(void *o, s32 v) {
    NumberText_SetValue(o, (u16)v, 1, 0);
}
static inline s32 EndMark5153EC(void) {
    s32 end = lbl_1_rodata_14CF4[0];
    return end;
}
static inline u8 *Row5153EC(u8 *p, s32 n) {
    u8 *row = p + n * 6;
    return row;
}
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma inline_depth(8)
extern "C" void QuickPauseDetail_ShowPlayer(void *self_, void *arg1, s32 arg2) {
    u16 *s;
    s32 k;
    s32 w;
    void *q;
    s32 n;
    s32 j;
    s32 c;
    s32 stop;
    s32 total;
    s32 m;
    Vec5153EC a;
    u16 buf[64];
    u8 *p = (u8 *)Match_GetSide((s32)arg1);
    q = Match_GetRowPlayerRecord(p, arg2);
    n = ((u8 (*)(void *, u8))Match_GetRowPosition)(p, arg2);
    Self5153EC *t1 = (Self5153EC *)self_;
    SurfBuilder_Clear(t1->unkE0);
    SurfBuilder_AddGroup(t1->unkE0, FILE_env_fast, lbl_1_data_144320[n != 1]);
    SurfBuilder_AddGroup(t1->unkE0, FILE_env_fast, lbl_1_data_144320[2]);
    if (n != 1) {
        SurfBuilder_AddGroup(t1->unkE0, FILE_env_fast, lbl_1_data_144320[3]);
    }
    Picture_SetData(t1->unkE4, (void *)SurfBuilder_Build(t1->unkE0, 1));
    t1->unkE8->v44(q);
    t1->unk104->v10(n != 1);
    for (j = 0; j < 6; j++) {
        Math_ClearVec4(&a);
        if (n == 1) {
            Layout_LoadPoint(&a, FILE_env_fast, lbl_1_data_144338[j]);
        } else {
            Layout_LoadPoint(&a, FILE_env_fast, lbl_1_data_144350[j]);
        }
        Pane_SetPos(t1->ec[j], &a);
        t1->ec[j]->v10(1);
    }
    if (n == 1) {
        u8 *d = Match_GetRowPitchingRecord(p, arg2);
        u8 *e = Match_GetRowSeasonPitching(p, arg2);
        SetA5153EC(t1->ec[0], Match_GetPlayerEra(p, ((MatchTeam *)p)->rows[arg2].player));
        NumberText_SetValue(t1->ec[1], *(u16 *)(d + 4), 1, 0);
        NumberText_SetValue(t1->ec[2], d[0x10], 1, 0);
        NumberText_SetValue(t1->ec[3], *(u16 *)(e + 4), 1, 0);
        NumberText_SetValue(t1->ec[4], *(u16 *)(e + 6), 1, 0);
        NumberText_SetValue(t1->ec[5], *(u16 *)(e + 8), 1, 0);
    } else {
        u8 *d = Match_GetRowBattingRecord(p, arg2);
        u8 *e = Row5153EC(p, arg2);
        SetB5153EC(t1->ec[0], Match_GetPlayerAverage(p, e[8]));
        SetC5153EC(t1->ec[1], Match_GetPlayerRunsBattedIn(p, e[8]));
        SetC5153EC(t1->ec[2], Match_GetPlayerHomeRuns(p, e[8]));
        NumberText_SetValue(t1->ec[3], d[0x16], 1, 0);
        t1->ec[4]->v10(0);
        t1->ec[5]->v10(0);
        total = 0;
        c = 0;
        for (k = 7; k >= 0; --k) {
            w = 0;
            if (d[k + 0x42] != 0xFF) {
                for (s = Text_GetPlateResultWord(d[k + 0x42]); *s != 0xFFFF; s++) {
                    w += Font_GetLetterWidth(0, *s);
                }
                w += Font_GetLetterWidth(0, 3);
                w += Font_GetLetterWidth(0, 0);
            }
            if (total + w > 0x14F) {
                break;
            }
            c = k;
            total += w;
        }
        for (k = 0; k < 64; k++) {
            buf[k] = 0xFFFF;
        }
        stop = EndMark5153EC();
        m = 0;
        for (k = c; k < 8; k++) {
            if (d[k + 0x42] != 0xFF) {
                s = Text_GetPlateResultWord(d[k + 0x42]);
                for (s32 used = 0; w = *s, (stop & w) != stop; used++) {
                    if (used >= 7) {
                        break;
                    }
                    buf[m++] = w;
                    s++;
                }
                buf[m++] = 3;
                buf[m++] = 0;
            }
        }
        t1->unk104->v40(buf);
    }
}
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma cplusplus reset

extern f32 lbl_1_bss_1E760[];
extern u32 lbl_1_rodata_14CE8;
extern void Pane_SetPos(void *, void *);
extern void *PlayerPlate_New(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void *Label_Add(void *, s32, u16);
#pragma cplusplus on
extern "C" void QuickPauseDetail_Build(QuickPauseDetail *self) {
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(a);
    Layout_LoadPoint(a, FILE_env_fast, lbl_1_data_144330);
    self->panel = Screen_CreatePanel((u8 *)self, 2);
    Pane_SetRoot(self->panel, 0);
    Pane_SetPos(self->panel, a);
    (((V5158C0 *)((QuickPauseDetail *)self)->panel))->vf3C(lbl_1_bss_1E760[0], lbl_1_bss_1E760[1]);
    self->surfBuilder = SurfBuilder_Create(0x40);
    self->empty = Picture_AddEmpty((u8 *)self);
    Layout_LoadPoint(a, FILE_env_fast, lbl_1_data_144334);
    self->playerPlate = PlayerPlate_New((u8 *)self, 1);
    Pane_SetRoot(self->playerPlate, 0);
    Pane_SetPos(self->playerPlate, a);
    for (i = 0; i < 6; i++) {
        ((void **)(((QuickPauseDetail *)self)->objEC))[i] = NumberText_Create((u8 *)self, 0, 0x10);
        Pane_SetRoot(((void **)(((QuickPauseDetail *)self)->objEC))[i], 0);
        NumberText_SetAlign(((void **)(((QuickPauseDetail *)self)->objEC))[i], 1);
    }
    Layout_LoadPoint(a, FILE_env_fast, lbl_1_data_144350[6]);
    self->label = Label_Add((u8 *)self, 0x80, lbl_1_rodata_14CE8);
    Pane_SetRoot(self->label, 0);
    Pane_SetPos(self->label, a);
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void * lbl_1_data_144370[16] = {
    0, 0, (void *)QuickPauseDetail_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)QuickPauseDetail_Build
};
