/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
s32 Life_IsPitcher(void);
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Obj4CD330 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
extern "C" {
}
class Unk4C36EC {
public:
    virtual void vf08(int);
};
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
class Unk4CF644 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(int, int);
};
extern "C" void fn_1_32EB0(void *);
extern "C" s32 *LifeStatsSectionList_FindEntry(void *, u32);
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Pane_Create(void *);
extern void *Task_Start(void *, void *, s32);
extern void *lbl_1_data_13F064[];
void *LifeStatsSectionList_Init(void *);
void UpdateTask_End_4B1C(void *);

extern void UpdateTask_Create(void*);
#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset

void Pane_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

extern s32 Pane_SetRoot(void*);

extern s32 Pane_SetPosXY(void*);

extern s32 Pane_SetPos(void*);

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Pane_Destroy(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern u16 Life_GetPlayerId(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
extern s32 Life_GetPlayerTeam(void);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Season_GetToday(void);
#pragma cplusplus reset
#pragma cplusplus on
struct V4C7F20 { virtual s32 vf08(); virtual s32 vf0C(); virtual s32 vf10(u16 id); };
extern "C" s32 Life_IsPlayerInMinors(void);
extern "C" s32 Life_GetPlayerTeam(void);
extern "C" u16 Life_GetLastPitchDay(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
extern "C" s32 Schedule_HasTeamGame(s32, s32);
extern "C" s32 Season_GetNextDay(void *, s32);
extern "C" u16 Life_GetPlayerId(void);
extern "C" V4C7F20 *fn_1_CD824(void);
#pragma push
#pragma dont_inline off
static inline s32 L4C7F20_CountDays(void) {
    if (Life_IsPlayerInMinors() != 0) {
        s32 day;
        s32 limit;
        s32 team;
        s32 count;
        team = Life_GetPlayerTeam();
        limit = Life_GetLastPitchDay() + 4;
        day = (s32)Season_GetToday();
        count = 0;
        while (1) {
            if (Season_IsInPeriod(Season_GetCalendar(), 8, day) == 0) {
                return -1;
            }
            if (day >= limit && Schedule_HasTeamGame(day, team) != 0) {
                return count;
            }
            count++;
            day = Season_GetNextDay(Season_GetCalendar(), day);
        }
    }
    return fn_1_CD824()->vf10(Life_GetPlayerId());
}

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u16 Life_GetPlayerId(void);

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma opt_common_subs off
#pragma opt_lifetimes off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4CCA9C;

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline reset

extern "C" {

#pragma cplusplus on
#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma auto_inline on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4CD708;
static inline s32 b_4CD708(u8 v) { if (!v) return 0; return 1; }
extern s32 Layout_GetWidth(void);

#pragma cplusplus on
struct C4CD708V { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(void *); };
static inline void call58_4CD708(void *o, void *h) { ((C4CD708V *)o)->v58(h); }
static inline void call10_4CD708(void *o, int a) { ((C4CD708V *)o)->v10(a); }
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset

}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *DaySimulator_FindNextGame(void);
extern "C" void *Season_GetUserTeam(void);
extern "C" void *Memory_NewInHeap(s32, s32);
static inline void *Get4CE1F8(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        return DaySimulator_FindNextGame();
    }
    return Season_GetUserTeam();
}

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Pane_Create(void *);

#pragma cplusplus reset

void *LifeStatsList_Create(void *);
void LifeStatsList_SetPlace(void *, s32);
#pragma cplusplus on
class Obj4CEDF8 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void v30(s32);
};
#pragma cplusplus reset

#pragma cplusplus on

/* Creates the long list with all the tables of statistics. */
extern "C" void *LifeStatsList_New(void *arg0, s32 arg1, s32 arg2) {
    Obj4CEDF8 *obj = (Obj4CEDF8 *)Memory_New(0x260);
    if (obj != NULL) {
        obj = (Obj4CEDF8 *)LifeStatsList_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    LifeStatsList_SetPlace(obj, arg2);
    obj->v30(arg1);
    return obj;
}
#pragma cplusplus reset
/* Gives the long list with all the tables of statistics its starting values. */
void *LifeStatsList_Create(void *arg0) {
    extern void *lbl_1_data_13F030[];
    extern void UpdateTask_Create(void *);
    extern void Pane_Create(void *);
    extern void *LifeStatsSectionList_Create(void *);
    extern void Vec2_InitZero(void *);
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_13F030);
    Pane_Create((u8 *)arg0 + 0x40);
    LifeStatsSectionList_Create((u8 *)arg0 + 0x120);
    M2C_FIELD(arg0, s32 *, 0x248) = 0;
    M2C_FIELD(arg0, u8 *, 0x24C) = 0;
    Vec2_InitZero((u8 *)arg0 + 0x250);
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
    return arg0;
}

/* Prepares the list of tables that are shown, still empty. */
void *LifeStatsSectionList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_13F064);
    LifeStatsSectionList_Init(arg0);
    return arg0;
}

