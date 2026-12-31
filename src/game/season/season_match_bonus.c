/* Functions from 0x00699E74 to 0x0069FDB8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct { s32 a, b, c; } V69A5F8Tab;
#ifdef __cplusplus
#else
#endif
extern void Pane_Destroy(void *, s32);
extern void *Node_AddChild(void *);
extern void *FinanceDisplay_New(void *, s32);
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
struct F7D0V { virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(s32); };
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern __declspec(section ".rodata") s32 lbl_1_rodata_421E8[];
void Pane_SetPos(void *, void *);


void PostMatchIncome_DestroyCalculationContext(void);
void* SeasonMatchBonusManager_Get(void);
#pragma cplusplus on
class VObj69A814 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
extern void* gSeasonMatchBonusManager[];
extern void* gPostMatchIncomeBreakdown[];
extern void *lbl_1_data_15F730[];
void *Memory_New(u32);
extern void SeasonMatchBonusManager_FormatLevelBonusText(void *, s32, s32, s32);
extern void GlyphText_Create(void *);
extern s32 Finance_GetNoBonusTextId(void);
extern void GlyphText_AppendNumber(void *, s32, s32);
extern void *Text_GetSeasonText(s32, s32);
extern void GlyphText_AppendString(void *, void *);
extern u32 fn_1_677B5C(void *);
extern void *fn_1_55BD60(void *);
extern void GlyphText_Destroy(void *, s32);
extern void *memcpy(void *, const void *, u32);
void *Finance_GetBonusLevelRule(s32);
extern void *SeasonHelpArrows_Create(void *);
extern void PostMatchIncome_ResetBreakdown(void *);
typedef struct { u8 pad0[4]; u16 pitches; u8 pad6[6]; u8 xC; u8 xD; u8 xE; u8 xF; u8 x10; u8 x11; } Field_69B1EC;
typedef struct { u8 pad0[7]; u8 x7; u8 x8; u8 x9; u8 xA; u8 padB[6]; u8 x11; u8 x12; u8 pad13[3]; u8 x16; u8 pad17[2]; u8 x19; } Bat_69B1EC;
typedef struct { u8 pad0[2]; u8 id; u8 pad3[0x11]; const Bat_69B1EC *bat; const Field_69B1EC *field; u8 pad1C[0x10]; } Player_69B1EC;
typedef struct { u8 pad0[0xF8]; Player_69B1EC players[40]; u8 pad7D8[0x2B]; u8 score; u8 hits; u8 pad805; u8 innings[0x80]; u8 pitchers; } Team_69B1EC;
extern void *PostMatchIncome_SummarizeMatchEvents(void *, const Team_69B1EC *, const Team_69B1EC *);
extern void PostMatchIncome_CalcMatchRewards(void *, s32, s32, s32);
extern void *Finance_PostIncomeBreakdown(void *);
extern void Finance_SetLevelBonusState(s32, s32, s32);
extern void *lbl_1_data_15F828[];
void *PostMatchIncome_CreateCalculationContext(void);
void **SeasonMatchBonusManager_Init(void **arg0);
extern void FinanceDisplay_FillMonthlyLedger(s32, s32, s32);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_15F740[];
void *Pane_Create(void *);
void Memory_Delete(void *);
void *memset(void *, int, unsigned long);
#pragma cplusplus on
struct V69AB90 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c(); };
struct V69A55C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c(); };
#pragma cplusplus reset

#pragma cplusplus on
struct V69F32C {
    virtual void vf08(int);
};
#pragma cplusplus reset
void *PostMatchIncome_InitBreakdown(void *arg0);
/* Creates the earnings breakdown when it is needed. */
void *PostMatchIncome_GetOrCreateBreakdown(void) {
    if (gPostMatchIncomeBreakdown[0] == NULL) {
        void *p = Memory_New(0x300);
        if (p != NULL) {
            p = PostMatchIncome_InitBreakdown(p);
        }
        gPostMatchIncomeBreakdown[0] = p;
        if (p == NULL) {
            return NULL;
        }
    }
    return gPostMatchIncomeBreakdown[0];
}

