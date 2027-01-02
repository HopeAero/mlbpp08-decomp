/* ListCursor, NumberTree and NumberMap. Code from 0x81F68 to 0x854E0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/ui/list_types.h"
#include "game/ui/number_tree_data.h"
#include "game/ui/screen_types.h"
#include "game/roster/types.h"
#include "game/arrange/home_stadium_menu.h"

extern s32 ListCursor_GetLineStart(void *, s32);
extern s32 ListCursor_GetLineEnd(void *, s32);
extern s32 ListCursor_GetPageSize(void *);
extern s32 ListCursor_HasPages(void *);
extern s32 ListCursor_GetFirstLineEntry(void *, s32);
extern s32 ListCursor_GetLastLineEntry(void *, s32);
extern void *Player_Copy(void *, void *);
extern void *lbl_1_data_8EE8[];
extern void *NumberMap_Create(void *);

typedef struct Unk85028Node {
    u8 pad0[4];
    s32 color; /* 1 red, 0 black */
    struct Unk85028Node *parent;
    struct Unk85028Node *left;
    struct Unk85028Node *right;
} Unk85028Node;
typedef struct {
    Unk85028Node *root;
    s32 count;
    s32 cmp;
} Unk85028Tree;
extern void NumberMap_Clear(void *);
extern void NumberMap_Find(void *, void *, void *);
extern void NumberMap_End(void *, void *);
extern void ListCursor_SetIndex(void *, s32);
extern s32 fn_1_83580(void *);
extern s32 ListCursor_GetVisibleColumns(void *);
extern s32 fn_1_83598(void *);
int NumberMap_AreDifferent(void *, void *);
s32 fn_1_83588(void *);
s32 fn_1_83590(void *);
#pragma cplusplus on
extern "C" void *ListCursor_Destroy(void *arg0, s32 arg1);
extern "C" void *NumberMap_Destroy(void *, int);

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
struct State7DDD8 { u32 a, b, c, d, e; State7DDD8 &operator=(const State7DDD8 &o) { u32 *t = &a; const u32 *s = &o.a; for (s32 i = 0; i < 5; i++) *t++ = *s++; return *this; } };

typedef struct Rec7DDD8 {
    H9_7DDD8 name; u16 h12; H13_7DDD8 b; u16 h2E; H13_7DDD8 c; u16 h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; B9_7DDD8 a63; u8 b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    State7DDD8 state;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4;
    u8 bA8; B9_7DDD8 aA9; u8 bB2, bB3, bB4; B9_7DDD8 aB5; u8 bBE, bBF, bC0, bC1, bC2, bC3;
    B9_7DDD8 aC4; B9_7DDD8 aCD; u8 bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
    Rec7DDD8 &operator=(const Rec7DDD8 &o) { name = o.name; h12 = o.h12; b = o.b; h2E = o.h2E; c = o.c; h4A = o.h4A; h4C = o.h4C; b4E = o.b4E; b4F = o.b4F; b50 = o.b50; b51 = o.b51; h52 = o.h52; b54 = o.b54; b55 = o.b55; b56 = o.b56; b57 = o.b57; b58 = o.b58; b59 = o.b59; b5A = o.b5A; b5B = o.b5B; h5C = o.h5C; h5E = o.h5E; b60 = o.b60; b61 = o.b61; b62 = o.b62; a63 = o.a63; b6C = o.b6C; b6D = o.b6D; b6E = o.b6E; b6F = o.b6F; b70 = o.b70; b71 = o.b71; b72 = o.b72; b73 = o.b73; b74 = o.b74; b75 = o.b75; b76 = o.b76; b77 = o.b77; b78 = o.b78; b79 = o.b79; b7A = o.b7A; state = o.state; b90 = o.b90; b91 = o.b91; b92 = o.b92; b93 = o.b93; b94 = o.b94; b95 = o.b95; b96 = o.b96; b97 = o.b97; b98 = o.b98; b99 = o.b99; h9A = o.h9A; h9C = o.h9C; h9E = o.h9E; hA0 = o.hA0; wA4 = o.wA4; bA8 = o.bA8; aA9 = o.aA9; bB2 = o.bB2; bB3 = o.bB3; bB4 = o.bB4; aB5 = o.aB5; bBE = o.bBE; bBF = o.bBF; bC0 = o.bC0; bC1 = o.bC1; bC2 = o.bC2; bC3 = o.bC3; aC4 = o.aC4; aCD = o.aCD; bD6 = o.bD6; bD7 = o.bD7; bD8 = o.bD8; bD9 = o.bD9; bDA = o.bDA; bDB = o.bDB; bDC = o.bDC; bDD = o.bDD; wE0 = o.wE0; return *this; }
} Rec7DDD8;
#pragma cplusplus reset
#pragma legacy_struct_alignment reset

extern void *Player_Copy(void *, void *);

/* copies one group of players to the work table and back; the numbers may be missing */
#define TAKE_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            tmp[k] = ids != NULL ? ids[base + k] : -1; \
            Player_Copy(&items[k], &players[(base) + at]); \
        } \
    }
#define PUT_BACK_80D58(players, ids, items, tmp, base, count) { \
        s32 k; \
        for (k = 0; k < (u8)(count); k++) { \
            u32 at = k; \
            if (ids != NULL) { \
                ids[base + k] = tmp[k]; \
            } \
            Player_Copy(&players[(base) + at], &items[k]); \
        } \
    }

#undef TAKE_80D58
#undef PUT_BACK_80D58

/* Prepares an empty cursor for a list or a grid. */
#pragma use_lmw_stmw reset
#pragma dont_inline on
void *ListCursor_Create(void *arg0) {
    ((ListCursor *)arg0)->vtbl = ((u8 *)lbl_1_data_8EE8);
    ((ListCursor *)arg0)->orientation = 0;
    ((ListCursor *)arg0)->pageOrientation = 1;
    ((ListCursor *)arg0)->upMode = 1;
    ((ListCursor *)arg0)->downMode = 1;
    ((ListCursor *)arg0)->rightMode = 1;
    ((ListCursor *)arg0)->leftMode = 1;
    ((ListCursor *)arg0)->count = 1;
    ((ListCursor *)arg0)->perLine = 1;
    ((ListCursor *)arg0)->linesPerPage = 0;
    ((ListCursor *)arg0)->index = 0;
    ((ListCursor *)arg0)->previousIndex = 0;
    ((ListCursor *)arg0)->wrapped = 0;
    ((ListCursor *)arg0)->atLineEnd = 0;
    ((ListCursor *)arg0)->pageChange = 0;
    ((ListCursor *)arg0)->rowScroll = 0;
    ((ListCursor *)arg0)->columnScroll = 0;
    ((ListCursor *)arg0)->visibleRows = 1;
    ((ListCursor *)arg0)->visibleColumns = 1;
    ((ListCursor *)arg0)->visibleRow = 0;
    ((ListCursor *)arg0)->visibleColumn = 0;
    ((ListCursor *)arg0)->firstRow = 0;
    ((ListCursor *)arg0)->firstColumn = 0;
    ((ListCursor *)arg0)->disabledMode = 1;
    NumberMap_Create(&((ListCursor *)arg0)->disabled);
    return arg0;
}

extern void *NumberMap_Destroy(void *, int);
extern void *NumberMap_Create(void *);
extern void *lbl_1_data_8EE8[];