void *LifeStatsSectionList_DestroyBase(void *, int);
/* Deletes the list of tables that are shown. */
void *LifeStatsSectionList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeStatsSectionList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Deletes the long list with all the tables of statistics and what it holds. */
void *LifeStatsList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeStatsSectionList_Destroy((u8 *)arg0 + 0x120, -1);
        Pane_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_4CF00C(void *arg0) {
    UpdateTask_End_4B1C(arg0);
}

#pragma cplusplus on
/* Shows or hides the list of tables of statistics. */
extern "C" void LifeStatsList_SetVisible(void *arg0, s32 arg1) {
    ((Obj4CD330 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

/* Sets over or under what the list of tables is drawn. */
s32 LifeStatsList_SetLevel(void* arg0) {
    return Pane_SetRoot((u8*)arg0 + 0x40);
}

/* Moves the list of tables to a place. */
s32 LifeStatsList_SetPos(void* arg0) {
    return Pane_SetPosXY((u8*)arg0 + 0x40);
}

/* Moves the list of tables to a point already prepared. */
s32 LifeStatsList_SetPoint(void* arg0) {
    return Pane_SetPos((u8*)arg0 + 0x40);
}

/* Stops the list of tables from reading the buttons. */
void LifeStatsList_SetStill(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0x24C) = arg1;
}
#pragma cplusplus on
extern "C" s32 *LifeStatsSectionList_GetAt(void *arg0, u32 arg1);
extern "C" int LifeStatsSectionList_GetCount(int *arg0);
extern "C" int LifeStatsSectionList_Add(void *arg0);
#pragma opt_common_subs off
#pragma opt_loop_invariants off
struct O4CF040 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24(); virtual void v28(f32, f32); };
struct R4CF040 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(void *); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(s32, s32); };
struct V4CF040 { f32 v[4]; } __attribute__((aligned(16)));
struct P4CF040 { s32 x0; s32 x4; };
struct S4CF040 { u8 pad[0x240]; R4CF040 *x240; R4CF040 *x244; u32 x248; };
extern "C" void *PageScrollList_New(void *, void *, s32);
extern "C" void LifeStatsKind_Clear(void *);
extern "C" s32 LifePitchingStatsMenu_GetReturnScene(void);
extern "C" s32 LifeBattingStatsMenu_GetReturnScene(void);
extern "C" s32 LifeStatsList_HasSection(void *, s32);
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" O4CF040 *LifeStatsTable_New(void *, void *, void *);
extern "C" u32 LifeStatsTable_GetLineCount(void *);
extern "C" u32 LifeStatsTable_GetHeight(void *);
extern "C" void *LifeStatsTable_GetLine(void *, s32, u32);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void PageScrollList_Init(void *, u8, u32, void *);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void PageScrollList_SetWrapFade(void *, s32);
extern "C" void Math_ClearRect(void *);
extern "C" s32 Layout_GetWidth(void);
extern "C" void PageScrollList_SetClipRect(void *, void *);
extern "C" void PageScrollList_UpdateVisibleRows(void *, f32);
#pragma dont_inline off
#pragma auto_inline on
static inline u8 skip_4CF040(u32 n, u32 t) {
    u32 h = n * 0x49 + (t - n * 2) * 0x1C;
    u8 skip = 0;
    if (h > 0x150 && t <= 0xC) {
        u8 q = (h - 0x150) / 0x1C;
        skip = q ? q : 1;
    }
    return skip;
}
/* Sections of the list, by order. */
const s32 sectionsA_4CF040[10] = { 0, 7, 8, 9, 10, 1, 2, 3, 5 };
const s32 sectionsB_4CF040[9] = { 7, 8, 9, 10, 1, 2, 4, 6, 12 };
extern s32 listPlace_4CF040[2] ;
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline off
/* Builds the list with every table that has something to show, one under the other. */
extern "C" void LifeStatsList_Build(void *arg0, s32 arg1) {
    S4CF040 *s = (S4CF040 *)arg0;
    u8 k2;
    u8 k;
    s32 mode;
    u32 total;
    u32 height;
    u32 i;
    P4CF040 p;
    V4CF040 vA0;
    V4CF040 r90;
    u32 n;
    ((void (*)(void *))Math_ClearVec4)(&vA0);
    Screen_AttachNode((u8 *)arg0 + 0x40, arg1);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)arg0 + 0x40, 0);
    for (i = 0; i < 2; i++) {
        (&s->x240)[i] = (R4CF040 *)PageScrollList_New(s, (u8 *)arg0 + 0x40, 0);
    }
    total = 0;
    height = 0;
    LifeStatsKind_Clear(&p);
    if (Life_IsPitcher()) {
        mode = LifePitchingStatsMenu_GetReturnScene();
    } else {
        mode = LifeBattingStatsMenu_GetReturnScene();
    }
    if (Life_IsPitcher()) {
        n = 6;
        if (mode == 0x14F) {
            n = 8;
        }
        for (k = 0; k < n; k++) {
            p.x4 = total;
            p.x0 = sectionsB_4CF040[k];
            if (LifeStatsList_HasSection(s, p.x0)) {
                O4CF040 *o = LifeStatsTable_New(s, ScrollListBase_GetLayerNode(s->x240, 3), &p);
                o->v1C(0);
                o->v28(0.0f, (f32)height);
                total += LifeStatsTable_GetLineCount(o);
                height += LifeStatsTable_GetHeight(o);
                ((void (*)(void *, void *))LifeStatsSectionList_Add)((u8 *)s + 0x120, &o);
            }
        }
    } else {
        n = 7;
        if (mode == 0x14F) {
            n = 9;
        }
        for (k2 = 0; k2 < n; k2++) {
            p.x4 = total;
            p.x0 = sectionsA_4CF040[k2];
            if (LifeStatsList_HasSection(s, p.x0)) {
                O4CF040 *o = LifeStatsTable_New(s, ScrollListBase_GetLayerNode(s->x240, 3), &p);
                o->v1C(0);
                o->v28(0.0f, (f32)height);
                total += LifeStatsTable_GetLineCount(o);
                height += LifeStatsTable_GetHeight(o);
                ((void (*)(void *, void *))LifeStatsSectionList_Add)((u8 *)s + 0x120, &o);
            }
        }
    }
    n = ((u32 (*)(void *))LifeStatsSectionList_GetCount)((u8 *)s + 0x120);
    for (u32 q = 0; q < n; q++) {
        s->x248 += LifeStatsTable_GetLineCount((void *)*LifeStatsSectionList_GetAt((u8 *)s + 0x120, q));
    }
    {
        u8 base = 0xC - skip_4CF040(n, s->x248);
        u32 y;
        u32 k;
        u32 a;
        u32 j;
        y = 0;
        k = 0;
        for (a = 0; a < n; a++) {
            u32 m = LifeStatsTable_GetLineCount((void *)*LifeStatsSectionList_GetAt((u8 *)s + 0x120, a));
            for (j = 0; j < m; j++) {
                V4CF040 t80, t70, t60, t50;
                if (s->x248 - 1 - base == k + j) {
                    s->x240->v1C(Math_SetPoint(&t80, 0.0f, (f32)(height - 0x16C - y)));
                } else if (j == 0) {
                    s->x240->v1C(Math_SetPoint(&t70, 0.0f, 41.0f));
                    y += 0x29;
                } else if (j == 1) {
                    s->x240->v1C(Math_SetPoint(&t60, 0.0f, 32.0f));
                    y += 0x20;
                } else {
                    s->x240->v1C(Math_SetPoint(&t50, 0.0f, 28.0f));
                    y += 0x1C;
                }
                ScrollListBase_AddRowNode(s->x240, LifeStatsTable_GetLine((void *)*LifeStatsSectionList_GetAt((u8 *)s + 0x120, a), 0, j), 0);
                ScrollListBase_AddRowNode(s->x244, LifeStatsTable_GetLine((void *)*LifeStatsSectionList_GetAt((u8 *)s + 0x120, a), 1, j), 0);
            }
            k += m;
        }
        for (u32 i = 0; i < 2; i++) {
            V4CF040 t40, t30, t20;
            PageScrollList_Init((&s->x240)[i], base, s->x248, ((void *(*)(void *))Math_ClearVec4)(&t40));
            ScrollListBase_SetExtraRows((&s->x240)[i], 1);
            ScrollListBase_AddScrollBarByIds((&s->x240)[i], 0xF67, listPlace_4CF040, 1);
            SeasonLayout_GetPicturePosition(&t20, 0xF67, listPlace_4CF040[0]);
            Vec_Subtract(&t30, &t20, (u8 *)s + 0x250);
            ((void (*)(void *, void *))Pane_SetPos)(ScrollListBase_GetLayerNode((&s->x240)[i], 6), &t30);
            PageScrollList_SetWrapFade((&s->x240)[i], 0);
            Math_ClearRect(&r90);
            r90.v[0] = 0.0f;
            r90.v[1] = 0.0f;
            r90.v[2] = (f32)Layout_GetWidth();
            r90.v[3] = 336.0f;
            PageScrollList_SetClipRect((&s->x240)[i], &r90);
            PageScrollList_UpdateVisibleRows((&s->x240)[i], 1.0f);
            (&s->x240)[i]->v50(1, 1);
        }
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma cplusplus reset

/* Adds one entry to the list of tables that are shown. */
int LifeStatsSectionList_Add(void *arg0) {
    int LifeStatsSectionList_Append();
    return LifeStatsSectionList_Append(arg0);
}

/* Tells how many entries the list of tables that are shown has. */
int LifeStatsSectionList_GetCount(int *arg0) {
    int LifeStatsSectionList_ReadCount(int *);
    return LifeStatsSectionList_ReadCount(arg0);
}

/* Gives one entry of the list of tables that are shown. */
s32 *LifeStatsSectionList_GetAt(void *arg0, u32 arg1) {
    return LifeStatsSectionList_FindEntry(arg0, arg1);
}

#pragma cplusplus on
/* Runs one frame of the list of tables of statistics. */
extern "C" void LifeStatsList_Update(u8 *arg0) {
    u32 i;
    fn_1_32EB0(arg0);
    if (arg0[0x24C] == 0) {
        for (i = 0; i < 2; i++) {
            (*(Unk4CF644 **)(arg0 + 0x240))->vf50(1, 1);
            arg0 += 4;
        }
    } else {
        for (i = 0; i < 2; i++) {
            (*(Unk4CF644 **)(arg0 + 0x240))->vf50(0, 1);
            arg0 += 4;
        }
    }
}

extern "C" void LifeStatsList_CopyPlace(void *__restrict arg0, s32 arg1);
/* Keeps where the list of tables begins. */
extern "C" void LifeStatsList_SetPlace(void *__restrict arg0, s32 arg1) {
    LifeStatsList_CopyPlace((u8 *)arg0 + 0x250, arg1);
}
/* Copies the four numbers of a place. */
extern "C" void LifeStatsList_CopyPlace(void *__restrict arg0, s32 arg1) {
    u32 *__restrict d = (u32 *)arg0;
    const u32 *__restrict s = (const u32 *)arg1;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
s32 LifePitchingStatsMenu_GetReturnScene(void);
s32 LifeBattingStatsMenu_GetReturnScene(void);
void *Life_GetRetirementData(void);
u8 LifeRetirement_GetYearIndex(void *);
u32 Season_GetLastSeasonIndex(void *);
s32 Life_FindClubIndex(u8);
void *LifeStats_GetVersusClub(u32, s32);
void *LifeStats_GetAllStar(u8);
void *LifeStats_GetPostseason(u8);
void *LifeStats_GetWorldSeries(u8);
s32 LifeStatLine_IsPlayed(void *);
void LifeStats_FindEasyBatters(void *);
void LifeStats_FindToughBatters(void *);
void LifeStats_FindEasyPitchers(void *);
void LifeStats_FindToughPitchers(void *);
void IdList_Create(void *);
void IdList_Destroy(void *, s32);
s32 fn_1_873A4(void *);
s32 IdList_Assign(s32 arg0);
}
#pragma function_align 4
/* Does the list have anything to show in this section? */
extern "C" s32 LifeStatsList_HasSection(void *self, s32 kind) {
    u8 all[0xA0]; u8 part4[0xA0]; u8 part6[0xA0]; u8 part3[0xA0]; u8 part5[0xA0];
    u32 any = 0;
    u32 n;
    IdList_Create(all);
    u32 order[30] = { 2, 3, 5, 1, 4, 7, 8, 10, 6, 9, 11, 13, 12, 14, 18, 17, 15, 19, 16, 20, 23, 25, 22, 21, 24, 26, 27, 29, 28, 30 };
    if ((Life_IsPitcher() ? LifePitchingStatsMenu_GetReturnScene() : LifeBattingStatsMenu_GetReturnScene()) == 0x14F) {
        n = Season_GetLastSeasonIndex((void *)Season_GetCalendar());
    } else {
        n = LifeRetirement_GetYearIndex(Life_GetRetirementData());
    }
    if (kind == 1 || kind == 2) {
        for (u32 i = 0; i < 30; i++) {
            any = (any | LifeStatLine_IsPlayed(LifeStats_GetVersusClub(n, Life_FindClubIndex(order[(u8)i])))) != 0;
        }
    } else if (kind == 7) {
        for (u8 i = 0; i <= n; i++) {
            any = (any | LifeStatLine_IsPlayed(LifeStats_GetAllStar(i))) != 0;
        }
    } else if (kind == 9) {
        for (u8 i = 0; i <= n; i++) {
            any = (any | LifeStatLine_IsPlayed(LifeStats_GetPostseason(i))) != 0;
        }
    } else if (kind == 8) {
        for (u8 i = 0; i <= n; i++) {
            any = (any | LifeStatLine_IsPlayed(LifeStats_GetWorldSeries(i))) != 0;
        }
    } else if (kind == 4) {
        LifeStats_FindEasyBatters(part4);
        ((void (*)(void *, void *))IdList_Assign)(all, part4);
        IdList_Destroy(part4, -1);
        if (fn_1_873A4(all)) any = 1;
    } else if (kind == 6) {
        LifeStats_FindToughBatters(part6);
        ((void (*)(void *, void *))IdList_Assign)(all, part6);
        IdList_Destroy(part6, -1);
        if (fn_1_873A4(all)) any = 1;
    } else if (kind == 3) {
        LifeStats_FindEasyPitchers(part3);
        ((void (*)(void *, void *))IdList_Assign)(all, part3);
        IdList_Destroy(part3, -1);
        if (fn_1_873A4(all)) any = 1;
    } else if (kind == 5) {
        LifeStats_FindToughPitchers(part5);
        ((void (*)(void *, void *))IdList_Assign)(all, part5);
        IdList_Destroy(part5, -1);
        if (fn_1_873A4(all)) any = 1;
    } else {
        any = 1;
    }
    IdList_Destroy(all, -1);
    return any;
}
#pragma cplusplus reset
#pragma function_align reset

/* Empties a list of player numbers, copies another into it and gives it back. */
s32 IdList_Assign(s32 arg0) {
    M2C_UNK IdList_CopyFrom();
    IdList_CopyFrom();
    return arg0;
}

extern void *lbl_1_data_13F070[];
void *LifeStatsSectionList_Init(void *);
void *LifeStatsSectionList_InitBlock(void *);
/* Prepares the first part of the list of tables that are shown. */
void *LifeStatsSectionList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13F070);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeStatsSectionList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int LifeStatsSectionList_Clear(void *);
void *LifeStatsSectionList_DestroyBlock(void *, s32);
/* Empties the list of tables that are shown and deletes it. */
void *LifeStatsSectionList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13F070);
        LifeStatsSectionList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeStatsSectionList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes one entry at the end of the list of tables that are shown. */
