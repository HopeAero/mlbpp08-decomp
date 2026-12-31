/* Functions from 0x00594060 to 0x00595D08 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void SeasonLayout_GetPicturePosition();
extern s32 Pane_SetPos();
void *CellBoxList_DestroyBase(void *, int);
s32 *CellBoxList_GetAt(void *, u32);
int CellBoxList_GetCount(int *);
void CellBoxListIter_Init(void *, s32, s32);
int Memory_Delete(void *);
extern void CellStrip_PlaceNumber();
void CellBox_GetImage(u8 *arg0);
extern void CellStrip_Flush(void *);
extern void CellStrip_AddCellsFrom(void *, s32, s32);
void Pane_Create(void *);
extern void StretchBar_SetWidth(void *, float);
extern void *lbl_1_data_14CFF8[];
extern void *lbl_1_data_14CD80[];
extern void NumberTextHolder_Init(void *, int);
extern void NumberTextHolder_Destroy(void *, int);
extern void NumberTextHolder_Set(void *, void *);
extern void *NumberTextHolder_Access(void *);
extern void *NumberText_Create(void *, s32, s32);
extern void RankNumber_SetRank(void *, s32);
extern void Pane_Destroy(void *, int);
extern void NumberText_SetAlign(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void *Memory_New(u32);
extern void *lbl_1_data_14CDC0[];
extern s32 Standings_GetRowPlace(void *);
extern void *StandingsRow_GetTeam(void *);
extern s32 TeamRecord_GetWins(void *);
extern void *StretchBar_New();
extern void StretchBar_SetAxis(void *, int);
float CellBox_GetWidth(u8 *);
extern void SeasonAnimatedPicture_UpdateIdle(void *);
extern void SeasonAnimatedPicture_Update(void *);
extern void *SeasonAnimatedPicture_GetTimer();
extern void TimedValue_GetCurrentValue(void *);
extern void StretchBar_SetHeight(void *);
extern f32 TimedValue_GetElapsed(void *);
extern s32 __cvt_fp2unsigned(f32);
extern const f32 lbl_1_rodata_3BFA4[];
extern f32 lbl_1_bss_1EBF0;
extern const f32 lbl_1_rodata_3BFA8[];
typedef struct { s32 a, b, c; } Words3_5959D0;
extern void *lbl_1_data_14CFD4[];
#pragma cplusplus on
struct V5959 { virtual void vf08(); virtual void vf0C(int, f32); virtual void vf10(); };
class Unk595968 {
public:
    char pad[0xFC];
    void (Unk595968::*cb)();
};
extern "C" V5959 *SeasonAnimatedPicture_GetFader(void *);
#pragma cplusplus reset
extern void SeasonAnimatedPicture_StartAnimation(void *);
extern const f32 lbl_1_rodata_3BFA0[];
extern void *lbl_1_data_14CFEC[];
#pragma cplusplus on
extern "C" void StretchPicture_SetHeight(u8 *, f32);
struct V595B08 { virtual void vf08(f32, f32, f32); virtual void vf0C(); virtual void vf10(int); virtual void vf14(f32); virtual void vf18(void *); };
#pragma cplusplus reset
#pragma cplusplus on
struct Item5942BC { u8 data[0x18]; };
struct V5942BC { virtual void vf08(); virtual int vf0C(); virtual int vf10(); Item5942BC *items; };
struct V5945E4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual int vf14(void *); };
struct V59476C { virtual void vf08(int); };
struct V5948A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct V595A6C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual int vf28(); };
struct V595898 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};
#pragma cplusplus reset
typedef struct { void *vt; u8 pad[0xd8]; s32 a; s32 b; float c; } Obj595474;
extern const s32 lbl_1_rodata_3BF98[];
extern void *lbl_1_data_14CF68[];
void *RankNumber_Create(void *arg0);
void *RankNumber_Create(void *arg0) {
    u8 *p = arg0;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_14CD80);
    NumberTextHolder_Init(p + 0xDC, 0);
    return p;
}

void *RankNumber_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberTextHolder_Destroy((u8 *)arg0 + 0xDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
struct V594110 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };
extern "C" void *RankNumber_New(void *arg0) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        p = RankNumber_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V594110 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset

void RankNumber_Build(u8 *arg0) {
    NumberTextHolder_Set(arg0 + 0xDC, NumberText_Create(arg0, 6, 0x10));
    Pane_SetRoot(NumberTextHolder_Access(arg0 + 0xDC), 0);
    NumberText_SetAlign(NumberTextHolder_Access(arg0 + 0xDC), 1);
    RankNumber_SetRank(arg0, 1);
}

void RankNumber_Place(void *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(buf);
    Pane_SetPos(NumberTextHolder_Access((u8 *)arg0 + 0xDC), buf);
}

extern void NumberText_SetColor(void *, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern const f32 lbl_1_rodata_3BF88;
#pragma opt_common_subs off
void RankNumber_SetRank(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        NumberText_SetColor(NumberTextHolder_Access((u8 *)arg0 + 0xDC), 1);
    } else {
        NumberText_SetColor(NumberTextHolder_Access((u8 *)arg0 + 0xDC), 0);
    }
    NumberText_SetValue(NumberTextHolder_Access((u8 *)arg0 + 0xDC), arg1, 1, 0);
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void StandingsCalc_SortTeams(V5942BC *obj, void *src, u32 count) {
    extern void StandingsSortEntry_Init(void *);
    extern void Memory_Sort(void *, u32, u32, void *);
    extern void *memcpy(void *, const void *, u32);
    extern int StandingsCalc_CompareIds(s32 *, s32 *);
    extern int StandingsCalc_CompareLastPlaces(u32 *, u32 *);
    extern int StandingsCalc_CompareGames(s32 *, s32 *);
    extern int StandingsCalc_CompareWinRates(f32 *, f32 *);
    extern int StandingsCalc_CompareQualifiedMarks(s32 *, s32 *);
    extern int StandingsCalc_CompareGamesBehind(f32 *, f32 *);
    extern void StandingsCalc_CalcGamesBehind(void *, void *, u8 *, u32);
    extern void StandingsCalc_AssignRanks(void *, u8 *, u32);
    Item5942BC items[32];
    Item5942BC *p;
    u32 size;

    p = items;
    do {
        StandingsSortEntry_Init(p);
        p++;
    } while (p < items + 32);
    size = count * sizeof(Item5942BC);
    obj->items = items;
    memcpy(items, src, size);
    Memory_Sort(obj->items, count, sizeof(Item5942BC), StandingsCalc_CompareIds);
    if (obj->vf10()) {
        Memory_Sort(obj->items, count, sizeof(Item5942BC), StandingsCalc_CompareLastPlaces);
    }
    Memory_Sort(obj->items, count, sizeof(Item5942BC), StandingsCalc_CompareGames);
    Memory_Sort(obj->items, count, sizeof(Item5942BC), StandingsCalc_CompareWinRates);
    if (obj->vf0C()) {
        Memory_Sort(obj->items, count, sizeof(Item5942BC), StandingsCalc_CompareQualifiedMarks);
    }
    StandingsCalc_CalcGamesBehind(obj, obj->items, (u8 *)obj->items, count);
    Memory_Sort(obj->items, count, sizeof(Item5942BC), StandingsCalc_CompareGamesBehind);
    StandingsCalc_AssignRanks(obj, (u8 *)obj->items, count);
    memcpy(src, obj->items, size);
    obj->items = 0;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma opt_common_subs reset
int StandingsCalc_CompareIds(s32 *a, s32 *b) {
    s32 y = *b >> 24;
    s32 x = *a >> 24;
    if (x > y) {
        return 1;
    }
    if (x < y) {
        return -1;
    }
    return 0;
}

int StandingsCalc_CompareLastPlaces(u32 *a, u32 *b) {
    u32 y = b[4];
    u32 x = a[4];
    if (x > y) {
        return 1;
    }
    if (x < y) {
        return -1;
    }
    return 0;
}

int StandingsCalc_CompareGames(s32 *a, s32 *b) {
    s32 y = b[1];
    s32 x = a[1];
    if (x > y) {
        return 1;
    }
    if (x < y) {
        return -1;
    }
    return 0;
}

int StandingsCalc_CompareWinRates(f32 *a, f32 *b) {
    if (b[2] > a[2]) {
        return 1;
    }
    if (b[2] < a[2]) {
        return -1;
    }
    return 0;
}

int StandingsCalc_CompareQualifiedMarks(s32 *a, s32 *b) {
    s32 y = a[5];
    s32 x = b[5];
    if (x > y) {
        return 1;
    }
    if (x < y) {
        return -1;
    }
    return 0;
}

extern f32 TeamRecord_CalcGamesBehind(void *, void *);
int StandingsCalc_CompareGamesBehind(f32 *a, f32 *b) {
    if (a[3] > b[3]) {
        return 1;
    }
    if (a[3] < b[3]) {
        return -1;
    }
    return 0;
}

#pragma use_lmw_stmw on
void StandingsCalc_CalcGamesBehind(void *arg0, void *arg1, u8 *arg2, u32 arg3) {
    void *t;
    u8 *p = arg2;
    u32 i;
    for (i = 0; i < arg3; i++) {
        t = StandingsRow_GetTeam(p);
        *(f32 *)(p + 0xC) = TeamRecord_CalcGamesBehind(StandingsRow_GetTeam(arg1), t);
        p += 0x18;
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size on
#pragma opt_propagation off
void StandingsCalc_AssignRanks(void *arg0, u8 *p, u32 n) {
    f32 c = *(f32 *)(p + 0xC);
    int rank = 1;
    f32 b = *(f32 *)(p + 8);
    int next;
    u32 i;
    for (i = 0; i < n; i++) {
        next = i + 1;
        if (c < *(f32 *)(p + 0xC) || b > *(f32 *)(p + 8)) {
            c = *(f32 *)(p + 0xC);
            rank = next;
            b = *(f32 *)(p + 8);
        }
        p[1] = rank;
        p += 0x18;
    }
}
#pragma optimize_for_size reset
#pragma opt_propagation reset

void RowWidget_AddCells(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    CellStrip_AddCellsFrom(((void **)(arg0 + 0xDC))[arg1], arg2, arg3);
}

void RowWidget_Flush(u8 *arg0, s32 arg1) {
    CellStrip_Flush(*(void **)(arg0 + arg1 * 4 + 0xDC));
}

#pragma cplusplus on
struct VObj59494C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void RowWidget_ShowStrip(u8 *arg0, s32 arg1, s32 arg2) {
    ((VObj59494C **)(arg0 + 0xDC))[arg1]->vf10(arg2);
    if (arg1 == 0) {
        (*(VObj59494C **)(arg0 + 0xE0))->vf10(arg2 == 0);
    } else {
        (*(VObj59494C **)(arg0 + 0xDC))->vf10(arg2 == 0);
    }
}
#pragma cplusplus reset

void RowWidget_PlaceNumber(u8 *arg0) {
    CellStrip_PlaceNumber(*(s32 *)(arg0 + 0xdc));
}

extern void *lbl_1_data_14CE00[];
extern void *lbl_1_data_14CE40[];
void Pane_Create(void *);
void *CellBoxList_Create(void *);
void *CellBoxList_Init(void *);
void *CellStrip_Create(void *arg0) {
    u8 *p = arg0;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_14CE00);
    CellBoxList_Create(p + 0xDC);
    *(int *)(p + 0x1FC) = 0;
    *(int *)(p + 0x200) = 0;
    return arg0;
}

void *CellBoxList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_14CE40);
    CellBoxList_Init(arg0);
    return arg0;
}

void *CellBoxList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        CellBoxList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct Obj594ADC { void *vt; u8 pad[0xD8]; u8 list[0x120]; void *unk1FC; } Obj594ADC;
int CellBoxListIter_NotEqual(void *arg0, void *arg1);
void CellBoxList_Begin(void *arg0, u32 arg1);
void *CellBoxListIter_Get(void *arg0);
void CellBoxListIter_Next(s32 *arg0);
void CellBoxList_End(void *arg0, void *arg1);

#pragma dont_inline on
#pragma cplusplus on
extern "C" void *CellStrip_Destroy(Obj594ADC *self, s32 arg1) {
    u8 it[8];
    u8 end[8];
    if (self != 0) {
        V59476C *p;
        self->vt = ((u8 *)lbl_1_data_14CE00);
        for (CellBoxList_Begin(it, (u32)self->list); CellBoxList_End(end, self->list), CellBoxListIter_NotEqual(it, end); CellBoxListIter_Next((s32 *)it)) {
            if (*(V59476C **)CellBoxListIter_Get(it) != 0) {
                p = *(V59476C **)CellBoxListIter_Get(it);
                if (p != 0) {
                    p->vf08(1);
                }
                *(V59476C **)CellBoxListIter_Get(it) = 0;
            }
        }
        p = (V59476C *)self->unk1FC;
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            self->unk1FC = 0;
        }
        CellBoxList_Destroy(self->list, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma cplusplus reset
#pragma dont_inline reset

int CellBoxListIter_NotEqual(void *arg0, void *arg1) {
    return !CellBoxListIter_Equal(arg0, arg1);
}

int CellBoxListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void CellBoxList_Begin(void *arg0, u32 arg1) {
    CellBoxListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void CellBoxListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

void *CellBoxListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return CellBoxList_GetAt(field, (u32)value);
}

void CellBoxListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void CellBoxList_End(void *arg0, void *arg1) {
    CellBoxListIter_Init(arg0, CellBoxList_GetSize(arg1), (s32)arg1);
}

int CellBoxList_GetSize(int *arg0) {
    return CellBoxList_GetCount(arg0);
}

#pragma cplusplus on
extern "C" void *CellStrip_New(void *arg0) {
    void *p = Memory_New(0x210);
    if (p != 0) {
        p = CellStrip_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V594110 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset

extern void *Window_New(void);
extern void Window_SetImmediateDraw(void *, s32);
void CellStrip_Build(u8 *arg0) {
    *(void **)(arg0 + 0x1FC) = Window_New();
    Pane_SetRoot(*(void **)(arg0 + 0x1FC), 0);
    Window_SetImmediateDraw(*(void **)(arg0 + 0x1FC), 0);
}
#pragma cplusplus on
extern "C" int CellBoxList_IsEmpty(int *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *CellBox_New(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void CellBoxList_Add(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 *CellBoxList_Get(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void CellBox_SetPictures(u8 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void CellBox_SetWidth(u8 *arg0, float arg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Window_AddImageAtXY(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" f32 CellStrip_CalcWidth(u8 *arg0);
#pragma cplusplus reset
#pragma cplusplus on
class V594DA4 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" void CellStrip_AddCells(u8 *self, s32 arg1, s32 arg2, f32 *pos, s32 n, f32 a) {
    s32 i;
    for (i = 0; i < n; i++) {
        V594DA4 *obj = 0;
        if (CellBoxList_IsEmpty((int *)(self + 0xdc)) != 0 || *(u32 *)(self + 0x200) >= (u32)CellBoxList_GetSize((int *)(self + 0xdc))) {
            obj = (V594DA4 *)CellBox_New(self);
            ((void (*)(void *, void *))CellBoxList_Add)(self + 0xdc, &obj);
        } else {
            obj = *(V594DA4 **)((void *(*)(void *, s32))CellBoxList_Get)(self + 0xdc, *(s32 *)(self + 0x200));
        }
        CellBox_SetPictures((u8 *)obj, arg1, arg2);
        CellBox_SetWidth((u8 *)obj, a);
        obj->v10(0);
        ((void (*)(void *, void *, s16, s16))Window_AddImageAtXY)(*(void **)(self + 0x1fc), ((void *(*)(void *))CellBox_GetImage)(obj), pos[0] + CellStrip_CalcWidth(self), pos[1]);
        *(u32 *)(self + 0x200) += 1;
    }
}
#pragma cplusplus reset


int CellBoxList_IsEmpty(int *arg0) {
    return !CellBoxList_GetSize(arg0);
}

extern int CellBoxList_Append();
typedef struct { int unk0; int unk4; int unk8; int items[1]; } Obj5951D8Buf;
typedef struct { int unk0; int count; int unk8; int idx; int unk10; int unk14; Obj5951D8Buf *buf; } Obj5951D8;
s32 *CellBoxList_GetEntry();
void CellBoxList_Add(void *arg0) {
    CellBoxList_Append(arg0);
}

s32 *CellBoxList_Get(void *arg0) {
    return CellBoxList_GetEntry(arg0);
}

f32 CellStrip_CalcWidth(u8 *arg0) {
    s32 it[2];
    s32 end[2];
    f32 sum = 0.0f;
    s32 i;
    for (CellBoxList_Begin(it, (u32)(arg0 + 0xDC)), i = 0; CellBoxList_End(end, arg0 + 0xDC), CellBoxListIter_NotEqual(it, end); CellBoxListIter_Next(it), i++) {
        if (i >= *(s32 *)(arg0 + 0x200)) {
            break;
        }
        sum += CellBox_GetWidth(*(u8 **)CellBoxListIter_Get(it));
    }
    return sum;
}

s32 *CellBoxList_Get(void *);
void *CellStrip_GetCell(void *arg0) {
    s32 *p = CellBoxList_Get((char *)arg0 + 0xdc);
    return (void *)*p;
}

extern void CellStrip_AddCells(u8 *, s32, s32, f32 *, s32, float);
void CellStrip_AddCellsFrom(void *arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)arg1;
    CellStrip_AddCells(arg0, *(s32 *)p, *(s32 *)(p + 4), (f32 *)(p + 0x10), arg2, *(float *)(p + 8));
}

extern void Window_FlushBatch(void *);
void CellStrip_Flush(void *arg0) {
    Window_FlushBatch(*(void **)((u8 *)arg0 + 0x1FC));
}

extern void Math_ClearVec4(void *);
extern void SeasonLayout_CalcNumberOverlayPosition(void *, void *, void *, void *);
extern s32 SeasonLayout_MeasurePictureStripWidth();
void CellStrip_PlaceNumber(void *arg0, s32 arg1, void *arg2, void *arg3) {
    f32 v[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(v);
    SeasonLayout_CalcNumberOverlayPosition(v, ((void *(*)(s32))CellBox_GetImage)(*((s32 *(*)(void *, s32))CellBoxList_Get)((u8 *)arg0 + 0xDC, arg1)), arg2, arg3);
    for (i = 0; i < arg1; i++) {
        s32 *p = ((s32 *(*)(void *, s32))CellBoxList_Get)((u8 *)arg0 + 0xDC, i);
        v[0] += (f32)((s32 (*)(void *))SeasonLayout_MeasurePictureStripWidth)(((void *(*)(s32))CellBox_GetImage)(*p));
    }
    Pane_SetPos(arg2, v);
}

#pragma dont_inline reset

extern void *lbl_1_data_14CE4C[];
void *CellBoxList_Init(void *);
void *CellBoxList_InitBlock(void *);
void *CellBoxList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14CE4C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    CellBoxList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int CellBoxList_Clear(void *);
void *CellBoxList_DestroyBlock(void *, s32);
void *CellBoxList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14CE4C);
        CellBoxList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        CellBoxList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int CellBoxList_AddBlock(void *);
int CellBoxList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        CellBoxList_AddBlock(arg0);
    }
    return 1;
}

s32 *CellBoxList_GetAt(void *, u32);
s32 *CellBoxList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma dont_inline on
s32 *CellBoxList_GetEntry(void *arg0, u32 arg1) {
    return CellBoxList_GetAt(arg0, arg1);
}
#pragma dont_inline reset
int CellBoxList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int CellBoxList_Clear(void *arg0) {
    V59476C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(V59476C **)((char *)arg0 + 0x14);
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

extern void *Memory_NewInHeap(s32, s32);
extern const s32 lbl_1_rodata_3BF98[];
extern void *lbl_1_data_14CF68[];
int CellBoxList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = CellBoxList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_14CE58[];
void *CellBoxList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_14CE58);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *CellBoxList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V59476C *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14CE58);
        p = *(V59476C **)((char *)arg0 + 4);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(V59476C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma scheduling 750
void *CellBox_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14CF68); *(s32 *)((char *)arg0 + 0xdc) = 0; *(s32 *)((char *)arg0 + 0xe0) = 0; *(float *)((char *)arg0 + 0xe4) = 0.0f;
    return arg0;
}
#pragma scheduling reset

#pragma cplusplus on
extern "C" void *CellBox_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V59476C *obj = *(V59476C **)((char *)arg0 + 0xE0);
        *(void **)arg0 = ((u8 *)lbl_1_data_14CF68);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xE0) = 0;
        }
        obj = *(V59476C **)((char *)arg0 + 0xDC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *CellBox_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = CellBox_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V594110 *)p)->vf3C();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void CellBox_Build(u8 *arg0) {
    void *objs[2];
    u32 i;
    *(void **)(arg0 + 0xdc) = StretchBar_New(arg0);
    *(void **)(arg0 + 0xe0) = StretchBar_New(arg0);
    objs[0] = *(void **)(arg0 + 0xdc);
    objs[1] = *(void **)(arg0 + 0xe0);
    for (i = 0; i < 2; i++) {
        Pane_SetRoot(objs[i], 0);
        StretchBar_SetAxis(objs[i], 0);
        ((V5948A4 *)objs[i])->vf10(0);
    }
    (*(V5948A4 **)(arg0 + 0xdc))->vf10(1);
}
#pragma cplusplus reset
extern void *StretchPicture_GetAxis(u8 *);
extern void StretchBar_Layout(void *);
extern void SeasonAnimatedPicture_Finish(void *);
extern void *lbl_1_data_14CFE0[];
extern s32 lbl_1_data_14CE68[15][4];
extern s32 lbl_1_data_14CF58[4];
extern void StretchBar_LoadPictures(void *, s32, s32, s32, s32);
static inline s32 PictureIndex5956BC(s32 kind) {
    s32 index = 3;
    if (kind == 0) {
        index = 0;
    }
    return index;
}

void CellBox_SetPictures(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = PictureIndex5956BC(arg1);
    StretchBar_LoadPictures(*(void **)(arg0 + 0xdc), 0x84c, lbl_1_data_14CE68[arg2][idx], lbl_1_data_14CE68[arg2][1], lbl_1_data_14CE68[arg2][2]);
    StretchBar_LoadPictures(*(void **)(arg0 + 0xe0), 0x84c, lbl_1_data_14CF58[idx], lbl_1_data_14CF58[1], lbl_1_data_14CF58[2]);
}

#pragma push
#pragma opt_common_subs off
void CellBox_SetWidth(u8 *arg0, float arg1) {
    *(float *)(arg0 + 0xe4) = arg1;
    StretchBar_SetWidth(*(void **)(arg0 + 0xdc), (double)arg1);
    StretchBar_SetWidth(*(void **)(arg0 + 0xe0), *(float *)(arg0 + 0xe4));
}
#pragma pop
extern void *SeasonAnimatedPicture_BuildDefault(void *);
extern void *SeasonAnimatedPicture_GetPicture(void *);
extern void StretchBar_SetAxis(void *, int);
float CellBox_GetWidth(u8 *arg0) {
    return *(float *)(arg0 + 0xe4);
}

extern void StretchBar_GetSurface(s32);
void CellBox_GetImage(u8 *arg0) {
    StretchBar_GetSurface(*(s32 *)(arg0 + 0xdc));
}

extern void *SeasonStretchEffect_Create(void *);
void *SeasonStretchEffect_Create(void *arg0) {
    typedef struct { s32 a, b, c; } Words3;
    void SeasonAnimatedPicture_Init(void *);
    extern void *lbl_1_data_14CFF8[];
    extern void *lbl_1_data_14CFC8[];
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14CFF8);
    *(Words3 *)((u8 *)arg0 + 0xFC) = (*(Words3 *)lbl_1_data_14CFC8);
    *(s32 *)((u8 *)arg0 + 0x108) = 0;
    return arg0;
}

extern void SeasonAnimatedPicture_Destroy(void *, int);
#pragma cplusplus on
extern "C" void *SeasonStretchEffect_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        V59476C *obj = *(V59476C **)((u8 *)arg0 + 0x108);
        *(void **)arg0 = ((u8 *)lbl_1_data_14CFF8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x108) = 0;
        }
        SeasonAnimatedPicture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SeasonStretchEffect_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = SeasonStretchEffect_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V595898 *)p)->vf4C();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

void SeasonStretchEffect_Build(u8 *arg0) {
    SeasonAnimatedPicture_BuildDefault(arg0);
    SeasonAnimatedPicture_GetPicture(arg0);
    *(void **)(arg0 + 0x108) = StretchBar_New();
    Pane_SetRoot(*(void **)(arg0 + 0x108), 0);
    StretchBar_SetAxis(*(void **)(arg0 + 0x108), 1);
}

void fn_1_595960(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

void SeasonStretchEffect_StepIdle(void) {
}

#pragma cplusplus on
extern "C" void SeasonStretchEffect_Update(Unk595968 *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    ((V5959 *)SeasonAnimatedPicture_GetTimer(arg0))->vf10();
    (arg0->*(arg0->cb))();
    TimedValue_GetCurrentValue(SeasonAnimatedPicture_GetTimer(arg0));
    StretchBar_SetHeight(*(void **)((u8 *)arg0 + 0x108));
}

#pragma cplusplus on
extern "C" void SeasonStretchEffect_StepGrow(void *arg0) {
    f32 f = TimedValue_GetElapsed(SeasonAnimatedPicture_GetTimer(arg0));
    if (lbl_1_rodata_3BFA4[0] <= f) {
        s32 r = __cvt_fp2unsigned(lbl_1_bss_1EBF0);
        SeasonAnimatedPicture_GetFader(arg0)->vf0C(r, (*(f32 *)lbl_1_rodata_3BFA8));
        *(Words3_5959D0 *)((u8 *)arg0 + 0xFC) = (*(Words3_5959D0 *)lbl_1_data_14CFD4);
    }
}

#pragma cplusplus on
#pragma cplusplus on
extern "C" void SeasonStretchEffect_StepFadeOut(void *arg0) {
    ((V595A6C *)SeasonAnimatedPicture_GetFader(arg0))->vf1C();
    if (((V595A6C *)SeasonAnimatedPicture_GetFader(arg0))->vf28() == 0) {
        ((V5948A4 *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(0);
        SeasonAnimatedPicture_Finish(arg0);
        *(Words3_5959D0 *)((u8 *)arg0 + 0xFC) = (*(Words3_5959D0 *)lbl_1_data_14CFE0);
    }
}

#pragma cplusplus on
extern "C" void SeasonStretchEffect_StartAnimation(void *arg0) {
    f32 *c = (f32 *)((u8 *)lbl_1_rodata_3BFA0);
    SeasonAnimatedPicture_StartAnimation(arg0);
    StretchPicture_SetHeight(*(u8 **)((u8 *)arg0 + 0x108), c[3]);
    ((V595B08 *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    ((V595B08 *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(c[3], c[4], c[0]);
    ((V595B08 *)SeasonAnimatedPicture_GetFader(arg0))->vf18(*(void **)((u8 *)arg0 + 0x108));
    ((V595B08 *)SeasonAnimatedPicture_GetFader(arg0))->vf14(c[5]);
    *(Words3_5959D0 *)((u8 *)arg0 + 0xFC) = (*(Words3_5959D0 *)lbl_1_data_14CFEC);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *StretchPicture_GetAxis(u8 *);
extern "C" void StretchPicture_SetHeight(u8 *arg0, f32 arg1) {
    if ((int)StretchPicture_GetAxis(arg0) == 1) {
        *(f32 *)(arg0 + 0x158) = arg1;
        StretchBar_Layout(arg0);
    }
}
#pragma cplusplus reset

extern "C" void *StretchPicture_GetAxis(u8 *arg0) { return *(void **)(arg0 + 0x150); }

#pragma cplusplus on
extern "C" s32 lbl_1_data_14CFA8[][3];
extern "C" s32 lbl_1_data_14CFC0[];
extern "C" s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
extern "C" void *SeasonAnimatedPicture_GetLayoutId(void *);
extern "C" void SeasonStretchEffect_PlaceSelectedArtwork(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    StretchBar_LoadPictures(*(void **)(arg0 + 0x108), 0xd43, lbl_1_data_14CFA8[SeasonAnimatedPicture_GetPlaceIndex(arg0)][0], lbl_1_data_14CFA8[SeasonAnimatedPicture_GetPlaceIndex(arg0)][1], lbl_1_data_14CFA8[SeasonAnimatedPicture_GetPlaceIndex(arg0)][2]);
    SeasonLayout_GetPicturePosition(v, SeasonAnimatedPicture_GetLayoutId(arg0), lbl_1_data_14CFC0[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    Pane_SetPos(*(void **)(arg0 + 0x108), v);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int StandingsCalc_FindTeamWithMostWins(V5945E4 *arg0, u8 *arg1, s32 arg2) {
    s32 i;
    int ret = 0x2c;
    s32 best = 0;
    u8 a = Standings_GetRowPlace(arg1 + 4);
    u8 b = Standings_GetRowPlace(arg1);
    if (b == a) {
        return 0x2c;
    }
    for (i = 0; i < arg2; i++) {
        int v = arg0->vf14(StandingsRow_GetTeam(arg1));
        if (v > best) {
            best = v;
            ret = (int)StandingsRow_GetTeam(arg1);
        }
        arg1 += 4;
    }
    return ret;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" int StandingsCalc_CalcMagicNumber(V5945E4 *arg0, u8 *arg1, s32 arg2) {
    u8 a = Standings_GetRowPlace(arg1 + 4);
    u8 b = Standings_GetRowPlace(arg1);
    u8 *p;
    s32 best;
    s32 i;
    s32 d;
    if (b == a) {
        return 200;
    }
    p = arg1 + 4;
    best = 0;
    for (i = 1; i < arg2; i++) {
        int v = arg0->vf14(StandingsRow_GetTeam(p));
        if (v > best) {
            best = v;
        }
        p += 4;
    }
    d = best - TeamRecord_GetWins(StandingsRow_GetTeam(arg1)) + 1;
    if (d <= 0) {
        return 0;
    }
    if (d > 20) {
        return 200;
    }
    return d;
}
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
extern "C" void *RowWidget_Destroy(void *arg0, s32 arg1) {
    long off;
    int i;
    register u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = ((u8 *)lbl_1_data_14CDC0);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            V59476C *q = *(V59476C **)(self + off + 0xDC);
            if (q) {
                if (q) {
                    q->vf08(1);
                }
                *(V59476C **)(self + (u32)off + 0xDC) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (0 < arg1) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
extern "C" void *RowWidget_New(void *arg0) {
    u8 *obj = (u8 *)Memory_New(0xF0);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_14CDC0);
        *(s32 *)(obj + 0xDC) = 0;
        *(s32 *)(obj + 0xE0) = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((V594110 *)obj)->vf3C();
    }
    return obj;
}

extern "C" void RowWidget_Build(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        *(void **)(p + 0xDC) = CellStrip_New(arg0);
        Pane_SetRoot(*(void **)(p + 0xDC), 0);
        (*(V5948A4 **)(p + 0xDC))->vf10(0);
        p += 4;
    }
}
#pragma cplusplus reset

extern "C" void Screen_AttachNodeAt(void);
extern "C" void SeasonAnimatedPicture_Build(void);
extern "C" void SeasonAnimatedPicture_PlacePicture(void);
extern "C" void SeasonAnimatedPicture_Draw(void);
extern "C" void SeasonAnimatedPicture_IsPlaying(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const s32 lbl_1_rodata_3BF98[2] = { 0, 0 };
const f32 lbl_1_rodata_3BFA0[1] = { 30.0f };
const f32 lbl_1_rodata_3BFA4[1] = { 24.0f };
const f32 lbl_1_rodata_3BFA8[4] = { 0.0f, 50.0f, 100.0f, 1.0f };
void *lbl_1_data_14CD80[16] = {
    0, 0, (void *)RankNumber_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)RankNumber_Build
};
void *lbl_1_data_14CDC0[16] = {
    0, 0, (void *)RowWidget_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)RowWidget_Build
};
void *lbl_1_data_14CE00[16] = {
    0, 0, (void *)CellStrip_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)CellStrip_Build
};
void *lbl_1_data_14CE40[3] = { 0, 0, (void *)CellBoxList_Destroy };
void *lbl_1_data_14CE4C[3] = { 0, 0, (void *)CellBoxList_DestroyBase };
void *lbl_1_data_14CE58[4] = { 0, 0, (void *)CellBoxList_DestroyBlock, 0 };
s32 lbl_1_data_14CE68[15][4] = {
    { 0x4000108c, 0x400010d4, 0x4000111c, 0 },
    { 0x40001164, 0x400011ac, 0x400011f4, 0x4000123c },
    { 0x40001284, 0x400012cc, 0x40001314, 0x4000135c },
    { 0x400013a4, 0x400013ec, 0x40001434, 0x4000147c },
    { 0x400014c4, 0x4000150c, 0x40001554, 0x4000159c },
    { 0x400015e4, 0x4000162c, 0x40001674, 0x400016bc },
    { 0x40001704, 0x4000174c, 0x40001794, 0x400017dc },
    { 0x40001824, 0x4000186c, 0x400018b4, 0x400018fc },
    { 0x40001944, 0x4000198c, 0x400019d4, 0x40001a1c },
    { 0x40001b84, 0x40001bcc, 0x40001c14, 0x40001c5c },
    { 0x40001ca4, 0x40001cec, 0x40001d34, 0 },
    { 0x40001d7c, 0x40001dc4, 0x40001e0c, 0 },
    { 0x40001e54, 0x40001e9c, 0x40001ee4, 0 },
    { 0x40001f2c, 0x40001f74, 0x40001fbc, 0 },
    { 0x40002004, 0x4000204c, 0x40002094, 0 }
};
s32 lbl_1_data_14CF58[4] = { 0x40001a64, 0x40001aac, 0x40001af4, 0x40001b3c };
void *lbl_1_data_14CF68[16] = {
    0, 0, (void *)CellBox_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)CellBox_Build
};
s32 lbl_1_data_14CFA8[2][3] = { { 0x40000838, 0x40000880, 0x400008c8 }, { 0x4000093c, 0x40000984, 0x400009cc } };
s32 lbl_1_data_14CFC0[2] = { 0x40000050, 0x40000060 };
void *lbl_1_data_14CFC8[3] = { 0, (void *)0xffffffff, (void *)SeasonStretchEffect_StepIdle };
void *lbl_1_data_14CFD4[3] = { 0, (void *)0xffffffff, (void *)SeasonStretchEffect_StepFadeOut };
void *lbl_1_data_14CFE0[3] = { 0, (void *)0xffffffff, (void *)SeasonStretchEffect_StepIdle };
void *lbl_1_data_14CFEC[3] = { 0, (void *)0xffffffff, (void *)SeasonStretchEffect_StepGrow };
void *lbl_1_data_14CFF8[24] = {
    0, 0, (void *)SeasonStretchEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_595960, (void *)SeasonStretchEffect_Update,
    (void *)SeasonStretchEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonStretchEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonStretchEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture, 0
};