/* Retrieves the current breakdown of earnings. */
void* PostMatchIncome_GetBreakdown(void) { return gPostMatchIncomeBreakdown[0]; }

#pragma cplusplus on
#pragma dont_inline on
/* Releases the current breakdown of earnings. */
extern "C" void PostMatchIncome_CloseBreakdown(void) {
    V69F32C *p = *(V69F32C **)gPostMatchIncomeBreakdown;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gPostMatchIncomeBreakdown[0] = 0;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Prepares empty categories and bonuses for the game earnings. */
void *PostMatchIncome_InitBreakdown(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_15F730);
    memset((u8 *)arg0 + 4, 0, 0x1DC);
    memset((u8 *)arg0 + 0x1E0, 0, 0x120);
    return arg0;
}

int PostMatchIncome_DestroyBreakdown(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
void PostMatchIncome_ResetBreakdown(void *arg) {
    u8 *p;
    u32 i;
    u8 *arg0 = arg;
    u8 *src;
    memset(arg0 + 4, 0, 0x1DC);
    p = arg0;
    for (i = 0; i < 0x11; i++) {
        src = (u8 *)Finance_GetLevelBonusState(i);
        if (src != 0) {
            if (src[0] == 0) {
                p[4] = 0;
            } else {
                p[4] = 1;
            }
            *(s32 *)(p + 8) = src[0];
            *(s32 *)(p + 0xC) = src[1];
            *(s32 *)(p + 0x10) = src[0];
            *(s32 *)(p + 0x14) = src[1];
            *(s32 *)(p + 0x18) = 0;
            *(s32 *)(p + 0x1C) = 0;
        }
        p += 0x1C;
    }
    memset(arg0 + 0x1E0, 0, 0x120);
}
#pragma use_lmw_stmw reset
typedef struct A69A080 { u8 p[0x10]; s32 a, b, c; } A69A080;
typedef struct B69A080 { u8 f; s32 v; } B69A080;
typedef struct S69A080 { u8 p[0x1e0]; B69A080 b[36]; } S69A080;
int Finance_GetLevelBonusState();
int Finance_AddIncome();
/* Adds the income in the Season breakdown to the team's funds. */
void * Finance_PostIncomeBreakdown(void * arg0) {

    s32 sum = 0;
    u32 i;
    s32 j;
    A69A080 *e = arg0;
    for (i = 0; i < 17; i++) {
        u8 *p = (u8 *)Finance_GetLevelBonusState(i);
        if (p) {
            A69A080 *q = (A69A080 *)((u8 *)arg0 + i * 0x1c);
            p[0] = q->a;
            p[1] = q->b;
            sum += q->c;
        }
    }
    for (j = 0; j < 36; j++) {
        if (((S69A080 *)arg0)->b[j].f) sum += ((S69A080 *)arg0)->b[j].v;
    }
    Finance_AddIncome(0, sum);
}

/* Finds a game income category in the earnings breakdown. */
s32 PostMatchIncome_GetCategoryEntry(void *arg0, s32 arg1) {
    if (arg1 < 0x11) {
        return (s32)((u8 *)arg0 + arg1 * 0x1C + 4);
    }
    return 0;
}

/* Finds a supplemental reward in the earnings breakdown. */
s32 PostMatchIncome_GetBonusEntry(void *arg0, s32 arg1) {
    if (arg1 < 0x24) {
        return (s32)((u8 *)arg0 + arg1 * 8 + 0x1E0);
    }
    return 0;
}

/* Formats a bonus level description and copies it to the report text. */
void SeasonMatchBonusManager_FormatLevelBonusText(void *arg0, s32 arg1, s32 dst, s32 count) {
    u8 str[0x1b0];
    u32 len;
    s32 v;
    u8 *p;
    GlyphText_Create(str);
    if (arg1 == 0) {
        GlyphText_AppendString(str, Text_GetSeasonText(0, Finance_GetNoBonusTextId()));
    } else {
        v = *(s32 *)((u8 *)Finance_GetBonusLevelRule((s32)arg0) + 0x18);
        if (v <= 0x10) {
            GlyphText_AppendString(str, Text_GetSeasonText(1, v));
        }
        p = (u8 *)Finance_GetBonusLevelRule((s32)arg0) + arg1;
        GlyphText_AppendNumber(str, p[0xA], 0x6000);
        GlyphText_AppendString(str, Text_GetSeasonText(0, *(s32 *)((u8 *)Finance_GetBonusLevelRule((s32)arg0) + 0x18)));
    }
    if ((u32)count <= fn_1_677B5C(str) + 1) {
        memcpy((void *)dst, fn_1_55BD60(str), count * 2);
    } else {
        len = (fn_1_677B5C(str) + 1) * 2;
        memcpy((void *)dst, fn_1_55BD60(str), len);
    }
    GlyphText_Destroy(str, -1);
}

extern void GlyphText_Create(void *);
extern s32 Finance_IsEventBonusEarned(void *);
extern void *Finance_GetEventBonusRule(void *);
extern s32 Finance_GetNoBonusTextId(void);
extern void GlyphText_AppendNumber(void *, s32, s32);
extern void *Text_GetSeasonText(s32, s32);
extern void GlyphText_AppendString(void *, void *);
extern u32 fn_1_677B5C(void *);
extern void *fn_1_55BD60(void *);
extern void GlyphText_Destroy(void *, s32);
extern void *memcpy(void *, const void *, u32);
#pragma dont_inline on
/* Formats an event bonus description or its unavailable text. */
void SeasonMatchBonusManager_FormatEventBonusText(void *arg0, void *dst, s32 count) {
    u8 str[0x1b0];
    u32 len;
    GlyphText_Create(str);
    if (Finance_IsEventBonusEarned(arg0) != 0) {
        GlyphText_AppendString(str, Text_GetSeasonText(0, *(s32 *)((u8 *)Finance_GetEventBonusRule(arg0) + 8)));
    } else {
        GlyphText_AppendString(str, Text_GetSeasonText(0, Finance_GetNoBonusTextId()));
    }
    if ((u32)count <= fn_1_677B5C(str) + 1) {
        memcpy(dst, fn_1_55BD60(str), count * 2);
    } else {
        len = (fn_1_677B5C(str) + 1) * 2;
        memcpy(dst, fn_1_55BD60(str), len);
    }
    GlyphText_Destroy(str, -1);
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
struct V69A464Obj { virtual void vf8(s32); };
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *FinanceReportPage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15F740);
        {
            s32 off, i;
            for (i = 0, off = 0; i < 3; i++, off += 4) {
                V69A464Obj *o = *(V69A464Obj **)((u8 *)arg0 + off + 0xDC);
                if (o != NULL) {
                    if (o != NULL) {
                        o->vf8(1);
                    }
                    *(void **)((u8 *)arg0 + off + 0xDC) = 0;
                }
            }
        }
        {
            s32 i, off;
            for (i = 0, off = 0; i < 3; i++, off += 4) {
                V69A464Obj *o = *(V69A464Obj **)((u8 *)arg0 + off + 0xE8);
                if (o != NULL) {
                    if (o != NULL) {
                        o->vf8(1);
                    }
                    *(void **)((u8 *)arg0 + off + 0xE8) = 0;
                }
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
extern "C" void *FinanceReportPage_New(void *arg0) {
    void *p = Memory_New(0x100);
    if (p != NULL) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_15F740);
        *(s32 *)((u8 *)p + 0xDC) = 0;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 0;
        *(s32 *)((u8 *)p + 0xE8) = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 0;
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        ((V69A55C *)p)->vf3c();
    }
    return p;
}

extern "C" void FinanceReportPage_Build(void *arg0) {
    V69A5F8Tab local20 = *(V69A5F8Tab *)lbl_1_rodata_421E8;
    u8 local10[16] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    s32 i;
    s32 *q;
    for (i = 0; i < 3; i++) {
        *(void **)(p + 0xE8) = Node_AddChild(arg0);
        p += 4;
    }
    q = &local20.a;
    for (i = 0; i < 3; i++) {
        void *r = FinanceDisplay_New(*(void **)((u8 *)arg0 + 0xE8), i);
        *(void **)((u8 *)arg0 + 0xDC) = r;
        Pane_SetRoot(r, 0);
        SeasonLayout_GetPicturePosition(local10, 0x949, *q);
        Pane_SetPos(*(void **)((u8 *)arg0 + 0xDC), local10);
        arg0 = (u8 *)arg0 + 4;
        q++;
    }
}

#pragma cplusplus reset

extern void FinanceDisplay_FillMonthlyLedger(s32, s32, s32);
extern void Screen_AttachNode(void *, void *);
extern void *lbl_1_data_15F740[];
s32 FinanceReportPage_GetSectionNode(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 0x3A];
}

