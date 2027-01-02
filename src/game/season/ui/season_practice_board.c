/* SeasonPracticeBoard, SeasonPracticeEntryList and MatchBonusRow. Code from 0x6A4754 to 0x6A8430 of ovl_main. */
#include "common.h"
#include "game/season/ui/season_practice_scene_data.h"
#include "game/roster/block_list.h"
#include "game/season/ui/season_practice_entry_list_data.h"
#include "game/roster/offset_of.h"
#include "game/season/ui/season_practice_pick_list_data.h"
#include "game/season/ui/season_practice_pitch_row_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "engine/gfx/random.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/roster/pitch_chart.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/season/season_practice.h"
#include "game/season/season_practice_data.h"
#include "game/season/season_practice_men.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/season/ui/season_practice_panels.h"
#include "game/season/ui/season_practice_pitcher_page.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "engine/2d/picture_group.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/season/season_data_base.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/ui/match_display_counter.h"
#include "game/season/ui/season_gauge.h"
#include "game/season/ui/season_practice_fielder_page.h"
#include "game/season/ui/season_practice_player_card.h"
#include "game/ui/stretch_frame.h"
#pragma cplusplus on
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
struct Obj6A6208 {
    virtual void vf08();
    virtual void *vf0C();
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
#pragma cplusplus on
struct VObj6A55A0b {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(int);
};
#pragma cplusplus reset
extern void *CursorFrameHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *NumberTextHolder_Access(void *);
extern void NumberText_SetSymbol(void *, s32);
#pragma cplusplus on
typedef void (Obj6A041C::*Obj6A041CFn)();
#pragma cplusplus reset
extern int AbilityRank_GetGroup(void *);
extern void *AbilityRank_Create(void *);
extern void *SeasonPracticingPanelHolder_Access(void *);
extern void *lbl_1_data_160418[];
extern void *gSeasonAutoPractice[];
void *SeasonAutoPractice_Create(void *);
s32 MatchBonusRow_ShowLevelChange(s32);
#pragma cplusplus on
extern "C" void *MatchBonusRow_GetVisibleMark(struct S6A5220 *);
extern "C" void *MatchBonusRow_IsLevelDown(u8 *);
extern "C" void *MatchBonusRow_GetLevelNumber(u8 *, s32);
#pragma cplusplus reset
#pragma cplusplus on
class V6A5800 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
#pragma cplusplus reset
extern void ScrollList_SetCount(void *, s32, s32);
extern void ScrollListBase_AddRowNode(void *, void *, s32);
extern unsigned int Node_IsVisible(void *);
extern void SeasonPracticeScrollList_Release(void);
extern void SeasonPracticeScrollList_Update(void *);
extern s32 ScrollList_DidSelectionChange(void *);
extern void SeasonPracticeBoard_RefreshSelected(void *);
extern void *SeasonPracticeArrowHolder_Destroy(void *, int);
extern void *NumberTextHolder_Destroy(void *, s32);
#pragma cplusplus on
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
class Obj6A63F4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void *v25();
};
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
extern void *CursorFrameHolder_Access(void *);
#pragma cplusplus on
extern "C" s32 SeasonPracticeGearPanelHolder_Access(s32 *);
extern "C" void SeasonPracticeGearPanel_ShowKind(void *, s32);
extern "C" s32 SeasonPracticeGearPanel_ShowPractice(void *, s32, s32);
#pragma cplusplus reset
extern void CursorFrame_SetStill(void *, s32);
extern s32 *SeasonPracticePickList_GetAt(void *, u32);

extern void *WindowHolder_Access(void *);
extern void Window_AddPicture(void *, void *, u32, void *, u32);

#pragma cplusplus on
typedef s32 (Obj6A597C::*Obj6A597CFn)();
extern void *gSeasonAutoPracticeSteps[];
#pragma cplusplus reset
extern s32 gSeasonAutoPracticeByAbility[10];
extern s32 PlayerTable_IsPitcher(void *);
extern void AbilityRank_Sort(void *);
extern s32 *AbilityRank_GetAt(void *, s32);
extern void *Window_New(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Pane_SetPos(void *, void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void *MatchDisplayCounter_Create(void);
extern void MatchDisplayCounter_SetNumberText(void *, void *);
extern u32 lbl_1_data_160360;
extern u32 lbl_1_data_160364;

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

extern void *PlayerTable_GetById(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma use_lmw_stmw on
struct V6A34A4 { s32 a[4]; } __attribute__((aligned(16)));
struct D6A34A4 { s32 n; s32 ids[11]; u16 a, b; } __attribute__((aligned(16)));
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern "C" void Pane_SetPos(void *, void *);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class VObj6A5050 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf40(int);
};
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

extern "C" void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void MatchBonusRow_Build(void *);
extern "C" void *MatchBonusRow_Create(void *arg0, s32 arg1);
extern void *lbl_1_data_1602D8[];

extern "C" void *MatchBonusRow_New(void *arg0, s32 arg1) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = MatchBonusRow_Create(p, arg1);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        MatchBonusRow_Build(p);
    }
    return p;
}

extern "C" void *MatchBonusRow_Create(void *arg0, s32 arg1) {
    s32 *p = (s32 *)arg0;
    Pane_Create(arg0);
    *(void **)arg0 = ((u32 *)lbl_1_data_1602D8);
    p[0xDC / 4] = 0;
    p[0xE0 / 4] = 0;
    p[0xE4 / 4] = arg1;
    p[0xE8 / 4] = 0;
    p[0xEC / 4] = 0;
    p[0xF0 / 4] = 0;
    p[0xFC / 4] = 0;
    p[0xF4 / 4] = 0;
    p[0xF8 / 4] = 0;
    p[0x100 / 4] = 0;
    p[0x104 / 4] = 0;
    return arg0;
}

#include "game/season/ui/match_bonus_row_data.h"
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *MatchBonusRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off2;
        s32 j;
        s32 i;
        s32 off;
        ((MatchBonusRow *)arg0)->vtable = ((u32 *)lbl_1_data_1602D8);
        if (((MatchBonusRow *)arg0)->unkEC != 0) {
            delete ((MatchBonusRow *)arg0)->unkEC;
            ((MatchBonusRow *)arg0)->unkEC = 0;
        }
        if (((VObjDel44E4D4 *)((MatchBonusRow *)arg0)->unkFC) != 0) {
            delete ((VObjDel44E4D4 *)((MatchBonusRow *)arg0)->unkFC);
            *(VObjDel44E4D4 **)((u8 *)&((MatchBonusRow *)arg0)->unkFC) = 0;
        }
        if (((MatchBonusRow *)arg0)->unkE8 != 0) {
            delete ((MatchBonusRow *)arg0)->unkE8;
            ((MatchBonusRow *)arg0)->unkE8 = 0;
        }
        if (((MatchBonusRow *)arg0)->unkF0 != 0) {
            delete ((MatchBonusRow *)arg0)->unkF0;
            ((MatchBonusRow *)arg0)->unkF0 = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)(((MatchBonusRow *)arg0)->objF4 + off) != 0) {
                delete *(VObjDel44E4D4 **)(((MatchBonusRow *)arg0)->objF4 + off);
                *(VObjDel44E4D4 * *)(((MatchBonusRow *)arg0)->objF4 + off) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 2; j++, off2 += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((MatchBonusRow *)arg0)->unk100 + off2) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)&((MatchBonusRow *)arg0)->unk100 + off2);
                *(VObjDel44E4D4 * *)((u8 *)&((MatchBonusRow *)arg0)->unk100 + off2) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma optimization_level 4
