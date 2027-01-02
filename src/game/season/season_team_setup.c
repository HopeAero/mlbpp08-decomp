/* SeasonTeamSetupList, SeasonSetup and SeasonTeamSetupSort. Code from 0x69D844 to 0x69F64C of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "game/season/season_setup_data.h"
#include "game/season/types.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/team_mark.h"
#include "game/roster/player_table.h"
#include "game/season/menu/custom_league_menu.h"

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *OptionRow_New(void *);
void OptionsRow_Build(void *);
void *OptionsRow_Init(void *);
void SeasonSetup_Close(void);
void SeasonSetup_Create(void);
void *SeasonSetup_Get(void);
void SeasonSetup_RankSetupTeams(u8 *);
void SeasonSetup_RestoreDefaultTeamList(u8 *);
void SeasonSetup_SetArrangeTeam(void *, void *, s32, s32, s32, s32, u8);
void SeasonSetup_SortTeamsByPayroll(u8 *);
void SeasonSetup_WriteTeamEntry(u8 *, s32, s32, s32, s32);
void fn_1_69E4A8(u8 *);
#ifdef __cplusplus
}
#endif
#ifdef __cplusplus
#else
#endif
extern void SeasonSetup_RebuildTeamLists(void *);

void *SeasonSetup_GetTeamEntry();
typedef struct { s32 a; s32 pad; s32 b; s32 c; s32 d; s32 pad2[3]; s32 e; } EB30Dst;
void SeasonTeamSetupList_CursorClear(void *arg0);
void SeasonTeamSetupList_CopySearchCursor(void *arg0, void *arg1);
void SeasonTeamSetupList_CursorBegin(void *arg0, s32 arg1);
void SeasonTeamSetupList_CursorEnd(void *arg0, int *arg1);
int SeasonTeamSetupList_CursorNotEqual();
void *SeasonTeamSetupList_CursorGet();
void SeasonTeamSetupList_CursorAdvance(s32 *arg0);
void *SeasonTeamSetupList_CursorCopy(void *arg0, void *arg1);
extern void* gSeasonSetup[];
extern u8 *ModeData_GetDefaultContract(s32);
void SeasonTeamSetupSort_SortKeys(void *, void *);
void SeasonTeamSetupSort_QuickSortKeys(s32 *, s32 *, void *);
void *memset(void *, int, unsigned long);
extern void *lbl_1_data_15F95C[];
extern void *lbl_1_data_15F968[];
void *SeasonTeamSetupList_Init(void *);
void *SeasonTeamSetupList_InitStorage(void *);
void *SeasonTeamSetupList_Assign(void *, void *);
u8 *fn_1_5FF3A0(void);
void SeasonSetup_RestoreArrangeTeams(u8 *arg0, s32 arg1, void *arg2);
void *SeasonSetup_Init(void *);

#pragma cplusplus on
struct V69F5D0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual V69F5D0 *vf20(void *, int);
};
#pragma cplusplus reset

/* Retrieves the current breakdown of earnings. */

/* Finds a game income category in the earnings breakdown. */

/* Finds a supplemental reward in the earnings breakdown. */

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonSetup_Destroy(void *arg0, int arg1);
extern void *SeasonTeamSetupList_Destroy(void *, int);
extern void *SeasonTeamSetupList_DestroyBlockChain(void *, s32);
extern void *SeasonTeamSetupList_DestroyStorage(register void *arg0, register int arg1);

#pragma fp_contract off

#pragma dont_inline off

#pragma optimize_for_size reset

#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma cplusplus on
struct V69D87C { virtual void vf08(int); };

#pragma cplusplus reset

/* Creates the shared season setup object. */
void SeasonSetup_Create(void) {
    void *p = Memory_New(0x1C7C);
    if (p != 0) {
        p = SeasonSetup_Init(p);
    }
    gSeasonSetup[0] = p;
}

#pragma cplusplus on
/* Destroys and clears the shared season setup object. */
extern "C" void SeasonSetup_Close(void) {
    V69D87C *p = *(V69D87C **)gSeasonSetup;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonSetup[0] = 0;
    }
}
#pragma cplusplus reset

extern void* gSeasonSetup[];
/* Gives the season being prepared: its teams, leagues and options. */
void* SeasonSetup_Get(void) { return gSeasonSetup[0]; }

/* Initializes season setup and its three team lists. */
void *SeasonSetup_Init(void *arg0) {
    ((SeasonSetup *)arg0)->vtable = ((u8 *)lbl_1_data_15F95C);
    *(u32 *)&((SeasonSetup *)arg0)->unk104 = 0;
    ((SeasonSetup *)arg0)->unk108 = 0;
    ((SeasonSetup *)arg0)->unk10C = 0;
    *(((SeasonSetup *)arg0)->obj110) = 0;
    *((u8 *)&((SeasonSetup *)arg0)->unk111) = 0;
    *(((SeasonSetup *)arg0)->obj112) = 0;
    *(((SeasonSetup *)arg0)->obj114) = 0;
    SeasonTeamSetupList_InitStorage(((SeasonSetup *)arg0)->obj11C);
    SeasonTeamSetupList_InitStorage(((SeasonSetup *)arg0)->objA3C);
    SeasonTeamSetupList_InitStorage(((SeasonSetup *)arg0)->obj135C);
    memset((u8 *)((SeasonSetup *)arg0)->unk4, 0, 0x80);
    return arg0;
}

typedef struct SeasonTeamSetupList {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x8F0];
    /* 090C */ u8 obj90C[0x10];
    /* 091C */ void *unk91C;
} SeasonTeamSetupList;
/* Initializes the list and its team row storage. */
void *SeasonTeamSetupList_InitStorage(void *arg0) {
    ((SeasonTeamSetupList *)arg0)->unk91C = ((u8 *)lbl_1_data_15F968);
    SeasonTeamSetupList_Init(arg0);
    return arg0;
}