/* Fills all three report sections with the selected month’s finances. */
void FinanceDisplay_ShowMonthlyReports(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *p = arg0;
    s32 i = 0;
    for (; i < 3; i++) {
        FinanceDisplay_FillMonthlyLedger(p[0xDC / 4], arg1, arg2);
        p++;
    }
}

extern void FinanceDisplay_FillYearlyLedger(void *, s32);
/* Fills all three report sections with the chosen year’s finances. */
void FinanceDisplay_ShowYearlyReports(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++, p += 4) {
        FinanceDisplay_FillYearlyLedger(*(void **)(p + 0xDC), arg1);
    }
}

/* Creates the shared match bonus manager as season mode starts. */
void *SeasonMatchBonusManager_Create(void) {
    if (gSeasonMatchBonusManager[0] == NULL) {
        void *p = Memory_New(4);
        if (p != NULL) {
            p = SeasonMatchBonusManager_Init(p);
        }
        gSeasonMatchBonusManager[0] = p;
        if (p == NULL) {
            return NULL;
        }
    }
    return gSeasonMatchBonusManager[0];
}

/* Returns the shared match bonus manager. */
void* SeasonMatchBonusManager_Get(void) { return gSeasonMatchBonusManager[0]; }

#pragma cplusplus on
/* Deletes and clears the shared match bonus manager. */
extern "C" void SeasonMatchBonusManager_Close(void) {
    VObj69A814 *p = (VObj69A814 *)gSeasonMatchBonusManager[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonMatchBonusManager[0] = 0;
    }
}
#pragma cplusplus reset
/* Initializes the shared match bonus manager. */
void **SeasonMatchBonusManager_Init(void **arg0) {
    extern void *lbl_1_data_15F780[];
    *arg0 = ((unsigned char *)lbl_1_data_15F780);
    return arg0;
}