/* Destroys the cursor of a list. */
void *ListCursor_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        NumberMap_Destroy(&((ListCursor *)arg0)->disabled, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern s32 ListCursor_HasPages(void *);

/* Prepares the cursor of a list with a single row or column. */
void ListCursor_InitLine(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ListCursor_InitGrid(arg0, arg1, arg1, arg2, arg3);
}

void fn_1_8215C(void *, s32);
void ListCursor_SetOrientation(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
s32 ListCursor_CountColumnsAtCursor(void *);
s32 ListCursor_CountRowsAtCursor(void *);

/* Prepares the cursor of a grid: entries, how many per line, direction and the one chosen first. */
#pragma use_lmw_stmw on
void ListCursor_InitGrid(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ListCursor_SetOrientation(arg0, arg3);
    ListCursor_SetCount(arg0, arg1);
    ListCursor_SetColumns(arg0, arg2);
    ListCursor_SetScrollByLine(arg0, 0);
    fn_1_8215C(arg0, 0);
    ((ListCursor *)arg0)->firstRow = 0;
    ((ListCursor *)arg0)->firstColumn = 0;
    ListCursor_SetIndex(arg0, arg4);
    ((ListCursor *)arg0)->previousIndex = arg4;
    if (arg3 == 0) {
        ListCursor_SetVisibleColumns(arg0, ListCursor_CountColumnsAtCursor(arg0));
        ListCursor_SetVisibleRows(arg0, arg1);
    } else if (arg3 == 1) {
        ListCursor_SetVisibleColumns(arg0, arg1);
        ListCursor_SetVisibleRows(arg0, ListCursor_CountRowsAtCursor(arg0));
    }
}
#pragma use_lmw_stmw reset

void fn_1_8215C(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->columnScroll = arg1;
}

/* Sets if the lines of a list are columns or rows. */
void ListCursor_SetOrientation(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->orientation = arg1;
}

void fn_1_8216C(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->pageOrientation = arg1;
}

void fn_1_82174(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->disabledMode = arg1;
}

/* Sets how many entries a list has. */
void ListCursor_SetCount(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->count = arg1;
}

/* Sets how many entries go on each line of a list. */
void ListCursor_SetColumns(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->perLine = arg1;
}

void ListCursor_SetLinesPerPage(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->linesPerPage = arg1;
}
typedef struct L82194 {
    u8 p0[0x28]; s32 cur; s32 prev; u8 p30[8]; s32 modeR; s32 modeC; s32 visR; s32 visC; s32 row; s32 col; s32 scrR; s32 scrC;
} L82194;
s32 ListCursor_GetColumn(void *arg0);
s32 ListCursor_GetRow(void *arg0);
s32 ListCursor_CountColumns(void *arg0, s32 arg1);
s32 ListCursor_CountRows(void *arg0, s32 arg1);

/* Chooses an entry of a list and scrolls so it can be seen. */
void ListCursor_SetIndex(void * s_, s32 idx) {
    L82194 * s = (L82194 *)s_;
    s->prev = s->cur;
    s->cur = idx;
    if (s->modeR == 1) {
        if (ListCursor_GetRow(s) <= 0) {
            s->row = 0;
            s->scrR = 0;
        } else if (ListCursor_GetRow(s) >= ListCursor_CountRows(s, 0) - 1) {
            s->row = s->visR - 1;
            s->scrR = ListCursor_GetRow(s) - (s->visR - 1);
        } else if (ListCursor_GetRow(s) <= s->scrR) {
            s->row = 1;
            s->scrR = ListCursor_GetRow(s) - 1;
        } else if (ListCursor_GetRow(s) >= s->visR + s->scrR - 1) {
            s->row = s->visR - 2;
            s->scrR = ListCursor_GetRow(s) - (s->visR - 2);
        } else {
            s->row = ListCursor_GetRow(s) - s->scrR;
        }
        if (s->scrR < 0) s->scrR = 0;
    }
    if (s->modeC == 1) {
        if (ListCursor_GetColumn(s) <= 0) {
            s->col = 0;
            s->scrC = 0;
        } else if (ListCursor_GetColumn(s) >= ListCursor_CountColumns(s, 0) - 1) {
            s->col = s->visC - 1;
            s->scrC = ListCursor_GetColumn(s) - (s->visC - 1);
        } else if (ListCursor_GetColumn(s) <= s->scrC) {
            s->col = 1;
            s->scrC = ListCursor_GetColumn(s) - 1;
        } else if (ListCursor_GetColumn(s) >= s->visC + s->scrC - 1) {
            s->col = s->visC - 2;
            s->scrC = ListCursor_GetColumn(s) - (s->visC - 2);
        } else {
            s->col = ListCursor_GetColumn(s) - s->scrC;
        }
        if (s->scrC < 0) s->scrC = 0;
    }
}

/* Sets how many rows of a list are seen at once. */
void ListCursor_SetVisibleRows(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->visibleRows = arg1;
}

/* Sets how many columns of a list are seen at once. */
void ListCursor_SetVisibleColumns(void *arg0, s32 arg1) {
    ((ListCursor *)arg0)->visibleColumns = arg1;
}

/* Tells how many entries a list has. */
s32 ListCursor_GetCount(void *arg0) {
    return ((ListCursor *)arg0)->count;
}

/* Tells how many entries go on each line of a list. */
s32 ListCursor_GetPerLine(void *arg0) {
    return ((ListCursor *)arg0)->perLine;
}

/* Tells which entry of a list is chosen. */
s32 ListCursor_GetIndex(void *arg0) {
    return ((ListCursor *)arg0)->index;
}

/* Tells which entry was chosen before the last move. */
s32 ListCursor_GetPreviousIndex(void *arg0) {
    return ((ListCursor *)arg0)->previousIndex;
}

/* Tells which column the chosen entry is in. */
s32 ListCursor_GetColumn(void *arg0) {
    extern s32 ListCursor_GetColumnOf(void *, s32);
    return ListCursor_GetColumnOf(arg0, ((ListCursor *)arg0)->index);
}

/* Tells which row the chosen entry is in. */
s32 ListCursor_GetRow(void *arg0) {
    extern s32 ListCursor_GetRowOf(void *, s32);
    return ListCursor_GetRowOf(arg0, ((ListCursor *)arg0)->index);
}

/* Tells which column an entry is in. */
s32 ListCursor_GetColumnOf(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetLineOf(void *, s32);
    extern s32 ListCursor_GetPlaceInLine(void *, s32);
    s32 ret = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        ret = ListCursor_GetLineOf(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetPlaceInLine(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells which row an entry is in. */
s32 ListCursor_GetRowOf(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetPlaceInLine(void *, s32);
    extern s32 ListCursor_GetLineOf(void *, s32);
    s32 ret = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        ret = ListCursor_GetPlaceInLine(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetLineOf(arg0, arg1);
        break;
    }
    return ret;
}

s32 ListCursor_CountColumnsAtCursor(void *arg0) {
    extern s32 ListCursor_CountColumns(void *, s32);
    return ListCursor_CountColumns(arg0, ((ListCursor *)arg0)->index);
}

s32 ListCursor_CountRowsAtCursor(void *arg0) {
    extern s32 ListCursor_CountRows(void *, s32);
    return ListCursor_CountRows(arg0, ((ListCursor *)arg0)->index);
}

/* Tells how many columns a list has. */
s32 ListCursor_CountColumns(void *arg0, s32 arg1) {
    extern s32 ListCursor_CountLinesAt(void *, s32);
    extern s32 ListCursor_CountInLine(void *, s32);
    s32 ret = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        ret = ListCursor_CountLinesAt(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_CountInLine(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells how many rows a list has. */
s32 ListCursor_CountRows(void *arg0, s32 arg1) {
    extern s32 ListCursor_CountInLine(void *, s32);
    extern s32 ListCursor_CountLinesAt(void *, s32);
    s32 ret = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        ret = ListCursor_CountInLine(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_CountLinesAt(arg0, arg1);
        break;
    }
    return ret;
}

s32 ListCursor_GetCurrentRowStart(void *arg0) {
    extern s32 ListCursor_GetRowStart(void *, s32);
    return ListCursor_GetRowStart(arg0, ((ListCursor *)arg0)->index);
}

s32 ListCursor_GetCurrentRowEnd(void *arg0) {
    extern s32 ListCursor_GetRowEnd(void *, s32);
    return ListCursor_GetRowEnd(arg0, ((ListCursor *)arg0)->index);
}

s32 ListCursor_GetCurrentColumnBottom(void *arg0) {
    extern s32 ListCursor_GetColumnBottom(void *, s32);
    return ListCursor_GetColumnBottom(arg0, ((ListCursor *)arg0)->index);
}

/* Tells the first entry of the row where an entry of a list is. */
s32 ListCursor_GetRowStart(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetFirstLineEntry(void *, s32);
    extern s32 ListCursor_GetLineStart(void *, s32);
    s32 ret = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        ret = ListCursor_GetFirstLineEntry(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetLineStart(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells the last entry of the row where an entry of a list is. */
s32 ListCursor_GetRowEnd(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetLastLineEntry(void *, s32);
    extern s32 ListCursor_GetLineEnd(void *, s32);
    s32 ret = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        ret = ListCursor_GetLastLineEntry(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetLineEnd(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells the first entry of the column where an entry of a list is. */
s32 ListCursor_GetColumnTop(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetLineStart(void *, s32);
    extern s32 ListCursor_GetFirstLineEntry(void *, s32);
    s32 ret = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        ret = ListCursor_GetLineStart(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetFirstLineEntry(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells the last entry of the column where an entry of a list is. */
s32 ListCursor_GetColumnBottom(void *arg0, s32 arg1) {
    extern s32 ListCursor_GetLineEnd(void *, s32);
    extern s32 ListCursor_GetLastLineEntry(void *, s32);
    s32 ret = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        ret = ListCursor_GetLineEnd(arg0, arg1);
        break;
    case 1:
        ret = ListCursor_GetLastLineEntry(arg0, arg1);
        break;
    }
    return ret;
}

/* Tells which entry of a list is at a column and a row. */
s32 ListCursor_GetIndexAt(void *arg0, s32 arg1, s32 arg2) {
    s32 idx = ((ListCursor *)arg0)->orientation == 0 ? arg1 : arg2;
    s32 base = ((ListCursor *)arg0)->orientation == 0 ? arg2 : arg1;
    ListCursor_HasPages(arg0);
    return base + ((ListCursor *)arg0)->perLine * idx;
}

s32 ListCursor_GetFirstColumn(void *arg0);

/* Tells in which visible column the chosen entry is. */
s32 ListCursor_GetVisibleColumn(void *arg0) {
    return ListCursor_GetColumn(arg0) - ListCursor_GetFirstColumn(arg0);
}

/* Tells which is the first column seen when a list is scrolled. */
s32 ListCursor_GetFirstColumn(void *arg0) {
    return ((ListCursor *)arg0)->firstColumn;
}

/* Tells in which visible row the chosen entry is. */
s32 ListCursor_GetVisibleRow(void *arg0) {
    return ListCursor_GetRow(arg0) - ListCursor_GetFirstRow(arg0);
}

s32 ListCursor_GetVisibleColumns(void *arg0) {
    return ((ListCursor *)arg0)->visibleColumns;
}

/* Tells the last row of a list that can be seen, to place the scroll bar. */
s32 ListCursor_GetLastVisibleRow(void *arg0) {
    s32 r = ListCursor_GetFirstRow(arg0) + ListCursor_GetVisibleRows(arg0) - 1;
    if (r > ListCursor_GetCount(arg0) - 1) {
        r = ListCursor_GetCount(arg0) - 1;
    }
    return r;
}
typedef struct L82848 {
    u8 p0[0x28]; s32 cur; s32 prev; u8 p30[8]; s32 modeR; s32 modeC; s32 visR; s32 visC; s32 row; s32 col; s32 scrR; s32 scrC;
} L82848;
s32 ListCursor_FindUp(void *arg0);
s32 ListCursor_GetIndex(void *arg0);
s32 ListCursor_GetColumnOf(void *arg0, s32 arg1);
s32 ListCursor_GetRowOf(void *arg0, s32 arg1);
s32 ListCursor_CountRows(void *arg0, s32 arg1);
s32 ListCursor_GetCurrentColumnBottom(void *arg0);
s32 ListCursor_GetRow(void *arg0);

/* Moves the cursor of a list up. */
s32 ListCursor_MoveUp(L82848 *s) {
    s32 next = ListCursor_FindUp(s);
    if (next != ListCursor_GetIndex(s)) {
        s32 a = ListCursor_GetColumnOf(s, next);
        s32 b = ListCursor_GetColumnOf(s, ListCursor_GetIndex(s));
        if (a < b) {
            if (s->visC == 1) {
                s->scrC += a - b;
            } else {
                s->col += a - b;
            }
        }
        {
            s32 mode = s->modeR;
            s->prev = s->cur;
            s->cur = next;
            if (mode == 1) {
                s32 d = ListCursor_GetRowOf(s, s->prev) - ListCursor_GetRowOf(s, s->cur);
                s32 i;
                if (d < 0) {
                    s32 n0;
                    s32 n1;
                    d += ListCursor_CountRows(s, ListCursor_GetCurrentColumnBottom(s)) - 1;
                    if (d < 0) d = 0;
                    n0 = ListCursor_CountRows(s, 0);
                    n1 = ListCursor_CountRows(s, next);
                    if (s->visC > 3) {
                        s->scrR = n0 - s->visR;
                        s->row = s->visR - 1 - (n0 - n1);
                    } else {
                        s->scrR = n1 - s->visR;
                        s->row = s->visR - 1;
                    }
                    if (s->row < 0) s->row = 0;
                }
                for (i = 0; i < d; i++) {
                    if (s->visR > 3 && ListCursor_GetRowOf(s, next) > 0 && s->row <= 1) {
                        s->scrR--;
                    } else if (s->row <= 0) {
                        s->scrR--;
                    } else {
                        s->row--;
                    }
                }
            } else if (mode == 2) {
                if (ListCursor_DidWrap(s)) {
                    s32 n0;
                    s32 n1;
                    s->scrR = ListCursor_CountRows(s, 0) - s->visR;
                    n0 = ListCursor_CountRows(s, 0);
                    n1 = ListCursor_CountRows(s, next);
                    s->row = s->visR - (n0 - n1) - 1;
                } else if (s->row <= 0) {
                    s32 x = ListCursor_GetRow(s);
                    if (x + 1 < s->visR) {
                        s->row = x;
                        s->scrR -= x + 1;
                    } else {
                        s->scrR -= s->visR;
                        s->row = s->visR - 1;
                    }
                } else {
                    s->row--;
                }
            }
        }
        return 1;
    }
    return 0;
}
typedef struct L82D64 {
    u8 p0[0x28]; s32 cur; s32 prev; u8 p30[8]; s32 modeR; s32 modeC; s32 visR; s32 visC; s32 row; s32 col; s32 scrR; s32 scrC;
} L82D64;
typedef struct {
    u8 pad0[0x28];
    s32 cur;
    s32 prev;
    u8 pad30[8];
    s32 state;
    u8 pad3C[4];
    s32 rows;
    s32 mode;
    s32 row;
    s32 column;
    s32 top;
    s32 firstColumn;
} Menu_82B08;

#pragma dont_inline reset
#pragma dont_inline off
static inline void Set_82B08(Menu_82B08 *m, s32 top, s32 row) {
    m->top = top;
    m->row = row;
}

/* Moves the cursor of a list down. */
s32 ListCursor_MoveDown(Menu_82B08 *m) {
    s32 ListCursor_FindDown(void *arg0);
    s32 next = ListCursor_FindDown(m);
    s32 a, b, n, i;
    if (next != ListCursor_GetIndex(m)) {
        a = ListCursor_GetColumnOf(m, next);
        b = ListCursor_GetColumnOf(m, ListCursor_GetIndex(m));
        if (a < b) {
            if (m->mode == 1) {
                m->firstColumn += a - b;
            } else {
                m->column += a - b;
            }
        }
        m->prev = m->cur;
        m->cur = next;
        if (m->state == 1) {
            a = ListCursor_GetRowOf(m, next);
            n = a - ListCursor_GetRowOf(m, m->prev);
            if (n < 0) {
                n += ListCursor_CountRows(m, ListCursor_GetCurrentColumnBottom(m)) - 1;
                if (n < 0) {
                    n = 0;
                }
                m->top = 0;
                m->row = 0;
            }
            for (i = 0; i < n; i++) {
                if (m->rows > 3 && ListCursor_GetRow(m) < ListCursor_CountRows(m, 0) - 1 && m->row >= m->rows - 2) {
                    m->top++;
                } else if (m->row >= m->rows - 1) {
                    m->top++;
                } else {
                    m->row++;
                }
            }
        } else if (m->state == 2) {
            if (((s32 (*)())ListCursor_DidWrap)(m)) {
                m->top = 0;
                m->row = 0;
            } else if (m->row >= m->rows - 1) {
                a = ListCursor_CountRows(m, 0);
                n = a - ListCursor_GetRow(m);
                if (n < m->rows) {
                    Set_82B08(m, m->top + n, m->rows - n);
                } else {
                    Set_82B08(m, m->top + m->rows, 0);
                }
            } else {
                m->row++;
            }
        }
        return 1;
    }
    return 0;
}

s32 ListCursor_FindLeft(void *arg0);
s32 ListCursor_GetIndex(void *arg0);
s32 ListCursor_GetColumnOf(void *arg0, s32 arg1);
s32 ListCursor_GetRowOf(void *arg0, s32 arg1);
s32 ListCursor_CountColumns(void *arg0, s32 arg1);
s32 ListCursor_CountRows(void *arg0, s32 arg1);
s32 ListCursor_GetCurrentRowEnd(void *arg0);
s32 ListCursor_GetColumn(void *arg0);

/* Moves the cursor of a list to the left. */
#pragma dont_inline reset
#pragma dont_inline on
s32 ListCursor_MoveLeft(L82D64 *s) {
    s32 next = ListCursor_FindLeft(s);
    if (next != ListCursor_GetIndex(s)) {
        s32 a = ListCursor_GetRowOf(s, next);
        s32 b = ListCursor_GetRowOf(s, ListCursor_GetIndex(s));
        if (a < b) {
            if (s->visR == 1) {
                s->scrR += a - b;
            } else {
                s->row += a - b;
            }
        }
        {
            s32 mode = s->modeC;
            s->prev = s->cur;
            s->cur = next;
            if (mode == 1) {
                s32 d = ListCursor_GetColumnOf(s, s->prev) - ListCursor_GetColumnOf(s, s->cur);
                s32 i;
                if (d < 0) {
                    d += ListCursor_CountRows(s, ListCursor_GetCurrentRowEnd(s)) - 1;
                    if (d < 0) d = 0;
                    if (s->visC > 3) {
                        s32 n0;
                        s32 n1;
                        s->scrC = ListCursor_CountColumns(s, 0) - s->visC;
                        n0 = ListCursor_CountColumns(s, 0);
                        n1 = ListCursor_CountColumns(s, next);
                        s->col = s->visC - 1 - (n0 - n1);
                    } else {
                        s->scrC = ListCursor_CountColumns(s, next) - s->visC;
                        s->col = s->visC - 1;
                    }
                    if (s->col < 0) s->col = 0;
                }
                for (i = 0; i < d; i++) {
                    if (s->visC > 3 && ListCursor_GetColumn(s) > 0 && s->col <= 1) {
                        s->scrC--;
                    } else if (s->col <= 0) {
                        s->scrC--;
                    } else {
                        s->col--;
                    }
                }
            } else if (mode == 2) {
                if (ListCursor_DidWrap(s)) {
                    s32 n0;
                    s32 n1;
                    s->scrC = ListCursor_CountColumns(s, 0) - s->visC;
                    n0 = ListCursor_CountColumns(s, 0);
                    n1 = ListCursor_CountColumns(s, next);
                    s->col = s->visC - (n0 - n1) - 1;
                } else if (s->col <= 0) {
                    s32 x = ListCursor_GetColumn(s);
                    if (x + 1 < s->visC) {
                        s->col = x;
                        s->scrC -= x + 1;
                    } else {
                        s->scrC -= s->visC;
                        s->col = s->visC - 1;
                    }
                } else {
                    s->col--;
                }
            }
        }
        return 1;
    }
    return 0;
}
typedef struct L8303C {
    u8 p0[0x28]; s32 cur; s32 prev; u8 p30[8]; s32 modeR; s32 modeC; s32 visR; s32 visC; s32 row; s32 col; s32 scrR; s32 scrC;
} L8303C;
s32 ListCursor_FindRight(void *arg0);
s32 ListCursor_GetIndex(void *arg0);
s32 ListCursor_GetColumnOf(void *arg0, s32 arg1);
s32 ListCursor_GetRowOf(void *arg0, s32 arg1);
s32 ListCursor_CountColumns(void *arg0, s32 arg1);
s32 ListCursor_CountRows(void *arg0, s32 arg1);
s32 ListCursor_GetCurrentRowEnd(void *arg0);
s32 ListCursor_GetColumn(void *arg0);

/* Moves the cursor of a list to the right. */
s32 ListCursor_MoveRight(L8303C *s) {
    s32 next = ListCursor_FindRight(s);
    if (next != ListCursor_GetIndex(s)) {
        s32 a = ListCursor_GetRowOf(s, next);
        s32 b = ListCursor_GetRowOf(s, ListCursor_GetIndex(s));
        if (a < b) {
            if (s->visR == 1) {
                s->scrR += a - b;
            } else {
                s->row += a - b;
            }
        }
        {
            s32 mode = s->modeC;
            s->prev = s->cur;
            s->cur = next;
            if (mode == 1) {
                s32 d = ListCursor_GetColumnOf(s, next) - ListCursor_GetColumnOf(s, s->prev);
                s32 i;
                if (d < 0) {
                    d += ListCursor_CountRows(s, ListCursor_GetCurrentRowEnd(s)) - 1;
                    if (d < 0) {
                        d = 0;
                    }
                    s->scrC = 0;
                    s->col = 0;
                }
                for (i = 0; i < d; i++) {
                    if (s->visC > 3 && ListCursor_GetColumn(s) < ListCursor_CountColumns(s, 0) - 1 && s->col >= s->visC - 2) {
                        s->scrC++;
                    } else if (s->col >= s->visC - 1) {
                        s->scrC++;
                    } else {
                        s->col++;
                    }
                }
            } else if (mode == 2) {
                if (ListCursor_DidWrap(s)) {
                    s->col = s->scrC = 0;
                } else if (s->col >= s->visC - 1) {
                    s32 n0 = ListCursor_CountColumns(s, 0);
                    s32 k = n0 - ListCursor_GetColumn(s);
                    if (k < s->visC) {
                        s->scrC += k;
                        s->col = s->visC - k;
                    } else {
                        s->scrC += s->visC;
                        s->col = 0;
                    }
                } else {
                    s->col++;
                }
            }
        }
        return 1;
    }
    return 0;
}

extern s32 ListCursor_FindUp(void *);
extern s32 ListCursor_GetPageSize(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);

/* Tells whether going up from the present entry would leave the list or go round it. */
u8 ListCursor_IsAtTop(u8 *arg0) {
    u8 saved = ((ListCursor *)arg0)->wrapped;
    u8 r;
    ListCursor_FindUp(arg0);
    r = ((ListCursor *)arg0)->wrapped;
    ((ListCursor *)arg0)->wrapped = saved;
    return r;
}

extern s32 ListCursor_FindDown(void *);

/* Tells whether going down from the present entry would leave the list or go round it. */
s32 ListCursor_IsAtBottom(u8 *arg0) {
    u8 saved = ((ListCursor *)arg0)->wrapped;
    u8 r;
    ListCursor_FindDown(arg0);
    r = ((ListCursor *)arg0)->wrapped;
    ((ListCursor *)arg0)->wrapped = saved;
    return r;
}

extern s32 ListCursor_FindLeft(void *);

/* Tells whether going left from the present entry would leave the list or go round it. */
u8 ListCursor_IsAtLeft(u8 *arg0) {
    u8 saved = ((ListCursor *)arg0)->wrapped;
    u8 r;
    ListCursor_FindLeft(arg0);
    r = ((ListCursor *)arg0)->wrapped;
    ((ListCursor *)arg0)->wrapped = saved;
    return r;
}

extern s32 ListCursor_FindRight(void *);

/* Tells whether going right from the present entry would leave the list or go round it. */
u8 ListCursor_IsAtRight(u8 *arg0) {
    u8 saved = ((ListCursor *)arg0)->wrapped;
    u8 r;
    ListCursor_FindRight(arg0);
    r = ((ListCursor *)arg0)->wrapped;
    ((ListCursor *)arg0)->wrapped = saved;
    return r;
}

/* Puts the cursor on a column and a row of the part of the list that is seen. */
void ListCursor_SetVisiblePlace(void *arg0, u8 arg1, u8 arg2) {
    s32 a = arg1 + ListCursor_GetFirstColumn(arg0);
    s32 b = arg2 + ListCursor_GetFirstRow(arg0);
    ListCursor_SetIndex(arg0, ListCursor_GetIndexAt(arg0, a, b));
}

/* Marks an entry of a list as not selectable. */
void ListCursor_DisableEntry(void *arg0, s16 arg1) {
    s16 v = arg1;
    u8 out[4];
    NumberMap_Insert(out, &((ListCursor *)arg0)->disabled, &v, &v);
}

void ListCursor_EnableAllEntries(void *arg0) {
    NumberMap_Clear(&((ListCursor *)arg0)->disabled);
}

/* Tells whether an entry of a list cannot be chosen. */
int ListCursor_IsEntryDisabled(s32 arg0, s16 arg1) {
    s32 found;
    s32 end;
    s16 key;
    key = arg1;
    NumberMap_Find(&found, (void *)((s32)(&((ListCursor *)arg0)->disabled)), &key);
    NumberMap_End(&end, (void *)(arg0 + OFFSET_OF(ListCursor, disabled)));
    return NumberMap_AreDifferent(&found, &end);
}

int NumberMap_AreSame(void *, void *);

/* Tells whether two places of a table of numbers are not the same. */
int NumberMap_AreDifferent(void *arg0, void *arg1) {
    return !NumberMap_AreSame(arg0, arg1);
}

/* Tells whether two places of a table of numbers are the same. */
int NumberMap_AreSame(void *arg0, void *arg1) {
    return (s32)((NumberMap *)arg0)->vtbl == *(s32 *)arg1;
}

/* Puts a cursor on the same entry as another one, with the same part of the list in view. */
void ListCursor_CopyPlace(void *arg0, void *arg1) {
    ListCursor_SetIndex(arg0, ListCursor_GetIndex(arg1));
    ((ListCursor *)arg0)->rowScroll = fn_1_83580(arg1);
    ((ListCursor *)arg0)->columnScroll = fn_1_83588(arg1);
    ((ListCursor *)arg0)->visibleRows = ListCursor_GetVisibleRows(arg1);
    ((ListCursor *)arg0)->visibleColumns = ListCursor_GetVisibleColumns(arg1);
    ((ListCursor *)arg0)->visibleRow = fn_1_83590(arg1);
    ((ListCursor *)arg0)->visibleColumn = fn_1_83598(arg1);
    ((ListCursor *)arg0)->firstRow = ListCursor_GetFirstRow(arg1);
    ((ListCursor *)arg0)->firstColumn = ListCursor_GetFirstColumn(arg1);
}

s32 fn_1_83580(void *arg0) {
    return ((ListCursor *)arg0)->rowScroll;
}

s32 fn_1_83588(void *arg0) {
    return ((ListCursor *)arg0)->columnScroll;
}

s32 fn_1_83590(void *arg0) {
    return ((ListCursor *)arg0)->visibleRow;
}

s32 fn_1_83598(void *arg0) {
    return ((ListCursor *)arg0)->visibleColumn;
}

s32 ListCursor_GetCurrentPage(void *arg0) {
    extern s32 ListCursor_GetPageOf(void *, s32);
    return ListCursor_GetPageOf(arg0, ((ListCursor *)arg0)->index);
}

/* Tells on which page of a list an entry is. */
s32 ListCursor_GetPageOf(void *arg0, s32 arg1) {
    if (((ListCursor *)arg0)->linesPerPage != 0) {
        return arg1 / ListCursor_GetPageSize(arg0);
    }
    return 0;
}

/* Tells how many entries fit on a page of a list. */
s32 ListCursor_GetPageSize(void *arg0) {
    return ((ListCursor *)arg0)->perLine * ((ListCursor *)arg0)->linesPerPage;
}

extern s32 ListCursor_FindPreviousInLine(void *, s32, s32, s32);
extern s32 ListCursor_FindPreviousLine(void *, s32, s32, s32);
extern void ListCursor_NotePageChange(void *, s32, s32, s32);

/* Finds the entry the cursor would go to when moving up. */
s32 ListCursor_FindUp(void *arg0) {
    s32 r = 0;
    s32 a;
    s32 b;
    ((ListCursor *)arg0)->wrapped = 0;
    ((ListCursor *)arg0)->atLineEnd = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        r = ListCursor_FindPreviousInLine(arg0, ((ListCursor *)arg0)->upMode, ((ListCursor *)arg0)->index, 1);
        break;
    case 1:
        r = ListCursor_FindPreviousLine(arg0, ((ListCursor *)arg0)->upMode, ((ListCursor *)arg0)->index, 1);
        break;
    }
    if (((ListCursor *)arg0)->linesPerPage != 0) {
        a = ListCursor_GetPageOf(arg0, ((ListCursor *)arg0)->index);
        b = ListCursor_GetPageOf(arg0, r);
        ListCursor_NotePageChange(arg0, a, b, 3);
    }
    return r;
}

extern s32 ListCursor_FindNextInLine(void *, s32, s32, s32);
extern s32 ListCursor_FindNextLine(void *, s32, s32, s32);

/* Finds the entry the cursor would go to when moving down. */
s32 ListCursor_FindDown(void *arg0) {
    s32 r = 0;
    s32 a;
    ((ListCursor *)arg0)->wrapped = 0;
    ((ListCursor *)arg0)->atLineEnd = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        r = ListCursor_FindNextInLine(arg0, ((ListCursor *)arg0)->downMode, ((ListCursor *)arg0)->index, 1);
        break;
    case 1:
        r = ListCursor_FindNextLine(arg0, ((ListCursor *)arg0)->downMode, ((ListCursor *)arg0)->index, 1);
        break;
    }
    if (((ListCursor *)arg0)->linesPerPage != 0) {
        a = ListCursor_GetPageOf(arg0, ((ListCursor *)arg0)->index);
        ListCursor_NotePageChange(arg0, a, ListCursor_GetPageOf(arg0, r), 4);
    }
    return r;
}

/* Finds the entry the cursor would go to when moving left. */
s32 ListCursor_FindLeft(void *arg0) {
    s32 r = 0;
    s32 a;
    ((ListCursor *)arg0)->wrapped = 0;
    ((ListCursor *)arg0)->atLineEnd = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        r = ListCursor_FindPreviousLine(arg0, ((ListCursor *)arg0)->leftMode, ((ListCursor *)arg0)->index, 1);
        break;
    case 1:
        r = ListCursor_FindPreviousInLine(arg0, ((ListCursor *)arg0)->leftMode, ((ListCursor *)arg0)->index, 1);
        break;
    }
    if (((ListCursor *)arg0)->linesPerPage != 0) {
        a = ListCursor_GetPageOf(arg0, ((ListCursor *)arg0)->index);
        ListCursor_NotePageChange(arg0, a, ListCursor_GetPageOf(arg0, r), 1);
    }
    return r;
}

/* Finds the entry the cursor would go to when moving right. */
s32 ListCursor_FindRight(void *arg0) {
    s32 r = 0;
    s32 a;
    ((ListCursor *)arg0)->wrapped = 0;
    ((ListCursor *)arg0)->atLineEnd = 0;
    switch (((ListCursor *)arg0)->orientation) {
    case 0:
        r = ListCursor_FindNextLine(arg0, ((ListCursor *)arg0)->rightMode, ((ListCursor *)arg0)->index, 1);
        break;
    case 1:
        r = ListCursor_FindNextInLine(arg0, ((ListCursor *)arg0)->rightMode, ((ListCursor *)arg0)->index, 1);
        break;
    }
    if (((ListCursor *)arg0)->linesPerPage != 0) {
        a = ListCursor_GetPageOf(arg0, ((ListCursor *)arg0)->index);
        ListCursor_NotePageChange(arg0, a, ListCursor_GetPageOf(arg0, r), 2);
    }
    return r;
}

/* Tells on which line of its page an entry of a list is. */
s32 ListCursor_GetLineOf(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        return arg1 / ((ListCursor *)arg0)->perLine % ((ListCursor *)arg0)->linesPerPage;
    }
    return arg1 / ((ListCursor *)arg0)->perLine;
}

/* Tells the place of an entry of a list inside its line, counting the pages before. */
s32 ListCursor_GetPlaceInLine(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        return arg1 % ((ListCursor *)arg0)->perLine + ((ListCursor *)arg0)->perLine * (arg1 / ((ListCursor *)arg0)->perLine / ((ListCursor *)arg0)->linesPerPage);
    }
    return arg1 % ((ListCursor *)arg0)->perLine;
}

/* Tells how many lines of a list have an entry at the same place as a given one. */
s32 ListCursor_CountLinesAt(void *self, s32 arg1) {
    s32 a = ListCursor_GetFirstLineEntry(self, arg1);
    s32 b = ListCursor_GetLastLineEntry(self, arg1);
    ListCursor_HasPages(self);
    return (b - a) / ((ListCursor *)self)->perLine + 1;
}

/* Tells how many entries the line of a given one has. */
s32 ListCursor_CountInLine(void *arg0, s32 arg1) {
    s32 a = ListCursor_GetLineStart(arg0, arg1);
    s32 b = ListCursor_GetLineEnd(arg0, arg1);
    s32 n;
    if (ListCursor_HasPages(arg0)) {
        s32 c = ((ListCursor *)arg0)->perLine;
        n = b % c + c * ((b - a) / ListCursor_GetPageSize(arg0));
    } else {
        n = b - a;
    }
    return n + 1;
}

/* Tells which entry is at the same place of the first line. */
s32 ListCursor_GetFirstLineEntry(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        return arg1 % ((ListCursor *)arg0)->perLine + arg1 / ListCursor_GetPageSize(arg0) * ListCursor_GetPageSize(arg0);
    }
    return arg1 % ((ListCursor *)arg0)->perLine;
}

#pragma no_register_save_helpers on
/* Tells which entry is at the same place of the last line that has it. */
#pragma optimize_for_size on
s32 ListCursor_GetLastLineEntry(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        s32 a = ((ListCursor *)arg0)->perLine;
        s32 v = arg1 % a + arg1 / ListCursor_GetPageSize(arg0) * ListCursor_GetPageSize(arg0) + (((ListCursor *)arg0)->linesPerPage - 1) * a;
        while (v > ((ListCursor *)arg0)->count - 1) {
            v -= a;
        }
        return v;
    } else {
        s32 v = arg1 % ((ListCursor *)arg0)->perLine + ((ListCursor *)arg0)->perLine * (((ListCursor *)arg0)->count / ((ListCursor *)arg0)->perLine);
        if (v > ((ListCursor *)arg0)->count - 1) {
            v -= ((ListCursor *)arg0)->perLine;
        }
        return v;
    }
}
#pragma no_register_save_helpers reset

/* Tells the first entry of the line of a given one. */
#pragma optimize_for_size reset
s32 ListCursor_GetLineStart(void *arg0, s32 arg1) {
    if (ListCursor_HasPages(arg0)) {
        return ((ListCursor *)arg0)->perLine * (arg1 / ((ListCursor *)arg0)->perLine % ((ListCursor *)arg0)->linesPerPage);
    }
    return ((ListCursor *)arg0)->perLine * (arg1 / ((ListCursor *)arg0)->perLine);
}

/* Tells the last entry of the line of a given one, through all the pages. */
s32 ListCursor_GetLineEnd(void *arg0, s32 arg1) {
    s32 end;
    if (ListCursor_HasPages(arg0)) {
        end = ((ListCursor *)arg0)->perLine;
        end = end * (arg1 / end % ((ListCursor *)arg0)->linesPerPage + 1) + (((ListCursor *)arg0)->count / ListCursor_GetPageSize(arg0)) * ListCursor_GetPageSize(arg0) - 1;
        if (ListCursor_GetLineOf(arg0, ((ListCursor *)arg0)->count - 1) == ListCursor_GetLineOf(arg0, arg1)) {
            if (end > ((ListCursor *)arg0)->count - 1) {
                end = ((ListCursor *)arg0)->count - 1;
            }
        } else if (end > ((ListCursor *)arg0)->count - 1) {
            end -= ListCursor_GetPageSize(arg0);
        }
    } else {
        end = ((ListCursor *)arg0)->perLine * (arg1 / ((ListCursor *)arg0)->perLine + 1) - 1;
        if (end > ((ListCursor *)arg0)->count - 1) {
            end = ((ListCursor *)arg0)->count - 1;
        }
    }
    return end;
}
typedef struct { s32 x0; s32 x4; s32 x8; u8 p0[0x1c - 0xc]; s32 x1c; s32 x20; s32 x24; s32 x28; s32 x2c; u8 x30; u8 x31; u8 p1[0x58 - 0x32]; s32 x58; } S848BC;
#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)

/* Finds the entry before a given one in its line, with what to do at the edge and jumping the disabled ones. */
#pragma use_lmw_stmw on
#pragma opt_dead_assignments off
s32 ListCursor_FindPreviousInLine(void *self, s32 mode, s32 idx, s32 flag) {
    s32 w;
    s32 i;
    s32 last;

    w = ListCursor_CountInLine(self, idx);
    if (ListCursor_GetPlaceInLine(self, idx) % w - 1 < 0) {
        if (mode != 2) {
            w = ListCursor_GetPageSize(self);
            last = ListCursor_GetCurrentPage(self);
            last *= w;
            if (mode && ListCursor_CountInLine(self, idx) <= 2) {
                last = 0;
            } else if (ListCursor_GetPageOf(self, ((S848BC *)self)->x1c - 1) && ListCursor_CountInLine(self, last) > (w = ListCursor_CountInLine(self, idx)) &&
                ((((S848BC *)self)->x4 == 0 && ((S848BC *)self)->x8 == 0) || (((S848BC *)self)->x4 == 1 && ((S848BC *)self)->x8 == 1))) {
                idx = ListCursor_GetLastLineEntry(self, ListCursor_GetLineEnd(self, last));
                ((S848BC *)self)->x30 = 1;
            } else {
                idx = ListCursor_GetLineEnd(self, idx);
                ((S848BC *)self)->x30 = 1;
            }
        }
        ((S848BC *)self)->x31 = 1;
    } else {
        w = ListCursor_GetLineOf(self, idx - 1);
        last = ListCursor_GetLineOf(self, idx);
        if (last != w) {
            idx = idx - ((S848BC *)self)->x20 * (((S848BC *)self)->x24 - 1) - 1;
        } else {
            idx = idx - 1;
        }
    }
    if (flag && CHK(idx)) {
        if (((S848BC *)self)->x58 == 0) {
            s32 j;
            s32 n = ListCursor_CountInLine(self, idx) - 1;
            for (j = 0; j < n; j++) {
                if (!CHK(idx)) {
                    break;
                }
                idx = ListCursor_FindPreviousInLine(self, mode, idx, 0);
            }
            if ((u32)CHK(idx) == 1) {
                idx = ((S848BC *)self)->x28;
            }
        } else if (((S848BC *)self)->x58 == 1) {
            s32 found = 0;
            s32 k;
            flag = ListCursor_CountInLine(self, idx) - 1;
            for (k = 0; k < flag; k++) {
                s32 a;
                s32 b;
                s32 up;
                s32 dn;
                s32 j;
                if (!CHK(idx)) {
                    break;
                }
                a = idx;
                b = idx;
                w = ListCursor_CountLinesAt(self, idx);
                up = ListCursor_GetLineOf(self, idx) + 1;
                dn = w - ListCursor_GetLineOf(self, idx);
                for (j = 1; j < w; j++) {
                    if (j < up) {
                        a = ListCursor_FindPreviousLine(self, mode, a, 0);
                        if (!CHK(a)) {
                            idx = a;
                            found = 1;
                            break;
                        }
                    }
                    if (j < dn) {
                        b = ListCursor_FindNextLine(self, mode, b, 0);
                        if (!CHK(b)) {
                            idx = b;
                            found = 1;
                            break;
                        }
                    }
                }
                if (found) {
                    break;
                }
                idx = ListCursor_FindPreviousInLine(self, mode, idx, 0);
            }
        }
    }
    return idx;
}
#undef CHK
#define F(o) (*(s32 *)((u8 *)arg0 + o))
#define B(p) (((s32 (*)(void *, u16))ListCursor_IsEntryDisabled)(arg0, p))

/* Finds the entry after a given one in its line, with what to do at the edge and jumping the disabled ones. */
#pragma opt_dead_assignments reset
#pragma opt_lifetimes off
s32 ListCursor_FindNextInLine(void *arg0, s32 mode, s32 cur, s32 skip)
{
    s32 r;
    s32 t;
    t = ListCursor_CountInLine(arg0, cur);
    t = ListCursor_GetPlaceInLine(arg0, cur) % t + 1;
    if (t >= ListCursor_CountInLine(arg0, cur)) {
        if (mode != 2) {
            r = (cur - ListCursor_GetPerLine(arg0) < 0) ? 0 : cur - ListCursor_GetPerLine(arg0);
            if (ListCursor_GetPageOf(arg0, r) >= ListCursor_GetPageOf(arg0, cur) && ListCursor_CountInLine(arg0, r) > ListCursor_CountInLine(arg0, cur)) {
                r = ListCursor_GetLineEnd(arg0, r);
                if (r < cur) {
                    r = ListCursor_CountInLine(arg0, cur) % ListCursor_GetPerLine(arg0) + (r - r % ListCursor_GetPerLine(arg0));
                } else if (r > cur) {
                    r = r - r % ListCursor_GetPerLine(arg0);
                }
            } else {
                r = ListCursor_GetPageOf(arg0, cur);
                if (ListCursor_GetPageOf(arg0, F(0x1C) - 1) > r && ListCursor_CountInLine(arg0, F(0x1C) - 1) > ListCursor_CountInLine(arg0, cur)) {
                    r = ListCursor_GetLineEnd(arg0, F(0x1C) - 1);
                    if (r > cur) {
                        r = r - r % ListCursor_GetPerLine(arg0);
                    }
                } else if (mode != 0 && ListCursor_CountInLine(arg0, cur) <= 2) {
                    r = cur;
                } else {
                    r = ListCursor_GetLineStart(arg0, cur);
                    ((ListCursor *)arg0)->wrapped = 1;
                }
            }
        } else {
            r = cur;
        }
        ((ListCursor *)arg0)->atLineEnd = 1;
    } else {
        if (ListCursor_GetLineOf(arg0, cur) != ListCursor_GetLineOf(arg0, cur + 1)) {
            r = cur + F(0x20) * (F(0x24) - 1) + 1;
        } else {
            r = cur + 1;
        }
    }
    if (skip && B(r)) {
        if (F(0x58) == 0) {
            cur = ListCursor_CountInLine(arg0, r) - 1;
            for (t = 0; t < cur; t++) {
                if (!B(r)) break;
                r = ListCursor_FindNextInLine(arg0, mode, r, 0);
            }
            if ((u32)B(r) == 1) r = F(0x28);
        } else if (F(0x58) == 1) {
            s32 i;
            t = 0;
            cur = ListCursor_CountInLine(arg0, r) - 1;
            for (i = 0; i < cur; i++) {
                s32 a, b, e, d, j;
                if (!B(r)) break;
                a = r;
                b = r;
                skip = ListCursor_CountLinesAt(arg0, r);
                e = ListCursor_GetLineOf(arg0, r) + 1;
                d = skip - ListCursor_GetLineOf(arg0, r);
                for (j = 1; j < skip; j++) {
                    if (j < e) {
                        a = ListCursor_FindPreviousLine(arg0, mode, a, 0);
                        if (!B(a)) {
                            r = a;
                            t = 1;
                            break;
                        }
                    }
                    if (j < d) {
                        b = ListCursor_FindNextLine(arg0, mode, b, 0);
                        if (!B(b)) {
                            r = b;
                            t = 1;
                            break;
                        }
                    }
                }
                if (t) break;
                r = ListCursor_FindNextInLine(arg0, mode, r, 0);
            }
        }
    }
    return r;
}
#undef F
#undef B
typedef struct { s32 x0; s32 x4; s32 x8; u8 p0[0x1c - 0xc]; s32 x1c; s32 x20; s32 x24; s32 x28; s32 x2c; u8 x30; u8 x31; u8 p1[0x58 - 0x32]; s32 x58; } S8459C;
#define CHK(n) ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, n)

/* Finds the entry at the same place of the line before, with what to do at the edge and jumping the disabled ones. */
#pragma opt_lifetimes reset
#pragma opt_dead_assignments off
s32 ListCursor_FindPreviousLine(void *self, s32 mode, s32 idx, s32 flag) {
    s32 w;
    s32 i;
    s32 last;

    w = ListCursor_CountLinesAt(self, idx);
    if (ListCursor_GetLineOf(self, idx) % w - 1 < 0) {
        if (mode != 2) {
            w = ListCursor_GetPageSize(self);
            last = ListCursor_GetCurrentPage(self);
            last *= w;
            if (mode && ListCursor_CountLinesAt(self, idx) <= 2) {
                last = 0;
            } else if (ListCursor_GetPageOf(self, ((S8459C *)self)->x1c - 1) > (w = ListCursor_GetPageOf(self, idx)) && ListCursor_GetPageOf(self, ((S8459C *)self)->x1c - 1) &&
                ListCursor_CountLinesAt(self, last) > (w = ListCursor_CountLinesAt(self, idx))) {
                idx = ListCursor_GetLineEnd(self, ListCursor_GetLastLineEntry(self, last));
                ((S8459C *)self)->x30 = 1;
            } else {
                idx = ListCursor_GetLastLineEntry(self, idx);
                ((S8459C *)self)->x30 = 1;
            }
        }
        ((S8459C *)self)->x31 = 1;
    } else {
        idx = idx - ((S8459C *)self)->x20;
    }
    if (flag && CHK(idx)) {
        if (((S8459C *)self)->x58 == 0) {
            s32 j;
            s32 n = ListCursor_CountLinesAt(self, idx) - 1;
            for (j = 0; j < n; j++) {
                if (!CHK(idx)) {
                    break;
                }
                idx = ListCursor_FindPreviousLine(self, mode, idx, 0);
            }
            if ((u32)CHK(idx) == 1) {
                idx = ((S8459C *)self)->x28;
            }
        } else if (((S8459C *)self)->x58 == 1) {
            s32 found = 0;
            s32 k;
            flag = ListCursor_CountLinesAt(self, idx) - 1;
            for (k = 0; k < flag; k++) {
                s32 a;
                s32 b;
                s32 up;
                s32 dn;
                s32 j;
                if (!CHK(idx)) {
                    break;
                }
                a = idx;
                b = idx;
                w = ListCursor_CountInLine(self, idx);
                up = ListCursor_GetPlaceInLine(self, idx) + 1;
                dn = w - ListCursor_GetPlaceInLine(self, idx);
                for (j = 1; j < w; j++) {
                    if (j < up) {
                        a = ListCursor_FindPreviousInLine(self, mode, a, 0);
                        if (!CHK(a)) {
                            idx = a;
                            found = 1;
                            break;
                        }
                    }
                    if (j < dn) {
                        b = ListCursor_FindNextInLine(self, mode, b, 0);
                        if (!CHK(b)) {
                            idx = b;
                            found = 1;
                            break;
                        }
                    }
                }
                if (found) {
                    break;
                }
                idx = ListCursor_FindPreviousLine(self, mode, idx, 0);
            }
        }
    }
    return idx;
}
#undef CHK
typedef struct { u8 p0[0x1c]; s32 x1c; s32 x20; s32 x24; s32 x28; s32 x2c; u8 x30; u8 x31; u8 p1[0x58 - 0x32]; s32 x58; } S848BCb;

/* Finds the entry at the same place of the line after, with what to do at the edge and jumping the disabled ones. */
#pragma opt_dead_assignments reset
#pragma opt_lifetimes off
s32 ListCursor_FindNextLine(void *self, s32 mode, s32 idx, s32 flag) {
    s32 i;
    s32 w;
    s32 cur;

    w = ListCursor_CountLinesAt(self, idx);
    cur = ListCursor_GetLineOf(self, idx) % w + 1;
    if (cur >= ListCursor_CountLinesAt(self, idx)) {
        if (mode != 2) {
            w = ListCursor_CountLinesAt(self, idx);
            if (ListCursor_CountLinesAt(self, ((S848BCb *)self)->x1c - 1) > w && idx < (cur = ((S848BCb *)self)->x1c - 1)) {
                if (flag && ((S848BCb *)self)->x58 == 0 && ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur)) {
                    if (mode && ListCursor_CountLinesAt(self, idx) <= 2) {
                        cur = idx;
                    } else {
                        cur = ListCursor_GetFirstLineEntry(self, idx);
                        ((S848BCb *)self)->x30 = 1;
                    }
                }
            } else {
                if (mode && ListCursor_CountLinesAt(self, idx) <= 2) {
                    cur = idx;
                } else {
                    cur = ListCursor_GetFirstLineEntry(self, idx);
                    ((S848BCb *)self)->x30 = 1;
                }
            }
        } else {
            cur = idx;
        }
        ((S848BCb *)self)->x31 = 1;
    } else {
        cur = idx + ((S848BCb *)self)->x20;
    }
    if (flag && ((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur)) {
        if (((S848BCb *)self)->x58 == 0) {
            s32 j;
            w = ListCursor_CountLinesAt(self, cur) - 1;
            for (j = 0; j < w; j++) {
                if (!((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur)) {
                    break;
                }
                cur = ListCursor_FindNextLine(self, mode, cur, 0);
            }
            if ((u32)((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur) == 1) {
                cur = ((S848BCb *)self)->x28;
            }
        } else if (((S848BCb *)self)->x58 == 1) {
            s32 found = 0;
            s32 k;
            i = ListCursor_CountLinesAt(self, cur);
            for (k = 0; k < i - 1; k++) {
                s32 a;
                s32 b;
                s32 up;
                s32 dn;
                s32 j;
                if (!((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, cur)) {
                    break;
                }
                a = cur;
                b = cur;
                w = ListCursor_CountInLine(self, cur);
                up = ListCursor_GetPlaceInLine(self, cur) + 1;
                dn = w - ListCursor_GetPlaceInLine(self, cur);
                for (j = 1; j < w; j++) {
                    if (j < up) {
                        a = ListCursor_FindPreviousInLine(self, mode, a, 0);
                        if (!((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, a)) {
                            cur = a;
                            found = 1;
                            break;
                        }
                    }
                    if (j < dn) {
                        b = ListCursor_FindNextInLine(self, mode, b, 0);
                        if (!((int (*)(void *, u16))ListCursor_IsEntryDisabled)(self, b)) {
                            cur = b;
                            found = 1;
                            break;
                        }
                    }
                }
                if (found) {
                    break;
                }
                cur = ListCursor_FindNextLine(self, mode, cur, 0);
            }
        }
    }
    return cur;
}

/* Tells whether a list is so long that it is divided in pages. */
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset
s32 ListCursor_HasPages(void *p) {
    s32 *arg0 = p;
    if (((ListCursor *)arg0)->linesPerPage == 0) return 0;
    if ((((ListCursor *)arg0)->orientation == 0 && ((ListCursor *)arg0)->pageOrientation == 0) || (((ListCursor *)arg0)->orientation == 1 && ((ListCursor *)arg0)->pageOrientation == 1)) {
        if (((ListCursor *)arg0)->count / ListCursor_GetPageSize(arg0) != 0) return 1;
    }
    return 0;
}

/* Notes towards which side a list changed page, if it did. */
void ListCursor_NotePageChange(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != arg2) {
        ((ListCursor *)arg0)->pageChange = arg3;
    } else {
        ((ListCursor *)arg0)->pageChange = 0;
    }
}

extern void *lbl_1_data_8EF4[];
void NumberTree_Init(void *arg0);
void NumberMapIter_Set(int *arg0, int arg1);
void *NumberTree_Destroy(void *, s32);
void NumberTree_Clear(void *arg0);
void *NumberTree_Insert(Unk85028Tree *, s32 *, s32 *);
Unk85028Node *NumberTree_Find(Unk85028Tree *tree, void *key);

/* Prepares an empty table that keeps small numbers in order. */
void *NumberMap_Create(void *arg0) {
    ((NumberMap *)arg0)->vtbl = ((u8 *)lbl_1_data_8EF4);
    NumberTree_Init(&((NumberMap *)arg0)->root);
    return arg0;
}

/* Puts away a table of small numbers. */
void *NumberMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((NumberMap *)arg0)->vtbl = ((u8 *)lbl_1_data_8EF4);
        NumberMap_Clear(arg0);
        NumberTree_Destroy(&((NumberMap *)arg0)->root, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Puts a number in a table of small numbers, if it was not there. */
void NumberMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    NumberMapIter_Set((int *)arg0, (int)NumberTree_Insert((Unk85028Tree *)&((NumberMap *)arg1)->root, arg2, arg3));
}

extern void NumberTree_SetPair();

void NumberMap_Clear(void *arg0) {
    NumberTree_Clear(&((NumberMap *)arg0)->root);
}

void NumberMap_End(void *arg0, void *arg1) {
    NumberMapIter_Set(arg0, 0);
}

/* Looks for a number in a table of small numbers. */
void NumberMap_Find(void *arg0, void *arg1, void *arg2) {
    NumberMapIter_Set((int *)arg0, (int)NumberTree_Find((Unk85028Tree *)&((NumberMap *)arg1)->root, arg2));
}

void NumberMapIter_Set(int* arg0, int arg1) { *(int *)&((NumberMap *)arg0)->vtbl = arg1; }

/* Leaves a tree of small numbers empty. */
void NumberTree_Init(void *arg0) {
    ((NumberTree *)arg0)->unk0 = 0;
    ((NumberTree *)arg0)->count = 0;
}

/* Puts away a tree of small numbers. */
void *NumberTree_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberTree_Clear(arg0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void NumberTree_FreeNodes(void *, void *);
int NumberTree_IsLess(void *, void *, void *);
void NumberTree_Rebalance(void *, void *);
s32 *NumberTree_InitNode(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void NumberTree_SplitNode(Unk85028Tree *tree, Unk85028Node *node);

/* Adds a number to a tree of small numbers and keeps the tree balanced. */
#pragma use_lmw_stmw on
void *NumberTree_Insert(Unk85028Tree *tree, s32 *key, s32 *value)
{
    Unk85028Node *parent = 0;
    Unk85028Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = (Unk85028Node *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = (Unk85028Node *)NumberTree_InitNode((s32 *)node, (s32)key, (s32)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            NumberTree_SplitNode(tree, parent);
        }
        if (parent->color == 1) {
            NumberTree_Rebalance(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            NumberTree_SplitNode(tree, parent);
        }
        if (parent->color == 1) {
            NumberTree_Rebalance(tree, node);
        }
    }
    tree->root->color = 0;
    tree->count++;
    return node;
}

/* Empties a tree of small numbers. */
#pragma use_lmw_stmw reset
#pragma scheduling on
void NumberTree_Clear(void *arg0) {
    Unk85028Tree *tree = (Unk85028Tree *)arg0;
    if (tree->root != 0) {
        NumberTree_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->count = 0;
    }
}

/* Looks for a number in a tree of small numbers. */
Unk85028Node *NumberTree_Find(Unk85028Tree *tree, void *key) {
    Unk85028Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return node;
        }
    }
    return 0;
}

/* Part of adding a number: paints a branch again and balances it if needed. */
void NumberTree_SplitNode(Unk85028Tree *tree, Unk85028Node *node) {
    node->left->color = 0;
    node->right->color = 0;
    if (node == tree->root) {
        return;
    }
    node->color = 1;
    if (node->parent->color == 1) {
        NumberTree_Rebalance(tree, node);
    }
}

/* Part of adding a number: turns a branch that became too long. */
void NumberTree_Rebalance(void *arg0, void *arg1)
{
    typedef struct Link {
        s32 key;
        s32 color;
        struct Link *parent;
    } Link;
    static Unk85028Node *a[3];
    static Unk85028Node *b[4];
    Unk85028Tree *tree = arg0;
    Unk85028Node *node = arg1;
    Unk85028Node *great = (Unk85028Node *)((Link *)node)->parent->parent->parent;

    if (node->parent->left == node && node->parent->parent->left == node->parent) {
        a[0] = node;
        a[1] = node->parent;
        a[2] = node->parent->parent;
        b[0] = node->left;
        b[1] = node->right;
        b[2] = node->parent->right;
        b[3] = node->parent->parent->right;
    } else if (node->parent->right == node && node->parent->parent->right == node->parent) {
        a[0] = node->parent->parent;
        a[1] = node->parent;
        a[2] = node;
        b[0] = node->parent->parent->left;
        b[1] = node->parent->left;
        b[2] = node->left;
        b[3] = node->right;
    } else if (node->parent->right == node) {
        a[0] = node->parent;
        a[1] = node;
        a[2] = node->parent->parent;
        b[0] = node->parent->left;
        b[1] = node->left;
        b[2] = node->right;
        b[3] = node->parent->parent->right;
    } else {
        a[0] = node->parent->parent;
        a[1] = node;
        a[2] = node->parent;
        b[0] = node->parent->parent->left;
        b[1] = node->left;
        b[2] = node->right;
        b[3] = node->parent->right;
    }
    if (great != 0) {
        if (great->left == node->parent->parent) {
            great->left = a[1];
        } else {
            great->right = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->left = a[0];
    a[1]->right = a[2];
    a[1]->parent = great;
    if (great != 0) {
        a[1]->color = 1;
    } else {
        a[1]->color = 0;
    }
    a[0]->left = b[0];
    a[0]->right = b[1];
    a[0]->parent = a[1];
    a[0]->color = 0;
    a[2]->left = b[2];
    a[2]->right = b[3];
    a[2]->parent = a[1];
    a[2]->color = 0;
    if (b[0] != 0) b[0]->parent = a[0];
    if (b[1] != 0) b[1]->parent = a[0];
    if (b[2] != 0) b[2]->parent = a[2];
    if (b[3] != 0) b[3]->parent = a[2];
    if (great != 0 && great->color == 1) {
        NumberTree_Rebalance(tree, a[1]);
    }
}

/* Frees a branch of a tree of small numbers. */
void NumberTree_FreeNodes(void *arg0, void *p) {
    s32 *arg1 = p;
    if (arg1[3] != 0) NumberTree_FreeNodes(arg0, (void *)arg1[3]);
    if (arg1[4] != 0) NumberTree_FreeNodes(arg0, (void *)arg1[4]);
    Memory_Delete(arg1);
}

/* Fills a new entry of a tree of small numbers. */
#pragma use_lmw_stmw on
s32 *NumberTree_InitNode(s32 *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    NumberTree_SetPair(arg0, (void *)a1, (void *)a2);
    *(s32 *)&((PointerLink *)arg0)->prev = a3;
    *(s32 *)&((PointerLink *)arg0)->next = a4;
    *(s32 *)&((PointerLink *)arg0)->value = a5;
    arg0[4] = a6;
    return arg0;
}

/* Writes the number and the value of an entry of the tree. */
#pragma use_lmw_stmw reset
void NumberTree_SetPair(void *__restrict arg0, void *__restrict arg1, void *__restrict arg2) {
    ((u16 *)arg0)[0] = *(u16 *)arg1;
    ((u16 *)arg0)[1] = *(u16 *)arg2;
}

/* Tells whether a small number goes before another in a tree. */
int NumberTree_IsLess(void *arg0, void *arg1, void *arg2) {
    return *(u16 *)arg1 < *(u16 *)arg2;
}

#pragma cplusplus on
/* Prepares the mark shown in place of a club's logo when a list of players is chosen, such as the free ones. */
void *lbl_1_data_8EE8[3] = { 0, 0, (void *)ListCursor_Destroy };

void *lbl_1_data_8EF4[3] = { 0, 0, (void *)NumberMap_Destroy };
#pragma cplusplus reset
#pragma scheduling reset
#pragma dont_inline reset
