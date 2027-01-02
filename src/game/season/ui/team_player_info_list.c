/* PlayerNameCard, PlayerPool and TeamPlayerInfoList. Code from 0x585B30 to 0x58707C of ovl_main. */
#include "common.h"
#include "game/season/q57_cc68_data.h"
#include "game/season/player_pool_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/form_menu.h"
#include "game/league/league_stats_menu.h"
#include "game/life/life_stats_grid.h"
#include "game/practice/batting_practice_mode.h"
#include "game/roster/pitch_chart.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/season_animated_picture.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/team_player_stats_list.h"
#include "game/ui/form_icon.h"
#include "game/ui/grid_scroll_list.h"
#include "game/ui/number_text.h"
#include "game/season/ui/stats_row_list.h"
#include "game/ui/batter_grade_row.h"
#include "game/life/life_talk_call.h"
#include "game/season/ui/award_display.h"
#include "game/ui/label_and_slides.h"
/* Pictures and places of the page (pack 0xC1E). */
static s32 pagePictures[2] = { 0x400206B8, 0x40020700 };
s32 titlePicture_14C360[1] = { 0x40020D3C };
s32 kindPictures_14C368[2] = { 0x40020858, 0x400208A0 };
s32 markPictures_14C370[2] = { 0x40021030, 0x40021078 };
s32 barPicture_14C378[1] = { 0x40020FF4 };
s32 iconPlaces_14C37C[3] = { 0x40020784, 0x40020788, 0 };
s32 scrollPlaces_14C388[3] = { 0x400205F0, 0x400205EC, 0x400205F4 };
s32 numberPlaces_14C394[5] = { 0x40020D94, 0x40020D98, 0x40020D9C, 0x40020DA0, 0x40020DA4 };
static s32 notePlace[1] = { 0x40020DA8 };
static s32 refreshPlaces[2] = { 0x40020780, 0x40020D90 }; /* kind picture, mark picture */
#pragma cplusplus on
class VC586B94 { public: virtual void v08(s32); virtual void v0c(s32); virtual void v10(s32); };
extern "C" {
extern void *Window_New(void *);
extern void *SeasonRosterNameRow_New(void *, s32);
extern void StatsRowList_Destroy(void *, s32);
}
#pragma cplusplus reset
static inline void *Q57C96C_At(const Q57C96C_It *it) {
    u32 i;
    Q57C96C_Node *node;
    u32 off;
    u32 blk;
    blk = it->idx >> 6;
    off = it->idx & 63;
    node = (Q57C96C_Node *)(it->cont + 0x10);
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[off];
}
static inline int Q57C96C_EqVal(const Q57C96C_It *a, u8 *cont, u32 idx) {
    return a->cont == cont && a->idx == idx;
}
extern u8 *gGameState;
static inline int Q57CC68_IsSpecial(u8 *arg0, void *p) {
    int flag = 0;
    if (p == 0 && ((*(u32 *)(gGameState + 0x14C) >> 13) & 7) && ((Q57CC68 *)arg0)->unk16 != 0) {
        flag = 1;
    }
    return flag;
}
extern void *lbl_1_data_14C514[];
extern void PlayerPool_AddLeagueModeTeams(s32 *, s32);
extern s32 League_GetTeamCount(void);
extern void TeamIdListIter_Next(void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern u32 Roster_GetTeamSize(void *, s32);
extern s16 fn_1_107A00(void *, u32, s32);
#pragma cplusplus on
extern "C" void *PlayerNameCard_New(void *arg0);
#pragma cplusplus reset
void Pane_SetPos(void *, void *);
extern u8 *gRankingColumns[11];
#pragma cplusplus on
class VObj586B1C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};
class Obj586F9C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(int);
};
#pragma cplusplus reset
/* list refreshed by TeamPlayerInfoList_DrawVisibleRows: eleven visible rows, picture ids in pack 0xC1E */
extern unsigned int Node_IsVisible(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
struct Row58631C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};
struct Rec58631C { u8 kind; s32 unk4; void *name; s32 unkC; s32 values[5]; u8 mark; };
struct Obj58631C {
    u8 pad0[0xF58];
    s32 count;
    Rec58631C *recs[45];
    s32 unk1010;
    Row58631C *names[11];
    void *unk1040[11];
    void *unk106C[11];
    void *numbers[11][5];
    void *icons[11][2];
    void *unk11CC[11];
};
#pragma cplusplus reset
extern u8 lbl_1_data_14BB30[16];

extern Unk14BB40 gPlayerValueKeys[];
static inline Unk14BB40 *Unk14BB40_at(s32 i) {
    return &gPlayerValueKeys[i];
}
static inline void Unk14BB40_call(Unk14BB40 *e, s32 a, u8 b) {
    e->unk4(a, b);
}

#pragma cplusplus on
struct VCls40_585B30 {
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
    virtual void vf40(void *);
};
#pragma cplusplus reset
extern void *StatsRowList_Create(void *);
extern void *TeamPlayerInfoList_Create(void *);
extern void *lbl_1_data_14C3B8[];
extern void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma inline_depth(0)

#pragma inline_depth(reset)

extern void *PlayerTable_GetById();
extern u8 PackedPlayer_GetMainPosition(void *);
extern s32 Roster_CountPlayers();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
// x
#pragma use_lmw_stmw on
struct Vec57FD00 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Pane_SetPos(void *, void *);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Call14_5809C0(Obj5809C0 *o, u16 a, u8 *b, u8 *c) { o->f14(a, b, c); }
static inline void Call18_5809C0(Obj5809C0 *o, void *a, u8 b, u8 c) { o->f18(a, b, c); }
#pragma cplusplus reset
typedef struct Obj5809C0 Obj5809C0;

#pragma always_inline on
#pragma dont_inline off

#pragma dont_inline reset
#pragma always_inline reset
#pragma dont_inline reset
#pragma auto_inline reset