/* Releases the shared match bonus manager. */
int SeasonMatchBonusManager_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void SeasonMatchBonusManager_ResetLevelBonuses(void) {
    u32 i;
    for (i = 0; i < 0x11; i++) {
        Finance_SetLevelBonusState(i, 1, 0);
    }
}

void SeasonMatchBonusManager_ClearLevelBonuses(void) {
    u32 i;
    for (i = 0; i < 0x11; i++) {
        Finance_SetLevelBonusState(i, 0, 0);
    }
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Calculates the game’s earnings and posts them to the team finances. */
void PostMatchIncome_RecordGameEarnings(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *a = PostMatchIncome_GetOrCreateBreakdown();
    void *b;
    if (a != 0) {
        b = PostMatchIncome_CreateCalculationContext();
        if (b != 0) {
            PostMatchIncome_ResetBreakdown(a);
            PostMatchIncome_SummarizeMatchEvents(b, (const Team_69B1EC *)arg1, (const Team_69B1EC *)arg2);
            PostMatchIncome_CalcMatchRewards(b, arg1, arg2, arg3);
            Finance_PostIncomeBreakdown(a);
            PostMatchIncome_DestroyCalculationContext();
        }
    }
}
#pragma pop
/* Resets the match bonus results used by daily work and the report. */
void SeasonMatchBonusManager_ResetDailyResults(void) { PostMatchIncome_DestroyCalculationContext(); PostMatchIncome_CloseBreakdown(); }

/* Copies the description for a bonus category and level. */
void SeasonMatchBonusManager_CopyLevelBonusText(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    SeasonMatchBonusManager_FormatLevelBonusText(arg1, arg2, arg3, arg4);
}

extern void SeasonMatchBonusManager_FormatEventBonusText(void *, void *, s32);
/* Copies the description for a match-event bonus. */
void SeasonMatchBonusManager_CopyEventBonusText(void *arg0, void *arg1, void *arg2, s32 arg3) {
    SeasonMatchBonusManager_FormatEventBonusText(arg1, arg2, arg3);
}

extern void* PostMatchIncome_GetBreakdown(void);
extern s32 PostMatchIncome_GetCategoryEntry(void*, s32);
#pragma dont_inline on
/* Returns the stored result for a bonus level category. */
void SeasonMatchBonusManager_GetLevelBonusResult(s32 arg0, s32 arg1) {
    PostMatchIncome_GetCategoryEntry(PostMatchIncome_GetBreakdown(), arg1);
}

extern s32 PostMatchIncome_GetBonusEntry(void*, s32);
/* Returns the stored result for a match-event bonus. */
void SeasonMatchBonusManager_GetEventBonusResult(s32 arg0, s32 arg1) {
    PostMatchIncome_GetBonusEntry(PostMatchIncome_GetBreakdown(), arg1);
}

#pragma cplusplus on
class V69AACCObj {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void SeasonHelpArrows_Destroy(void *, s32);
void *FinanceReportTitle_Create(void **arg0, s32 arg1) {
    SeasonHelpArrows_Create(arg0);
    arg0[0] = ((u8 *)lbl_1_data_15F828);
    arg0[0x160 / 4] = 0;
    arg0[0x164 / 4] = 0;
    arg0[0x168 / 4] = (void *)arg1;
    return arg0;
}

#pragma cplusplus on
extern "C" void *FinanceReportTitle_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V69AACCObj *obj = *(V69AACCObj **)((char *)arg0 + 0x160);
        *(void **)arg0 = ((u8 *)lbl_1_data_15F828);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(V69AACCObj **)((char *)arg0 + 0x160) = 0;
        }
        obj = *(V69AACCObj **)((char *)arg0 + 0x164);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(V69AACCObj **)((char *)arg0 + 0x164) = 0;
        }
        SeasonHelpArrows_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *FinanceReportTitle_New(void *arg0, s32 arg1) {
    void *p = Memory_New(0x170);
    if (p != NULL) {
        p = FinanceReportTitle_Create((void **)p, arg1);
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        ((V69AB90 *)p)->vf4c();
    }
    return p;
}

