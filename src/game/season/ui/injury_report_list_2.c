/* InjuryReportList, MatchPlayerRecordCache and MatchInjury. Code from 0x574040 to 0x575228 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/season/match_player_record_cache_data.h"
#include "engine/file/files.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/gfx/random.h"
#include "game/life/life_stats_grid.h"
#include "game/season/ui/award_display.h"
#include "game/season/ui/injury_report_list.h"
#include "game/season/ui/team_player_stats_list.h"
#include "engine/2d/picture_group.h"
#include "game/league/league_team_entry_menu.h"
#include "game/season/ui/team_player_info_list.h"
#include "game/ui/batter_grade_row.h"
#include "game/menu/lineup_menu.h"
#include "game/season/ui/stats_row_list.h"
#include "game/ui/page_scroll_list.h"
#pragma cplusplus on
struct E575020 { s16 a; s16 b; };
#pragma cplusplus reset
#pragma cplusplus on
extern const E575020 lbl_1_data_14AC08[11][5];
#pragma cplusplus reset
typedef struct S575020 { u8 pad0[6]; u8 flags; u8 pad1[13]; u8 *p; } S575020;
extern u8 lbl_1_data_12AD54[12];
extern void *lbl_1_data_14ABF8[];
#pragma cplusplus on
class V574D20 {
public:
    virtual void vf08(s32);
};
struct L574D20 { s32 unk0; s32 unk4; };
struct H574D20 {
    void *vtbl;
    V574D20 *obj;
};
struct O574D20 {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    H574D20 holder;
    L574D20 *link;
};
#pragma cplusplus reset

u8 MatchInjury_RollPlayerFlags(u8);
extern u8 lbl_1_bss_1344C;
typedef struct {
    u8 mask;
    u16 add;
} Bonus574F9C;
extern const Bonus574F9C lbl_1_rodata_3A560[4];

extern void TabbedRowList_DrawVisibleRows(void *);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);
extern u32 Condition_IsMoveLocked(void *);
extern s32 StatText_Get(s32, s32);
extern s32 Condition_GetInjuryDays(void *);
extern void PlayerNameCard_ShowRecord(void *, void *);
extern void PlayerNameCard_ShowTeam(void *, s32);
extern void Window_Clear(void *);
extern void Window_AddPictureArray(void *, s32, s32 *, s32, s32, s32 *);
extern void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus on
struct Row57477C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
struct Info57477C { u8 pad0[0x24]; u8 state[4]; };
struct Entry57477C { Info57477C *info; s32 unk4; };
struct Obj57477C {
    u8 pad0[0xE14];
    Entry57477C entries[30];
    s32 count;
    s32 unkF08;
    Row57477C *rows[11];
    void *names[11];
    Row57477C *icons[11];
    void *frames[11];
    Row57477C *numbers[11][2];
};
#pragma cplusplus reset
extern void *lbl_1_data_14AA8C[];
extern u8 *TabbedRowList_Create(void *);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
class VObj5740D8 {
public:
    virtual ~VObj5740D8();
};

#pragma cplusplus reset

typedef struct InjuryReportList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE10];
    /* 0E14 */ u8 objE14[0x4];
    /* 0E18 */ u8 objE18[0xEC];
    /* 0F04 */ s32 unkF04;
    /* 0F08 */ void *unkF08;
    /* 0F0C */ u8 objF0C[0x2C];
    /* 0F38 */ u8 objF38[0x2C];
    /* 0F64 */ u8 objF64[0x2C];
    /* 0F90 */ u8 objF90[0x2C];
    /* 0FBC */ u8 objFBC[0x4];
} InjuryReportList;
/* Prepares the injury report list. */
void *InjuryReportList_Create(void *arg0) {
    TabbedRowList_Create(arg0);
    ((InjuryReportList *)arg0)->vtable = ((unsigned char *)lbl_1_data_14AA8C);
    ((InjuryReportList *)arg0)->unkF04 = 0;
    *(s32 *)&((InjuryReportList *)arg0)->unkF08 = 0;
    memset(((InjuryReportList *)arg0)->objF0C, 0, 0x2C);
    memset(((InjuryReportList *)arg0)->objF38, 0, 0x2C);
    memset(((InjuryReportList *)arg0)->objFBC, 0, 0x58);
    memset(((InjuryReportList *)arg0)->objF90, 0, 0x2C);
    memset(((InjuryReportList *)arg0)->objF64, 0, 0x2C);
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Cleans up the injury report list. */
extern "C" void *InjuryReportList_Destroy(void *arg0, s32 arg1) {
    extern u8 *TabbedRowList_Destroy(void *, s32);
    if (arg0 != 0) {
        s32 off;
        s32 n;
        s32 i;
        ((InjuryReportList *)arg0)->vtable = ((unsigned char *)lbl_1_data_14AA8C);
        for (n = 0, off = 0; n < 22; n++, off += 4) {
            VObj5740D8 *obj = *(VObj5740D8 * *)(((InjuryReportList *)arg0)->objFBC + off);
            if (obj != 0) {
                delete obj;
                *(VObj5740D8 * *)(((InjuryReportList *)arg0)->objFBC + off) = 0;
            }
        }
        for (i = 0, off = 0; i < 11; i++, off += 4) {
            u8 *slot = (u8 *)&((InjuryReportList *)arg0)->vtable + off;
            VObj5740D8 *obj = *(VObj5740D8 * *)((InjuryReportList *)slot)->objF0C;
            if (obj != 0) {
                delete obj;
                slot = (u8 *)&((InjuryReportList *)arg0)->vtable + off;
                *(VObj5740D8 * *)((InjuryReportList *)slot)->objF0C = 0;
            }
            obj = *(VObj5740D8 * *)((InjuryReportList *)slot)->objF38;
            if (obj != 0) {
                delete obj;
                slot = (u8 *)&((InjuryReportList *)arg0)->vtable + off;
                *(VObj5740D8 * *)((InjuryReportList *)slot)->objF38 = 0;
            }
            obj = *(VObj5740D8 * *)((InjuryReportList *)slot)->objF90;
            if (obj != 0) {
                delete obj;
                slot = (u8 *)&((InjuryReportList *)arg0)->vtable + off;
                *(VObj5740D8 * *)((InjuryReportList *)slot)->objF90 = 0;
            }
            obj = *(VObj5740D8 * *)((InjuryReportList *)slot)->objF64;
            if (obj != 0) {
                delete obj;
                *(VObj5740D8 * *)(((InjuryReportList *)arg0)->objF64 + off) = 0;
            }
        }
        if (((VObj5740D8 *)((InjuryReportList *)arg0)->unkF08) != 0) {
            delete ((VObj5740D8 *)((InjuryReportList *)arg0)->unkF08);
            *(VObj5740D8 **)((u8 *)&((InjuryReportList *)arg0)->unkF08) = 0;
        }
        TabbedRowList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
class Picture574280 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
static inline void Show574280(Picture574280 *self, s32 on) {
    self->v10(on);
}
#pragma cplusplus reset
typedef struct { s32 a, b; } Pair574280;
typedef struct { s32 a, b, c; } Three574280;
typedef struct { s32 v[5]; } Starts574280;
typedef struct { s32 v[4]; } __attribute__((aligned(8))) Titles574280;
typedef struct { s32 v[3]; } Last574280;
typedef struct { u8 v[3]; } Kinds574280;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V574280;
typedef struct { s32 a, b, c, d; u8 list[0x240]; s32 x250; s32 x254; s32 x258; s32 pad; V574280 x260; } __attribute__((aligned(16))) List574280;
typedef struct {
    u8 pad[0xF08];
    void *title;
    void *panel[11];
    void *name[11];
    void *number[11];
    void *picture[11];
    void *mark[22];
} S574280;
extern const s32 lbl_1_rodata_14CE8;
extern s32 lbl_1_data_14AA80[];
extern s32 lbl_1_data_14AA88[];
extern void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern s32 Rect_GetWidth(void *);
extern s32 Rect_GetHeight(void *);
extern void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern void ScrollListBase_ShowPageCounter(void *, s32, void *);
extern void *TabbedRowList_GetRow(void *, s32);
extern void *TabbedRowList_GetPanel(void *);
extern void *TabbedRowList_SetDisplay(void *, void *);
__declspec(section ".rodata") static Starts574280 startIds574280 = { { 0x40020E40, 0x40020E44, 0x40020E48, 0x40020E4C, 0x40020E50 } };
__declspec(section ".rodata") static Three574280 stepIds574280 = { 0x40020E40, 0x40020E54, 0x40020E58 };
__declspec(section ".rodata") static Titles574280 titleIds574280 = { { 0x40020F70, 0x40020FB8, 0x40021000, 0x40021048 } };
__declspec(section ".rodata") static Pair574280 areaIds574280 = { 0x40020E5C, 0x40020E60 };
__declspec(section ".rodata") static Pair574280 markIds574280 = { 0x400210D0, 0x400210D4 };
__declspec(section ".rodata") static Last574280 lastIds574280 = { { 0x40020E68, 0x40020E64, 0x40020E6C } };
__declspec(section ".rodata") static Kinds574280 nameKinds574280 = { { 1, 1, 0 } };
#pragma legacy_struct_alignment on
/* Creates the injury report headings, player rows and page counter. */
void InjuryReportList_BuildRows(S574280 *self, void *arg1) {
    V574280 part[3];
    s32 i;
    void *item;
    Kinds574280 kinds;
    Starts574280 starts = startIds574280;
    Three574280 steps = stepIds574280;
    Titles574280 titles = titleIds574280;
    Pair574280 area = areaIds574280;
    Pair574280 marks = markIds574280;
    Last574280 last = lastIds574280;
    V574280 vc0;
    V574280 vb0;
    List574280 list;
    V574280 va0;
    V574280 v90;
    V574280 v80;
    V574280 v70;
    V574280 v60;
    V574280 v50;
    V574280 v40;
    V574280 v30;
    Math_ClearVec4(&vc0);
    StatsListDisplay_Create(&list);
    Layout_LoadPoint(&vc0, FILE_season_transaction, area.a);
    list.a = 3;
    list.b = 4;
    list.c = 0x1E;
    list.d = 0xB;
    SeasonLayout_GetIntegerBounds(&vb0, FILE_season_transaction, steps.a, steps.b);
    list.x254 = Rect_GetHeight(&vb0);
    SeasonLayout_GetIntegerBounds(&va0, FILE_season_transaction, steps.b, steps.c);
    list.x250 = Rect_GetHeight(&va0);
    for (i = 0; i < 4; i++) {
        SeasonLayout_GetIntegerBounds(&v90, FILE_season_transaction, starts.v[i], starts.v[i + 1]);
        {
            f32 f = Rect_GetWidth(&v90);
            ColumnWidthList_Add(list.list, &f);
        }
    }
    SeasonLayout_GetIntegerBounds(&v80, FILE_season_transaction, area.a, area.b);
    list.x258 = Rect_GetHeight(&v80);
    Math_CopyVec4_F118(&list.x260, &vc0);
    TabbedRowList_SetDisplay(self, &list);
    TabbedRowList_BuildRows(self, arg1);
    self->title = (void *)Window_New(TabbedRowList_GetPanel(self));
    Pane_SetRoot(self->title, 0);
    Window_AddPictureArray(self->title, FILE_season_transaction, titles.v, 4, 0, 0);
    {
        s32 j;
        s32 n;
        kinds = nameKinds574280;
        Math_ClearVec4(&part[0]);
        Math_ClearVec4(&part[1]);
        Math_ClearVec4(&part[2]);
        SeasonLayout_GetPicturePosition(&v70, FILE_season_transaction, marks.a);
        Math_CopyVec4_F118(&part[0], &v70);
        SeasonLayout_GetPicturePosition(&v60, FILE_season_transaction, marks.b);
        Math_CopyVec4_F118(&part[1], &v60);
        for (j = 0; j < 11; j++) {
            item = TabbedRowList_GetRow(self, j);
            self->panel[j] = (void *)Node_AddChild(item);
            Show574280(self->panel[j], 0);
            self->name[j] = (void *)PlayerNameCard_New(item);
            Pane_SetRoot(self->name[j], 0);
            PlayerNameCard_PlacePartsAt(self->name[j], kinds.v, part);
            self->picture[j] = (void *)Window_New(self->panel[j]);
            Pane_SetRoot(self->picture[j], 0);
            n = j * 2;
            self->mark[n] = (void *)NumberText_Create(self->panel[j], 0, 0x10);
            Pane_SetRoot(self->mark[n], 0);
            NumberText_SetAlign(self->mark[n], 1);
            SeasonLayout_GetPicturePosition(&v50, FILE_season_transaction, lbl_1_data_14AA80[0]);
            Pane_SetPos(self->mark[n], &v50);
            self->mark[n + 1] = (void *)NumberText_Create(self->panel[j], 0, 0x10);
            Pane_SetRoot(self->mark[n + 1], 0);
            NumberText_SetAlign(self->mark[n + 1], 1);
            SeasonLayout_GetPicturePosition(&v40, FILE_season_transaction, lbl_1_data_14AA80[1]);
            Pane_SetPos(self->mark[n + 1], &v40);
            self->number[j] = (void *)Label_Add(self->panel[j], 0x80, (u16)lbl_1_rodata_14CE8);
            Pane_SetRoot(self->number[j], 0);
            SeasonLayout_GetPicturePosition(&v30, FILE_season_transaction, lbl_1_data_14AA88[0]);
            Pane_SetPos(self->number[j], &v30);
            Pane_AddY(self->number[j], -2.0f);
        }
    }
    ScrollListBase_ShowPageCounter(self, FILE_season_transaction, last.v);
    StatsListDisplay_ReleaseParts(&list, -1);
}
#pragma legacy_struct_alignment reset

/* Adds a player’s injury report to the list. */
void InjuryReportList_AppendReportEntry(void *arg0, void *arg1, s32 arg2) {
    *(void * *)(((InjuryReportList *)arg0)->objE14 + ((InjuryReportList *)arg0)->unkF04 * 8) = arg1;
    *(s32 *)(((InjuryReportList *)arg0)->objE18 + ((InjuryReportList *)arg0)->unkF04 * 8) = arg2;
    ((InjuryReportList *)arg0)->unkF04++;
}

/* Empties the injury report list. */
void InjuryReportList_ClearReportEntries(void *arg0) {
    ((InjuryReportList *)arg0)->unkF04 = 0;
}

/* Finds the player highlighted in the injury report. */
u16 InjuryReportList_GetSelectedPlayer(void *arg0) {
    if (((InjuryReportList *)arg0)->unkF04 != 0) {
        u8 *p = *(u8 * *)(((InjuryReportList *)arg0)->objE14 + (s32)ScrollListBase_GetIndex(arg0) * 8);
        if (p[0x15] == 2) {
            return 0;
        }
        return *(u16 *)(p + 0x1E);
    }
    return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* list refreshed by InjuryReportList_DrawVisibleRows: eleven visible rows, picture ids in pack 0x6AA */

extern "C" void InjuryReportList_DrawVisibleRows(Obj57477C *arg0);
extern "C" void *MatchPlayerRecordCache_Destroy(void *arg0, s32 arg1);
extern "C" O574D20 *MatchPlayerRecordCache_DestroyRecordList(O574D20 *arg0, s32 arg1);
extern "C" s32 ScrollList_IsCursorActive(const void *);
extern "C" s32 ScrollList_IsFocusedObject(void *, void *);
extern "C" s32 ScrollList_IsSliding(void *);
extern "C" void ScrollList_Relayout(void *);
extern "C" void ScrollList_SetCursorActive(void *, s32, s32);
extern "C" void ScrollList_SetPageCurrent(void *, u8 *);
extern "C" void ScrollList_SetPageTotal(s32, s32);
extern "C" void TabbedScrollList_EnterHeader(void *);
extern "C" s32 TabbedScrollList_GetEvent(void *);
extern "C" s32 TabbedScrollList_IsBusy(void *);
extern "C" void TabbedScrollList_SetEnabled(void *, s32);
extern "C" void TabbedScrollList_ShowHeaderCursor(u8 *);
extern "C" void fn_1_5449E4(void *);
extern "C" O574D20 *MatchPlayerRecordCache_DestroyRecordList_5749F0(O574D20 *arg0, s32 arg1);
extern "C" void TabbedRowList_Release(u8 *);
extern "C" void TabbedRowList_Update(void *);
s32 onPics_14AA50[3] = { 0x40021260, 0x400212D0, 0x40021318 };
s32 offPics_14AA5C[3] = { 0x40021218, 0x400212D0, 0x40021318 };
s32 onPlaces_14AA68[3] = { 0x400210DC, 0x400210E4, 0x400210E8 };
s32 offPlaces_14AA74[3] = { 0x400210E0, 0x400210E4, 0x400210E8 };
/* Shows injuries and roster restrictions for the visible players. */
extern "C" void InjuryReportList_DrawVisibleRows(Obj57477C *arg0) {
    s32 it[2];
    s32 end[2];
    s32 i;
    TabbedRowList_DrawVisibleRows(arg0);
    for (i = 0; i < 11; i++) {
        arg0->rows[i]->vf10(0);
    }
    if (arg0->count != 0) {
        void *list = ScrollList_BuildVisibleRange(arg0);
        for (ScrollRangeList_Begin(it, list); ScrollRangeList_End(end, list), ScrollRangeListIter_NotEqual(it, end); ScrollRangeListIter_Next(it)) {
            s32 row = ScrollRangeListIter_Deref(it)[1];
            Info57477C *info = arg0->entries[ScrollRangeListIter_Deref(it)[0]].info;
            u8 level = Condition_GetInjuryType((u32 *)info->state);
            s32 kind = Condition_IsMoveLocked(info->state);
            arg0->rows[row]->vf10(1);
            PlayerNameCard_ShowRecord(arg0->names[row], info);
            Window_Clear(arg0->frames[row]);
            if (level != 0) {
                arg0->icons[row]->vf40(StatText_Get(0, level - 1));
                if (Condition_GetListDays(info->state) != 0) {
                    Window_AddPictureArray(arg0->frames[row], FILE_season_transaction, onPics_14AA50, 3,
                        FILE_season_transaction, onPlaces_14AA68);
                    if (kind == 1) {
                        NumberText_SetValue(arg0->numbers[row][0], 15, 1, 0);
                    } else if (kind == 2) {
                        NumberText_SetValue(arg0->numbers[row][0], 60, 1, 0);
                    }
                    arg0->numbers[row][0]->vf10(1);
                } else {
                    Window_AddPictureArray(arg0->frames[row], FILE_season_transaction, offPics_14AA5C, 3,
                        FILE_season_transaction, offPlaces_14AA74);
                    arg0->numbers[row][0]->vf10(0);
                }
                NumberText_SetValue(arg0->numbers[row][1], Condition_GetInjuryDays(info->state), 1, 0);
            }
        }
    } else {
        arg0->rows[0]->vf10(0);
        PlayerNameCard_ShowEmpty(arg0->names[0]);
        PlayerNameCard_ShowTeam(arg0->names[0], 0x2C);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" O574D20 *MatchPlayerRecordCache_DestroyRecordList_5749F0(O574D20 *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = ((u8 *)lbl_1_data_14ABF8);
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            H574D20 *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = lbl_1_data_12AD54;
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
struct Obj574AE0 {
    virtual void vf08(s32);
};
class VObj574AE0 {
public:
    virtual ~VObj574AE0();
};
extern void *lbl_1_data_14ABE0[];
extern void *lbl_1_data_14ABEC[];
extern u8 *lbl_1_bss_1EA38;
struct E574BDC {
    u8 pad[0x24];
    u32 hi : 4;
    u32 lo : 28;
};
/* Destroys the shared match player record cache and its owned list. */
extern "C" void *MatchPlayerRecordCache_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 *p = (s32 *)arg0 + OFFSET_OF(MatchPlayerRecordCache, obj1);
        if (p != 0) {
            if (p != 0) {
                struct Obj574AE0 *o;
                s32 *s;
                *(void **)p = ((u8 *)lbl_1_data_14ABF8);
                ((s32 *)p[6])[1] = 0;
                o = (struct Obj574AE0 *)p[5];
                p[6] = 0;
                if (o != 0) {
                    o->vf08(1);
                }
                s = p + 4;
                p[1] = 0;
                p[2] = 1;
                p[3] = 0;
                s[1] = 0;
                p[6] = 0;
                if (s != 0) {
                    VObj574AE0 *q;
                    *(void **)(p + 4) = lbl_1_data_12AD54;
                    q = (VObj574AE0 *)p[5];
                    if (q != 0) {
                        delete q;
                        p[5] = 0;
                    }
                }
            }
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Allocates the shared cache and initializes its player record slots. */
extern "C" void *MatchPlayerRecordCache_Init(void) {
    if (lbl_1_bss_1EA38 == 0) {
        u8 *p = (u8 *)Memory_New(0xA24);
        if (p != 0) {
            E574BDC *e;
            *(void **)p = ((u8 *)lbl_1_data_14ABE0);
            *(void **)(p + 0xA20) = ((u8 *)lbl_1_data_14ABEC);
            *(void **)(p + 4) = ((u8 *)lbl_1_data_14ABF8);
            *(s32 *)(p + 8) = 0;
            *(s32 *)(p + 0xC) = 1;
            *(s32 *)(p + 0x10) = 0;
            *(void **)(p + 0x14) = lbl_1_data_12AD54;
            e = (E574BDC *)(p + 0x20);
            do {
                AwardEntry_InitExtendedEntry(e);
                e->hi = 0;
                e->lo = 0;
                e++;
            } while (e < (E574BDC *)(p + 0xA20));
            *(u8 **)(p + 0x1C) = p + 0x14;
            *(u8 **)(p + 0x18) = p + 0x14;
        }
        lbl_1_bss_1EA38 = p;
        if (p == 0) {
            return 0;
        }
    }
    return lbl_1_bss_1EA38;
}

#pragma cplusplus on
/* Destroys and clears the shared player record cache. */
extern "C" void MatchPlayerRecordCache_Close(void) {
    V574D20 *p = (V574D20 *)lbl_1_bss_1EA38;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_1EA38 = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Destroys the list owned by the player record cache. */
extern "C" O574D20 *MatchPlayerRecordCache_DestroyRecordList(O574D20 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_14ABF8);
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        H574D20 *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = lbl_1_data_12AD54;
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

typedef struct MatchInjury {
    /* 0000 */ u8 pad0[0x6];
    /* 0006 */ u8 unk6;
    /* 0007 */ u8 pad7[0xD];
    /* 0014 */ u8 *unk14;
} MatchInjury;
/* Rolls an injury and sets the resulting flags on the match player. */
extern "C" void MatchInjury_RollAndApply(void *arg0) {
    u8 r = MatchInjury_RollPlayerFlags(*((MatchInjury *)arg0)->unk14);
    if (r != 0) {
        lbl_1_bss_1344C = r;
        ((MatchInjury *)arg0)->unk6 |= r;
    }
}
/* Rolls an injury mask for a match player according to the injury table. */
u8 MatchInjury_RollPlayerFlags(u8 a_) {
    u32 a = (u32)a_;
    s32 r;
    s32 sum;
    s32 i;
    if (a > 10) {
        return 0;
    }
    if (a == 0) {
        return 0;
    }
    r = Random_GetBelow(100);
    sum = 0;
    for (i = 0; i < 5; i++) {
        s32 n = lbl_1_data_14AC08[a][i].a;
        if (n != 0) {
            sum += n;
            if (r <= sum) {
                return 1 << i;
            }
        }
    }
    return 1;
}

static inline void A574(u16 *arg1, void *arg0) { u8 flags = ((u8 *)arg0)[6]; s32 i;
 for (i = 0; i < 4; i++) {
 if (flags & lbl_1_rodata_3A560[i].mask) *arg1 += lbl_1_rodata_3A560[i].add;
 }
 }
extern "C" void MatchInjury_AddPartChance(void *arg0, u16 *arg1) {
A574(arg1, arg0);
}

#pragma cplusplus reset

u8 MatchInjury_GetPartFlags(void *arg0) {
    return ((MatchInjury *)arg0)->unk6;
}

#pragma cplusplus on
extern "C" s32 MatchInjury_RollCause(const S575020 *const arg0) {
    u8 flags;
    u8 type;
    s32 ok;
    s32 r;
    s32 i;
    type = *(const u8 *)arg0->p;
    if (type > 10) return 1;
    if (type == 0) return 1;
    flags = arg0->flags;
    ok = 1;
    if (flags & 0x18) ok = 0;
    if (ok) {
        r = Random_GetBelow(100);
        if (flags & 1) {
            if (r < 10) return 2;
            if (r < 20) return 1;
        }
        if (r < 20) return 1;
    }
    for (i = 0; i < 5; i++) {
        if (flags & (1 << i)) return (u8)lbl_1_data_14AC08[type][i].b;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma legacy_struct_alignment on

s32 lbl_1_data_14AA80[2] = { 0x400210ec, 0x400210f0 };
s32 lbl_1_data_14AA88[1] = { 0x400210d8 };
void *lbl_1_data_14AA8C[85] = {
    0, 0, (void *)InjuryReportList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TabbedRowList_Update,
    (void *)TabbedRowList_Release, (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout,
    (void *)ScrollListBase_InitClip, (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible,
    (void *)TabbedScrollList_SetEnabled, (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive,
    (void *)ScrollList_IsSliding, (void *)InjuryReportList_BuildRows, (void *)fn_1_5449E4,
    (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent, (void *)ScrollList_SetCursorActive,
    (void *)ScrollList_IsFocusedObject, (void *)InjuryReportList_DrawVisibleRows, (void *)ScrollList_SetPageCurrent,
    (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy, (void *)TabbedScrollList_EnterHeader,
    (void *)TabbedScrollList_ShowHeaderCursor, (void *)InjuryReportList_ClearReportEntries,
    (void *)InjuryReportList_GetSelectedPlayer, (void *)TabbedRowList_SetDisplay, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_14ABE0[3] = { 0, 0, (void *)MatchPlayerRecordCache_Destroy };
void *lbl_1_data_14ABEC[3] = { 0, 0, (void *)MatchPlayerRecordCache_DestroyRecordList_5749F0 };
void *lbl_1_data_14ABF8[4] = { 0, 0, (void *)MatchPlayerRecordCache_DestroyRecordList, 0 };
const f32 lbl_1_rodata_3A548[2] = { 0.0f, 1.0f };
const s32 lbl_1_rodata_3A550[2] = { 4, 0 };
const E575020 none_3A558 = { 0, 1 };
__declspec(align(8)) const Bonus574F9C lbl_1_rodata_3A560[4] = { { 1, 0x32 }, { 2, 0x32 }, { 4, 0x32 }, { 8, 0x32 } };
/* for each kind of incident and part of the body: how often, in percent, and the cause of the injury */
__declspec(section ".data") const E575020 lbl_1_data_14AC08[11][5] = {
    { none_3A558, none_3A558, none_3A558, none_3A558, none_3A558 },
    { { 10, 1 }, { 70, 1 }, { 20, 1 }, none_3A558, none_3A558 },
    { { 100, 1 }, none_3A558, none_3A558, none_3A558, none_3A558 },
    { none_3A558, none_3A558, none_3A558, { 100, 7 }, none_3A558 },
    { { 50, 1 }, { 20, 1 }, { 30, 1 }, none_3A558, none_3A558 },
    { { 70, 8 }, none_3A558, { 30, 1 }, none_3A558, none_3A558 },
    { { 20, 1 }, { 40, 1 }, { 40, 12 }, none_3A558, none_3A558 },
    { { 10, 13 }, { 50, 1 }, { 40, 1 }, none_3A558, none_3A558 },
    { { 10, 13 }, { 30, 4 }, { 60, 12 }, none_3A558, none_3A558 },
    { { 10, 9 }, { 50, 4 }, { 30, 12 }, { 10, 7 }, none_3A558 },
    { { 10, 13 }, { 60, 4 }, { 30, 12 }, none_3A558, none_3A558 }
};
#pragma cplusplus reset

u8 *lbl_1_bss_1EA38;