#pragma cplusplus on
extern "C" void MatchBonusRow_ShowLevelMark(u8 *arg0, s32 arg1);
/* Pictures and places of the card, the ones that both functions share. */
u32 backPicture_160290 = 0x40020AB4;
static u32 titlePicture = 0x40020C14;
static u32 cardPicture[4] = { 0x40020AF0, 0x40020B38, 0x40020C80, 0x40020BA8 };
static u32 titlePlace = 0x40020740;
static u32 iconPlace = 0x4002075C;
static u32 frontPlace = 0x40020758;
static u32 numberPlace = 0x40020754;
static u32 cardPlace = 0x40020748;
static u32 openPlace = 0x40020744;
static u32 lastPlace = 0x40020760;
static u32 markPlace[2] = { 0x4002074C, 0x4002074C };
static u32 markSize[2] = { 0x4002074C, 0x40020750 };
#pragma opt_optimizecontrolflow off
struct Cell6A49F4 { virtual void v08(); virtual void v0C(); virtual void show(s32); };
struct Buf6A49F4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Self6A49F4 { u8 pad0[0xE4]; s32 state; void *e8; void *ec; Cell6A49F4 *f0; Cell6A49F4 *f4[2]; Cell6A49F4 *fc; void *x100[2]; };
extern "C" {
extern const s32 lbl_1_rodata_14CE8;
void *Label_Add(void *, s32, s32);
s32 SeasonLayout_GetMarkerWidthByPair(s32, void *);
}
extern "C" void MatchBonusRow_Build(void *arg0) {
    Self6A49F4 *s = (Self6A49F4 *)arg0;
    Buf6A49F4 a;
    Buf6A49F4 b;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    s->e8 = Window_New(s);
    ((void (*)(void *, s32, s32, s32, s32))Window_AddText)(s->e8, FILE_season_point_get, backPicture_160290, 0, 0);
    s->ec = Label_Add(s, 0x80, (u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(s->ec, 0);
    Layout_LoadPoint(&a, FILE_season_point_get, iconPlace);
    Pane_SetPos(s->ec, &a);
    if (s->state != 5 && s->state != 2) {
        ((void (*)(void *, s32, s32, s32, s32))Window_AddPicture)(s->e8, FILE_season_point_get, titlePicture,
            FILE_season_point_get, titlePlace);
    }
    if (s->state != 5) {
        for (s32 i = 0; i < 2; i++) {
            s->f4[i] = (Cell6A49F4 *)Picture_AddEmpty(s);
            Layout_LoadPoint(&a, FILE_season_point_get, cardPlace);
            Picture_Load(s->f4[i], FILE_season_point_get, cardPicture[i]);
            {
                Buf6A49F4 tmp;
                SeasonLayout_GetPicturePixelSize(&tmp, FILE_season_point_get, cardPicture[i]);
                Math_CopyVec4_F118(&b, &tmp);
            }
            Layout_LoadPoint(&a, FILE_season_point_get, cardPlace);
            Pane_SetPos(s->f4[i], &a);
            Pane_AddPos(s->f4[i], &b);
            if (i == 0) {
                if ((u32)(s->state - 2) <= 1) {
                    Picture_Load(s->f4[i], FILE_season_point_get, cardPicture[3]);
                    Buf6A49F4 tmp;
                    SeasonLayout_GetPicturePixelSize(&tmp, FILE_season_point_get, cardPicture[3]);
                    Math_CopyVec4_F118(&b, &tmp);
                    Buf6A49F4 tmp2;
                    SeasonLayout_GetPicturePosition(&tmp2, FILE_season_point_get, openPlace);
                    Pane_SetPos(s->f4[i], &tmp2);
                    Pane_AddPos(s->f4[i], &b);
                } else if (s->state == 4) {
                    Picture_Load(s->f4[i], FILE_season_point_get, cardPicture[2]);
                    Buf6A49F4 tmp;
                    SeasonLayout_GetPicturePixelSize(&tmp, FILE_season_point_get, cardPicture[2]);
                    Math_CopyVec4_F118(&b, &tmp);
                    Layout_LoadPoint(&a, FILE_season_point_get, lastPlace);
                    Pane_SetPos(s->f4[0], &a);
                    Pane_AddPos(s->f4[0], &b);
                }
            }
            Pane_SetRoot(s->f4[i], 0);
            s->f4[i]->show(0);
            Node_SetDrawPass(s->f4[i], 8);
        }
        MatchBonusRow_ShowLevelMark((u8 *)s, 2);
    }
    s->f0 = (Cell6A49F4 *)NumberText_Create(s, 0, 0x10);
    Pane_SetRoot(s->f0, 0);
    Layout_LoadPoint(&a, FILE_season_point_get, frontPlace);
    Pane_SetPos(s->f0, &a);
    NumberText_SetAlign(s->f0, 1);
    NumberText_SetColor(s->f0, 4);
    s->f0->show(1);
    NumberText_SetSymbol(s->f0, 0xC);
    if (s->state == 2 || s->state == 5) return;
    {
        for (s32 i = 0; i < 2; i++) {
            Cell6A49F4 *c = (Cell6A49F4 *)NumberText_Create(s, 9, 0x10);
            s->x100[i] = c;
            Pane_SetRoot(c, 0);
            c->show(0);
            NumberText_SetAlign(c, 2);
            NumberText_SetColor(c, 1);
            Layout_LoadPoint(&a, FILE_season_point_get, numberPlace);
            Pane_SetPos(c, &a);
        }
        if (s->state != 3) {
            if (s->state == 0 || s->state == 1) {
                s->fc = (Cell6A49F4 *)SeasonChangeGauge_New(s, 0);
                Pane_SetRoot(s->fc, 0);
                Layout_LoadPoint(&a, FILE_season_point_get, markPlace[s->state]);
                Pane_SetPos(s->fc, &a);
                SeasonGauge_SetWidth(s->fc, (f32)SeasonLayout_GetMarkerWidthByPair(FILE_season_point_get, markSize));
                s->fc->show(0);
            }
        }
    }
}
#pragma cplusplus reset
#pragma optimization_level reset

#pragma cplusplus on
extern "C" void SeasonChangeGauge_SetBarFraction(void *, s32, f32);
extern "C" void SeasonChangeGauge_SetChange(void *, s32, f32, f32);
extern "C" void MatchBonusRow_SetBar(u8 *arg0, f32 arg1, f32 arg2) {
    if (((Obj6A4250 *)((MatchBonusRow *)arg0)->unkFC) == 0) {
        return;
    }
    if (arg2 < 0.0f) {
        (((Obj6A4250 *)((MatchBonusRow *)arg0)->unkFC))->vf10(1);
        SeasonGauge_SetBarVisible((u8 *)(((MatchBonusRow *)arg0)->unkFC), 2, 1);
        SeasonChangeGauge_SetBarFraction(((MatchBonusRow *)arg0)->unkFC, 2, arg1);
        SeasonChangeGauge_SetBarFraction(((MatchBonusRow *)arg0)->unkFC, 2, arg1);
    } else {
        (((Obj6A4250 *)((MatchBonusRow *)arg0)->unkFC))->vf10(1);
        if (arg1 < arg2) {
            SeasonChangeGauge_SetChange(((MatchBonusRow *)arg0)->unkFC, 1, arg1, arg2);
        } else if (arg1 > arg2) {
            SeasonChangeGauge_SetChange(((MatchBonusRow *)arg0)->unkFC, 1, arg1, arg2);
        } else {
            SeasonGauge_SetBarVisible((u8 *)(((MatchBonusRow *)arg0)->unkFC), 2, 1);
            SeasonChangeGauge_SetBarFraction(((MatchBonusRow *)arg0)->unkFC, 2, arg1);
        }
    }
}
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

extern "C" void MatchBonusRow_ShowLevelMark(u8 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (((VObj6A5050 **)(((MatchBonusRow *)arg0)->objF4))[i] == 0) {
            return;
        }
    }
    if (arg1 == 2) {
        ((VObj6A5050 **)(((MatchBonusRow *)arg0)->objF4))[0]->vf10(0);
        ((VObj6A5050 **)(arg0 + 0xF4))[1]->vf10(0);
    } else if (arg1 == 0) {
        ((VObj6A5050 **)(((MatchBonusRow *)arg0)->objF4))[0]->vf10(1);
        ((VObj6A5050 **)(arg0 + 0xF4))[1]->vf10(0);
    } else {
        ((VObj6A5050 **)(((MatchBonusRow *)arg0)->objF4))[0]->vf10(0);
        ((VObj6A5050 **)(arg0 + 0xF4))[1]->vf10(1);
    }
}
extern "C" void MatchBonusRow_SetText(u8 *arg0, void *arg1_) {
    int arg1 = (int)arg1_;
    VObj6A5050 *o = ((VObj6A5050 *)((MatchBonusRow *)arg0)->unkEC);
    if (o != 0) {
        o->vf10(1);
        (((VObj6A5050 *)((MatchBonusRow *)arg0)->unkEC))->vf40(arg1);
    }
}

extern "C" void MatchBonusRow_SetAmount(u8 *arg0, s32 arg1) {
    VObj6A5050 *o = ((VObj6A5050 *)((MatchBonusRow *)arg0)->unkF0);
    if (o != 0) {
        o->vf10(1);
        if (arg1 > 9999) {
            arg1 = 9999;
        }
        NumberText_SetValue(((void *)((MatchBonusRow *)arg0)->unkF0), arg1, 1, 0);
    }
}

struct S6A5220 { char pad[0xF4]; void *f_f4[2]; };

extern "C" void fn_1_6A5138(void) {
}

extern "C" void MatchBonusRow_SetLevel(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    if (((MatchBonusRow *)arg0)->unk100 != 0 && ((MatchBonusRow *)arg0)->unk104 != 0) {
        p = arg0;
        for (i = 0; i < 2; i++) {
            (((VObj6A5050 *)((MatchBonusRow *)p)->unk100))->vf10(1);
            p += 4;
        }
        if (arg1 == 0) {
            (((VObj6A5050 *)((MatchBonusRow *)arg0)->unk100))->vf10(0);
            NumberText_SetValue(((MatchBonusRow *)arg0)->unk104, 1, 1, 0);
        }
        if (arg1 > 9) {
            arg1 = 9;
        }
        NumberText_SetValue(((MatchBonusRow *)arg0)->unk100, arg1, 1, 0);
        ((MatchBonusRow *)arg0)->unkE0 = arg1;
    }
}

extern "C" void *MatchBonusRow_GetVisibleMark(S6A5220 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (Node_IsVisible(arg0->f_f4[i])) {
            return arg0->f_f4[i];
        }
    }
    return 0;
}
#pragma cplusplus on
struct Cell6A5294 { virtual void v08(); virtual void v0C(); virtual void show(s32); };
typedef struct { u8 d[16]; } __attribute__((aligned(16))) Buf6A5294;
struct Self6A5294 {
    u8 pad0[0xE0]; s32 e0; s32 state; u8 padE8[0xC]; Cell6A5294 *f4; u8 padF8[4]; void *fc; u8 pad100[4]; void *x104;
};
extern "C" {
f32 SeasonChangeGauge_GetBarFraction(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void Pane_SetPos(void *, void *);
}
s32 MatchBonusRow_ShowLevelChange(s32 s_) {
    Self6A5294 *s = (Self6A5294 *)s_;
    if (s->state == 2 || s->state == 3) {
        s->f4->show(1);
        return 1;
    }
    if (s->state == 4) {
        s->f4->show(1);
        NumberText_SetValue(s->x104, s->e0 + 1, 1, 0);
        return 1;
    }
    if (s->fc == 0) {
        return 0;
    }
    if (SeasonGauge_IsBarVisible(s->fc, 0) && SeasonChangeGauge_GetBarFraction(s->fc, 0) >= 1.0f) {
        if (s->e0 >= 5) {
            return 0;
        }
        if (s->e0 == 0) {
            Buf6A5294 a;
            Buf6A5294 b;
            Math_ClearVec4(&a);
            Math_ClearVec4(&b);
            Picture_Load(s->f4, FILE_season_point_get, cardPicture[2]);
            Buf6A5294 tmp;
            SeasonLayout_GetPicturePixelSize(&tmp, FILE_season_point_get, cardPicture[2]);
            Math_CopyVec4_F118(&b, &tmp);
            Layout_LoadPoint(&a, FILE_season_point_get, cardPlace);
            Pane_SetPos(s->f4, &a);
            Pane_AddPos(s->f4, &b);
            MatchBonusRow_ShowLevelMark((u8 *)s, 0);
            NumberText_SetValue(s->x104, s->e0 + 1, 1, 0);
            Layout_LoadPoint(&a, FILE_season_point_get, numberPlace);
            Pane_SetPos(s->x104, &a);
            return 1;
        }
        MatchBonusRow_ShowLevelMark((u8 *)s, 0);
        NumberText_SetValue(s->x104, s->e0 + 1, 1, 0);
        return 1;
    }
    if (SeasonGauge_IsBarVisible(s->fc, 1) && SeasonChangeGauge_GetBarFraction(s->fc, 2) <= 0.0f) {
        if (s->e0 <= 1) {
            return 0;
        }
        MatchBonusRow_ShowLevelMark((u8 *)s, 1);
        NumberText_SetValue(s->x104, s->e0 - 1, 1, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

extern "C" void *MatchBonusRow_IsLevelDown(u8 *arg0) {
    void *p = *(void **)(arg0 + 0xF8);
    if (p != NULL) {
        return (void *)Node_IsVisible(p);
    }
    return NULL;
}

extern "C" void *MatchBonusRow_GetLevelNumber(u8 *arg0, s32 arg1) {
    void *p = *(void **)(arg0 + arg1 * 4 + 0x100);
    if (p == NULL || *(s32 *)(arg0 + 0xE4) == 4) {
        return NULL;
    }
    return p;
}

#pragma cplusplus reset

extern void *lbl_1_data_160368[];
extern void *MatchBonusTotal_Create(O3A *);
void *MatchBonusTotal_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_160368);
    arg0->f_dc = 0;
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    return arg0;
}

typedef struct MatchBonusTotal {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ s32 unkE8;
} MatchBonusTotal;
#pragma cplusplus on
extern "C" void *MatchBonusTotal_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj6A55A0b *a = ((VObj6A55A0b *)((MatchBonusTotal *)arg0)->unkE4);
        *(void **)arg0 = ((u32 *)lbl_1_data_160368);
        if (a != 0) {
            if (a != 0) {
                a->vf18(1);
            }
            ((MatchBonusTotal *)arg0)->unkE4 = 0;
        }
        VObj6A55A0 *b = ((VObj6A55A0 *)((MatchBonusTotal *)arg0)->unkE0);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            ((MatchBonusTotal *)arg0)->unkE0 = 0;
        }
        VObj6A55A0 *c = ((VObj6A55A0 *)((MatchBonusTotal *)arg0)->unkDC);
        if (c != 0) {
            if (c != 0) {
                c->vf08(1);
            }
            ((MatchBonusTotal *)arg0)->unkDC = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *MatchBonusTotal_New(void *arg0) {
    void *p = Memory_New(0xF0);
    #pragma dont_inline on
    if (p != 0) {
        p = MatchBonusTotal_Create((O3A *)p);
    }
    #pragma dont_inline reset
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6A5690 *)p)->vf34();
    }
    return p;
}

#pragma cplusplus reset

void MatchBonusTotal_Build(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Pane_SetRoot(arg0, 0);
    ((MatchBonusTotal *)arg0)->unkDC = Window_New(arg0);
    Window_AddText(((MatchBonusTotal *)arg0)->unkDC, FILE_season_point_get, lbl_1_data_160360, 0, 0);
    ((MatchBonusTotal *)arg0)->unkE0 = NumberText_Create(arg0, 0, 0x10);
    Pane_SetRoot(((MatchBonusTotal *)arg0)->unkE0, 0);
    SeasonLayout_GetPicturePosition(v, FILE_season_point_get, lbl_1_data_160364);
    Pane_SetPos(((MatchBonusTotal *)arg0)->unkE0, v);
    NumberText_SetAlign(((MatchBonusTotal *)arg0)->unkE0, 1);
    NumberText_SetColor(((MatchBonusTotal *)arg0)->unkE0, 4);
    ((MatchBonusTotal *)arg0)->unkE4 = MatchDisplayCounter_Create();
    MatchDisplayCounter_SetNumberText(((MatchBonusTotal *)arg0)->unkE4, ((MatchBonusTotal *)arg0)->unkE0);
    MatchDisplayCounter_SetColors(((MatchBonusTotal *)arg0)->unkE4, 4, 4);
}