#pragma cplusplus on
extern "C" s32 lbl_1_data_15F790[];
extern "C" void SeasonHelp_SetControllerButton(void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, void *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
extern "C" void *Window_New(void *);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void Window_AddPicture(void *, s32, void *, s32, s32);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void Window_FlushBatch(void *);
extern "C" void *PaletteWindow_New(void *);
extern "C" void FinanceReportTitle_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *d = ((u8 *)lbl_1_data_15F790);
    u8 local10[16] __attribute__((aligned(16)));
    SeasonHelp_SetControllerButton(arg0);
    PageArrows_MoveIconsToLayout(arg0, 0x949, d + 0x78);
    SeasonHelpArrows_SetButtonPositions(arg0, 0x949, d + 0x80);
    *(void **)(p + 0x160) = Window_New(arg0);
    Pane_SetRoot(*(void **)(p + 0x160), 0);
    Window_SetImmediateDraw(*(void **)(p + 0x160), 0);
    Window_AddPicture(*(void **)(p + 0x160), 0x949, *(void **)d, 0, 0);
    if (*(s32 *)(p + 0x168) == 2) {
        Window_AddTextArray(*(void **)(p + 0x160), 0x949, d + 0x68, 2, 0, 0);
    } else {
        s32 off = *(s32 *)(p + 0x168) * 4;
        u8 *a = d + 8;
        Window_AddPicture(*(void **)(p + 0x160), 0x949, *(void **)(a + off), 0x949, *(s32 *)(d + 0x70));
    }
    Window_FlushBatch(*(void **)(p + 0x160));
    *(void **)(p + 0x164) = PaletteWindow_New(arg0);
    Pane_SetRoot(*(void **)(p + 0x164), 0);
    {
        s32 *b = (s32 *)(d + 0x88);
        SeasonLayout_GetPicturePosition(local10, 0x949, b[*(s32 *)(p + 0x168)]);
    }
    Pane_SetPos(*(void **)(p + 0x164), local10);
    if (*(s32 *)(p + 0x168) == 2) {
        ((F7D0V *)*(void **)(p + 0x164))->v2(0);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void *gMonthTitlePictures[];
extern __declspec(section ".rodata") s32 gBalanceTierThresholds[];
void Window_Clear(void *);
void Window_AddPicture(void *, s32, void *, s32, s32);
s32 Finance_GetMoney(void *);
s32 Finance_GetMonthlyItem(void *, s32);
void MonthTitle_Show(void *arg0, s32 arg1) {
    Window_Clear(*(void **)((u8 *)arg0 + 0x164));
    Window_AddPicture(*(void **)((u8 *)arg0 + 0x164), 0x949, gMonthTitlePictures[arg1], 0, 0);
}

extern void *lbl_1_data_15F7D0[];
/* Shows the year as the title of the accounts. */
void YearTitle_Show(void *arg0, s32 arg1) {
    Window_Clear(*(void **)((u8 *)arg0 + 0x164));
    Window_AddPicture(*(void **)((u8 *)arg0 + 0x164), 0x949, lbl_1_data_15F7D0[arg1], 0, 0);
}

/* Classifies the current balance using the finance thresholds. */
s32 Finance_GetBalanceTier(void *arg0) {
    s32 v = Finance_GetMoney(arg0);
    s32 i;
    for (i = 2; i > 0; i--) {
        if (v >= gBalanceTierThresholds[i]) {
            return i;
        }
    }
    return 0;
}

/* Adds the income categories for the selected month. */
s32 Finance_CalcMonthIncome(void *arg0) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i <= 4; i++) {
        sum += Finance_GetMonthlyItem(arg0, i);
    }
    return sum;
}