#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on
static void fn_1_58286C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Fn5826F4Cls *p;
        *(void **)arg0 = lbl_1_data_14BB30;
        p = *(Fn5826F4Cls **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Fn5826F4Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

static s32 Unk14BB40_GetUnk9(Unk14BB40 *entry, s32 key);
static s32 Unk14BB40_GetUnk8(Unk14BB40 *entry, s32 key);

/* Defined after their callers, so they are not inlined: each caller tail-calls its helper, which is emitted right
   after it (the original keeps these helpers inside the callers' symbols). */
static s32 Unk14BB40_Call0(Unk14BB40 *entry, s32 key, s32 id);
static void Unk14BB40_Call4(Unk14BB40 *entry, s32 key, s32 arg1, u8 arg2);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
typedef struct Obj585154 Obj585154;
extern "C" s16 Roster_GetPlayerIdAt();
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 F24_584DB8(A584DB8 *self) { return self->f24(); }
static inline void F14_584DB8(A584DB8 *self, void *a, u16 b, void *c) { self->f14(a, b, c); }
static inline void F38_584DB8(B584DB8 *self, u16 a, s32 b, s32 c) { self->f38(a, b, c); }
#pragma cplusplus reset

#pragma dont_inline reset
#pragma inline_depth reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 C20_585154(Obj585154 *o, u32 a) { return o->f20(a); }
static inline s32 C28_585154(Obj585154 *o) { return o->f28(); }
static inline s32 C2C_585154(Obj585154 *o) { return o->f2C(); }
static inline s32 C34_585154(Obj585154 *o, u32 a) { return o->f34(a); }
static inline void C38_585154(Obj585154 *o, u32 a, s32 *b) { o->f38(a, b); }
static inline s32 C10_585154(Other585154 *o, void *a) { return o->f10(a); }
#pragma cplusplus reset
typedef struct Obj585154 Obj585154;
typedef struct Other585154 Other585154;

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

extern "C" void *TeamPlayerInfoList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1200);
    VCls40_585B30 *obj = (VCls40_585B30 *)(p ? TeamPlayerInfoList_Create(p) : p);
    if (obj != 0) {
        obj = (VCls40_585B30 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus reset

typedef struct TeamPlayerInfoList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xF54];
    /* 0F58 */ s32 unkF58;
    /* 0F5C */ u8 objF5C[0xB0];
    /* 100C */ u8 obj100C[0x8];
    /* 1014 */ u8 obj1014[0x2C];
    /* 1040 */ u8 obj1040[0x2C];
    /* 106C */ u8 obj106C[0x2C];
    /* 1098 */ u8 obj1098[0xDC];
    /* 1174 */ u8 obj1174[0x58];
    /* 11CC */ u8 obj11CC[0x4];
} TeamPlayerInfoList;
void *TeamPlayerInfoList_Create(void *arg0) {
    char *p = (char *)arg0;
    StatsRowList_Create(arg0);
    ((TeamPlayerInfoList *)p)->vtable = ((u8 *)lbl_1_data_14C3B8);
    ((TeamPlayerInfoList *)p)->unkF58 = 0;
    memset(((TeamPlayerInfoList *)p)->obj1014, 0, 0x2C);
    memset(((TeamPlayerInfoList *)p)->obj1040, 0, 0x2C);
    memset(((TeamPlayerInfoList *)p)->obj100C, 0, 8);
    memset(((TeamPlayerInfoList *)p)->obj106C, 0, 0x2C);
    memset(((TeamPlayerInfoList *)p)->obj1098, 0, 0xDC);
    memset(((TeamPlayerInfoList *)p)->obj1174, 0, 0x58);
    memset(((TeamPlayerInfoList *)p)->obj11CC, 0, 0x2C);
    return arg0;
}
#pragma cplusplus on
extern "C" void StatsRowList_Destroy(void *, s32);
class Part585C70 {
public:
    virtual ~Part585C70();
};
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *TeamPlayerInfoList_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    if (arg0 != 0) {
        u8 *self = (u8 *)arg0;
        ((TeamPlayerInfoList *)self)->vtable = ((u8 *)lbl_1_data_14C3B8);
        for (i = 0, off = 0; i < 11; i++, off += 4) {
            u8 *slot = self + off;
            Part585C70 *p = *(Part585C70 * *)((TeamPlayerInfoList *)slot)->obj1014;
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part585C70 * *)((TeamPlayerInfoList *)slot)->obj1014 = 0;
            }
            p = *(Part585C70 * *)((TeamPlayerInfoList *)slot)->obj1040;
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part585C70 * *)((TeamPlayerInfoList *)slot)->obj1040 = 0;
            }
            p = *(Part585C70 * *)((TeamPlayerInfoList *)slot)->obj106C;
            if (p != 0) {
                delete p;
                slot = self + off;
                *(Part585C70 * *)((TeamPlayerInfoList *)slot)->obj106C = 0;
            }
            p = *(Part585C70 * *)((TeamPlayerInfoList *)slot)->obj11CC;
            if (p != 0) {
                delete p;
                *(Part585C70 **)(self + off + OFFSET_OF(TeamPlayerInfoList, obj11CC)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 22; i++, off += 4) {
            Part585C70 *p = *(Part585C70 **)(self + off + OFFSET_OF(TeamPlayerInfoList, obj1174));
            if (p != 0) {
                delete p;
                *(Part585C70 **)(self + off + OFFSET_OF(TeamPlayerInfoList, obj1174)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 55; i++, off += 4) {
            Part585C70 *p = *(Part585C70 **)(self + off + OFFSET_OF(TeamPlayerInfoList, obj1098));
            if (p != 0) {
                delete p;
                *(Part585C70 **)(self + off + OFFSET_OF(TeamPlayerInfoList, obj1098)) = 0;
            }
        }
        for (s32 i = 0, off = 0; i < 2; i++, off += 4) {
            Part585C70 *p = *(Part585C70 **)(self + off + OFFSET_OF(TeamPlayerInfoList, obj100C));
            if (p != 0) {
                delete p;
                *(Part585C70 **)(self + off + OFFSET_OF(TeamPlayerInfoList, obj100C)) = 0;
            }
        }
        StatsRowList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 v[4] __attribute__((aligned(16))); } V585E84;
typedef struct {
    s32 n0;
    s32 n1;
    s32 n2;
    s32 n3;
    u8 list[0x240];
    s32 x250;
    s32 x254;
    s32 x258;
    s32 x25C;
    V585E84 pos260;
    s32 x270;
    s32 x274;
    V585E84 pos280;
} Cfg585E84;
typedef struct {
    u8 pad[0x100C];
    void *x100C;
    void *x1010;
    void *a1014[11];
    void *a1040[11];
    void *a106C[11];
    void *a1098[55];
    s32 x1174[22];
    void *a11CC[11];
} Self585E84;
extern const s32 columnEdges_3AB88[8] ;
extern "C" {
void StatsListDisplay_Destroy(void *, s32);
s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
void SeasonLayout_GetIntegerBounds(V585E84 *, s32, s32, s32);
s32 Rect_GetHeight(void *);
s32 Rect_GetWidth(void *);
void *StatsRowList_GetHeaderStrip(void *, s32);
void Window_SetImmediateDraw(void *, s32);
void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
void Window_FlushBatch(void *);
void Window_AddText(void *, s32, s32, s32, s32);
void *StatsRowList_GetRowWidget(void *, s32, s32);
void *FormIcon_New(void *, void *);
void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
void NumberText_SetAlign(void *, s32);
void ScrollListBase_ShowPageCounter(void *, s32, void *);
}
typedef struct PlayerNameCard {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ VC586B94 *unkE8;
} PlayerNameCard;
extern "C" void ScrollListBase_ClearCustomSteps(void *);
extern "C" void ScrollListBase_Init(u8 *, void *, s32);
extern "C" void ScrollListBase_InitClip(u8 *, s32);
extern "C" u8 ScrollListBase_IsActive(void *);
extern "C" void ScrollListBase_SetPosition(void *, void *);
extern "C" void ScrollListBase_SetVisible(void *, void *);
extern "C" s32 ScrollList_IsCursorActive(const void *);
extern "C" s32 ScrollList_IsFocusedObject(void *, void *);
extern "C" void ScrollList_Relayout(void *);
extern "C" void ScrollList_SetCursorActive(void *, s32, s32);
extern "C" void ScrollList_SetPageCurrent(void *, u8 *);
extern "C" void ScrollList_SetPageTotal(s32, s32);
extern "C" s32 TabbedScrollList_GetEvent(void *);
extern "C" s32 TabbedScrollList_IsBusy(void *);
extern "C" void TabbedScrollList_SetEnabled(void *, s32);
extern "C" void fn_1_5449E4(void *);
extern "C" void TeamPlayerInfoList_BuildColumns(Self585E84 *self, void *arg1);
extern "C" void TeamPlayerInfoList_DrawVisibleRows(Obj58631C *arg0);
extern "C" void TeamPlayerInfoList_ClearPlayerRows(u8 *arg0);
extern "C" void *PlayerPool_Destroy(void *arg0, int arg1);
extern "C" void *PlayerNameCard_Destroy(void *arg0, s32 arg1);
extern "C" void PlayerNameCard_Build(void *arg0);
extern "C" void StatsRowList_Release(void);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern const u8 lbl_1_rodata_3ABB0[784];
extern const u8 lbl_1_rodata_3AEC0[980];
extern const u8 lbl_1_rodata_3B294[196];
extern const u8 lbl_1_rodata_3B358[476];
extern const u8 lbl_1_rodata_3B534[420];
extern const u8 lbl_1_rodata_3B6D8[252];
extern const u8 lbl_1_rodata_3B7D4[364];
extern const u8 lbl_1_rodata_3B940[252];
extern const u8 lbl_1_rodata_3BA3C[364];
extern const u8 lbl_1_rodata_3BBA8[168];
extern const u8 lbl_1_rodata_3BC50[312];
const s32 columnEdges_3AB88[8] = {
    0x40020960, 0x40020964, 0x40020968, 0x4002096c, 0x40020970, 0x40020974, 0x40020978, 0x4002097c
};

extern "C" void TeamPlayerInfoList_BuildColumns(Self585E84 *self, void *arg1) {
    V585E84 a;
    V585E84 b;
    V585E84 c;
    V585E84 d;
    Cfg585E84 cfg;
    void *obj;
    int i;
    int k;
    StatsListDisplay_CreatePositionedList(&cfg);
    cfg.n0 = 3;
    cfg.n1 = 7;
    cfg.n2 = 0x2C;
    cfg.n3 = 0xB;
    cfg.x270 = 6;
    cfg.x254 = SeasonLayout_GetMarkerHeight(FILE_season_list, 0x40020960, 0x40020914);
    cfg.x250 = SeasonLayout_GetMarkerHeight(FILE_season_list, 0x40020914, 0x40020918);
    cfg.x25C = 2;
    {
        f32 v = SeasonLayout_GetMarkerWidth(FILE_season_list, 0x400205E0, 0x400205E4);
        ColumnWidthList_Add(cfg.list, &v);
    }
    {
        f32 v = SeasonLayout_GetMarkerWidth(FILE_season_list, 0x400205E4, 0x400205E8);
        ColumnWidthList_Add(cfg.list, &v);
    }
    for (i = 0; i < 7; i++) {
        f32 v = SeasonLayout_GetMarkerWidth(FILE_season_list, columnEdges_3AB88[i], columnEdges_3AB88[i + 1]);
        ColumnWidthList_Add(cfg.list, &v);
    }
    SeasonLayout_GetIntegerBounds(&a, FILE_season_list, 0x40020928, 0x4002092C);
    cfg.x258 = Rect_GetHeight(&a);
    SeasonLayout_GetPicturePosition(&b, FILE_season_list, 0x40020928);
    Math_CopyVec4_F118(&cfg.pos260, &b);
    SeasonLayout_GetIntegerBounds(&c, FILE_season_list, 0x40020930, 0x40020934);
    cfg.x274 = Rect_GetWidth(&c);
    SeasonLayout_GetPicturePosition(&d, FILE_season_list, 0x40020930);
    Math_CopyVec4_F118(&cfg.pos280, &d);
    StatsRowList_SetDisplay(self, &cfg);
    StatsRowList_BuildColumns(self, arg1);
    self->x100C = Window_New(StatsRowList_GetHeaderStrip(self, 0));
    Pane_SetRoot(self->x100C, 0);
    Window_SetImmediateDraw(self->x100C, 0);
    Window_AddPictureArray(self->x100C, FILE_season_list, pagePictures, 2, 0, 0);
    Window_FlushBatch(self->x100C);
    self->x1010 = Window_New(StatsRowList_GetHeaderStrip(self, 1));
    Pane_SetRoot(self->x1010, 0);
    Window_SetImmediateDraw(self->x1010, 0);
    Window_AddText(self->x1010, FILE_season_list, titlePicture_14C360[0], 0, 0);
    Window_FlushBatch(self->x1010);
    for (int i = 0; i < 11; i++) {
        V585E84 e;
        V585E84 f;
        V585E84 g;
        V585E84 h;
        obj = StatsRowList_GetRowWidget(self, 0, i);
        Pane_SetRoot(obj, 0);
        self->x1174[i * 2] = (s32)Picture_AddEmpty(obj);
        self->a1014[i] = SeasonRosterNameRow_New(obj, 1);
        Pane_SetRoot(self->a1014[i], 0);
        SeasonLayout_GetPicturePosition(&e, FILE_season_list, iconPlaces_14C37C[0]);
        Pane_SetPos(self->a1014[i], &e);
        self->a1040[i] = FormIcon_New(obj, self);
        Pane_SetRoot(self->a1040[i], 0);
        SeasonLayout_GetPicturePosition(&f, FILE_season_list, iconPlaces_14C37C[1]);
        Pane_SetPos(self->a1040[i], &f);
        obj = StatsRowList_GetRowWidget(self, 1, i);
        Pane_SetRoot(obj, 0);
        self->a106C[i] = Window_New(obj);
        Pane_SetRoot(self->a106C[i], 0);
        Window_SetImmediateDraw(self->a106C[i], 0);
        Window_AddTextArray(self->a106C[i], FILE_season_list, barPicture_14C378, 1, 0, 0);
        Window_FlushBatch(self->a106C[i]);
        for (int j = 0; j < 5; j++) {
            k = i * 5 + j;
            self->a1098[k] = NumberText_Create(obj, 0, 0x10);
            Pane_SetRoot(self->a1098[k], 0);
            NumberText_SetAlign(self->a1098[k], 1);
            SeasonLayout_GetPicturePosition(&g, FILE_season_list, numberPlaces_14C394[j]);
            Pane_SetPos(self->a1098[k], &g);
        }
        self->x1174[i * 2 + 1] = (s32)Picture_AddEmpty(obj);
        self->a11CC[i] = SeasonEnergyBar_New(obj);
        Pane_SetRoot(self->a11CC[i], 0);
        SeasonLayout_GetPicturePosition(&h, FILE_season_list, notePlace[0]);
        Pane_SetPos(self->a11CC[i], &h);
    }
    ScrollListBase_ShowPageCounter(self, FILE_season_list, scrollPlaces_14C388);
    StatsListDisplay_Destroy(&cfg, -1);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void TeamPlayerInfoList_DrawVisibleRows(Obj58631C *arg0) {
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos;
    if (Node_IsVisible(GridScrollList_GetNode(arg0)) != 0) {
        StatsRowList_DrawVisibleRows(arg0);
        if (arg0->count != 0) {
            void *list = ScrollList_BuildVisibleRange(arg0);
            s32 it[2];
            s32 end[2];
            for (ScrollRangeList_Begin(it, list); ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end); ScrollRangeListIter_Next(it)) {
                Pos kindPos;
                Pos markPos;
                s32 row = ScrollRangeListIter_Deref(it)[1];
                Rec58631C *rec = arg0->recs[ScrollRangeListIter_Deref(it)[0]];
                Picture_Load(arg0->icons[row][0], FILE_season_list, kindPictures_14C368[rec->kind]);
                SeasonLayout_GetPicturePosition(&kindPos, FILE_season_list, refreshPlaces[0]);
                Pane_SetPos(arg0->icons[row][0], &kindPos);
                arg0->names[row]->vf48(rec->name);
                FormIcon_SetForm(arg0->unk1040[row], rec->unk4);
                SeasonEnergyBar_SetEnergy(arg0->unk11CC[row], rec->unkC);
                NumberText_SetValue(arg0->numbers[row][0], rec->values[0], 1, 0);
                NumberText_SetValue(arg0->numbers[row][1], rec->values[1], 1, 0);
                NumberText_SetValue(arg0->numbers[row][2], rec->values[2], 1, 0);
                NumberText_SetValue(arg0->numbers[row][3], rec->values[3], 1, 0);
                NumberText_SetValue(arg0->numbers[row][4], rec->values[4], 1, 0);
                Picture_Load(arg0->icons[row][1], FILE_season_list, markPictures_14C370[rec->mark]);
                SeasonLayout_GetPicturePosition(&markPos, FILE_season_list, refreshPlaces[1]);
                Pane_SetPos(arg0->icons[row][1], &markPos);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void TeamPlayerInfoList_AppendPlayerRow(u8 *arg0, void *arg1) {
    ((void **)(((TeamPlayerInfoList *)arg0)->objF5C))[((TeamPlayerInfoList *)arg0)->unkF58] = arg1;
    (((TeamPlayerInfoList *)arg0)->unkF58)++;
}

s32 TeamPlayerInfoList_GetSelectedPlayer(u8 *arg0) {
    s32 ScrollListBase_GetIndex(void);
    return *(u16 *)(*(u8 * *)(((TeamPlayerInfoList *)arg0)->objF5C + ScrollListBase_GetIndex() * 4) + 2);
}

void TeamPlayerInfoList_ClearPlayerRows(u8 *arg0) {
    ((TeamPlayerInfoList *)arg0)->unkF58 = 0;
}

void *PlayerPool_Create(u32 *arg0) {
    arg0[0] = (u32)((u32 *)lbl_1_data_14C514);
    arg0[1] = 0;
    arg0[2] = 2;
    arg0[3] = 3;
    arg0[4] = 0x2c;
    *(u8 *)&arg0[5] = 0;
    IdList_Create(arg0 + OFFSET_OF(PlayerPool, obj6));
    return arg0;
}

void *PlayerPool_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        IdList_Destroy(((PlayerPool *)arg0)->obj18, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern s32 Match_IsSeasonMode(void);
extern int Match_IsLifeMode();
extern s32 Match_IsLeagueMode(void);
extern void PlayerPool_FillSeason(void *);
extern void PlayerPool_FillLeagueMode(void *);
void PlayerPool_Fill(s32 *arg0);
void PlayerPool_SetLeague(s32 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    arg0[1] = 1;
    arg0[2] = arg1;
    arg0[3] = 3;
    arg0[4] = 0x2C;
    ((u8 *)arg0)[0x14] = 0;
    PlayerPool_Fill(arg0);
}

void PlayerPool_SetAll(s32 *arg0) {
    arg0[1] = 0;
    arg0[2] = 2;
    arg0[3] = 3;
    arg0[4] = 0x2C;
    ((u8 *)arg0)[0x14] = 0;
    PlayerPool_Fill(arg0);
}

void PlayerPool_Fill(s32 *arg0) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        PlayerPool_FillSeason(arg0);
    } else if (Match_IsLeagueMode() != 0) {
        PlayerPool_FillLeagueMode(arg0);
    }
}

extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Add(void *, void *);
extern void PlayerPool_AddTeams(u8 *, void *);
extern s32 lbl_1_data_14C510;
void PlayerPool_FillSeason(void *arg0) {
    u8 buf[0x120];
    TeamIdList_Create(buf);
    switch (((s32 *)arg0)[1]) {
    case 0:
        Season_CollectTeams(buf, 0);
        if (((u8 *)arg0)[0x14] != 0) {
            TeamIdList_Add(buf, &lbl_1_data_14C510);
        }
        PlayerPool_AddTeams(arg0, buf);
        break;
    case 1:
        Season_CollectLeagueTeams(buf, ((s32 *)arg0)[2]);
        PlayerPool_AddTeams(arg0, buf);
        break;
    case 2:
        Season_CollectDivisionTeams(buf, (void *)(((s32 *)arg0)[2]), ((s32 *)arg0)[3]);
        PlayerPool_AddTeams(arg0, buf);
        break;
    case 3:
        TeamIdList_Add(buf, (s32 *)arg0 + OFFSET_OF(PlayerPool, obj4));
        PlayerPool_AddTeams(arg0, buf);
        break;
    }
    TeamIdList_Destroy(buf, -1);
}

void PlayerPool_FillLeagueMode(void *arg0) {
    if (((s32 *)arg0)[1] == 3) {
        PlayerPool_AddLeagueModeTeams(arg0, 1);
    } else {
        PlayerPool_AddLeagueModeTeams(arg0, League_GetTeamCount());
    }
}

void PlayerPool_AddTeams(u8 *arg0, void *arg1) {
    s32 it[2];
    s32 end[2];
    s16 val;
    void *obj;
    u32 n;
    u32 i;
    fn_1_86644(((PlayerPool *)arg0)->obj18);
    for (TeamIdList_Begin(it, arg1); TeamIdList_End(end, arg1), TeamIdListIter_AreDifferent(it, end); TeamIdListIter_Next(it)) {
        obj = *(void **)TeamIdListIter_GetItem(it);
        n = Roster_GetTeamSize(obj, 0x2c);
        for (i = 0; i < n; i++) {
            val = fn_1_107A00(obj, i, 0x2c);
            List_AddPlayerId(arg0 + OFFSET_OF(PlayerPool, obj18), (u16 *)&val);
        }
    }
}

extern s16 Roster_GetPlayerIdAt();
void PlayerPool_AddLeagueModeTeams(s32 *a0, s32 a1) {
    u8 *arg0 = (u8 *)a0;
    u32 arg1 = a1;
    u32 n;
    u32 i;
    u32 j;
    fn_1_86644(((PlayerPool *)arg0)->obj18);
    if (arg1 == 1) {
        s16 val;
        n = Roster_CountPlayers(((PlayerPool *)arg0)->unk10);
        for (i = 0; i < n; i++) {
            val = Roster_GetPlayerIdAt(((PlayerPool *)arg0)->unk10, i, 1);
            List_AddPlayerId(arg0 + OFFSET_OF(PlayerPool, obj18), (u16 *)&val);
        }
    } else {
        s16 val;
        for (i = 0; i < arg1; i++) {
            n = Roster_CountPlayers(i);
            for (j = 0; j < n; j++) {
                val = Roster_GetPlayerIdAt(i, j, 1);
                List_AddPlayerId(arg0 + OFFSET_OF(PlayerPool, obj18), (u16 *)&val);
            }
        }
    }
}

extern void *lbl_1_data_14C520[];
extern void *PlayerNameCard_Create(O3A *);
void *PlayerNameCard_Create(O3A *arg0) {
    Pane_Create(arg0);
    arg0->vt = ((u32 *)lbl_1_data_14C520);
    arg0->f_dc = 0;
    arg0->f_e0 = 0;
    arg0->f_e4 = 0;
    arg0->f_e8 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *PlayerNameCard_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    VC586B94 *o;
    if (arg0 != 0) {
        ((PlayerNameCard *)arg0)->vtable = ((u32 *)lbl_1_data_14C520);
        o = ((PlayerNameCard *)p)->unkE8;
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            *(s32 *)((u8 *)&((PlayerNameCard *)p)->unkE8) = 0;
        }
        o = ((VC586B94 *)((PlayerNameCard *)p)->unkE4);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            *(s32 *)((u8 *)&((PlayerNameCard *)p)->unkE4) = 0;
        }
        o = ((VC586B94 *)((PlayerNameCard *)p)->unkE0);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            *(s32 *)((u8 *)&((PlayerNameCard *)p)->unkE0) = 0;
        }
        o = *(VC586B94 **)((u8 *)&((PlayerNameCard *)p)->unkDC);
        if (o != 0) {
            if (o != 0) {
                o->v08(1);
            }
            ((PlayerNameCard *)p)->unkDC = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
void *PlayerNameCard_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = PlayerNameCard_Create((O3A *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj586B1C *)p)->vf13();
    }
    return p;
}

extern void *Window_New(void *);
extern void *SeasonRosterNameRow_New(void *, s32);
extern "C" void PlayerNameCard_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    VC586B94 *o;
    Pane_SetRoot(arg0, 0);
    o = (VC586B94 *)Window_New(arg0);
    ((PlayerNameCard *)p)->unkE8 = o;
    Pane_SetRoot(o, 0);
    o = ((PlayerNameCard *)p)->unkE8;
    o->v10(0);
    o = (VC586B94 *)SeasonRosterNameRow_New(arg0, 1);
    *(VC586B94 **)((u8 *)&((PlayerNameCard *)p)->unkDC) = o;
    Pane_SetRoot(o, 0);
    o = *(VC586B94 **)((u8 *)&((PlayerNameCard *)p)->unkDC);
    o->v10(0);
    o = (VC586B94 *)SeasonTeamCell_New(arg0, 0, 0);
    *(VC586B94 **)((u8 *)&((PlayerNameCard *)p)->unkE0) = o;
    Pane_SetRoot(o, 0);
    o = ((VC586B94 *)((PlayerNameCard *)p)->unkE0);
    o->v10(0);
    o = (VC586B94 *)PositionBadge_New(arg0);
    *(VC586B94 **)((u8 *)&((PlayerNameCard *)p)->unkE4) = o;
    Pane_SetRoot(o, 0);
    o = ((VC586B94 *)((PlayerNameCard *)p)->unkE4);
    o->v10(0);
}

#pragma cplusplus reset
s32 PlayerNameCard_GetWindow(void *arg0) {
    return ((s32)((PlayerNameCard *)arg0)->unkE8);
}

#pragma cplusplus on
static inline void SetSlotPicture(VObj586D98 **slot, s32 pack, const s32 *picture, f32 *position) {
    if (*picture != 0) {
        (*slot)->vf10(1);
        SeasonLayout_GetPicturePosition(position, pack, *picture);
        Pane_SetPos(*slot, position);
    }
}

#pragma optimization_level 3
extern "C" void PlayerNameCard_PlaceParts(u8 *self, s32 pack, s32 *pictures) {
    if (pictures[0] != 0) {
        f32 pos[4] __attribute__((aligned(16)));
        (*(VObj586D98 **)((u8 *)&((PlayerNameCard *)self)->unkDC))->vf10(1);
        SeasonLayout_GetPicturePosition(pos, pack, pictures[0]);
        Pane_SetPos(*(void **)((u8 *)&((PlayerNameCard *)self)->unkDC), pos);
    }
    if (pictures[1] != 0) {
        f32 pos[4] __attribute__((aligned(16)));
        (((VObj586D98 *)((PlayerNameCard *)self)->unkE0))->vf10(1);
        SeasonLayout_GetPicturePosition(pos, pack, pictures[1]);
        Pane_SetPos(((PlayerNameCard *)self)->unkE0, pos);
    }
    if (pictures[2] != 0) {
        f32 pos[4] __attribute__((aligned(16)));
        (((VObj586D98 *)((PlayerNameCard *)self)->unkE4))->vf10(1);
        SeasonLayout_GetPicturePosition(pos, pack, pictures[2]);
        Pane_SetPos(((PlayerNameCard *)self)->unkE4, pos);
    }
}
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayerNameCard_PlacePartsAt(void *arg0, u8 *arg1, u8 *arg2) {
    u8 *self = (u8 *)arg0;
    if (arg1[0] != 0) {
        (*(VObj586D98 **)((u8 *)&((PlayerNameCard *)self)->unkDC))->vf10(1);
        Pane_SetPos(*(void **)((u8 *)&((PlayerNameCard *)self)->unkDC), arg2);
    }
    if (arg1[1] != 0) {
        (((VObj586D98 *)((PlayerNameCard *)self)->unkE0))->vf10(1);
        Pane_SetPos(((PlayerNameCard *)self)->unkE0, arg2 + 0x10);
    }
    if (arg1[2] != 0) {
        (((VObj586D98 *)((PlayerNameCard *)self)->unkE4))->vf10(1);
        Pane_SetPos(((PlayerNameCard *)self)->unkE4, arg2 + 0x20);
    }
}
#pragma cplusplus reset

extern void PositionBadge_SetPosition(void *, u8);
extern void RecordPlayerFace_ShowPlayer(void *);
void PlayerNameCard_ShowRecord(u8 *arg0, void *arg1);
void PlayerNameCard_ShowRecordWithPosition(u8 *arg0, u8 *arg1) {
    PlayerNameCard_ShowRecord(arg0, arg1);
    PositionBadge_SetPosition(((PlayerNameCard *)arg0)->unkE4, arg1[0x26]);
}

void PlayerNameCard_ShowRecord(u8 *arg0, void *arg1) {
    RecordPlayerFace_ShowPlayer(*(void **)((u8 *)&((PlayerNameCard *)arg0)->unkDC));
    SeasonTeamCell_ShowRecordTeam(((PlayerNameCard *)arg0)->unkE0, arg1);
}

#pragma cplusplus on
extern "C" void PlayerNameCard_ShowPlayer(u8 *arg0, void *arg1) {
    void *p = PlayerTable_GetById(arg1);
    void *v = ((VCls24_585A28 *)Season_GetMode())->vf24(arg1);
    (*(VObj_58393C **)((u8 *)&((PlayerNameCard *)arg0)->unkDC))->vf48(p);
    SeasonTeamCell_SetTeam(((PlayerNameCard *)arg0)->unkE0, (s32)v, 2, 0);
    PositionBadge_SetPosition(((PlayerNameCard *)arg0)->unkE4, PackedPlayer_GetMainPosition(p));
}

extern "C" void PlayerNameCard_ShowTeam(u8 *arg0, s32 arg1) {
    if (arg1 == 0x2c) {
        (((Obj586F9C *)((PlayerNameCard *)arg0)->unkE0))->vf2(0);
    } else {
        SeasonTeamCell_SetTeam(((PlayerNameCard *)arg0)->unkE0, arg1, 2, 0);
        (((Obj586F9C *)((PlayerNameCard *)arg0)->unkE0))->vf2(1);
    }
}
#pragma cplusplus reset

void PlayerNameCard_ShowEmpty(u8 *arg0) {
    SeasonRosterNameRow_ShowEmptyRow((void *)(((PlayerNameCard *)arg0)->unkDC));
}

extern void PlayerPlate_SetMarkVisible(s32);
void PlayerNameCard_SetMarkVisible(u8 *arg0, u8 arg1) {
    PlayerPlate_SetMarkVisible(((PlayerNameCard *)arg0)->unkDC);
}

extern void PlayerPlate_IsMarkVisible(s32);
void PlayerNameCard_IsMarkVisible(u8 *arg0) {
    PlayerPlate_IsMarkVisible(((PlayerNameCard *)arg0)->unkDC);
}

void RankingColumn_SetBestAndWorst(s32 i, s32 j, s32 a, s32 b) {
    s32 *p = (s32 *)(gRankingColumns[i] + j * 0x1c);
    p[5] = a;
    p[6] = b;
}

u8 *RankingColumn_Get(s32 i, s32 j) {
    return gRankingColumns[i] + j * 0x1c;
}

extern void *gRankingColumnCounts[];
void *RankingColumn_GetCount(s32 arg0) {
    return gRankingColumnCounts[arg0];
}

#pragma cplusplus on

const u8 lbl_1_rodata_3ABB0[784] = {
    0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 43, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 0,
    64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 44, 128, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    5, 0, 0, 0, 5, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0,
    3, 0, 0, 0, 0, 64, 1, 45, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 38,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 48, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 38, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    10, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 38, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 11, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 35, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 12, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 34, 240,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 13, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 34, 168, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 20, 0, 0, 0, 14, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 35, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0,
    0, 15, 0, 0, 0, 4, 0, 0, 0, 5, 64, 1, 39, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 38, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 39, 40,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 18, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 39, 112, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 14, 0, 0, 0, 19, 0, 0, 0, 4, 0, 0, 0, 6, 64, 1, 34, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0,
    0, 20, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 35, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 21, 0, 0, 0, 4, 0,
    0, 0, 0, 64, 1, 36, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 22, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 36, 88,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 23, 0, 0, 0, 4, 0, 0, 0, 1, 64, 1, 36, 160, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 25, 0, 0, 0, 24, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 36, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0,
    0, 25, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 44, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 26, 0, 0, 0, 4, 0,
    0, 0, 2, 64, 1, 31, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 27, 0, 0, 0, 4, 0, 0, 0, 4, 64, 1, 43,
    240, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3AEC0[980] = {
    0, 0, 0, 35, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0,
    29, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 30, 0, 0, 0, 4, 0, 0,
    0, 8, 64, 1, 41, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 31, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 104,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 32, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 32, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 40, 0, 0, 0, 33, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0,
    34, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0, 35, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 27, 160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 36, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 37, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 104, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 38, 0, 0, 0, 38, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0,
    0, 39, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 40, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 29, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0, 41, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 28, 192,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 42, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 34, 24, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 60, 0, 0, 0, 43, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 27, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0,
    44, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 45, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 33, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 208,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 47, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 216, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 43, 0, 0, 0, 48, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0,
    0, 49, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 50, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 30, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 51, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 30,
    112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 52, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 30, 184, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 56, 0, 0, 0, 53, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 57, 0, 0,
    0, 54, 0, 0, 0, 3, 0, 0, 0, 2, 64, 1, 31, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 58, 0, 0, 0, 55, 0, 0, 0, 3, 0,
    0, 0, 2, 64, 1, 31, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 56, 0, 0, 0, 3, 0, 0, 0, 1, 64, 1, 26,
    200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 57, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 27, 88, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 62, 0, 0, 0, 58, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 36, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0,
    0, 0, 59, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 40, 144, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 0, 0, 60, 0, 0, 0, 3,
    0, 0, 0, 2, 64, 1, 27, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 0, 61, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 28,
    48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 62, 0, 0, 0, 3, 0, 0, 0, 1, 64, 1, 40, 216, 0, 0, 0, 0, 0, 0,
    0, 0
};
const u8 lbl_1_rodata_3B294[196] = {
    0, 0, 0, 74, 0, 0, 0, 63, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 0, 0, 0,
    64, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 65, 0, 0, 0, 3, 0, 0,
    0, 1, 64, 1, 43, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 66, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 42, 208,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 67, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 28, 120, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 81, 0, 0, 0, 68, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 42, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 82, 0, 0,
    0, 69, 0, 0, 0, 3, 0, 0, 0, 2, 64, 1, 42, 64, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3B358[476] = {
    0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 43, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 5, 0, 0, 0, 0,
    64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 44, 128, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 37, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    5, 0, 0, 0, 5, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 37, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0,
    4, 0, 0, 0, 0, 64, 1, 45, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38,
    8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 224, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0,
    0, 11, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 35, 56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 12, 0, 0, 0, 4, 0,
    0, 0, 0, 64, 1, 34, 240, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 13, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 34,
    168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 15, 0, 0, 0, 4, 0, 0, 0, 5, 64, 1, 39, 184, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 11, 0, 0, 0, 17, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 39, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0,
    0, 0, 19, 0, 0, 0, 4, 0, 0, 0, 6, 64, 1, 34, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 0, 0, 27, 0, 0, 0, 4,
    0, 0, 0, 4, 64, 1, 43, 240, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3B534[420] = {
    0, 0, 0, 35, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0,
    29, 0, 0, 0, 4, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 30, 0, 0, 0, 4, 0, 0,
    0, 8, 64, 1, 41, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 31, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 41, 104,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 32, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 41, 32, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 40, 0, 0, 0, 33, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0,
    36, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 37, 0, 0, 0, 4, 0, 0,
    0, 0, 64, 1, 32, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 38, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 32, 32,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 39, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 29, 80, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 48, 0, 0, 0, 40, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 29, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0,
    42, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 34, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 45, 0, 0, 0, 4, 0, 0,
    0, 0, 64, 1, 33, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 0, 46, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 33, 208,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 43, 0, 0, 0, 48, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3B6D8[252] = {
    0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 43, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 2,
    0, 0, 0, 5, 0, 0, 0, 0, 64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0,
    64, 1, 44, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 6, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 45, 16, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    92, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 15, 0, 0,
    0, 4, 0, 0, 0, 5, 64, 1, 39, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 17, 0, 0, 0, 4, 0, 0, 0, 0, 64,
    1, 39, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 48, 0, 0, 0, 0,
    0, 0, 0, 0
};
const u8 lbl_1_rodata_3B7D4[364] = {
    0, 0, 0, 100, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0,
    29, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 31, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 41, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 32, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 32,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 33, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 105, 0, 0, 0, 34, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0,
    0, 36, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 39, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 29, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 0, 0, 40, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 8,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 41, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 28, 192, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 94, 0, 0, 0, 46, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0,
    0, 47, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 48, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3B940[252] = {
    0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 3, 64, 1, 43, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 2,
    0, 0, 0, 5, 0, 0, 0, 0, 64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0,
    64, 1, 44, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 6, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 45, 16, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 86, 0, 0, 0, 7, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    92, 0, 0, 0, 10, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 38, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 0, 0, 15, 0, 0,
    0, 4, 0, 0, 0, 5, 64, 1, 39, 184, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 17, 0, 0, 0, 4, 0, 0, 0, 0, 64,
    1, 39, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 37, 48, 0, 0, 0, 0,
    0, 0, 0, 0
};
const u8 lbl_1_rodata_3BA3C[364] = {
    0, 0, 0, 100, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0,
    29, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 95, 0, 0, 0, 31, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 41, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 0, 0, 0, 32, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 32,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 33, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 105, 0, 0, 0, 34, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 98, 0, 0,
    0, 36, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 39, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 29, 80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 103, 0, 0, 0, 40, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 8,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 41, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 28, 192, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 94, 0, 0, 0, 46, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0,
    0, 47, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 48, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3BBA8[168] = {
    0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 44, 200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 3,
    0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 44, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 6, 0, 0, 0, 3, 0, 0, 0, 0,
    64, 1, 45, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 7, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 38, 8, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 39, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    21, 0, 0, 0, 20, 0, 0, 0, 4, 0, 0, 0, 0, 64, 1, 35, 200, 0, 0, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_3BC50[312] = {
    0, 0, 0, 33, 0, 0, 0, 31, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0,
    32, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 41, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 36, 0, 0, 0, 3, 0, 0,
    0, 0, 64, 1, 43, 168, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 47, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 31, 216,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 33, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 32, 176, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 43, 0, 0, 0, 48, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 33, 64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 46, 0, 0,
    0, 42, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 34, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 40, 0, 0, 0, 3, 0,
    0, 0, 0, 64, 1, 29, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 0, 0, 39, 0, 0, 0, 3, 0, 0, 0, 0, 64, 1, 29, 80,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 42, 0, 0, 0, 29, 0, 0, 0, 3, 0, 0, 0, 9, 64, 1, 40, 72, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 35, 0, 0, 0, 28, 0, 0, 0, 4, 0, 0, 0, 7, 64, 1, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_14C3B8[86] = {
    0, 0, (void *)TeamPlayerInfoList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)StatsRowList_Update, (void *)StatsRowList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding, (void *)TeamPlayerInfoList_BuildColumns,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)TeamPlayerInfoList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition, (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader,
    (void *)TeamPlayerInfoList_ClearPlayerRows, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_14C510 = 32;
void *lbl_1_data_14C514[3] = { 0, 0, (void *)PlayerPool_Destroy };
void *lbl_1_data_14C520[16] = {
    0, 0, (void *)PlayerNameCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PlayerNameCard_Build
};
u8 * gRankingColumns[11] = {
    (u8 *)&lbl_1_rodata_3ABB0, (u8 *)&lbl_1_rodata_3AEC0, (u8 *)&lbl_1_rodata_3B294, (u8 *)&lbl_1_rodata_3B358,
    (u8 *)&lbl_1_rodata_3B534, (u8 *)&lbl_1_rodata_3B6D8, (u8 *)&lbl_1_rodata_3B7D4, (u8 *)&lbl_1_rodata_3B940,
    (u8 *)&lbl_1_rodata_3BA3C, (u8 *)&lbl_1_rodata_3BBA8, (u8 *)&lbl_1_rodata_3BC50
};
void * gRankingColumnCounts[11] = {
    (void *)0x1c, (void *)0x23, (void *)0x7, (void *)0x11, (void *)0xf, (void *)0x9, (void *)0xd, (void *)0x9,
    (void *)0xd, (void *)0x6, (void *)0xb
};