void MatchBonusTotal_SetAmount(void *arg0, s32 arg1) {
    ((MatchBonusTotal *)arg0)->unkE8 = arg1;
}

void MatchBonusTotal_StartCount(u8 *arg0) {
    MatchDisplayCounter_StartCount(((MatchBonusTotal *)arg0)->unkE4, 0, *(void **)((u8 *)&((MatchBonusTotal *)arg0)->unkE8), 0);
}

#pragma cplusplus on
extern "C" void MatchBonusTotal_Update(u8 *arg0) {
    (((V6A5800 *)((MatchBonusTotal *)arg0)->unkE4))->vf10();
    Pane_Draw(arg0);
}
#pragma cplusplus reset

void SeasonAutoPractice_Open(void) {
    void *p = Memory_New(0xF8);
    if (p != 0) {
        p = SeasonAutoPractice_Create(p);
    }
    gSeasonAutoPractice[0] = p;
}

#pragma cplusplus reset

void* SeasonAutoPractice_Get(void);
void* SeasonAutoPractice_Get(void) { return gSeasonAutoPractice[0]; }

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonAutoPractice_Close(void) {
    VObj6A55A0 *p = *(VObj6A55A0 **)gSeasonAutoPractice;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonAutoPractice[0] = 0;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

typedef struct SeasonAutoPractice {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0xF0];
    /* 00F4 */ s16 unkF4;
} SeasonAutoPractice;
void *SeasonAutoPractice_Create(void *arg0) {
    ((SeasonAutoPractice *)arg0)->vtable = ((char *)lbl_1_data_160418);
    AbilityRank_Create(((SeasonAutoPractice *)arg0)->obj4);
    ((SeasonAutoPractice *)arg0)->unkF4 = 0;
    return arg0;
}

void *SeasonAutoPractice_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        AbilityRank_Destroy(((SeasonAutoPractice *)arg0)->obj4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 SeasonAutoPractice_Choose(Obj6A597C *arg0, s32 arg1, s16 arg2) {
    s32 idx;
    s32 r;
    arg0->mF4 = arg2;
    SeasonPractice_GetKind(arg1);
    idx = arg1 - 0x6C;
    if (PlayerTable_IsPitcher((void *)arg0->mF4) != 0) {
        AbilityRank_SetGroup(arg0->m4, 2);
    } else {
        AbilityRank_SetGroup(arg0->m4, 1);
    }
    AbilityRank_SetPlayer(arg0->m4, arg2);
    r = (arg0->*((Obj6A597CFn *)gSeasonAutoPracticeSteps)[idx])();
    if (r != 0x72) {
        return r;
    }
    AbilityRank_Sort(arg0->m4);
    return gSeasonAutoPracticeByAbility[*AbilityRank_GetAt(arg0->m4, 0)];
}
#pragma cplusplus reset

s32 SeasonAutoPractice_RankStrongPoints(u8 *arg0) {
    AbilityRank_SetDescending(((SeasonAutoPractice *)arg0)->obj4, 1);
    return 0x72;
}

s32 SeasonAutoPractice_RankWeakPoints(u8 *arg0) {
    AbilityRank_SetDescending(((SeasonAutoPractice *)arg0)->obj4, 0);
    return 0x72;
}

s32 SeasonAutoPractice_RankAttack(u8 *arg0) {
    if (AbilityRank_GetGroup(((SeasonAutoPractice *)arg0)->obj4) == 2) {
        AbilityRank_AddChosen((u8 *)&((SeasonAutoPractice *)arg0)->vtable + OFFSET_OF(SeasonAutoPractice, obj4), 7);
        AbilityRank_AddChosen(arg0 + OFFSET_OF(SeasonAutoPractice, obj4), 8);
        AbilityRank_AddChosen(arg0 + OFFSET_OF(SeasonAutoPractice, obj4), 9);
    } else {
        AbilityRank_AddChosen((u8 *)&((SeasonAutoPractice *)arg0)->vtable + OFFSET_OF(SeasonAutoPractice, obj4), 1);
        AbilityRank_AddChosen(arg0 + OFFSET_OF(SeasonAutoPractice, obj4), 2);
    }
    AbilityRank_SetGroup(arg0 + OFFSET_OF(SeasonAutoPractice, obj4), 3);
    return 0x72;
}

s32 SeasonAutoPractice_RankDefense(u8 *arg0) {
    AbilityRank_SetDescending(((SeasonAutoPractice *)arg0)->obj4, 1);
    AbilityRank_AddChosen((u8 *)&((SeasonAutoPractice *)arg0)->vtable + OFFSET_OF(SeasonAutoPractice, obj4), 3);
    AbilityRank_AddChosen(arg0 + OFFSET_OF(SeasonAutoPractice, obj4), 4);
    AbilityRank_AddChosen(arg0 + OFFSET_OF(SeasonAutoPractice, obj4), 5);
    AbilityRank_AddChosen(arg0 + OFFSET_OF(SeasonAutoPractice, obj4), 6);
    AbilityRank_SetGroup(arg0 + OFFSET_OF(SeasonAutoPractice, obj4), 3);
    return 0x72;
}

s32 SeasonAutoPractice_RankBalance(u8 *arg0) {
    return SeasonAutoPractice_RankWeakPoints(arg0);
}

extern void *SeasonPracticeScrollList_Create();
extern void SeasonPracticePlayerRowHolder_InitNull(int *);
extern void SeasonPracticingPanelHolder_Init(int *, int);
extern void SeasonPracticeRoomPanelHolder_Init(int *, int);
extern void CursorFrameHolder_Init(void *, s32);
extern void SeasonPracticeGearPanelHolder_Init(int *, int);
extern void *lbl_1_data_160438[];
extern void SeasonPracticePlayerRowHolder_Init(int *, int);
extern void *SeasonPracticeGearPanelHolder_Destroy(void *, int);
extern void *SeasonPracticeRoomPanelHolder_Destroy(void *, int);
extern void *SeasonPracticingPanelHolder_Destroy(void *, int);
extern void *SeasonPracticePlayerRowHolder_Destroy(void *, int);
extern void *SeasonPracticeScrollList_Destroy(void *, s32);
s32 SeasonAutoPractice_ChooseSpecial(u8 *arg0) {
    return Growth_PickRandomTrait(*(u16 *)&((SeasonAutoPractice *)arg0)->unkF4) + 0x20;
}

typedef struct SeasonPracticeBoard {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x9D8];
    /* 09DC */ void *unk9DC;
    /* 09E0 */ u16 unk9E0;
    /* 09E2 */ u8 pad9E2[0x2];
    /* 09E4 */ u8 obj9E4[0x120];
    /* 0B04 */ u8 objB04[0x420];
    /* 0F24 */ u8 objF24[0x920];
    /* 1844 */ s32 unk1844;
    /* 1848 */ s32 unk1848;
    /* 184C */ u8 *unk184C;
    /* 1850 */ u8 obj1850[0xC0];
    /* 1910 */ u8 obj1910[0x4];
    /* 1914 */ u8 obj1914[0x4];
    /* 1918 */ u8 obj1918[0x4];
    /* 191C */ u8 obj191C[0x4];
    /* 1920 */ u8 obj1920[0x10];
    /* 1930 */ u8 obj1930[0x10];
    /* 1940 */ int unk1940;
    /* 1944 */ int unk1944;
    /* 1948 */ s32 unk1948;
    /* 194C */ u8 unk194C;
    /* 194D */ u8 unk194D;
    /* 194E */ u8 unk194E;
} SeasonPracticeBoard;
void *SeasonPracticeBoard_Create(u8 *arg0) {
    SeasonPracticeScrollList_Create(arg0, 0);
    SeasonPracticeRoster_Create((u8 *)&((SeasonPracticeBoard *)arg0)->vtable + OFFSET_OF(SeasonPracticeBoard, unk9DC));
    ((SeasonPracticeBoard *)arg0)->vtable = ((u8 *)lbl_1_data_160438);
    ((SeasonPracticeBoard *)arg0)->unk9DC = ((u8 *)lbl_1_data_160438) + 0x68;
    ((SeasonPracticeBoard *)arg0)->unk1844 = 0;
    ((SeasonPracticeBoard *)arg0)->unk1848 = 0;
    __construct_array(((SeasonPracticeBoard *)arg0)->obj1850, SeasonPracticePlayerRowHolder_InitNull, SeasonPracticePlayerRowHolder_Destroy, 4, 0x30);
    SeasonPracticingPanelHolder_Init((int *)(((SeasonPracticeBoard *)arg0)->obj1910), 0);
    SeasonPracticeRoomPanelHolder_Init((int *)(((SeasonPracticeBoard *)arg0)->obj1914), 0);
    CursorFrameHolder_Init(((SeasonPracticeBoard *)arg0)->obj1918, 0);
    SeasonPracticeGearPanelHolder_Init((int *)(((SeasonPracticeBoard *)arg0)->obj191C), 0);
    Math_ClearVec4(((SeasonPracticeBoard *)arg0)->obj1920);
    Math_ClearVec4(((SeasonPracticeBoard *)arg0)->obj1930);
    *(s32 *)((u8 *)&((SeasonPracticeBoard *)arg0)->unk1940) = 0xC;
    *(s32 *)((u8 *)&((SeasonPracticeBoard *)arg0)->unk1944) = 0xC;
    ((SeasonPracticeBoard *)arg0)->unk1948 = 0x72;
    ((SeasonPracticeBoard *)arg0)->unk194C = 1;
    ((SeasonPracticeBoard *)arg0)->unk194D = 0;
    ((SeasonPracticeBoard *)arg0)->unk194E = 1;
    return arg0;
}

void SeasonPracticePlayerRowHolder_InitNull(int *arg0) {
    SeasonPracticePlayerRowHolder_Init(arg0, 0);
}