/* Adds the expense categories for the selected month. */
s32 Finance_CalcMonthExpenses(void *arg0) {
    s32 sum = 0;
    s32 i;
    for (i = 5; i <= 9; i++) {
        sum += Finance_GetMonthlyItem(arg0, i);
    }
    return sum;
}

#pragma dont_inline reset

s32 Finance_CalcMonthExpenses(void *arg0);
/* Subtracts monthly expenses from monthly income. */
s32 Finance_CalcMonthProfit(void *arg0) {
    return Finance_CalcMonthIncome(arg0) - Finance_CalcMonthExpenses(arg0);
}

s32 Finance_GetYearItem(void *, s32);
/* Adds up the income categories for the selected year. */
s32 Finance_CalcYearIncome(void *arg0) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i <= 4; i++) {
        sum += Finance_GetYearItem(arg0, i);
    }
    return sum;
}

/* Adds the expense categories for the selected year. */
s32 Finance_CalcYearExpenses(void *arg0) {
    s32 sum = 0;
    s32 i;
    for (i = 5; i <= 9; i++) {
        sum += Finance_GetYearItem(arg0, i);
    }
    return sum;
}

#pragma dont_inline on
/* Subtracts annual expenses from annual income. */
s32 Finance_CalcYearProfit(void *arg0) {
    return Finance_CalcYearIncome(arg0) - Finance_CalcYearExpenses(arg0);
}
#pragma dont_inline reset

extern void *gPostMatchIncomeContext[];
void *SeasonMatchBonus_Init(void *);

/* Prepares the calculator for match earnings. */
void *PostMatchIncome_CreateCalculationContext(void) {
    if (gPostMatchIncomeContext[0] == NULL) {
        void *p = Memory_New(0x20);
        if (p != NULL) {
            p = SeasonMatchBonus_Init(p);
        }
        gPostMatchIncomeContext[0] = p;
        if (p == NULL) {
            return NULL;
        }
    }
    return gPostMatchIncomeContext[0];
}

#pragma cplusplus on
/* Releases the game earnings calculator. */
extern "C" void PostMatchIncome_DestroyCalculationContext(void) {
    V69F32C *p = *(V69F32C **)gPostMatchIncomeContext;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gPostMatchIncomeContext[0] = 0;
    }
}
#pragma cplusplus reset

/* Initializes the match bonus object and its value map. */
void *SeasonMatchBonus_Init(void *arg0);