void *SeasonTeamSetupList_Destroy(void *, int);
#pragma dont_inline on
/* Destroys the list and owned row storage. */
void *SeasonTeamSetupList_DestroyStorage(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonTeamSetupList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Destroys the three team lists owned by season setup. */
void *SeasonSetup_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonTeamSetupList_DestroyStorage(((SeasonSetup *)arg0)->obj135C, -1);
        SeasonTeamSetupList_DestroyStorage(((SeasonSetup *)arg0)->objA3C, -1);
        SeasonTeamSetupList_DestroyStorage(((SeasonSetup *)arg0)->obj11C, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Stores the expansion options and rebuilds the setup lists. */
void SeasonSetup_SetExpansionOptions(u8 *arg0, s32 arg1, s32 arg2) {
    ((SeasonSetup *)arg0)->obj110[0] = arg2;
    ((SeasonSetup *)arg0)->obj112[1] = arg1;
    SeasonSetup_RebuildTeamLists(arg0);
}

extern int fn_1_69DB6C(void *);
extern void SeasonSetup_LoadDivisionClubs(u8 *, s32, s32);
extern void SeasonSetup_StageExpansionTeam(void *, s32, s32, s32, s32);
/* Rebuilds the working and saved team lists from divisions and expansion settings. */
void SeasonSetup_RebuildTeamLists(void *arg0) {
    u8 *p = arg0;
    fn_1_69DB6C(((SeasonSetup *)p)->obj11C);
    fn_1_69DB6C(((SeasonSetup *)p)->objA3C);
    fn_1_69DB6C(((SeasonSetup *)p)->obj135C);
    ((SeasonSetup *)p)->unk104 = ((SeasonSetup *)p)->obj112[1] ? 0x20 : 0x1E;
    SeasonSetup_LoadDivisionClubs(p, 0, 0);
    SeasonSetup_LoadDivisionClubs(p, 0, 1);
    if (((SeasonSetup *)p)->obj112[1]) {
        SeasonSetup_StageExpansionTeam(p, 0x41, 0x1E, 0, 1);
    }
    SeasonSetup_LoadDivisionClubs(p, 0, 2);
    if (((SeasonSetup *)p)->obj112[1]) {
        SeasonSetup_StageExpansionTeam(p, 0x42, 0x1F, 0, 2);
    }
    SeasonSetup_LoadDivisionClubs(p, 1, 0);
    SeasonSetup_LoadDivisionClubs(p, 1, 1);
    SeasonSetup_LoadDivisionClubs(p, 1, 2);
}

extern int SeasonTeamSetupList_ClearRows(void *);
extern void SeasonSetup_RebuildTeamLists(void *);
extern int Season_GetDivisionSize(s32, s32);
extern s32 *Season_GetDivisionClubs(s32, s32);
extern int SeasonTeamSetupList_AddRow(void *, void *);
extern int Season_GetPlaceRecord();
extern s32 fn_1_2B9FAC();
int fn_1_69DB6C(void *arg0) { return SeasonTeamSetupList_ClearRows(arg0); }

/* Loads the clubs assigned to a division for setup. */
void SeasonSetup_LoadDivisionClubs(u8 *arg0, s32 arg1, s32 arg2) {
    s32 buf[9];
    int n = Season_GetDivisionSize(arg1, arg2);
    s32 *p = Season_GetDivisionClubs(arg1, arg2);
    int i;
    for (i = 0; i < n; p++, i++) {
        SeasonTeamEntry_Init(buf);
        buf[0] = *p;
        buf[2] = arg1;
        buf[3] = arg2;
        buf[8] = *(s32 *)((u8 *)&((SeasonSetup *)arg0)->vtable + *p * 4);
        SeasonTeamSetupList_AddRow(arg0 + OFFSET_OF(SeasonSetup, obj11C), buf);
        SeasonTeamSetupList_AddRow(arg0 + OFFSET_OF(SeasonSetup, objA3C), buf);
        SeasonTeamSetupList_AddRow(arg0 + OFFSET_OF(SeasonSetup, obj135C), buf);
    }
}

#pragma dont_inline reset
__declspec(noinline) int SeasonTeamSetupList_AddRow(void *arg0, void *arg1) {
    return SeasonTeamSetupList_AppendRow(arg0, arg1);
}

/* Builds an expansion team entry and adds it to the three setup lists. */
void SeasonSetup_StageExpansionTeam(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 buf[9];
    SeasonTeamEntry_Init(buf);
    buf[0] = arg1;
    buf[1] = 0x41;
    buf[2] = arg3;
    buf[3] = arg4;
    Season_GetPlaceRecord(arg2);
    buf[4] = fn_1_2B9FAC();
    SeasonTeamSetupList_AddRow(((SeasonSetup *)arg0)->obj11C, buf);
    SeasonTeamSetupList_AddRow(((SeasonSetup *)arg0)->objA3C, buf);
    SeasonTeamSetupList_AddRow(((SeasonSetup *)arg0)->obj135C, buf);
}

void SeasonSetup_CalcTeamPayrolls(u8 *arg0) {
    int *p;
    int i;
    int j;
    int n;
    if (((SeasonSetup *)arg0)->obj114[0] == 0) {
        p = (int *)((SeasonSetup *)arg0)->unk4;
        for (i = 1; i <= 30; i++) {
            n = Roster_CountTeamPlayers((u8)i);
            for (j = 0; j < n; j++) {
                int v = Roster_GetTeamPlayerIdAt((u8)i, (short)j);
                unsigned short *e = (unsigned short *)ModeData_GetDefaultContract(v & 0xFFFF);
                int s = *p + e[1];
                *p = s;
                p[0x20] = s;
            }
            p++;
        }
        SeasonTeamSetupSort_SortKeys(((SeasonSetup *)arg0)->obj84, ((SeasonSetup *)arg0)->objFC);
        ((SeasonSetup *)arg0)->obj114[0] = 1;
    }
}

int SeasonTeamSetupList_AppendRow(void *arg0, void *arg1);
extern u8 *ModeData_GetDefaultContract(s32);
void SeasonTeamSetupSort_SortKeys(void *, void *);
void SeasonTeamSetupSort_QuickSortKeys(s32 *, s32 *, void *);
/* Sorts the team setup key range. */
void SeasonTeamSetupSort_SortKeys(void *arg0, void *arg1) {
    int buf[2];
    SeasonTeamSetupSort_QuickSortKeys(arg0, arg1, buf);
}

s32 *SeasonTeamSetupSort_FindMinimumKey(s32 *, s32 *, void *);
typedef struct {
    u8 pad0[0x11C];
    s32 teams;
    u8 pad120[0x135C - 0x120];
    s32 savedTeams;
} fn_1_69E2D0_Obj;
#pragma ppc_iro_level 0
extern s32 lbl_1_data_15F958;
void SeasonTeamSetupSort_SwapKeys(void *arg0, void *arg1);
void SeasonTeamSetupSort_OrderPivotKeys(void *a, void *b, void *c, void *comp);
void SeasonTeamSetupSort_SelectionSortKeys(s32 *first, s32 *last, void *comp);
int SeasonTeamSetupSort_KeyLess(void *arg0, void *arg1, void *arg2);
/* Partitions and sorts signed team setup keys. */
void SeasonTeamSetupSort_QuickSortKeys(s32 *first, s32 *last, void *comp) {
    s32 *low;
    s32 *high;
    s32 *pivot;
    s32 *a;
    s32 *b;
    s32 len;
    s32 step;
    while (1) {
        len = last - first;
        if (len <= 1) return;
        if (len <= 20) {
            SeasonTeamSetupSort_SelectionSortKeys(first, last, comp);
            return;
        }
        step = len / 4;
        a = first + (step + lbl_1_data_15F958 % 5);
        lbl_1_data_15F958++;
        if (lbl_1_data_15F958 >= 5) lbl_1_data_15F958 = -4;
        step = len * 3 / 4;
        b = first + (step + lbl_1_data_15F958 % 5);
        if (++lbl_1_data_15F958 >= 5) lbl_1_data_15F958 = -4;
        pivot = last - 1;
        SeasonTeamSetupSort_OrderPivotKeys(a, b, pivot, comp);
        low = first;
        high = pivot;
        while (SeasonTeamSetupSort_KeyLess(comp, low, pivot)) ++low;
        while (low != --high && !SeasonTeamSetupSort_KeyLess(comp, high, pivot)) {}
        if (low < high) {
            SeasonTeamSetupSort_SwapKeys(low, high);
            ++low;
            while (1) {
                while (SeasonTeamSetupSort_KeyLess(comp, low, pivot)) ++low;
                while (!SeasonTeamSetupSort_KeyLess(comp, --high, pivot)) {}
                if (low >= high) break;
                SeasonTeamSetupSort_SwapKeys(low, high);
                ++low;
            }
        }
        if (low == first) {
            SeasonTeamSetupSort_SwapKeys(low, pivot);
            high = last - 1;
            ++low;
            if (!SeasonTeamSetupSort_KeyLess(comp, first, high)) {
                while (low != last && !SeasonTeamSetupSort_KeyLess(comp, first, low)) ++low;
                if (low < high) SeasonTeamSetupSort_SwapKeys(low, high);
            }
            if (low < high) {
                while (1) {
                    while (!SeasonTeamSetupSort_KeyLess(comp, first, low)) ++low;
                    while (SeasonTeamSetupSort_KeyLess(comp, first, --high)) {}
                    if (low >= high) break;
                    SeasonTeamSetupSort_SwapKeys(low, high);
                    ++low;
                }
            }
            first = low;
        } else {
            if (low - first < last - low) {
                SeasonTeamSetupSort_QuickSortKeys(first, low, comp);
                first = low;
            } else {
                SeasonTeamSetupSort_QuickSortKeys(low, last, comp);
                last = low;
            }
        }
    }
}
#pragma ppc_iro_level reset

extern s32 *SeasonTeamSetupSort_MoveKey(s32 *);
#pragma dont_inline on
/* Exchanges two team setup keys. */
void SeasonTeamSetupSort_SwapKeys(void *arg0, void *arg1) {
    s32 tmp = *SeasonTeamSetupSort_MoveKey(arg0);
    *(s32 *)arg0 = *SeasonTeamSetupSort_MoveKey(arg1);
    *(s32 *)arg1 = *SeasonTeamSetupSort_MoveKey(&tmp);
}

s32 *SeasonTeamSetupSort_MoveKey(s32 *arg0) {
    return arg0;
}

/* Orders the candidate keys used to select the pivot. */
void SeasonTeamSetupSort_OrderPivotKeys(void *a, void *b, void *c, void *comp) {
    int x = !SeasonTeamSetupSort_KeyLess(comp, c, a);
    int y = !SeasonTeamSetupSort_KeyLess(comp, b, c);
    if (x && y) {
        return;
    }
    if (!x && !y) {
        SeasonTeamSetupSort_SwapKeys(a, b);
        return;
    }
    if (SeasonTeamSetupSort_KeyLess(comp, b, a)) {
        SeasonTeamSetupSort_SwapKeys(a, b);
    }
    if (x) {
        SeasonTeamSetupSort_SwapKeys(b, c);
    } else {
        SeasonTeamSetupSort_SwapKeys(a, c);
    }
}

#pragma dont_inline reset
int SeasonTeamSetupSort_KeyLess(void *, void *, void *);
void SeasonTeamSetupList_CursorBegin(void *arg0, s32 arg1);
void SeasonTeamSetupList_CursorEnd(void *arg0, int *arg1);
void SeasonTeamSetupList_CopyRange(void *arg0, void *arg1, void *arg2, void *arg3);
/* Selection-sorts a small range of team setup keys. */
void SeasonTeamSetupSort_SelectionSortKeys(s32 *first, s32 *last, void *comp) {
    if (first != last) {
        s32 *end = last - 1;
        for (; first != end; first++) {
            s32 *p = SeasonTeamSetupSort_FindMinimumKey(first, last, comp);
            if (p != first) {
                SeasonTeamSetupSort_SwapKeys(p, first);
            }
        }
    }
}

/* Finds the smallest key in the requested range. */
s32 *SeasonTeamSetupSort_FindMinimumKey(s32 *first, s32 *last, void *comp) {
    s32 *result = first;
    if (first != last) {
        for (first++; first != last; first++) {
            if (SeasonTeamSetupSort_KeyLess(comp, first, result)) {
                result = first;
            }
        }
    }
    return result;
}

/* Compares two team setup keys as signed integers. */
int SeasonTeamSetupSort_KeyLess(void *arg0, void *arg1, void *arg2) {
    return *(s32 *)arg1 < *(s32 *)arg2;
}

/* Restores the saved team layout into the working setup list. */
void SeasonSetup_LoadSavedTeamList(fn_1_69E2D0_Obj *arg0) {
    D7CF0_Pair res;
    D7CF0_Pair c;
    D7CF0_Pair b;
    D7CF0_Pair a;
    SeasonTeamSetupList_CursorBegin(&a, (s32)&arg0->teams);
    SeasonTeamSetupList_CursorEnd(&b, (int *)&arg0->savedTeams);
    SeasonTeamSetupList_CursorBegin(&c, (s32)&arg0->savedTeams);
    SeasonTeamSetupList_CopyRange(&res, &c, &b, &a);
}

#pragma use_lmw_stmw on
/* Copies a range of team rows into a destination cursor. */
void SeasonTeamSetupList_CopyRange(void *arg0, void *arg1, void *arg2, void *arg3) {
    while (SeasonTeamSetupList_CursorNotEqual(arg1, arg2)) {
        void *src = SeasonTeamSetupList_CursorGet(arg1);
        CustomLeagueMenu_AssignTeamEntry(SeasonTeamSetupList_CursorGet(arg3), src);
        SeasonTeamSetupList_CursorAdvance(arg1);
        SeasonTeamSetupList_CursorAdvance(arg3);
    }
    SeasonTeamSetupList_CursorCopy(arg0, arg3);
}
#pragma use_lmw_stmw reset
#pragma dont_inline on
/* Tests whether two cursors refer to different team rows. */
int SeasonTeamSetupList_CursorNotEqual(void) {
    return !SeasonTeamSetupList_CursorEqual();
}
#pragma dont_inline reset

/* Compares the owner and position of two team row cursors. */
int SeasonTeamSetupList_CursorEqual(void *arg0, void *arg1) {
    u32 first = ((u32)((SeasonTeamSetupList *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *SeasonTeamSetupList_GetRow(void *, u32);
void *SeasonTeamSetupList_CursorGet();
#pragma dont_inline on
/* Resolves the team row at the cursor's current position. */
void *SeasonTeamSetupList_CursorGet(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)&((SeasonTeamSetupList *)arg0)->unk4);
    register u32 value = *(u32 *)base;
    return SeasonTeamSetupList_GetRow(field, value);
}
#pragma dont_inline reset

#pragma dont_inline on
/* Advances the cursor to the next team row. */
void SeasonTeamSetupList_CursorAdvance(s32 *arg0) {
    *arg0 += 1;
}
#pragma dont_inline reset

#pragma scheduling off
#pragma dont_inline on
/* Copies a team row cursor. */
void *SeasonTeamSetupList_CursorCopy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
    return arg0;
}
#pragma dont_inline reset

int SeasonTeamSetupList_CursorNotEqual();
void SeasonTeamSetupList_CursorAdvance(s32 *arg0);
void *SeasonTeamSetupList_CursorCopy(void *arg0, void *arg1);
void SeasonTeamSetupList_CursorSet(void *arg0, s32 arg1, s32 arg2);
int SeasonTeamSetupList_GetSize(int *arg0);
int fn_1_69F324(int *arg0);
#pragma dont_inline on
/* Initializes a cursor at the first team row. */
void SeasonTeamSetupList_CursorBegin(void *arg0, s32 arg1) {
    SeasonTeamSetupList_CursorSet(arg0, 0, arg1);
}
#pragma dont_inline reset

#pragma scheduling reset

/* Initializes a team row cursor at a given index. */
void SeasonTeamSetupList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    ((SeasonTeamSetupList *)arg0)->unk0 = arg1;
    ((SeasonTeamSetupList *)arg0)->unk4 = arg2;
}

#pragma dont_inline on
/* Initializes a cursor one past the last team row. */
void SeasonTeamSetupList_CursorEnd(void *arg0, int *arg1) {
    SeasonTeamSetupList_CursorSet(arg0, SeasonTeamSetupList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

int SeasonTeamSetupList_GetSize(int *arg0) {
    return fn_1_69F324(arg0);
}

#pragma dont_inline on
void fn_1_69E4A8(u8 *arg0) {
    u8 buf[0x920];
    D7CF0_Pair it;
    D7CF0_Pair end;
    s32 *p;
    s32 count;
    s32 i;
    SeasonTeamSetupList_InitStorage(buf);
    SeasonTeamSetupList_Assign(buf, arg0 + 0x11C);
    count = 0;
    p = (s32 *)((u8 *)fn_1_5FF3A0() + 0x7C);
    for (i = 31; i >= 0; i--, p--) {
        for (SeasonTeamSetupList_CursorBegin(&it, (s32)buf); (SeasonTeamSetupList_CursorEnd(&end, (int *)buf), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
            if (*p == *(s32 *)SeasonTeamSetupList_CursorGet(&it)) {
                SeasonSetup_WriteTeamEntry(arg0, count, *(s32 *)SeasonTeamSetupList_CursorGet(&it), ((s32 *)SeasonTeamSetupList_CursorGet(&it))[2], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[3]);
                count++;
                break;
            }
        }
    }
    SeasonSetup_RestoreArrangeTeams(arg0, count, buf);
    SeasonTeamSetupList_DestroyStorage(buf, -1);
}
void *SeasonTeamSetupList_CopyRows(void *, void *);
/* Replaces a team's setup list with a copy of another list. */
void *SeasonTeamSetupList_Assign(void *arg0, void *arg1) {
    SeasonTeamSetupList_CopyRows(arg0, arg1);
    return arg0;
}

void SeasonSetup_RestoreArrangeTeams(u8 *arg0, s32 arg1, void *arg2);
#pragma dont_inline on
/* Orders the setup teams by overall strength. */
void SeasonSetup_RankSetupTeams(u8 *arg0) {
    u8 buf[0x920];
    D7CF0_Pair it;
    D7CF0_Pair end;
    s32 count;
    s32 i;
    SeasonTeamSetupList_InitStorage(buf);
    SeasonTeamSetupList_Assign(buf, ((SeasonSetup *)arg0)->obj11C);
    count = 0;
    for (i = 0; i < 32; i++) {
        for (SeasonTeamSetupList_CursorBegin(&it, (s32)buf); (SeasonTeamSetupList_CursorEnd(&end, (int *)buf), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
            if (i == (u16)Team_GetOverallRank(*(s32 *)SeasonTeamSetupList_CursorGet(&it))) {
                SeasonSetup_WriteTeamEntry(arg0, count, *(s32 *)SeasonTeamSetupList_CursorGet(&it), ((s32 *)SeasonTeamSetupList_CursorGet(&it))[2], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[3]);
                count++;
                break;
            }
        }
    }
    SeasonSetup_RestoreArrangeTeams(arg0, count, buf);
    SeasonTeamSetupList_DestroyStorage(buf, -1);
}

void SeasonSetup_SortTeamsByPayroll(u8 *arg0) {
    u8 buf[0x920];
    D7CF0_Pair it;
    D7CF0_Pair end;
    s32 *p;
    s32 count;
    s32 i;
    SeasonTeamSetupList_InitStorage(buf);
    SeasonTeamSetupList_Assign(buf, ((SeasonSetup *)arg0)->obj11C);
    p = (s32 *)((SeasonSetup *)arg0)->obj7C;
    count = 0;
    for (i = 31; i >= 0; i--, p--) {
        for (SeasonTeamSetupList_CursorBegin(&it, (s32)buf); (SeasonTeamSetupList_CursorEnd(&end, (int *)buf), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
            if (*(s32 *)SeasonTeamSetupList_CursorGet(&it) < 0x20 && p[0x21] == ((s32 *)SeasonTeamSetupList_CursorGet(&it))[8]) {
                SeasonSetup_WriteTeamEntry(arg0, count, *(s32 *)SeasonTeamSetupList_CursorGet(&it), ((s32 *)SeasonTeamSetupList_CursorGet(&it))[2], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[3]);
                count++;
                break;
            }
        }
    }
    SeasonSetup_RestoreArrangeTeams(arg0, count, buf);
    SeasonTeamSetupList_DestroyStorage(buf, -1);
}

/* Restores Arrange and expansion team entries after reordering the setup list. */
void SeasonSetup_RestoreArrangeTeams(u8 *arg0, s32 arg1, void *arg2) {
    D7CF0_Pair it;
    D7CF0_Pair end;
    for (SeasonTeamSetupList_CursorBegin(&it, (s32)arg2); (SeasonTeamSetupList_CursorEnd(&end, (int *)arg2), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
        if ((*(s32 *)SeasonTeamSetupList_CursorGet(&it) >= 0x21 && *(s32 *)SeasonTeamSetupList_CursorGet(&it) <= 0x40) ||
            (*(s32 *)SeasonTeamSetupList_CursorGet(&it) >= 0x41 && *(s32 *)SeasonTeamSetupList_CursorGet(&it) <= 0x42)) {
            SeasonSetup_WriteTeamEntry(arg0, arg1, *(s32 *)SeasonTeamSetupList_CursorGet(&it), ((s32 *)SeasonTeamSetupList_CursorGet(&it))[2], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[3]);
            SeasonSetup_SetArrangeTeam(arg0, (void *)arg1, ((s32 *)SeasonTeamSetupList_CursorGet(&it))[4], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[1],
                        ((s32 *)SeasonTeamSetupList_CursorGet(&it))[5], ((s32 *)SeasonTeamSetupList_CursorGet(&it))[6], ((u8 *)SeasonTeamSetupList_CursorGet(&it))[0x1C]);
            arg1++;
        }
    }
}

#pragma dont_inline reset
/* Checks whether two team setup rows specify the same settings. */
int SeasonTeamSetupList_RowsMatch(s32 *a, s32 *b) {
    if (a[0] != b[0] || a[2] != b[2] || a[3] != b[3] || (u32)a[4] != (u32)b[4]) {
        return 0;
    }
    return 1;
}

int SeasonTeamSetupList_RangeMatchesRows(void *it, void *end, s32 *arg2);
#pragma dont_inline on
/* Compares a proposed team layout with the season setup baseline. */
int SeasonSetup_MatchesBaselineTeams(u8 *arg0, s32 *arg1) {
    D7CF0_Pair begin;
    D7CF0_Pair end;
    SeasonTeamSetupList_CursorEnd(&end, (int *)((SeasonSetup *)arg0)->objA3C);
    SeasonTeamSetupList_CursorBegin(&begin, (s32)((u8 *)&((SeasonSetup *)arg0)->vtable + OFFSET_OF(SeasonSetup, objA3C)));
    return SeasonTeamSetupList_RangeMatchesRows(&begin, &end, arg1);
}

/* Compares a range of setup records with a second sequence row by row. */
int SeasonTeamSetupList_RangeMatchesRows(void *it, void *end, s32 *arg2) {
    while (SeasonTeamSetupList_CursorNotEqual(it, end)) {
        if (SeasonTeamSetupList_RowsMatch(SeasonTeamSetupList_CursorGet(it), arg2) == 0) {
            return 0;
        }
        SeasonTeamSetupList_CursorAdvance(it);
        arg2 += 9;
    }
    return 1;
}

/* Copies the current team setup list to its saved layout. */
void SeasonSetup_SaveWorkingTeamList(fn_1_69E2D0_Obj *arg0) {
    D7CF0_Pair res;
    D7CF0_Pair c;
    D7CF0_Pair b;
    D7CF0_Pair a;
    SeasonTeamSetupList_CursorBegin(&a, (s32)&arg0->savedTeams);
    SeasonTeamSetupList_CursorEnd(&b, (int *)&arg0->teams);
    SeasonTeamSetupList_CursorBegin(&c, (s32)&arg0->teams);
    SeasonTeamSetupList_CopyRange(&res, &c, &b, &a);
}

/* Copies the baseline team layout into the working list. */
void SeasonSetup_RestoreDefaultTeamList(u8 *arg0) {
    D7CF0_Pair res;
    D7CF0_Pair c;
    D7CF0_Pair b;
    D7CF0_Pair a;
    SeasonTeamSetupList_CursorBegin(&a, (s32)(((SeasonSetup *)arg0)->obj11C));
    SeasonTeamSetupList_CursorEnd(&b, (int *)((SeasonSetup *)arg0)->objA3C);
    SeasonTeamSetupList_CursorBegin(&c, (s32)((u8 *)&((SeasonSetup *)arg0)->vtable + OFFSET_OF(SeasonSetup, objA3C)));
    SeasonTeamSetupList_CopyRange(&res, &c, &b, &a);
}
#pragma dont_inline reset

/* Writes a club and its settings into a working team setup entry. */
void SeasonSetup_WriteTeamEntry(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    EB30Dst *p = (EB30Dst *)SeasonSetup_GetTeamEntry(arg0);
    p->a = arg2;
    p->b = arg3;
    p->c = arg4;
    p->d = 0;
    if ((u32)(arg2 - 1) <= 29) {
        p->e = *(s32 *)((u8 *)((SeasonSetup *)arg0)->unk4 + (arg2 - 1) * 4);
    }
}

/* Notes that an Arrange team takes a place of the season being prepared. */
void SeasonSetup_SetArrangeTeam(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    u8 *r = (u8 *)SeasonSetup_GetTeamEntry();
    *(s32 *)(r + 0x10) = arg2;
    *(s32 *)(r + 4) = arg3;
    *(s32 *)(r + 0x18) = arg5;
    *(s32 *)(r + 0x14) = arg4;
    *(u8 *)(r + 0x1C) = arg6;
}

/* Tells whose logo to show for a place: the Arrange team, or its base club if it was never edited. */
void *SeasonSetup_GetShownTeam(void *arg0, const u8 *arg1) {
    if (*(void **)(arg1 + 0x10) != 0 && Arrange_IsTeamUnedited(*(u8 **)(arg1 + 0x10)) != 0) {
        return *(void **)(arg1 + 4);
    }
    return *(void **)arg1;
}

/* Gives one of the teams of the season being prepared. */
void SeasonSetup_GetTeam(void *arg0, s32 arg1) {
    SeasonSetup_GetTeamEntry();
}

/* Searches the current setup list for a given team code. */
void *SeasonSetup_FindTeamEntryByCode(u8 *arg0, s32 arg1) {
    D7CF0_Pair it;
    D7CF0_Pair begin;
    D7CF0_Pair end;
    SeasonTeamSetupList_CursorClear(&it);
    SeasonTeamSetupList_CursorBegin(&begin, (s32)(((SeasonSetup *)arg0)->obj11C));
    SeasonTeamSetupList_CopySearchCursor(&it, &begin);
    for (; (SeasonTeamSetupList_CursorEnd(&end, (int *)(arg0 + OFFSET_OF(SeasonSetup, obj11C))), SeasonTeamSetupList_CursorNotEqual(&it, &end)); SeasonTeamSetupList_CursorAdvance((s32 *)&it)) {
        if (arg1 == *(s32 *)SeasonTeamSetupList_CursorGet(&it)) break;
    }
    return SeasonTeamSetupList_CursorGet(&it);
}

/* Clears both words of a team setup search cursor. */
void SeasonTeamSetupList_CursorClear(void *arg0) {
    ((SeasonTeamSetupList *)arg0)->unk0 = 0;
    ((SeasonTeamSetupList *)arg0)->unk4 = 0;
}

#pragma scheduling off
/* Copies the team setup search cursor. */
void SeasonTeamSetupList_CopySearchCursor(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

void *SeasonTeamSetupList_RowAt(void *arg0, u32 arg1);
#pragma dont_inline on
void *SeasonSetup_GetTeamEntry(u8 *arg0, u32 arg1) {
    return SeasonTeamSetupList_RowAt(((SeasonSetup *)arg0)->obj11C, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
void *SeasonTeamSetupList_RowAt(void *arg0, u32 arg1) {
    return SeasonTeamSetupList_GetRow(arg0, arg1);
}
#pragma dont_inline reset

void *SeasonSetup_GetUserTeamEntry(u8 *arg0) {
    return SeasonSetup_GetTeamEntry(arg0, ((SeasonSetup *)arg0)->unk108);
}

#pragma scheduling on
/* One team of the new season (list at +0x11C): code (0x41 / 0x42 = expansion), league, division. */
typedef struct SeasonTeamEntry {
    s32 team;                    /* +0x00 */
    u8 unk4[4];
    s32 league;                  /* +0x08 */
    s32 division;                /* +0x0C */
    u8 unk10[4];
    s32 unk14;                   /* +0x14 */
} SeasonTeamEntry;
void SeasonSetup_MoveTeamToEnd();
void *SeasonSetup_GetExpansionCode();
void Season_PlaceTeam();
void ExpansionTeams_StartImport();
void Season_ImportArrangeTeams();
void Season_SetUserTeam();
void Season_RebuildDivisions();
/* Creates the season: puts every team in its league and division. */
void Season_PlaceTeams(u8 *arg0) {
    D7CF0_Pair it;
    D7CF0_Pair copy1;
    D7CF0_Pair copy2;
    D7CF0_Pair end;
    s32 n;
    s32 team;
    s32 slot;
    SeasonTeamEntry *a;
    SeasonTeamEntry *b;
    SeasonTeamEntry *c;
    s32 season;

    if (arg0[0x113] != 0) {
        SeasonSetup_MoveTeamToEnd(arg0, 0x41, 0x1E);
        SeasonSetup_MoveTeamToEnd(arg0, 0x42, 0x1F);
    }
    ExpansionTeams_New();
    ExpansionTeams_StartImport(ExpansionTeams_Get());
    n = 0;
    SeasonTeamSetupList_CursorBegin(&it, (s32)(arg0 + 0x11C));
    while (SeasonTeamSetupList_CursorEnd(&end, (int *)(arg0 + 0x11C)), SeasonTeamSetupList_CursorNotEqual(&it, &end)) {
        if (((SeasonTeamEntry *)SeasonTeamSetupList_CursorGet(&it))->team == 0x41) {
            team = (s32)SeasonSetup_GetExpansionCode(arg0, SeasonTeamSetupList_CursorCopy(&copy1, &it));
            slot = 0x1E;
        } else if (((SeasonTeamEntry *)SeasonTeamSetupList_CursorGet(&it))->team == 0x42) {
            team = (s32)SeasonSetup_GetExpansionCode(arg0, SeasonTeamSetupList_CursorCopy(&copy2, &it));
            slot = 0x1F;
        } else {
            team = ((SeasonTeamEntry *)SeasonTeamSetupList_CursorGet(&it))->team;
            slot = n++;
        }
        a = SeasonTeamSetupList_CursorGet(&it);
        b = SeasonTeamSetupList_CursorGet(&it);
        c = SeasonTeamSetupList_CursorGet(&it);
        Season_PlaceTeam(ExpansionTeams_Get(), slot, team, c->league, b->division, a->unk14);
        SeasonTeamSetupList_CursorAdvance((s32 *)&it);
    }
    Season_ImportArrangeTeams(ExpansionTeams_Get());
    season = *(s32 *)(arg0 + 0x108);
    Season_SetUserTeam(season);
    Season_SetUserLeague(Team_GetLeague(season));
    Season_SetUserDivision(Team_GetDivision(season));
    Season_RebuildDivisions(ExpansionTeams_Get());
    ExpansionTeams_Free();
}
#pragma scheduling off

void SeasonTeamSetupList_EraseRow(void *arg0, void *arg1, void *arg2);
#pragma scheduling on
#pragma dont_inline on
/* Moves a team to the end of the list of the season being prepared; used with the two expansion teams. */
void SeasonSetup_MoveTeamToEnd(u8 *arg0, s32 arg1) {
    s32 buf[9];
    D7CF0_Pair it;
    D7CF0_Pair ret;
    D7CF0_Pair cpy;
    int i;
    SeasonTeamEntry_Init(buf);
    SeasonTeamSetupList_CursorBegin(&it, (s32)(((SeasonSetup *)arg0)->obj11C));
    for (i = 0; i < ((SeasonSetup *)arg0)->unk104; i++) {
        if (arg1 == *(s32 *)SeasonTeamSetupList_CursorGet(&it)) {
            CustomLeagueMenu_AssignTeamEntry(buf, SeasonTeamSetupList_CursorGet(&it));
            SeasonTeamSetupList_EraseRow(&ret, (u8 *)&((SeasonSetup *)arg0)->vtable + OFFSET_OF(SeasonSetup, obj11C), ((void *(*)(void *, void *))SeasonTeamSetupList_CursorCopy)(&cpy, &it));
            break;
        }
        SeasonTeamSetupList_CursorAdvance((s32 *)&it);
    }
    SeasonTeamSetupList_AddRow((u8 *)&((SeasonSetup *)arg0)->vtable + OFFSET_OF(SeasonSetup, obj11C), buf);
}
#pragma dont_inline reset
#pragma scheduling off
#pragma scheduling 750
/* Erases a team setup row and shifts later rows toward the gap. */
void SeasonTeamSetupList_EraseRow(void *arg0, void *arg1, void *arg2) {
    u32 a; u32 i;
    a = fn_1_69F324((int *)arg1);
    i = fn_1_69F030((int *)arg2);
    if (fn_1_69F324((int *)arg1) != 0) {
        for (; i < a - 1; i++) {
            CustomLeagueMenu_AssignTeamEntry(SeasonTeamSetupList_RowAt(arg1, i), SeasonTeamSetupList_RowAt(arg1, i + 1));
        }
        SeasonTeamSetupList_RemoveLastRow(arg1);
        SeasonTeamSetupList_CursorCopy(arg0, arg2);
    } else {
        SeasonTeamSetupList_CursorEnd(arg0, (int *)arg1);
    }
}

int fn_1_69F030(int* arg0) { return *arg0; }

int SeasonTeamSetupList_RemoveLastRow(void *arg0) {
    return SeasonTeamSetupList_PopRow(arg0);
}

/* Tells which team really plays in an expansion place: the game's own or an Arrange one. */
void *SeasonSetup_GetExpansionCode(void *arg0, void *arg1) {
    if (*(s32 *)((u8 *)SeasonTeamSetupList_CursorGet(arg1) + 4) == 0x41 && *(u8 *)((u8 *)SeasonTeamSetupList_CursorGet(arg1) + 0x1C) == 0) {
        return *(void **)SeasonTeamSetupList_CursorGet(arg1);
    }
    return (u8 *)*(void **)((u8 *)SeasonTeamSetupList_CursorGet(arg1) + 0x18) + 0x20;
}

extern void *lbl_1_data_15F974[];
void *SeasonTeamSetupList_Init(void *);
void *SeasonTeamSetupList_InitBlock(void *);
/* Initializes an empty segmented team setup list. */
void *SeasonTeamSetupList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15F974);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonTeamSetupList_InitBlock(((SeasonTeamSetupList *)arg0)->obj10);
    return arg0;
}

int SeasonTeamSetupList_ClearRows(void *);
void *SeasonTeamSetupList_DestroyBlockChain(void *, s32);
/* Clears team setup list storage and optionally frees the list. */
void *SeasonTeamSetupList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void * *)&((SeasonTeamSetupList *)arg0)->unk0 = ((u8 *)lbl_1_data_15F974);
        SeasonTeamSetupList_ClearRows(arg0);
        *(int *)(((char *)((SeasonTeamSetupList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SeasonTeamSetupList *)arg0)->unk18) = 0;
        SeasonTeamSetupList_DestroyBlockChain(((SeasonTeamSetupList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonTeamSetupList_AddBlock(void *arg0);
/* Appends a team setup row, growing the list when necessary. */
int SeasonTeamSetupList_AppendRow(void *arg0, void *arg1) {
    CustomLeagueMenu_AssignTeamEntry((char *)((SeasonTeamSetupList *)arg0)->unk18 + ((SeasonTeamSetupList *)arg0)->unkC * 0x24 + 12, arg1);
    ((SeasonTeamSetupList *)arg0)->unk4 += 1;
    ((SeasonTeamSetupList *)arg0)->unkC += 1;
    if (((SeasonTeamSetupList *)arg0)->unkC >= 0x40) {
        SeasonTeamSetupList_AddBlock(arg0);
    }
    return 1;
}

int SeasonTeamSetupList_DropLastBlock(void *);
#pragma cplusplus on
struct VNode69F438 {
    virtual void vf08(int);
};
#pragma cplusplus reset
typedef struct DLNode69F438 { void *vt; struct DLNode69F438 *next; struct DLNode69F438 *prev; } DLNode69F438;
/* Removes the last team setup row and trims empty storage. */
int SeasonTeamSetupList_PopRow(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        SeasonTeamSetupList_DropLastBlock(arg0);
    }
    return 1;
}

/* Finds a team setup row by index in the segmented list. */
void *SeasonTeamSetupList_GetRow(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = ((SeasonTeamSetupList *)arg0)->obj10;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x24 + 12;
}

void *SeasonTeamSetupList_RowAt_69F5CC(void *, u32);
#pragma dont_inline on
/* Clears the destination and copies all rows from another setup list. */
void *SeasonTeamSetupList_CopyRows(void *arg0, void *arg1) {
    u32 i;
    SeasonTeamSetupList_ClearRows(arg0);
    for (i = 0; i < fn_1_69F324(arg1); i++) {
        SeasonTeamSetupList_AppendRow(arg0, SeasonTeamSetupList_RowAt_69F5CC(arg1, i));
    }
    return arg0;
}
#pragma dont_inline reset
int fn_1_69F324(int* arg0) { return arg0[1]; }

extern void *lbl_1_data_15F980[];
#pragma cplusplus on
/* Releases the blocks of team setup rows and resets the list. */
extern "C" int SeasonTeamSetupList_ClearRows(void *arg0) {
    V69F32C *p;
    *(s32 *)(((char *)((SeasonTeamSetupList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SeasonTeamSetupList *)arg0)->unk18) = 0;
    p = ((V69F32C *)((SeasonTeamSetupList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SeasonTeamSetupList *)arg0)->unk18 = ((SeasonTeamSetupList *)arg0)->obj10;
    ((SeasonTeamSetupList *)arg0)->unk14 = ((SeasonTeamSetupList *)arg0)->obj10;
    ((SeasonTeamSetupList *)arg0)->unk4 = 0;
    ((SeasonTeamSetupList *)arg0)->unk8 = 1;
    ((SeasonTeamSetupList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

/* Allocates and links the next block of team setup rows. */
int SeasonTeamSetupList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x90c, 1);
    if (node != 0) {
        node = SeasonTeamSetupList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SeasonTeamSetupList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SeasonTeamSetupList *)arg0)->obj10;
    *(void **)((char *)((SeasonTeamSetupList *)arg0)->unk18 + 4) = node;
    ((SeasonTeamSetupList *)arg0)->unk18 = node;
    ((SeasonTeamSetupList *)arg0)->unk8 += 1;
    ((SeasonTeamSetupList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus on
/* Unlinks and frees the last block of team setup rows. */
int SeasonTeamSetupList_DropLastBlock(void *arg0) {
    DLNode69F438 *node = ((DLNode69F438 *)((SeasonTeamSetupList *)arg0)->unk18);
    if ((u8 *)node == ((SeasonTeamSetupList *)arg0)->obj10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        ((VNode69F438 *)node)->vf08(1);
    }
    ((SeasonTeamSetupList *)arg0)->unkC = 0x3F;
    ((SeasonTeamSetupList *)arg0)->unk8 -= 1;
    return 1;
}
#pragma cplusplus reset

/* Initializes a linked block of 64 team setup records. */
void *SeasonTeamSetupList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + OFFSET_OF(SeasonTeamSetupList, obj90C);
    char *p = (char *)arg0 + OFFSET_OF(SeasonTeamSetupList, unkC);
    *(void * *)&((SeasonTeamSetupList *)arg0)->unk0 = ((u8 *)lbl_1_data_15F980);
    do {
        SeasonTeamEntry_Init(p);
        p += 0x24;
    } while (p < end);
    *(void **)((u8 *)&((SeasonTeamSetupList *)arg0)->unk8) = arg0;
    *(void **)((u8 *)&((SeasonTeamSetupList *)arg0)->unk4) = arg0;
    return arg0;
}

#pragma cplusplus on
/* Destroys a chain of blocks owned by the team setup list. */
extern "C" void *SeasonTeamSetupList_DestroyBlockChain(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V69F32C *obj = *(V69F32C **)((u8 *)&((SeasonTeamSetupList *)arg0)->unk4);
        *(void * *)&((SeasonTeamSetupList *)arg0)->unk0 = ((u8 *)lbl_1_data_15F980);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(V69F32C **)((u8 *)&((SeasonTeamSetupList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline on
void *SeasonTeamSetupList_RowAt_69F5CC(void *arg0, u32 arg1) {
    return SeasonTeamSetupList_GetRow(arg0, arg1);
}

#pragma cplusplus on
/* Makes a row of the OPTIONS screen. */
extern "C" void *OptionRow_New(void *arg0) {
    V69F5D0 *p;
    void *obj = Memory_New(0x110);
    if (obj != 0) {
        obj = OptionsRow_Init(obj);
    }
    p = (V69F5D0 *)obj;
    if (p != 0) {
        p = p->vf20(arg0, -1);
        if (p != 0) {
            OptionsRow_Build(p);
        }
    }
    return p;
}

/* Initializes an options row and clears its display fields. */

#pragma pool_data on
/* Builds the labels and value graphics for an options row. */
#pragma pool_data reset
int SeasonTeamSetupList_PopRow(void *);

s32 lbl_1_data_15F958 = -4;
void *lbl_1_data_15F95C[3] = { 0, 0, (void *)SeasonSetup_Destroy };
void *lbl_1_data_15F968[3] = { 0, 0, (void *)SeasonTeamSetupList_DestroyStorage };
void *lbl_1_data_15F974[3] = { 0, 0, (void *)SeasonTeamSetupList_Destroy };
void *lbl_1_data_15F980[4] = { 0, 0, (void *)SeasonTeamSetupList_DestroyBlockChain, 0 };

#pragma cplusplus reset

#pragma dont_inline reset
extern void * gSeasonSetup[4];

extern void * gSeasonSetup[4];

void * gSeasonSetup[4];