int LifeStatsSectionList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        LifeStatsSectionList_AddBlock(arg0);
    }
    return 1;
}

s32 *LifeStatsSectionList_FindEntry(void *, u32);
/* Finds where one entry of the list of tables that are shown is kept. */
s32 *LifeStatsSectionList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

/* Reads how many entries the list of tables that are shown has. */
int LifeStatsSectionList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties the list of tables that are shown. */
extern "C" int LifeStatsSectionList_Clear(void *arg0) {
    Unk4C36EC *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk4C36EC **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

/* Makes room for more entries in the list of tables that are shown. */
int LifeStatsSectionList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10C, 1);
    if (node != 0) {
        node = LifeStatsSectionList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xC) = 0;
    return 1;
}

extern void *lbl_1_data_13F07C[];
/* Prepares a new part of the list of tables that are shown. */
void *LifeStatsSectionList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13F07C);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Deletes one part of the list of tables that are shown and the parts after it. */
extern "C" void *LifeStatsSectionList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C36EC *obj = *(Unk4C36EC **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13F07C);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C36EC **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
s32 listPlace_4CF040[2] = { 0x40021b70, 0x40021b74 };
void *lbl_1_data_13F030[13] = {
    0, 0, (void *)LifeStatsList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeStatsList_Update,
    (void *)fn_1_4CF00C, (void *)LifeStatsList_SetLevel, (void *)LifeStatsList_SetVisible,
    (void *)LifeStatsList_SetPoint, (void *)LifeStatsList_SetPos, (void *)LifeStatsList_SetStill,
    (void *)LifeStatsList_Build
};
void *lbl_1_data_13F064[3] = { 0, 0, (void *)LifeStatsSectionList_Destroy };
void *lbl_1_data_13F070[3] = { 0, 0, (void *)LifeStatsSectionList_DestroyBase };
void *lbl_1_data_13F07C[3] = { 0, 0, (void *)LifeStatsSectionList_DestroyBlock };