#pragma use_lmw_stmw off
/* Adds up the batting, pitching and fielding events for the earnings calculation. */
void *PostMatchIncome_SummarizeMatchEvents(void *self_, const Team_69B1EC *ours, const Team_69B1EC *theirs);
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
/* Calculates the amount earned in each category and for additional rewards. */
void PostMatchIncome_CalcMatchRewards(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

void *Finance_GetBonusLevelRule(s32);


extern void Screen_AttachNodeAt(void);
extern void SeasonHelpArrows_PlayTabSound(void);
extern void SeasonHelpArrows_SyncIconVisibility(void);
extern void PageArrows_MoveLeft(void);
extern void PageArrows_MoveRight(void);
extern void PageArrows_SetIndex(void);
extern void SeasonHelpArrows_InitCount(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
__declspec(section ".rodata") s32 lbl_1_rodata_421E8[4] = { 0x40000128, 0x4000012c, 0x40000130, 0 };
__declspec(section ".rodata") s32 gBalanceTierThresholds[4] = { 0, 0, 0x30d40, 0 };


void *Finance_GetBonusLevelRule(s32);
#pragma fp_contract off


#pragma dont_inline off


#pragma optimize_for_size reset
#pragma optimization_level reset


void Memory_Delete(void *);

#pragma use_lmw_stmw on


extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void * gPostMatchIncomeBreakdown[2];
extern void * gSeasonMatchBonusManager[2];
extern void * gPostMatchIncomeContext[1];
extern void * gSeasonMatchBonusManager[2];
extern void * gPostMatchIncomeContext[1];
void * gSeasonMatchBonusManager[2];
void * gPostMatchIncomeContext[1];


#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


extern void Memory_Delete(void *);

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


#pragma ppc_iro_level 0
#pragma ppc_iro_level reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling off
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling off

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma scheduling on
#pragma scheduling off

#pragma scheduling on
#pragma dont_inline on
#pragma dont_inline reset
#pragma scheduling off
#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma cplusplus on

void *Pane_Create(void *);
extern "C" void Pane_SetPos(void *, void *);


#pragma pool_data on
#pragma pool_data reset


void *lbl_1_data_15F730[4] = { 0, 0, (void *)PostMatchIncome_DestroyBreakdown, 0 };
void *lbl_1_data_15F740[16] = {
    0, 0, (void *)FinanceReportPage_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)FinanceReportPage_Build
};
void *lbl_1_data_15F780[4] = { 0, 0, (void *)SeasonMatchBonusManager_Destroy, 0 };
s32 lbl_1_data_15F790[4] = { 0x40047C7C, 0, 0x40047A54, 0x40047A9C };
void * gMonthTitlePictures[12] = {
    (void *)0x40047f70, (void *)0x40047fb8, (void *)0x40048000, (void *)0x40047ce8, (void *)0x40047d30,
    (void *)0x40047d78, (void *)0x40047dc0, (void *)0x40047e08, (void *)0x40047e50, (void *)0x40047e98,
    (void *)0x40047ee0, (void *)0x40047f28
};
void * lbl_1_data_15F7D0[22] = {
    (void *)0x40048098, (void *)0x400480e0, (void *)0x40048128, (void *)0x40048170, (void *)0x400481b8,
    (void *)0x40048200, (void *)0x40048248, (void *)0x40048290, (void *)0x400482d8, (void *)0x40048320,
    (void *)0x40047b88, (void *)0x40047c40, (void *)0x400472f0, 0, (void *)0x400472fc, (void *)0x40047300,
    (void *)0x40047304, (void *)0x40047308, (void *)0x400472f4, (void *)0x400472f8, (void *)0x400472f8, 0
};
void *lbl_1_data_15F828[40] = {
    0, 0, (void *)FinanceReportTitle_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonHelpArrows_InitCount, (void *)PageArrows_SetIndex,
    (void *)PageArrows_MoveLeft, (void *)PageArrows_MoveRight, (void *)FinanceReportTitle_Build, (void *)SeasonHelpArrows_SyncIconVisibility,
    (void *)SeasonHelpArrows_PlayTabSound, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};


#pragma cplusplus reset

#pragma dont_inline reset