#pragma dont_inline on
void *SeasonPracticeBoard_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGearPanelHolder_Destroy(((SeasonPracticeBoard *)arg0)->obj191C, -1);
        CursorFrameHolder_Destroy(((SeasonPracticeBoard *)arg0)->obj1918, -1);
        SeasonPracticeRoomPanelHolder_Destroy(((SeasonPracticeBoard *)arg0)->obj1914, -1);
        SeasonPracticingPanelHolder_Destroy(((SeasonPracticeBoard *)arg0)->obj1910, -1);
        __destroy_arr(((SeasonPracticeBoard *)arg0)->obj1850, SeasonPracticePlayerRowHolder_Destroy, 4, 0x30);
        SeasonPracticeRoster_Destroy((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, 0);
        SeasonPracticeScrollList_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

extern s32 SeasonPracticePickList_GetSize();
void SeasonPracticePickIter_Set(s32 *, s32, s32);
void SeasonPracticePickList_End(void *, void *);
int SeasonPracticePickList_IsEmpty(void *);
void SeasonPracticePickList_GetLast(void *, void *);
s32 *SeasonPracticePickIter_Get(void **);
extern void *SeasonPracticeEntryList_MoveNext(void *);
extern s32 *SeasonPracticeEntryList_GetEntry(void *);
#pragma cplusplus on
class Obj6A61A8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void *vf10();
};
class Obj6A6254 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual s32 *vf14();
};
#pragma cplusplus reset
extern void SeasonPracticePlayerRow_SetCursorVisible(void *, void *);
typedef struct Obj5FE4 { char pad0[0x1850]; int tbl[0x30]; char pad1[0x194D - 0x1850 - 0xC0]; unsigned char flag; } Obj5FE4;
void SeasonPracticeEntryList_GetFirst(void *, void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
int SeasonPracticeEntryList_AreSame(void *, void *);
s32 SeasonPracticeEntryList_GetCount(void *);
int SeasonPracticeEntryList_AreDifferent(void *, void *);
extern void ScrollList_SetIndex(void *, int, int, int);
void SeasonPracticeEntryList_SetPlace(s32 *, s32 *);
extern void *SeasonPracticeEntryList_MovePrev(void *);
extern unsigned short **SeasonPracticeEntryList_GetAt(void *, unsigned int);
void fn_1_6A5D74(void) {
}
#pragma cplusplus on
extern "C" int SeasonPracticePlayerRowHolder_Get(int* arg0);
extern "C" void SeasonPracticeGearPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void SeasonPracticingPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int SeasonPracticePlayerRowHolder_Access(int *arg0);
extern "C" void SeasonPracticePlayerRowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void SeasonPracticeRoomPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
class V6A5D78 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct Vec6A5D78 { f32 v[4]; } __attribute__((aligned(16)));
class Unk6B13DC; 
extern "C" {
void *SeasonPracticeScene_New(void *, s32);
 void *SeasonPracticingPanel_New(void *); void *SeasonPracticeGearPanel_New(void *);
void SeasonPracticeScrollList_Build(void *);  void ScrollList_InitByIds(void *, s32, s32, void *, s32, s32, s32); 
void *ScrollListBase_GetContentNode(void *); s32 SeasonPracticePlayerRow_New(void); s32 CursorFrameHolder_Get_38AA84(void *); void CursorFrameHolder_Set(void *, void *); void *ScrollListBase_GetRootNode(void *); 
 void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32); void ScrollListBase_SetExtraRows(void *, s32); void ScrollList_UpdateVisibleNodes(void *, s32); void ScrollListBase_SetAllowTrigger(void *, s32);
void ScrollListBase_SetClipMask(void *, void *); void SeasonPracticeBoard_ShowKind(void *, s32, s32, s32, s32);
extern s32 lbl_1_data_160430[]; extern s32 lbl_1_data_160428[]; extern const f32 lbl_1_rodata_42598; extern const f32 lbl_1_rodata_4259C;
}
#pragma opt_lifetimes off
extern "C" void SeasonPracticeBoard_Init(u8 *self, void *arg1, s32 arg2) {
    s32 *slots;
    s32 i;
    SeasonPracticeScrollList_Build(self);
    Vec6A5D78 a;
    Vec6A5D78 b;
    Vec6A5D78 c;
    Math_ClearVec4((f32 *)&a);
    Math_ClearVec4((f32 *)&b);
    Math_ClearRect(&c);
    *(Unk6B13DC **)((u8 *)&((SeasonPracticeBoard *)self)->unk1848) = (Unk6B13DC *)SeasonPracticeScene_New(self, arg2);
    ((void (*)(void *, void *))SeasonPracticeRoomPanelHolder_Set)(((SeasonPracticeBoard *)self)->obj1914, SeasonPracticeRoomPanel_New(arg1));
    slots = (s32 *)(((SeasonPracticeBoard *)self)->obj1850);
    for (i = 0; i < 48; i++) {
        ((void (*)(void *, s32))SeasonPracticePlayerRowHolder_Set)(slots + i, (ScrollListBase_GetContentNode(self), SeasonPracticePlayerRow_New()));
        ((V6A5D78 *)((int (*)(void *))SeasonPracticePlayerRowHolder_Access)(slots + i))->v10(0);
    }
    ((void (*)(void *, void *))SeasonPracticingPanelHolder_Set)(((SeasonPracticeBoard *)self)->obj1910, SeasonPracticingPanel_New(arg1));
    ((void (*)(void *, void *))SeasonPracticeGearPanelHolder_Set)(((SeasonPracticeBoard *)self)->obj191C, SeasonPracticeGearPanel_New(arg1));
    ((V6A5D78 *)((s32 (*)(void *))SeasonPracticeGearPanelHolder_Access)((u8 *)&((SeasonPracticeBoard *)self)->vtable + OFFSET_OF(SeasonPracticeBoard, obj191C)))->v10(0);
    CursorFrameHolder_Set(((SeasonPracticeBoard *)self)->obj1918, (void *)((s32)CursorFrame_New(ScrollListBase_GetRootNode(self), 1)));
    Pane_SetRoot(CursorFrameHolder_Access((u8 *)&((SeasonPracticeBoard *)self)->vtable + OFFSET_OF(SeasonPracticeBoard, obj1918)), 0);
    ((V6A5D78 *)CursorFrameHolder_Access(self + OFFSET_OF(SeasonPracticeBoard, obj1918)))->v10(0);
    Node_SetChildrenDrawPass(CursorFrameHolder_Access(self + OFFSET_OF(SeasonPracticeBoard, obj1918)), 8);
    Vec6A5D78 col;
    Vec6A5D78 pos;
    SeasonLayout_GetPicturePosition(&pos, FILE_season_practice, lbl_1_data_160430[0]);
    Pane_SetPos((void *)ScrollListBase_GetContentNode(self), &pos);
    ScrollList_InitByIds(self, CursorFrameHolder_Get_38AA84(self + OFFSET_OF(SeasonPracticeBoard, obj1918)), FILE_season_practice, lbl_1_data_160430, 0xa, 0x30, -1);
    ScrollListBase_AddScrollBarByIds(self, FILE_season_practice, lbl_1_data_160428, 1);
    ScrollListBase_SetExtraRows(self, 3);
    for (i = 0; i < 48; i++) {
        ((void (*)(void *, s32, s32))ScrollListBase_AddRowNode)(self, ((int (*)(void *))SeasonPracticePlayerRowHolder_Get)(slots + i), 1);
    }
    ScrollList_UpdateVisibleNodes(self, 0);
    ScrollListBase_SetAllowTrigger(self, 1);
    Math_SetRect(&col, lbl_1_rodata_4259C, -lbl_1_rodata_42598, lbl_1_rodata_42598, lbl_1_rodata_42598);
    ScrollListBase_SetClipMask(self, &col);
    SeasonPracticeBoard_ShowKind(self, 0xc, 0x72, 0, 1);
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

extern void SeasonPracticePlayerRow_SetGaugeVisible(u8 *, s32);
extern void *SeasonPracticeEntryList_MovePrev(void *);
extern s32 SeasonPracticeScrollList_GetSelected(u8 *);
void SeasonPracticeEntryList_SetPlace(s32 *, s32 *);
int SeasonPracticePlayerRowHolder_Access(int *);
unsigned short **SeasonPracticeEntryList_FindEntry(void *, unsigned int);
#pragma cplusplus on
extern "C" void SeasonPracticeBoard_ToggleGauges(Obj5FE4 *arg0) {
    int i;
    *(bool *)&arg0->flag = !*(bool *)&arg0->flag;
    for (i = 0; i < 0x30; i++) {
        SeasonPracticePlayerRow_SetGaugeVisible((u8 *)SeasonPracticePlayerRowHolder_Access(&arg0->tbl[i]), arg0->flag);
    }
}
#pragma cplusplus reset

int SeasonPracticeBoard_FindGroup(void *a0, int arg1) {
    u8 *arg0 = a0;
    unsigned short *target;
    u8 *p;
    s32 i;
    u8 it[4];
    target = *SeasonPracticeEntryList_GetAt(((SeasonPracticeBoard *)arg0)->obj9E4 + arg1 * 0x18, SeasonPracticeScrollList_GetSelected(arg0));
    p = ((SeasonPracticeBoard *)arg0)->objB04;
    for (i = 0; i < 0x2C; i++) {
        SeasonPracticeEntryList_GetFirst(it, p);
        if ((unsigned short *)*SeasonPracticeEntryList_GetEntry(it) == target) return i;
        p += 0x18;
    }
    return 0;
}

unsigned short **SeasonPracticeEntryList_GetAt(void *arg0, unsigned int arg1) { return SeasonPracticeEntryList_FindEntry(arg0, arg1); }

unsigned short **SeasonPracticeEntryList_FindEntry(void *arg0, unsigned int arg1) {
    s32 it;
    s32 last;
    u32 i;
    SeasonPracticeEntryList_GetFirst(&it, arg0);
    if (arg1 <= (((SeasonPracticeEntryList *)arg0)->unk14 >> 1)) {
        for (i = 0; i < arg1; i++) {
            SeasonPracticeEntryList_MoveNext(&it);
        }
        return (unsigned short **)SeasonPracticeEntryList_GetEntry(&it);
    }
    SeasonPracticeEntryList_GetEnd(&last, arg0);
    SeasonPracticeEntryList_SetPlace(&it, &last);
    for (i = ((SeasonPracticeEntryList *)arg0)->unk14; i > arg1; i--) {
        SeasonPracticeEntryList_MovePrev(&it);
    }
    return (unsigned short **)SeasonPracticeEntryList_GetEntry(&it);
}

#pragma cplusplus on
extern "C" void *SeasonPracticeEntryList_MoveNext(void *arg0) {
    ((SeasonPracticeEntryList *)arg0)->vtable = (((Obj6A61A8 *)((SeasonPracticeEntryList *)arg0)->vtable))->vf10();
    return arg0;
}
#pragma cplusplus reset

void SeasonPracticeEntryList_InitPlace(int* arg0, int arg1);
#pragma dont_inline on
void SeasonPracticeEntryList_GetEnd(void *arg0, void *arg1) { SeasonPracticeEntryList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }

#pragma dont_inline reset
void SeasonPracticeEntryList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

void SeasonPracticeEntryList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeEntryList_MovePrev(void *arg0) {
    ((SeasonPracticeEntryList *)arg0)->vtable = (((Obj6A6208 *)((SeasonPracticeEntryList *)arg0)->vtable))->vf0C();
    return arg0;
}

#pragma cplusplus reset
void SeasonPracticeEntryList_GetFirst(void *arg0, void *arg1) { SeasonPracticeEntryList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

#pragma cplusplus on
extern "C" s32 *SeasonPracticeEntryList_GetEntry(void *arg0) {
    return (((Obj6A6254 *)((SeasonPracticeEntryList *)arg0)->vtable))->vf14();
}
#pragma cplusplus reset

int SeasonPracticeBoard_FindGroup(void *arg0, int arg1);
void SeasonPracticeBoard_GetSelectedGroup(char *arg0) { SeasonPracticeBoard_FindGroup(arg0, ((SeasonPracticeBoard *)arg0)->unk1940); }

void SeasonPracticeBoard_SetPlayerCard(char *arg0, int arg1) { *(int *)((u8 *)&((SeasonPracticeBoard *)arg0)->unk184C) = arg1; }

extern s32 SeasonPracticeRoster_JoinGroup(void *, s32);
void SeasonPracticeBoard_FreezeCursor(void *arg0) {
    CursorFrame_SetStill(CursorFrameHolder_Access(((SeasonPracticeBoard *)arg0)->obj1918), 1);
}

void SeasonPracticeBoard_ReleaseCursor(void *arg0) {
    CursorFrame_SetStill(CursorFrameHolder_Access(((SeasonPracticeBoard *)arg0)->obj1918), 0);
}

void SeasonPracticeBoard_SetKind(u8 *arg0, int arg1, int arg2) {
    s32 limit;
    s32 n;
    s32 cnt;
    s32 it;
    s32 end;
    limit = 0x2C;
    ((SeasonPracticeBoard *)arg0)->unk1940 = arg1;
    if (arg1 < 0xB) {
        limit = 0x10;
    }
    n = SeasonPracticeEntryList_GetCount(arg0 + arg1 * 0x18 + 0x9E4);
    if (n < limit) {
        n = n + 1;
    }
    cnt = 0;
    SeasonPracticeEntryList_GetFirst(&it, arg0 + arg1 * 0x18 + 0x9E4);
    while (SeasonPracticeEntryList_AreDifferent(&it, (SeasonPracticeEntryList_GetEnd(&end, arg0 + arg1 * 0x18 + 0x9E4), &end)) != 0) {
        if (SeasonPracticeEntry_IsInGroup((void *)*SeasonPracticeEntryList_GetEntry(&it)) != 0) {
            if (SeasonPracticeEntry_GetGroupPlace((void *)*SeasonPracticeEntryList_GetEntry(&it)) == 0) {
                cnt++;
            }
        }
        SeasonPracticeEntryList_MoveNext(&it);
    }
    ScrollList_SetCount(arg0, n + cnt, -1);
    if (arg2 != 0) {
        ScrollList_SetIndex(arg0, 0, 0, 1);
    }
}

s32 SeasonPracticeEntryList_GetCount(void *arg0) {
    return ((s32)((SeasonPracticeEntryList *)arg0)->unk14);
}

#pragma dont_inline on
int SeasonPracticeEntryList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern int SeasonPracticeScrollList_IsOnHeader(void *, s32);
extern s32 SeasonPracticeScrollList_GetPlayerIndex(void *);
extern void SeasonPracticeRoster_IsGroupPicked(void *, int);
#pragma cplusplus on
extern "C" void SeasonPracticeBoard_DisbandSelectedGroup(Obj6A63F4 *arg0) {
    SeasonPracticeRoster_DisbandGroup((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, arg0->v25());
}
#pragma cplusplus reset
void SeasonPracticeBoard_IsSelectedPicked(void *arg0, void *arg1) {
    if (SeasonPracticeScrollList_IsOnHeader(arg0, 1)) {
        SeasonPracticeRoster_IsGroupPicked((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, SeasonPracticeBoard_FindGroup(arg0, (int)arg1));
    } else {
        SeasonPracticeRoster_IsPickedAt((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, arg1, SeasonPracticeScrollList_GetPlayerIndex(arg0));
    }
}

extern void SeasonPracticeRoster_PickGroup(void *, int);
extern void SeasonPracticeRoster_PickAt(void *, void *, int);
void SeasonPracticeBoard_PickSelected(void *arg0, void *arg1) {
    if (SeasonPracticeScrollList_IsOnHeader(arg0, 1)) {
        SeasonPracticeRoster_PickGroup((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, SeasonPracticeBoard_FindGroup(arg0, (int)arg1));
    } else {
        SeasonPracticeRoster_PickAt((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, arg1, SeasonPracticeScrollList_GetPlayerIndex(arg0));
    }
}

extern void SeasonPracticeRoster_UnpickGroup(void *, int);
extern void SeasonPracticeRoster_UnpickAt(void *, void *, int);
void SeasonPracticeBoard_UnpickSelected(void *arg0, void *arg1) {
    if (SeasonPracticeScrollList_IsOnHeader(arg0, 1)) {
        SeasonPracticeRoster_UnpickGroup((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, SeasonPracticeBoard_FindGroup(arg0, (int)arg1));
    } else {
        SeasonPracticeRoster_UnpickAt((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, arg1, SeasonPracticeScrollList_GetPlayerIndex(arg0));
    }
}

void SeasonPracticeBoard_TakePickedFromGroup(u8 *arg0) {
    SeasonPracticeRoster_LeaveGroup((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, (s32)SeasonPracticeRoster_GetLastPicked((u8 *)&((SeasonPracticeBoard *)arg0)->vtable + OFFSET_OF(SeasonPracticeBoard, unk9DC)));
}

s32 SeasonPracticeBoard_JoinSelected(void *arg0) {
    if (SeasonPracticeScrollList_IsOnHeader(arg0, 1)) {
        return 3;
    }
    return SeasonPracticeRoster_JoinGroup((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC, SeasonPracticeScrollList_GetPlayerIndex(arg0));
}

#pragma cplusplus on
extern "C" void SeasonPracticeBoard_ShowNewKind(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern "C" s32 SeasonPracticeEntryList_GetCount(void *);
extern "C" void SeasonPracticeBoard_ShowPractice(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 done;
    SeasonPracticeGearPanel_ShowKind((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)(((SeasonPracticeBoard *)arg0)->obj191C)), arg1);
    if (SeasonPracticeRoster_HasPicked((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC) != 0) {
        SeasonPracticeBoard_ShowNewKind(arg0, arg1, arg2, arg3, 0);
    } else if ((u32)arg1 > 11) {
        ((V6A6918 *)SeasonPracticingPanelHolder_Access(((SeasonPracticeBoard *)arg0)->obj1910))->vf10(0);
    } else {
        if (SeasonPracticePlayerCard_IsVisible(((SeasonPracticeBoard *)arg0)->unk184C) != 0) {
            ((void (*)(void *, s32))SeasonPracticingPanel_ResetHeight)(SeasonPracticingPanelHolder_Access(((SeasonPracticeBoard *)arg0)->obj1910), 1);
        } else {
            ((void (*)(void *, s32))SeasonPracticingPanel_ResetHeight)(SeasonPracticingPanelHolder_Access(((SeasonPracticeBoard *)arg0)->obj1910), 0);
        }
        ((V6A6918 *)SeasonPracticingPanelHolder_Access((u8 *)&((SeasonPracticeBoard *)arg0)->vtable + OFFSET_OF(SeasonPracticeBoard, obj1910)))->vf10(1);
        SeasonPracticingPanel_ShowPractice(SeasonPracticingPanelHolder_Access(arg0 + OFFSET_OF(SeasonPracticeBoard, obj1910)), arg2, arg3);
        done = 0;
        if (((SeasonPracticeBoard *)arg0)->unk194C == 0) {
            done = SeasonPracticeGearPanel_ShowPractice((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)((u8 *)&((SeasonPracticeBoard *)arg0)->vtable + OFFSET_OF(SeasonPracticeBoard, obj191C))), arg2, arg3);
        }
        if (done == 0) {
            SeasonPracticeGearPanel_ShowKind((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)((u8 *)&((SeasonPracticeBoard *)arg0)->vtable + OFFSET_OF(SeasonPracticeBoard, obj191C))), arg1);
        }
        if (SeasonPracticeEntryList_GetCount(((SeasonPracticeBoard *)arg0)->obj9E4 + arg1 * 0x18) != 0) {
            ((void (*)(void *, s32))SeasonPracticingPanel_SetTitleVisible)(SeasonPracticingPanelHolder_Access(arg0 + OFFSET_OF(SeasonPracticeBoard, obj1910)), 1);
        } else {
            ((V6A6918 *)SeasonPracticingPanelHolder_Access(arg0 + OFFSET_OF(SeasonPracticeBoard, obj1910)))->vf10(0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 SeasonPracticeGearPanelHolder_Access(s32 *);
extern "C" void SeasonPracticeBoard_ShowNewPractice(u8 *, void *);
extern "C" void SeasonPracticeBoard_ShowNewKind(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (((SeasonPracticeBoard *)arg0)->unk194C == 0) {
        SeasonPracticingPanel_ShowPractice(SeasonPracticingPanelHolder_Access(((SeasonPracticeBoard *)arg0)->obj1910), arg2, arg3);
    }
    SeasonPracticeGearPanel_ShowKind((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)(((SeasonPracticeBoard *)arg0)->obj191C)), arg1);
    if (arg1 > 11) {
        ((V6A6918 *)SeasonPracticingPanelHolder_Access(((SeasonPracticeBoard *)arg0)->obj1910))->vf10(0);
    } else {
        if (SeasonPracticePlayerCard_IsVisible(((SeasonPracticeBoard *)arg0)->unk184C) != 0) {
            ((void (*)(void *, s32))SeasonPracticingPanel_ResetHeight)(SeasonPracticingPanelHolder_Access(((SeasonPracticeBoard *)arg0)->obj1910), 1);
        } else {
            ((void (*)(void *, s32))SeasonPracticingPanel_ResetHeight)(SeasonPracticingPanelHolder_Access(((SeasonPracticeBoard *)arg0)->obj1910), 0);
        }
        ((V6A6918 *)SeasonPracticingPanelHolder_Access((u8 *)&((SeasonPracticeBoard *)arg0)->vtable + OFFSET_OF(SeasonPracticeBoard, obj1910)))->vf10(1);
        SeasonPracticingPanel_ShowNewKind(SeasonPracticingPanelHolder_Access(arg0 + OFFSET_OF(SeasonPracticeBoard, obj1910)), arg1);
        if (arg4 != 0) {
            SeasonPracticeBoard_ShowNewPractice(arg0, (void *)arg2);
            SeasonPracticeGearPanel_ShowPractice((V6A6918 *)SeasonPracticeGearPanelHolder_Access((s32 *)((u8 *)&((SeasonPracticeBoard *)arg0)->vtable + OFFSET_OF(SeasonPracticeBoard, obj191C))), arg2, arg3);
        }
    }
}
#pragma cplusplus reset

void SeasonPracticeBoard_ShowNewPractice(u8 *arg0, void *arg1) {
    SeasonPracticingPanel_ShowNewPractice(SeasonPracticingPanelHolder_Access(((SeasonPracticeBoard *)arg0)->obj1910), arg1);
}

#pragma cplusplus on
extern "C" void SeasonPracticeBoard_SetCursorVisible(u8 *arg0, s32 arg1) {
    ((V6A6918 *)CursorFrameHolder_Access(((SeasonPracticeBoard *)arg0)->obj1918))->vf10(arg1);
}
#pragma cplusplus reset

void SeasonPracticeBoard_SetPickedCursorVisible(u8 *arg0, void *arg1) {
    void *it[2];
    s32 b[2];
    s32 *e;
    SeasonPracticePickList_GetLast(it, ((SeasonPracticeBoard *)arg0)->objF24);
    SeasonPracticePickIter_Get(it);
    e = (s32 *)*SeasonPracticePickIter_Get(it);
    SeasonPracticeEntryList_GetFirst(b, ((SeasonPracticeBoard *)arg0)->obj9E4 + e[1] * 0x18);
    while ((u32)*SeasonPracticeEntryList_GetEntry(b) != (u32)*SeasonPracticePickIter_Get(it)) {
        SeasonPracticeEntryList_MoveNext(b);
    }
    SeasonPracticePlayerRow_SetCursorVisible((void *)((s32 *)*SeasonPracticeEntryList_GetEntry(b))[3], arg1);
}

void SeasonPracticePickList_GetLast(void *arg0, void *arg1) {
    if (SeasonPracticePickList_IsEmpty(arg1)) {
        SeasonPracticePickList_End(arg0, arg1);
    } else {
        SeasonPracticePickIter_Set(arg0, SeasonPracticePickList_GetSize(arg1) - 1, (s32)arg1);
    }
}

int SeasonPracticePickList_IsEmpty(void *arg0) {
    return !SeasonPracticePickList_GetSize(arg0);
}

extern s32 SeasonPracticePickList_GetSize();
void SeasonPracticePickIter_Set(s32 *, s32, s32);
void SeasonPracticePickList_End(void *, void *);
void SeasonPracticePickList_End(void *arg0, void *arg1) {
    SeasonPracticePickIter_Set(arg0, SeasonPracticePickList_GetSize(arg1), (s32)arg1);
}

s32 SeasonPracticePickList_GetSize(int *arg0) {
    return SeasonPracticePickList_GetCount(arg0);
}

void SeasonPracticePickIter_Set(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
}

s32 *SeasonPracticePickIter_Get(void **arg0) {
    return SeasonPracticePickList_GetAt(arg0[1], (u32)arg0[0]);
}

int SeasonPracticePickList_GetCount(int *);
void fn_1_6A6B10(void) {
}

void fn_1_6A6B14(void) {
}
#pragma cplusplus on
extern "C" {
void *PlayerTable_GetById(void *); s32 ScrollList_ResetToTop(void *, s32); void ScrollList_SetScrollingFlag(void); s32 ScrollListBase_CountLines(void *, s32);
void *SeasonPracticeEntryList_MoveNext(void *); void SeasonPracticeEntryList_GetEnd(void *, void *); void SeasonPracticeEntryList_GetFirst(void *, void *); s32 *SeasonPracticeEntryList_GetEntry(void *);
void SeasonPracticeBoard_SetKind(u8 *, int, int); s32 SeasonPracticeEntryList_GetCount(void *); int SeasonPracticeEntryList_AreDifferent(void *, void *); void SeasonPracticeBoard_ShowPractice(u8 *, s32, s32, s32);
void SeasonPracticeBoard_ShowNewKind(u8 *, u32, s32, s32, s32); s32 SeasonPracticeEntryList_IsEmpty(void *); void *SeasonPracticeBoard_ShowSelected(void *, s32); s32 SeasonPracticeRoomPanelHolder_Access(s32 *);
s32 SeasonPracticeEntry_GetAutoPractice(void *);   void SeasonPracticePlayerRow_ShowPlayer(u8 *, s32); void SeasonPracticePlayerRow_ShowInfo(u8 *, s32, s32); void SeasonPracticePlayerRow_SetNumberVisible(u8 *, void *);
void SeasonPracticePlayerRow_SetNumber(u8 *, void *); void SeasonPracticePlayerRow_SetPicked(u8 *, s32); void SeasonPracticePlayerRow_SetCursorVisible(void *, void *); void SeasonPracticePlayerRow_SetPlayerVisible(u8 *, s32); void SeasonPracticePlayerRow_SetGaugeVisible(u8 *, s32);
int SeasonPracticeScrollList_IsOnHeader(void *, s32); s32 SeasonPracticeScrollList_GetPlayerIndex(void *);
}
class Icon6A6B18 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Entry6A6B18 { u16 id; u8 pad2[6]; s32 place; s32 icon; u8 pad10[4]; u8 marked; };
struct List6A6B18 { u8 pad[0x18]; };
class Self6A6B18 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(s32); virtual void vf7C(Entry6A6B18 *, s32);
    u8 pad4[0x9DC - 4];
    u8 unk9DC[8];
    List6A6B18 lists[0x44];
    u8 flags[12];
    s8 group;
    u8 pad1051[0x1850 - 0x1051];
    int slots[48];
    u8 pad1910[4];
    s32 tabs[12];
    s32 tab;
    s32 cursor;
    u8 locked;
    u8 colour;
};
#define ICON(p) ((Icon6A6B18 *)SeasonPracticePlayerRowHolder_Access(p))
#define CALL1(f, p) ((s32 (*)(void *))(f))(p)
#define SET(f, p, v) ((void (*)(s32, s32))(f))(SeasonPracticePlayerRowHolder_Access(p), v)
#define ENTRY(it) (*(Entry6A6B18 **)SeasonPracticeEntryList_GetEntry(it))
extern "C" void SeasonPracticeBoard_ShowKind(void *self_, s32 idx, s32 cursor, s32 arg3, s32 redraw) {
    s32 it[1];
    s32 cur[1];
    s32 end[1];
    List6A6B18 *list;
    s32 used;
    s32 count;
    int *icon;
    List6A6B18 *from;
    s32 name;
    s32 n;
    int *slot;
    s32 place;
    s32 i;
    s32 j;
    s32 rest;
    s32 old;
    u16 id;
    Self6A6B18 *const &self = (Self6A6B18 *)self_;
    SeasonPracticeRoomPanel_SetRoom((u8 *)SeasonPracticeRoomPanelHolder_Access(self->tabs), self->group);
    place = 0x72;
    name = 0x72;
    if (idx < 12) {
        from = &self->lists[idx];
        if (SeasonPracticeEntryList_GetCount(from) != 0 && SeasonPracticeScrollList_IsOnHeader(self, 0) != 0) {
            SeasonPracticeEntryList_GetFirst(it, from);
            n = SeasonPracticeScrollList_GetPlayerIndex(self);
            if ((u32)n < (u32)SeasonPracticeEntryList_GetCount(from)) {
                for (i = 0; i < n;) {
                    i++;
                    SeasonPracticeEntryList_MoveNext(it);
                }
                place = ENTRY(it)->place;
                name = SeasonPracticeEntry_GetAutoPractice((void *)((int)ENTRY(it)));
            }
        }
    }
    if (SeasonPracticeRoster_HasPicked(self->unk9DC) != 0) {
        if (SeasonPracticeEntryList_IsEmpty(&self->lists[idx]) != 0 || self->locked != 0) {
            SeasonPracticeBoard_ShowNewKind((u8 *)self, idx, cursor, name, arg3);
        } else {
            SeasonPracticeBoard_ShowNewKind((u8 *)self, idx, place, name, arg3);
        }
    } else {
        SeasonPracticeBoard_ShowPractice((u8 *)self, idx, place, name);
    }
    if (idx == 12) {
        icon = self->slots;
        for (j = 0; j < 48; j++, icon++) {
            ICON(icon)->vf10(0);
            SET(SeasonPracticePlayerRow_SetCursorVisible, icon, 0);
        }
        SeasonPracticeRoomPanel_SetFull((u8 *)SeasonPracticeRoomPanelHolder_Access(self->tabs), 0);
        self->tab = idx;
        SeasonPracticeBoard_ShowSelected(self, 0x72);
    } else {
        SeasonPracticeBoard_SetKind((u8 *)self, idx, 0);
        self->vf78(idx);
        ((void (*)(void *, s32))ScrollListBase_CountLines)(self, 0);
        list = &self->lists[idx];
        used = 0;
        count = 0;
        for (SeasonPracticeEntryList_GetFirst(cur, list); SeasonPracticeEntryList_AreDifferent(cur, (SeasonPracticeEntryList_GetEnd(end, list), end)) != 0; count++) {
            if (((s32 (*)(Entry6A6B18 *))SeasonPracticeEntry_IsGroupLeader)(ENTRY(cur)) != 0) {
                icon = &self->slots[used];
                ICON(icon)->vf10(1);
                SET(SeasonPracticePlayerRow_SetPlayerVisible, icon, 0);
                SET(SeasonPracticePlayerRow_SetPicked, icon, 0);
                n = SeasonPracticePlayerRowHolder_Get(icon);
                self->vf7C(ENTRY(cur), n);
                used++;
            }
            slot = &self->slots[used];
            n = SeasonPracticePlayerRowHolder_Get(slot);
            ENTRY(cur)->icon = n;
            id = ENTRY(cur)->id;
            if (id != 0) {
                n = ((s32 (*)(s32))PlayerTable_GetById)(id);
                SET(SeasonPracticePlayerRow_ShowPlayer, slot, n);
                SET(SeasonPracticePlayerRow_SetPlayerVisible, slot, 1);
                ICON(slot)->vf10(1);
                SET(SeasonPracticePlayerRow_SetNumberVisible, slot, 0);
                SET(SeasonPracticePlayerRow_SetGaugeVisible, slot, self->colour);
                if (ENTRY(cur)->marked != 0) {
                    SET(SeasonPracticePlayerRow_SetCursorVisible, slot, 1);
                    SET(SeasonPracticePlayerRow_SetPicked, slot, 1);
                } else {
                    SET(SeasonPracticePlayerRow_SetCursorVisible, slot, 0);
                    SET(SeasonPracticePlayerRow_SetPicked, slot, 0);
                }
            }
            used++;
            SeasonPracticeEntryList_MoveNext(cur);
        }
        if (used <= 47) {
            icon = &self->slots[used];
            ((void (*)(s32, s32, s32, s32))SeasonPracticePlayerRow_ShowInfo)(SeasonPracticePlayerRowHolder_Access(icon), 0, 0x11, 6);
            SET(SeasonPracticePlayerRow_SetPlayerVisible, icon, 1);
            ICON(icon)->vf10(1);
            SET(SeasonPracticePlayerRow_SetCursorVisible, icon, 0);
            SET(SeasonPracticePlayerRow_SetNumberVisible, icon, 1);
            SET(SeasonPracticePlayerRow_SetGaugeVisible, icon, 0);
            rest = SeasonPracticeKind_GetPlaces(idx) - count;
            SET(SeasonPracticePlayerRow_SetNumber, icon, rest);
            used++;
        }
        for (icon = &self->slots[used]; used < 48; icon++, used++) {
            ICON(icon)->vf10(0);
            SET(SeasonPracticePlayerRow_SetGaugeVisible, icon, 0);
        }
        if (idx < 12) {
            ((void (*)(void *, s32))ScrollList_SetScrollingFlag)(self, 1);
        } else {
            ((void (*)(void *, s32))ScrollList_SetScrollingFlag)(self, 0);
        }
        SeasonPracticeRoomPanel_SetFull((u8 *)SeasonPracticeRoomPanelHolder_Access(self->tabs), (self->flags[idx] >> 7) & 1);
        old = ((Self6A6B18 *)self_)->cursor;
        ((Self6A6B18 *)self_)->tab = idx;
        ((Self6A6B18 *)self_)->cursor = cursor;
        ScrollList_UpdateVisibleNodes(self, 0);
        SeasonPracticeBoard_ShowSelected(self, old);
        if (redraw != 0) {
            ((void (*)(void *, s32))ScrollList_ResetToTop)(self, 1);
        }
    }
}
#pragma cplusplus reset

extern unsigned short **SeasonPracticeEntryList_GetAt(void *, unsigned int);
extern s32 SeasonPracticeEntry_GetAutoPractice(void *);
s32 SeasonPracticeEntryList_IsEmpty(void *arg0) {
    return !SeasonPracticeEntryList_GetCount(arg0);
}

u16 SeasonPracticeBoard_GetSelectedPlayer(char *self) {
    unsigned int idx;
    if (SeasonPracticeScrollList_IsOnHeader(self, 1) != 0) {
        return 0;
    }
    idx = SeasonPracticeScrollList_GetPlayerIndex(self);
    if (idx < (unsigned int)SeasonPracticeEntryList_GetCount(((SeasonPracticeBoard *)self)->obj9E4 + ((SeasonPracticeBoard *)self)->unk1944 * 0x18)) {
        return **SeasonPracticeEntryList_GetAt((u8 *)&((SeasonPracticeBoard *)self)->vtable + ((SeasonPracticeBoard *)self)->unk1944 * 0x18 + OFFSET_OF(SeasonPracticeBoard, obj9E4), idx);
    }
    return 0;
}

int SeasonPracticeBoard_GetShownPractice(int a, int b, int c) {
    int r = b;
    if (SeasonPractice_GetKind(b) == 11) {
        if (c == 0) {
            r = Random_GetBelow(0x6b);
        } else {
            r = SeasonPracticeEntry_GetAutoPractice((void *)c);
        }
    }
    return r;
}
typedef struct { u8 b[0x18]; } E6A71B0;
void ScrollList_ShowScrollBar(void *);
void *SeasonPracticeEntryList_Create(void *);
void *SeasonPracticeEntryList_Destroy(void *, int);
int SeasonPracticeScene_GetMen(char *);
void SeasonPracticeEntryList_Add(void *, void *);
void SeasonPracticeEntryList_SetPlace(s32 *, s32 *);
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
void *SeasonPracticeBoard_ShowSelected(void *self_, s32 b) {
    void SeasonPracticeScene_ShowPlayer(u8 *self, u8 idx, s32 id, s32 kind, u16 val);
    void SeasonPracticeBoard_ShowPlayer(u8 *arg0, u8 *arg1);
    void SeasonPracticeBoard_ShowFriendship(u8 *arg0);
    u16 *rec;
    s32 n;
    s32 cnt;
    s32 it;
    s32 it3;
    s32 end;
    s32 tmp;
    s32 end2;
    s32 end3;
    s32 list[6];
    if (I(0x1944) >= 0xC) {
        CLR;
        OFF
        ((void (*)(u8 *, s32))ScrollList_ShowScrollBar)(((u8 *)self_), 0);
        return 0;
    }
    ((void (*)(u8 *, s32))ScrollList_ShowScrollBar)(((u8 *)self_), 1);
    if (SeasonPracticeEntryList_GetCount(LST) == 0) {
        CLR;
        ((void (*)(void *, int, s32))SeasonPracticeScene_ShowPractice)((void *)I(0x1848), SeasonPracticeBoard_GetShownPractice((int)((u8 *)self_), I(0x1948), 0), 0);
        ((void (*)(s32))SeasonPracticePlayerCard_Hide)(I(0x184C));
        OFF
        HIDE
        return 0;
    }
    n = SeasonPracticeScrollList_GetPlayerIndex(((u8 *)self_));
    if (SeasonPracticeScrollList_IsOnHeader(((u8 *)self_), 1) != 0 && ((u8 *)self_)[0x194C] == 0) {
        SeasonPracticeBoard_ShowFriendship(((u8 *)self_));
    }
    if ((u32)n >= (u32)SeasonPracticeEntryList_GetCount(LST)) {
        CLR;
        ((void (*)(s32))SeasonPracticePlayerCard_Hide)(I(0x184C));
        OFF
        HIDE
        return 0;
    }
    rec = *SeasonPracticeEntryList_GetAt(LST, n);
    if (SeasonPracticeScrollList_IsOnHeader(((u8 *)self_), 1) == 0) {
        if (((u8 *)self_)[0x194C] == 0) {
            ((void (*)(s32))SeasonPracticePlayerCard_ShowPages)(I(0x184C));
        }
        SeasonPracticeBoard_ShowPlayer(((u8 *)self_), (u8 *)rec);
    }
    cnt = 1;
    n = ((s32 (*)(void *))SeasonPracticeEntry_GetGroup)(rec);
    if (SeasonPracticeEntry_IsInGroup(rec) != 0) {
        cnt = SeasonPracticeEntryList_GetCount(((SeasonPracticeBoard *)self_)->objB04 + (u8)n * 0x18);
    }
    {
        s32 same = 0;
        if (((SeasonPracticeBoard *)self_)->unk9E0 == *rec && cnt == I(0x1844) && (b == 0x72 || I(0x1948) == b)) {
            same = 1;
        }
        if (same != 0) {
            return rec;
        }
    }
    ((SeasonPracticeBoard *)self_)->unk9E0 = *rec;
    I(0x1844) = cnt;
    b = (s32)PlayerTable_GetById((void *)(u32)*rec);
    ((void (*)(void *, int, s32))SeasonPracticeScene_ShowPractice)((void *)I(0x1848), SeasonPracticeBoard_GetShownPractice((int)((u8 *)self_), *(s32 *)((u8 *)rec + 8), (int)rec), b);
    {
        n = (s32)&((E6A71B0 *)((SeasonPracticeBoard *)self_)->objB04)[(u8)n];
        b = SeasonPracticeEntryList_GetCount((u8 *)n);
        SeasonPracticeEntryList_Create(list);
        if (b > 1) {
            SeasonPracticeEntryList_GetFirst(&it, (u8 *)n);
            b = 0;
            while (NE(&it, &end, (u8 *)n)) {
                if (b == 0 && rec == CUR(&it)) {
                    b = 1;
                }
                if (b != 0) {
                    SeasonPracticeEntryList_Add(list, SeasonPracticeEntryList_GetEntry(&it));
                }
                SeasonPracticeEntryList_MoveNext(&it);
            }
            SeasonPracticeEntryList_GetFirst(&tmp, (u8 *)n);
            SeasonPracticeEntryList_SetPlace(&it, &tmp);
            while (NE(&it, &end2, (u8 *)n)) {
                if (rec == CUR(&it)) {
                    break;
                }
                SeasonPracticeEntryList_Add(list, SeasonPracticeEntryList_GetEntry(&it));
                SeasonPracticeEntryList_MoveNext(&it);
            }
        } else {
            SeasonPracticeEntryList_Add(list, &rec);
        }
    }
    {
        s32 j;
        SeasonPracticeEntryList_GetFirst(&it3, list);
        j = 0;
        while (NE(&it3, &end3, list)) {
            s32 *p;
            s32 kind;
            n = *CUR(&it3);
            p = SeasonPracticeEntryList_GetEntry(&it3);
            kind = SeasonPracticeBoard_GetShownPractice((int)((u8 *)self_), *(s32 *)((u8 *)CUR(&it3) + 8), *p);
            ((void (*)(void *, s32, s32, s32, s32))SeasonPracticeScene_ShowPlayer)((void *)I(0x1848), (u8)j, n, kind, ((u8 *)CUR(&it3))[0x10]);
            SeasonPracticeEntryList_MoveNext(&it3);
            j++;
        }
    }
    ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), cnt);
    if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)((u8 *)&((SeasonPracticeBoard *)self_)->unk9DC) != 0) {
        ((void (*)(u32))SeasonPracticeRoster_GetLastPicked)((s32)((u8 *)&((SeasonPracticeBoard *)self_)->vtable + OFFSET_OF(SeasonPracticeBoard, unk9DC)));
    } else {
        n = *(s32 *)((u8 *)rec + 8);
        ((void (*)(u8 *, s32, s32, s32))SeasonPracticeBoard_ShowPractice)(((u8 *)self_), I(0x1944), n, SeasonPracticeEntry_GetAutoPractice((void *)((int)rec)));
    }
    if (SeasonPracticeScrollList_IsOnHeader(((u8 *)self_), 1) != 0) {
        SeasonPracticeEntryList_Destroy(list, -1);
        return 0;
    }
    {
        n = (s32)rec;
        SeasonPracticeEntryList_Destroy(list, -1);
        return (void *)n;
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

int SeasonPracticeScene_GetMen(char *self) {
    return *(int *)&((SeasonPracticeScene *)self)->seasonPracticeMen;
}

extern void *lbl_1_data_1604B8[];
void *SeasonPracticeEntryList_CreateEnd(void *);
void *SeasonPracticeEntryList_Create(void *arg0) {
    ((SeasonPracticeEntryList *)arg0)->vtable = ((unsigned char *)lbl_1_data_1604B8);
    SeasonPracticeEntryList_CreateEnd((u8 *)&((SeasonPracticeEntryList *)arg0)->unk4);
    *(int *)&((SeasonPracticeEntryList *)arg0)->unk14 = 0;
    return arg0;
}

extern void *lbl_1_data_1604C8[];
void SeasonPracticeEntryList_InitLink(void *);
void *SeasonPracticeEntryList_CreateEnd(void *arg0) {
    SeasonPracticeEntryList_InitLink(arg0);
    ((SeasonPracticeEntryList *)arg0)->vtable = ((unsigned char *)lbl_1_data_1604C8);
    ((SeasonPracticeEntryList *)arg0)->unk8 = arg0;
    ((SeasonPracticeEntryList *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_1604E0[];
#pragma dont_inline on
void SeasonPracticeEntryList_InitLink(void *arg0) {
    ((SeasonPracticeEntryList *)arg0)->vtable = ((unsigned char *)lbl_1_data_1604E0);
}
#pragma dont_inline reset

extern void *SeasonPracticeEntryList_DestroyLink(void *, int);
extern void SeasonPracticeEntryList_FreeLink(void *);
#pragma dont_inline on
s32 SeasonPracticeEntryList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeEntryList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) SeasonPracticeEntryList_FreeLink((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void SeasonPracticeEntryList_FreeLink(void *arg0) {
    Memory_Delete(arg0);
}

void SeasonPracticeEntryList_Clear(void *);
void *SeasonPracticeEntryList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonPracticeEntryList *)arg0)->vtable = ((unsigned char *)lbl_1_data_1604B8);
        SeasonPracticeEntryList_Clear(arg0);
        *(int *)&((SeasonPracticeEntryList *)arg0)->unk8 = 0;
        *(int *)&((SeasonPracticeEntryList *)arg0)->unkC = 0;
        SeasonPracticeEntryList_DestroyEnd((s32)((u8 *)&((SeasonPracticeEntryList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonPracticeEntryList_RemoveLast(void *);
void SeasonPracticeEntryList_GetEnd(void *, void *);
void SeasonPracticeEntryList_GetFirst(void *, void *);
void SeasonPracticeEntryList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SeasonPracticeEntryList_GetEnd)(&end, arg0), (SeasonPracticeEntryList_GetFirst)(&begin, arg0), SeasonPracticeEntryList_AreDifferent(&begin, &end))
        SeasonPracticeEntryList_RemoveLast(arg0);
}

#pragma cplusplus on
void SeasonPracticeEntryList_RemoveLast(void *arg0) {
    DLNode *sentinel = (DLNode *)&((SeasonPracticeEntryList *)arg0)->unk4;
    DLNode *node = ((DLNode *)((SeasonPracticeEntryList *)arg0)->unk8);
    node->next->prev = sentinel;
    ((DLNode *)((SeasonPracticeEntryList *)arg0)->unk8) = (((DLNode *)((SeasonPracticeEntryList *)arg0)->unk8))->next;
    if (node != sentinel) {
        node->prev = 0;
        node->next = 0;
        if (node != 0) {
            ((VObj6A55A0 *)node)->vf08(1);
        }
    }
    *(s32 *)&((SeasonPracticeEntryList *)arg0)->unk14 -= 1;
}
#pragma cplusplus reset
void SeasonPracticeEntryList_Add(void *, void *);
void *SeasonPracticeEntryList_CreateLink(void *, void *);
void SeasonPracticeEntryList_Add(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SeasonPracticeEntryList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((SeasonPracticeEntryList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((SeasonPracticeEntryList *)arg0)->unk4;
    *(void **)((char *)*(void **)&((SeasonPracticeEntryList *)arg0)->unk8 + 8) = node;
    ((SeasonPracticeEntryList *)arg0)->unk8 = node;
    *(unsigned int *)&((SeasonPracticeEntryList *)arg0)->unk14 += 1;
}

void *SeasonPracticeEntryList_CreateLink(void *arg0, void *arg1) {
    SeasonPracticeEntryList_InitLink(arg0);
    ((SeasonPracticeEntryList *)arg0)->unkC = arg1;
    ((SeasonPracticeEntryList *)arg0)->vtable = (void *)((unsigned char *)lbl_1_data_1604C8);
    ((SeasonPracticeEntryList *)arg0)->unk8 = arg0;
    ((SeasonPracticeEntryList *)arg0)->unk4 = arg0;
    return arg0;
}

#pragma cplusplus on
struct VObj6A79E0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
    virtual s32 vf64();
};
extern "C" void SeasonPracticeBoard_ShowFriendship(u8 *arg0) {
    s32 buf[9];
    s32 it18;
    s32 it14;
    s32 t10;
    s32 tc;
    s32 t8;
    u8 *e;
    u8 *q;
    u8 *p;
    u8 *base;
    SeasonPracticePlayerCard_ShowFriendship(((SeasonPracticeBoard *)arg0)->unk184C);
    base = (u8 *)&((SeasonPracticeBoard *)arg0)->vtable + ((VObj6A79E0 *)arg0)->vf64() * 0x18;
    p = base + 0xB04;
    buf[0] = SeasonPracticeEntryList_GetCount(p);
    SeasonPracticeEntryList_GetFirst(&it18, p);
    SeasonPracticeEntryList_GetFirst(&it14, p);
    q = (u8 *)buf;
    while (SeasonPracticeEntryList_GetEnd(&t8, p), SeasonPracticeEntryList_AreDifferent(&it18, &t8)) {
        SeasonPracticeEntryList_GetEnd(&t10, p);
        if (SeasonPracticeEntryList_AreSame(SeasonPracticeEntryList_MoveNext(&it14), &t10)) {
            SeasonPracticeEntryList_GetFirst(&tc, p);
            SeasonPracticeEntryList_SetPlace(&it14, &tc);
        }
        *(u16 *)(q + 4) = *(u16 *)*SeasonPracticeEntryList_GetEntry(&it18);
        e = (u8 *)*SeasonPracticeEntryList_GetEntry(&it14);
        *(s32 *)(q + 8) = Friendship_GetLevel(*(u16 *)*SeasonPracticeEntryList_GetEntry(&it18), *(u16 *)e);
        SeasonPracticeEntryList_MoveNext(&it18);
        q += 8;
    }
    SeasonFriendshipChart_ShowGroup((u8 *)SeasonPracticePlayerCard_GetFriendshipChart(((SeasonPracticeBoard *)arg0)->unk184C), buf);
    SeasonPracticePlayerCard_ShowFriendship(((SeasonPracticeBoard *)arg0)->unk184C);
}
#pragma cplusplus reset

int SeasonPracticeEntryList_AreSame(void *, void *);
int SeasonPracticeEntryList_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void SeasonPracticeBoard_ShowPlayer(u8 *arg0, u8 *arg1) {
    SeasonPracticePlayerCard_SetPlayer(((void *)((SeasonPracticeBoard *)arg0)->unk184C), *(u16 *)arg1);
    SeasonPracticePlayerCard_ShowPractice(((void *)((SeasonPracticeBoard *)arg0)->unk184C), SeasonPracticeBoard_GetShownPractice((int)arg0, *(s32 *)(arg1 + 8), (int)arg1));
}

void SeasonPracticeBoard_Reset(u8 *arg0) {
    SeasonPracticeRoster_Clear((u8 *)&((SeasonPracticeBoard *)arg0)->unk9DC);
    SeasonPracticeBoard_ShowKind(arg0, 0xC, 0x72, 0, 1);
}

void ScrollList_SetScrollingFlag(void);
void SeasonPracticeBoard_SetScrolling(void) {
    ScrollList_SetScrollingFlag();
}

s32 SeasonPracticeBoard_HasSelectionChanged(void *arg0) {
    return ScrollList_DidSelectionChange(arg0);
}

void fn_1_6A7BF4(void *arg0, s32 arg1) {
    *((u8 *)arg0 + 0x194C) = arg1;
    SeasonPracticeBoard_RefreshSelected(arg0);
}

void *SeasonPracticeBoard_ShowSelected(void *a, s32 b);
void SeasonPracticeBoard_RefreshSelected(void *arg0) {
    s32 a, b, c;
    void *p;
    if (*((u8 *)&((SeasonPracticeBoard *)arg0)->unk194E) != 0) {
        p = SeasonPracticeBoard_ShowSelected(arg0, 0x72);
        a = p ? *(s32 *)((u8 *)p + 4) : 0xC;
        b = p ? *(s32 *)((u8 *)p + 8) : 0x72;
        c = p ? SeasonPracticeEntry_GetAutoPractice((void *)((int)p)) : 0x72;
        SeasonPracticeBoard_ShowPractice(arg0, a, b, c);
    }
}

void SeasonPracticeBoard_SetRefreshEnabled(u8 *arg0, u8 arg1) {
    ((SeasonPracticeBoard *)arg0)->unk194E = arg1;
}

void SeasonPracticeBoard_Update(u8 *arg0) {
    s32 a = ScrollList_DidSelectionChange(arg0);
    SeasonPracticeScrollList_Update(arg0);
    if (ScrollList_DidSelectionChange(arg0) != 0 || a != 0) {
        SeasonPracticeBoard_RefreshSelected(arg0);
    }
    ((SeasonPracticeBoard *)arg0)->objF24[301] = 0;
}

void SeasonPracticeBoard_Release(void *arg0) {
    SeasonPracticeScrollList_Release();
}

void SeasonPracticeGearPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeGearPanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus off
s32 SeasonPracticeGearPanelHolder_Get(s32 *arg0);
s32 SeasonPracticeGearPanelHolder_Access(s32 *arg0) { return SeasonPracticeGearPanelHolder_Get(arg0); }
s32 SeasonPracticeGearPanelHolder_Get(s32 *arg0) { return *(s32*)arg0; }
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeGearPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticeRoomPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeRoomPanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 SeasonPracticeRoomPanelHolder_Get(s32 *value);
extern "C" s32 SeasonPracticeRoomPanelHolder_Access(s32 *value) { return SeasonPracticeRoomPanelHolder_Get(value); }
extern "C" s32 SeasonPracticeRoomPanelHolder_Get(s32 *value) {
    return *value;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeRoomPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticingPanelHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticingPanelHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonPracticingPanelHolder_Get(void *arg0);
extern "C" void * SeasonPracticingPanelHolder_Access(void *arg0) { return SeasonPracticingPanelHolder_Get(arg0); }
extern "C" void *SeasonPracticingPanelHolder_Get(void *arg0) {
    switch (sizeof(void *)) {
    default:
        return *(void **)arg0;
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticingPanelHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticePlayerRowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticePlayerRowHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

int SeasonPracticePlayerRowHolder_Access(int *arg0) { return SeasonPracticePlayerRowHolder_Get(arg0); }

int SeasonPracticePlayerRowHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonPracticePlayerRowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

s32 *SeasonPracticePickList_GetAt(void *, u32);
s32 *SeasonPracticePickList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(SeasonPracticePickList, firstBlock);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

int SeasonPracticePickList_GetCount(int* arg0) { return arg0[1]; }

int SeasonPracticeEntryList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 SeasonPracticeEntryList_GetNextLink(void *arg0) {
    return ((s32)((SeasonPracticeEntryList *)arg0)->unk8);
}

void *SeasonPracticeEntryList_GetLinkEntry(void *arg0) {
    return (u8 *)&((SeasonPracticeEntryList *)arg0)->unkC;
}

void *SeasonPracticeEntryList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *SeasonPracticeBoard_Destroy();
extern void NumberTextHolder_Init(void *, s32);
extern u8 lbl_1_data_1605C0[136];
void SeasonPracticeBoard_DestroyFromRoster(u8 *arg0) { SeasonPracticeBoard_Destroy(arg0 - 0x9DC); }

extern void SeasonPracticeArrowHolder_Init(int *, int);
O3A *SeasonPracticePitchRow_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = (u32 *)lbl_1_data_1605C0;
    WindowHolder_Init(((SeasonPracticePitchRow *)arg0)->objDC, 0);
    NumberTextHolder_Init(((SeasonPracticePitchRow *)arg0)->objE0, 0);
    SeasonPracticeArrowHolder_Init((int *)((SeasonPracticePitchRow *)arg0)->objE4, 0);
    *(((SeasonPracticePitchRow *)arg0)->objE8) = 0;
    return arg0;
}

u8 *SeasonPracticePitchRow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((void (*)(void *, s32))SeasonPracticeArrowHolder_Destroy)(((SeasonPracticePitchRow *)arg0)->objE4, -1);
        ((void (*)(void *, s32))NumberTextHolder_Destroy)(((SeasonPracticePitchRow *)arg0)->objE0, -1);
        WindowHolder_Destroy(((SeasonPracticePitchRow *)arg0)->objDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" Unk6A8774 *SeasonPracticeArrowHolder_Access(void *);
#pragma dont_inline on
extern "C" void *SeasonPracticePitchRow_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = SeasonPracticePitchRow_Create((O3A *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6A5690 *)p)->vf34();
    }
    return p;
}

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
extern u32 lbl_1_data_1605AC;
extern u32 lbl_1_data_1605B0;
extern "C" void SeasonPracticePitchRow_Build(u8 *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    u8 buf2[0x10] __attribute__((aligned(16)));
    Pane_SetRoot(arg0, 0);
    WindowHolder_Set(((SeasonPracticePitchRow *)arg0)->objDC, Window_New(arg0));
    Window_SetImmediateDraw(WindowHolder_Access(((SeasonPracticePitchRow *)arg0)->objDC), 0);
    NumberTextHolder_Set(((SeasonPracticePitchRow *)arg0)->objE0, NumberText_Create(arg0, 2, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(((SeasonPracticePitchRow *)arg0)->objE0), 0);
    NumberText_SetAlign(NumberTextHolder_Access(((SeasonPracticePitchRow *)arg0)->objE0), 1);
    SeasonLayout_GetPicturePosition(buf, FILE_season_practice, lbl_1_data_1605AC);
    Pane_SetPos(NumberTextHolder_Access(((SeasonPracticePitchRow *)arg0)->objE0), buf);
    SeasonPracticeArrowHolder_Set((VObjDel44E4D4 **)((SeasonPracticePitchRow *)arg0)->objE4, (VObjDel44E4D4 *)SeasonPracticeArrow_New(arg0));
    SeasonLayout_GetPicturePosition(buf2, FILE_season_practice, lbl_1_data_1605B0);
    Pane_SetPos(SeasonPracticeArrowHolder_Access(((SeasonPracticePitchRow *)arg0)->objE4), buf2);
    SeasonPracticeArrowHolder_Access(((SeasonPracticePitchRow *)arg0)->objE4)->vf10(0);
}
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void SeasonPracticeBoard_RefreshSelected(void *);

extern void ScrollListBase_ClearCustomSteps(void *);
extern void ScrollListBase_Init(u8 *, void *, s32);
extern void ScrollListBase_InitClip(u8 *, s32);
extern u8 ScrollListBase_IsActive(void *);
extern void ScrollListBase_SetPosition(void *, void *);
extern void ScrollListBase_SetVisible(void *, void *);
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
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
const f32 lbl_1_rodata_42598 = 5.0f;
const f32 lbl_1_rodata_4259C = -10.0f;
void *lbl_1_data_1602D8[34] = {
    0, 0, (void *)MatchBonusRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0
};
u32 lbl_1_data_160360 = 0x40000454;
u32 lbl_1_data_160364 = 0x40000064;
void *lbl_1_data_160368[16] = {
    0, 0, (void *)MatchBonusTotal_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)MatchBonusTotal_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)MatchBonusTotal_Build
};
void *gSeasonAutoPracticeSteps[18] = {
    0, (void *)0xffffffff, (void *)SeasonAutoPractice_RankStrongPoints, 0, (void *)0xffffffff, (void *)SeasonAutoPractice_RankWeakPoints, 0, (void *)0xffffffff,
    (void *)SeasonAutoPractice_RankAttack, 0, (void *)0xffffffff, (void *)SeasonAutoPractice_RankDefense, 0, (void *)0xffffffff, (void *)SeasonAutoPractice_RankBalance, 0,
    (void *)0xffffffff, (void *)SeasonAutoPractice_ChooseSpecial
};
s32 gSeasonAutoPracticeByAbility[10] = { 0, 1, 2, 30, 4, 4, 4, 5, 6, 31 };
void *lbl_1_data_160418[4] = { 0, 0, (void *)SeasonAutoPractice_Destroy, 0 };
s32 lbl_1_data_160428[2] = { 0x400c5d24, 0x400c5d28 };
s32 lbl_1_data_160430[2] = { 0x400c5d2c, 0x400c5d30 };
void *lbl_1_data_160438[32] = {
    0, 0, (void *)SeasonPracticeBoard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonPracticeBoard_Update, (void *)SeasonPracticeBoard_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)fn_1_6A5D74, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)SeasonPracticeBoard_GetSelectedGroup, 0, 0,
    (void *)SeasonPracticeBoard_DestroyFromRoster, (void *)SeasonPracticeBoard_Init, (void *)fn_1_6A6B10, (void *)fn_1_6A6B14
};
void *lbl_1_data_1604B8[4] = { 0, 0, (void *)SeasonPracticeEntryList_Destroy, 0 };
void *lbl_1_data_1604C8[6] = {
    0, 0, (void *)SeasonPracticeEntryList_DestroyEnd, (void *)SeasonPracticeEntryList_GetPrevLink, (void *)SeasonPracticeEntryList_GetNextLink, (void *)SeasonPracticeEntryList_GetLinkEntry
};
#pragma explicit_zero_data on
s32 lbl_1_data_1604E0[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void * gSeasonAutoPractice[2];
