/* Functions from 0x004BD37C to 0x004BF770 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *LifeRosterWork_New(void);
extern void *LifeDraftNews_New(void *);
extern void DayAdvanceLong_Setup(void *);
extern void DayAdvanceLong_Update(void *);
extern void DayAdvanceLong_Release(void *);

void LifeAmountInput_StepWait(void *);
void LifeAmountInput_StepChange(void *);
typedef struct L4BD37C_Ptmf { int this_delta; int vtbl_offset; void (*func)(void *); } L4BD37C_Ptmf;
const int lbl_1_rodata_2EA38[4] = { 13, 14, 15, 16 };
const int lbl_1_rodata_2EA48[8] = { 12, 11, 10, 9, 8, 7, 6, 0 };
const L4BD37C_Ptmf lbl_1_rodata_2EA68_pool[2] = { { 0, -1, LifeAmountInput_StepWait }, { 0, -1, LifeAmountInput_StepChange } };
extern u8 lbl_1_rodata_2EA68[];

typedef struct L4BF290_Obj {
    u8 pad0[0x48];
    u8 unk48[0x6C];
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    u8 padC4[0x10];
    int unkD4;
    int unkD8;
    u8 padDC[0x390 - 0xDC];
    void* unk390[3];
} L4BF290_Obj;

#pragma cplusplus on
struct L4BDE78_Del { virtual ~L4BDE78_Del(); };
#pragma cplusplus reset
typedef struct { s32 x, y, z; } L4BE9A0_Tri;
typedef struct { L4BE9A0_Tri e[2]; } L4BE9A0_Tbl;
typedef struct L4BE7D8_Obj {
    u8 pad0[0xE8];
    struct L4BDE78_Del *unkE8;
    struct L4BDE78_Del *unkEC;
    u8 padF0[0x390 - 0xF0];
    struct L4BDE78_Del *unk390[3];
    struct L4BDE78_Del *unk39C;
    struct L4BDE78_Del *unk3A0[2];
} L4BE7D8_Obj;
typedef struct V3_4BEA20 { s32 x, y, z; } V3_4BEA20;
extern void LifeAmountInput_CopyStep(void *, s32 *);
extern u8 lbl_1_data_13DCC0[120];
extern u8 lbl_1_data_13DD50[12];
extern u8 lbl_1_data_13DD5C[12];
extern u8 lbl_1_data_13DD68[12];
extern s32 Schedule_CountGamesByTime(s32, s32);
extern void DayAdvance_StartRecordsOnly(void *);
extern void *DayWork_GetManager(void);
typedef struct L4BDAC8_Tri { int x, y, z; } L4BDAC8_Tri;
extern void LifeSeason_SetSkipping(void *);
extern void DayAdvance_StepFinish(void *);
extern void DayAdvance_Start(void);
extern void LifeStatus_Keep(void);
extern void SeasonMessage_GetQueue(void);
extern void MessageQueue_Clear(void);
extern void fn_1_4A3A50(int);
extern void DayAdvance_MoveDate(void);
extern void LifeSeason_SetDayPart(int);
extern void *Memory_New(int);
extern void UpdateTask_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *LifeAmountInput_Create(void *, void *, void *, void *);
extern f64 sin(f64);
extern void *LifeDayAdvance_New(void *);
extern unsigned char lbl_1_data_13DD74[28];
extern int lbl_1_data_13DD38[3];
extern u8 lbl_1_data_13DD44[12];
extern int DayAdvance_IsActive(void *);
#pragma cplusplus on
struct V4BD7A0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V4BE668 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1c(void *); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
typedef struct L4BD99C_Vec { int x, y, z; } L4BD99C_Vec;
extern void DayAdvance_CreateLong(void*);
extern void PlayerPlate_Destroy(void*, int);
extern void Memory_Delete(void*);
typedef struct L4BD37C_Ent { u8 data[0x14]; } L4BD37C_Ent;
extern const L4BD37C_Ent gLifePitchingColumns[92];
extern u8 lbl_1_data_13DC68[88];
extern void PlayerPlate_Create(void *);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
struct V4BD48C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(int, int, int); };
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void DayAdvance_DestroyLong(void*, int);
extern void Memory_Delete(void*);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

void* LifeSeason_IsSkipping(void);
extern void fn_1_60456C(void);

extern void LifeSeason_SetSkipping(void *);
extern void DayAdvance_StepFinish(void *);
extern void DayAdvance_Start(void);
extern void LifeStatus_Keep(void);
extern void SeasonMessage_GetQueue(void);
extern void MessageQueue_Clear(void);
extern void fn_1_4A3A50(int);
extern void DayAdvance_MoveDate(void);
extern void LifeSeason_SetDayPart(int);
extern void *Memory_New(int);
extern void UpdateTask_Create(void *);
extern unsigned char lbl_1_data_13DD74[28];

extern void UpdateTask_Destroy(void*, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct V4BDAC8 { virtual void vf08(); virtual void vf0C(); };

#pragma cplusplus reset

extern void Screen_AttachNode(void *, void *);
void *LifeNoticeList_Create(void *);
#pragma cplusplus on
struct V4BDBC0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };

#pragma cplusplus reset

extern u8 lbl_1_data_13DE48[160];
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void NumberPaneList_Create(void *);
extern void ComposedPictureHolder_Init(void *, int);
void *LifeNoticeEntryList_Create(void *);

extern unsigned int lbl_1_data_13DEE8[4];
void *LifeNoticeEntryList_Create(void *);
void *LifeNoticeEntryListNode_InitSentinel(void *);

extern unsigned char lbl_1_data_13DEF8[24];
void LifeNoticeEntryListNode_InitBase(void *);

extern unsigned char lbl_1_data_13DF10[];
#pragma dont_inline on

#pragma dont_inline reset

extern void *LifeNoticeEntryListNode_DestroyBase(void*, int);
extern void LifeNoticeEntryListNode_Free(void*);

void LifeNoticeEntryList_Clear(void *);
#pragma dont_inline on

#pragma dont_inline reset
void LifeNoticeEntryList_PopBack(void *);
void LifeNoticeEntryListIter_InitNull(s32 *);
s32 *LifeNoticeEntryListIter_MakeConst(s32 *, s32 *);
void LifeNoticeEntryListIter_Copy(s32 *, s32 *);
void LifeNotice_Copy(s32 *, const s32 *);
void *LifeNoticeEntryListIter_GetValue(void *);
typedef struct L5D0D0_Node L5D0D0_Node;
void LifeNoticeEntryList_Erase(void *, void *, L5D0D0_Node **);
void *LifeNoticeEntryListIter_Next(void *);
extern void *Memory_NewInHeap(u32, int);
typedef struct Unk4BE2C4Entry { void *unk0; u32 unk4; } Unk4BE2C4Entry;
void *LifeNoticeEntryListNode_Create(void *, const Unk4BE2C4Entry);
void LifeNoticeEntryList_PushBack(void *, const Unk4BE2C4Entry *);
void LifeNoticeList_Draw(void *);
int LifeNoticeEntryListIter_NotEqual(void *, void *);
void LifeNoticeEntryList_GetEnd(void *, void *);
void LifeNoticeEntryList_GetBegin(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

void LifeNoticeEntryListIter_Set(int* arg0, int arg1);

#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_SetRoot(void *, s32);
extern void *SurfBuilder_Create(s32);
extern void ComposedPictureHolder_Set(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
#pragma cplusplus on
struct V4BDFC8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
extern void ComposedPictureHolder_Destroy(void *, int);
extern void NumberPaneList_Destroy(void *, int);
extern void Picture_Destroy(void *, int);
extern void Pane_Destroy(void *, int);
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset

typedef struct L5D0D0_Node L5D0D0_Node;
struct L5D0D0_Node { void **vtable; L5D0D0_Node *prev; L5D0D0_Node *next; };
L5D0D0_Node *LifeNoticeEntryListIter_GetNode(void *arg0, L5D0D0_Node **arg1);
#pragma dont_inline on
#pragma cplusplus on
class V4BE18C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

class V4BE1C0 { public: virtual void vf08(int); };

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
class Obj4BE280 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
extern void ListCursor_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_13DF30[];

/* Gives the number that is changed digit by digit its starting values. */
void *LifeAmountInput_Create(void *arg0, void *arg1, void *arg2, void *arg3) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13DF30);
    *(s32 *)((u8 *)arg0 + 0x44) = 1;
    ListCursor_Create((u8 *)arg0 + 0x48);
    *(void **)((u8 *)arg0 + 0xB4) = arg1;
    *(s32 *)((u8 *)arg0 + 0xB8) = 0;
    *(s32 *)((u8 *)arg0 + 0xBC) = 0;
    *(s32 *)((u8 *)arg0 + 0xC0) = 0;
    *(s32 *)((u8 *)arg0 + 0xC4) = 0;
    *(s32 *)((u8 *)arg0 + 0xD0) = 0;
    *(void **)((u8 *)arg0 + 0xD8) = arg2;
    *(void **)((u8 *)arg0 + 0xDC) = arg3;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    __construct_array((u8 *)arg0 + 0xF0, Pane_Create, Pane_Destroy, 0xE0, 3);
    *(s32 *)((u8 *)arg0 + 0x39C) = 0;
    memset((u8 *)arg0 + 0xC8, 0, 8);
    memset((u8 *)arg0 + 0x3A0, 0, 8);
    memset((u8 *)arg0 + 0x390, 0, 0xC);
    return arg0;
}

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void ListCursor_Destroy(void *, s32);
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Deletes the number that is changed digit by digit and what it holds. */
extern "C" void *LifeAmountInput_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = (void *)((u8 *)lbl_1_data_13DF30);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(L4BDE78_Del **)(arg0 + off + 0x3A0)) {
                delete *(L4BDE78_Del **)(arg0 + off + 0x3A0);
                *(L4BDE78_Del **)(arg0 + off + 0x3A0) = 0;
            }
        }
        for (s32 j = 0, joff = 0; j < 3; j++, joff += 4) {
            if (*(L4BDE78_Del **)(arg0 + joff + 0x390)) {
                delete *(L4BDE78_Del **)(arg0 + joff + 0x390);
                *(L4BDE78_Del **)(arg0 + joff + 0x390) = 0;
            }
        }
        if (*(L4BDE78_Del **)(arg0 + 0xE8)) {
            delete *(L4BDE78_Del **)(arg0 + 0xE8);
            *(L4BDE78_Del **)(arg0 + 0xE8) = 0;
        }
        if (*(L4BDE78_Del **)(arg0 + 0xEC)) {
            delete *(L4BDE78_Del **)(arg0 + 0xEC);
            *(L4BDE78_Del **)(arg0 + 0xEC) = 0;
        }
        if (*(L4BDE78_Del **)(arg0 + 0x39C)) {
            delete *(L4BDE78_Del **)(arg0 + 0x39C);
            *(L4BDE78_Del **)(arg0 + 0x39C) = 0;
        }
        __destroy_arr(arg0 + 0xF0, (void *)Pane_Destroy, 0xE0, 3);
        ListCursor_Destroy(arg0 + 0x48, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
/* Runs the present step of the number that is changed digit by digit. */
extern "C" void LifeAmountInput_Update(Obj6928D8 *self) { (self->*self->m38)(); }

#pragma cplusplus reset
#pragma dont_inline on
/* Chooses if the number is waiting or being changed. */
void LifeAmountInput_SetStep(void *arg0, int arg1) {
    L4BE9A0_Tbl tbl;
    L4BE9A0_Tri v;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    tbl = *(L4BE9A0_Tbl *)lbl_1_rodata_2EA68;
    v = tbl.e[arg1];
    LifeAmountInput_CopyStep(arg0, (s32 *)&v);
}

/* Copies which work goes with a step of the number. */
void LifeAmountInput_CopyStep(void *__restrict arg0, s32 *__restrict arg1) {
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x38);
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

/* Waits until the number is opened to change it. */
void LifeAmountInput_StepWait(void *arg0) {
    if (((int *)arg0)[0x11]) {
        LifeAmountInput_SetStep(arg0, 1);
    }
}

#pragma dont_inline reset

extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);
f64 Math_SinOfFrame(s32 arg0);
extern void Node_SetColor(void *, void *);
extern int ListCursor_GetIndex(void *);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);
extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int LifeAmountInput_StepDigit(void *, int, int, int);
extern void LifeAmountInput_SetValue(void*, int);
extern int ListCursor_MoveLeft(void *);
extern int ListCursor_MoveRight(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, int);
extern int ListCursor_DidWrap(void *);
extern void LifeAmountInput_Close(void*, int);
extern void LifeAmountInput_PlaceMark(void *);
extern void ListCursor_SetIndex(void *, int);
extern void LifeAmountInput_SetStep(void *, int);
#pragma cplusplus on
struct L4BF0C8_VObj {
    virtual void vf0();
    virtual void vf4();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma fp_contract off
/* Changes the number: up and down the digit, left and right the place, A accepts and B cancels. */
void LifeAmountInput_StepChange(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    int n;
    Math_SetFourFloats(v, 1.0f, 1.0f, 0.0f, 0.5f);
    v[1] = 0.75 + 0.25 * Math_SinOfFrame(M2C_FIELD(arg0, int *, 0xCC));
    if (M2C_FIELD(arg0, int *, 0xC8) % 2 == 0) {
        M2C_FIELD(arg0, int *, 0xCC)++;
    }
    M2C_FIELD(arg0, int *, 0xC8)++;
    Node_SetColor(M2C_FIELD(arg0, void **, 0xEC), v);
    n = M2C_FIELD(arg0, int *, 0xB4) - 1 - ListCursor_GetIndex((char *)arg0 + 0x48);
    if (Input_IsUpPressed(0)) {
        LifeAmountInput_SetValue(arg0, LifeAmountInput_StepDigit(arg0, M2C_FIELD(arg0, int *, 0xB8), n, 1));
    } else if (Input_IsDownPressed(0)) {
        LifeAmountInput_SetValue(arg0, LifeAmountInput_StepDigit(arg0, M2C_FIELD(arg0, int *, 0xB8), n, 0));
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft((char *)arg0 + 0x48)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (M2C_FIELD(arg0, int *, 0xE0) == 1 && ListCursor_DidWrap((char *)arg0 + 0x48)) {
            LifeAmountInput_Close(arg0, 3);
        } else {
            LifeAmountInput_PlaceMark(arg0);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight((char *)arg0 + 0x48)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (M2C_FIELD(arg0, int *, 0xE0) == 1 && ListCursor_DidWrap((char *)arg0 + 0x48)) {
            LifeAmountInput_Close(arg0, 3);
        } else {
            LifeAmountInput_PlaceMark(arg0);
        }
    } else if (Input_IsAcceptPressed(0)) {
        LifeAmountInput_Close(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        LifeAmountInput_Close(arg0, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma fp_contract reset
/* Gives the wave used to make a mark shine as the frames go by. */
f64 Math_SinOfFrame(s32 arg0) {
    return sin(arg0);
}
#pragma ppc_iro_level 0
#pragma opt_strength_reduction off
extern void Math_CopyPoint(f32 *__restrict arg0, f32 *__restrict arg1);
extern void Math_ClearVec4(void *arg0);
extern void Pane_SetPos(void *, void *);
extern void Pane_AddX(void *, f32);
extern void Pane_AddY(void *, f32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4BECE8;
typedef V4BECE8 A4BECE8 __attribute__((aligned(16)));
A4BECE8 lbl_1_bss_1DF90 = {0}; static A4BECE8 lbl_1_bss_1DFA0 = {0}; static A4BECE8 lbl_1_bss_1DFB0 = {0}; static A4BECE8 lbl_1_bss_1DFC0 = {0};
/* Puts the mark and the arrows over the digit that is being changed. */
void LifeAmountInput_PlaceMark(void *self_) {
    u8 *self = (u8 *)self_;
    V4BECE8 v;
    V4BECE8 pos;
    f32 k;
    f32 x;
    s32 i;




    ((void (*)(void *, void *))Math_CopyPoint)(&v, *(s32 *)(self + 0xdc) == 1 ? &lbl_1_bss_1DFA0 : &lbl_1_bss_1DF90);
    ((void (*)(void *))Math_ClearVec4)(&pos);
    k = (f32)((*(s32 *)(self + 0xb4) - 1 - ListCursor_GetIndex(self + 0x48)) / 3 * 13);

    x = -v.x - (f32)(*(s32 *)(self + 0xd4) * (*(s32 *)(self + 0xb4) - 1 - ListCursor_GetIndex(self + 0x48))) - k;
    pos.y = -v.y;
    pos.x = x;
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xec), &pos);
    if (*(s32 *)(self + 0xdc) == 1) {
        ((void (*)(void *, f32))Pane_AddX)(*(void **)(self + 0xec), 3.0f);
        ((void (*)(void *, f32))Pane_AddY)(*(void **)(self + 0xec), 1.0f);
        pos.x += 3.0f;
    } else {
        ((void (*)(void *, f32))Pane_AddX)(*(void **)(self + 0xec), 1.0f);
        pos.x += 1.0f;
    }
    for (i = 0; i < 2; i++) {
        pos.y = i == 0 ? -v.y + lbl_1_bss_1DFB0.y : -v.y + lbl_1_bss_1DFC0.y;
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0x3a0 + i * 4), &pos);
    }
}
#pragma ppc_iro_level reset


extern int Math_IntPower(int, int);
#pragma use_lmw_stmw on
/* Adds or takes one from a digit without touching the others. */
int LifeAmountInput_StepDigit(void *arg0, int arg1, int arg2, int arg3) {
    int a = Math_IntPower(10, arg2);
    int b = Math_IntPower(10, arg2 + 1);
    int x = b - a;
    int lo;
    int base;
    int hi;
    int res;
    if (arg3 != 0) {
        x = a;
    }
    base = (arg1 / b) * b;
    lo = *(s32 *)((u8 *)arg0 + 0xC0);
    { int off;
    off = arg1;
    off -= base;
    res = base + (off + x) % b; }
    if (res < lo) {
        res = lo;
    }
    hi = *(s32 *)((u8 *)arg0 + 0xBC);
    if (res > hi) {
        res = hi;
    }
    if (arg1 == res && res == lo) {
        res = hi;
    } else if (arg1 == res && res == hi) {
        res = lo;
    }
    if (res != *(s32 *)((u8 *)arg0 + 0xD0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        *(s32 *)((u8 *)arg0 + 0xD0) = res;
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
    return res;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Starts changing the number, from the third digit. */
extern "C" void LifeAmountInput_Open(void *arg0) {
    int i;
    u8 *p;
    M2C_FIELD(arg0, int *, 0xC4) = M2C_FIELD(arg0, int *, 0xB8);
    M2C_FIELD(arg0, int *, 0xC8) = 0;
    M2C_FIELD(arg0, int *, 0xCC) = 0;
    p = (u8 *)arg0;
    for (i = 0; i < 2; i++) {
        (*(L4BF0C8_VObj **)(p + 0x3A0))->vf10(1);
        p += 4;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 3; i++) {
        (*(L4BF0C8_VObj **)(p + 0x390))->vf10(1);
        p += 4;
    }
    (*(L4BF0C8_VObj **)((u8 *)arg0 + 0xEC))->vf10(1);
    M2C_FIELD(arg0, int *, 0x44) = 1;
    LifeAmountInput_PlaceMark(arg0);
    M2C_FIELD(arg0, int *, 0xE4) = 0;
    ListCursor_SetIndex(&M2C_FIELD(arg0, u8 *, 0x48), M2C_FIELD(arg0, int *, 0xB4) - 3);
    LifeAmountInput_PlaceMark(arg0);
}

#pragma cplusplus on
/* Ends changing the number and keeps how it ended. */
extern "C" void LifeAmountInput_Close(void *arg0, int arg1) {
    u8 *p;
    int i;
    if (*(int *)((u8 *)arg0 + 0xE0) != 1 && arg1 == 2) {
        LifeAmountInput_SetValue(arg0, *(int *)((u8 *)arg0 + 0xC4));
        *(int *)((u8 *)arg0 + 0xD0) = *(int *)((u8 *)arg0 + 0xB8) = *(int *)((u8 *)arg0 + 0xC4);
    }
    ListCursor_SetIndex((char *)arg0 + 0x48, *(int *)((u8 *)arg0 + 0xB4) - 1);
    LifeAmountInput_PlaceMark(arg0);
    p = (u8 *)arg0;
    for (i = 0; i < 2; i++, p += 4) {
        (*(L4BF0C8_VObj **)(p + 0x3A0))->vf10(0);
    }
    (*(L4BF0C8_VObj **)((u8 *)arg0 + 0xEC))->vf10(0);
    *(int *)((u8 *)arg0 + 0xE4) = arg1;
    LifeAmountInput_SetStep(arg0, 0);
}
#pragma cplusplus reset

void NumberText_SetValue(void *, s32, s32, s32);
void GradeIcon_SetPicture(void *, s32);
/* Writes the number, kept between its limits. */
void LifeAmountInput_SetValue(void *arg0, int arg1) {
    u8 *p = (u8 *)arg0;
    u8 i;
    s32 mode;
    if (arg1 < *(s32 *)(p + 0xC0)) {
        arg1 = *(s32 *)(p + 0xC0);
    }
    if (arg1 > *(s32 *)(p + 0xBC)) {
        arg1 = *(s32 *)(p + 0xBC);
    }
    mode = *(s32 *)(p + 0xD8);
    *(s32 *)(p + 0xB8) = arg1;
    *(s32 *)(p + 0xD0) = arg1;
    if (mode == 0 || mode == 2) {
        for (i = 0; i < 3; i++) {
            NumberText_SetValue(*(void **)(p + i * 4 + 0x390), *(s32 *)(p + 0xB8), 1, 0);
        }
    }
    if (*(s32 *)(p + 0xD8) == 1) {
        GradeIcon_SetPicture(*(void **)(p + 0x39C), lbl_1_rodata_2EA48[*(s32 *)(p + 0xB8)]);
    } else if (*(s32 *)(p + 0xD8) == 2) {
        GradeIcon_SetPicture(*(void **)(p + 0x39C), lbl_1_rodata_2EA38[*(s32 *)(p + 0xB8) - 1]);
    }
}

#pragma cplusplus reset
extern void LifeAmountInput_SetValue(void*, int);
extern void fn_1_A433C(void*, s16);
extern void LifeAmountInput_Build(void*, void*);
extern void ListCursor_InitLine(void*, int, int, int);
extern void ListCursor_SetHorizontalMode(void*, int);
extern void ListCursor_DisableEntry(void*, u16);
extern void LifeAmountInput_Close(void*, int);
#pragma optimize_for_size on
/* Sets the highest and the lowest value of the number. */
void LifeAmountInput_SetLimits(L4BF290_Obj* arg0, int arg1, int arg2) {
    int v = arg0->unkB8;
    arg0->unkBC = arg1;
    arg0->unkC0 = arg2;
    if (v < arg2) {
        LifeAmountInput_SetValue(arg0, arg2);
    } else if (v > arg1) {
        LifeAmountInput_SetValue(arg0, arg1);
    }
}
#pragma optimize_for_size reset

/* Sets how far apart the digits are. */
void LifeAmountInput_SetDigitWidth(L4BF290_Obj* p, int arg1) {
    u8 i;

    p->unkD4 = arg1;
    switch (p->unkD8) {
    case 0:
    case 2:
        for (i = 0; i < 3; i++) {
            fn_1_A433C(p->unk390[i], (s16)p->unkD4);
        }
        break;
    }
}

/* Builds the number and leaves the last two digits out, since the amounts are in hundreds. */
void LifeAmountInput_Start(L4BF290_Obj* p) {
    ((void (*)(void *))LifeAmountInput_Build)(p);
    ListCursor_InitLine(&p->unk48, p->unkB4, 1, 0);
    ListCursor_SetHorizontalMode(&p->unk48, 0);
    ListCursor_DisableEntry(&p->unk48, p->unkB4 - 1);
    ListCursor_DisableEntry(&p->unk48, p->unkB4 - 2);
    LifeAmountInput_Close(p, 1);
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4BF3AC;
typedef struct { u8 b[0xE0]; } Spr4BF3AC;
typedef struct {
    u8 pad0[0xB4];
    s32 unkB4;
    u8 padB8[0xD4 - 0xB8];
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    u8 padE0[8];
    void *unkE8;
    void *unkEC;
    Spr4BF3AC spr[3];
    void *h[3];
    void *unk39C;
    void *unk3A0[2];
} Obj4BF3AC;
extern void *lbl_1_data_13DF28[];
void *Node_AddChild(void *);
void *Picture_AddFromFile(void *, s32, void *, s32);
void Math_SetRect(void *, f32, f32, f32, f32);
void Math_ClearVec4(void *);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void Pane_AddX(void *, f32);
void *GradeIcon_CreateIn(void *);
void *Screen_CreateButtonIcon(void *, s32);
void Pane_SetPos(void *, void *);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetRect(void *, void *);
int Math_IntPower(int, int);
void Screen_AttachNode(void *, void *);
void Pane_SetRoot(void *, s32);
void LifeAmountInput_SetDigitWidth(L4BF290_Obj *, int);
void LifeAmountInput_SetLimits(L4BF290_Obj *, int, int);
#pragma cplusplus on
class VObj4BF3AC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_optimizecontrolflow off
#pragma dont_inline on
/* Builds the number: three groups of three digits, the mark and the two arrows. */
extern "C" void LifeAmountInput_Build(void *self_, void *src) {
    u32 i;
    Obj4BF3AC *self = (Obj4BF3AC *)self_;
    Vec4BF3AC v[3];
    self->unkE8 = Node_AddChild(src);
    self->unkEC = Picture_AddFromFile(self->unkE8, 0x29, lbl_1_data_13DF28[0], 0);
    ((VObj4BF3AC *)self->unkEC)->vf10(0);
    Math_SetRect(&v[0], -60.0f, -lbl_1_bss_1DF90.y, 0.0f, 0.0f);
    Math_SetRect(&v[1], -133.0f, -lbl_1_bss_1DF90.y, -73.0f, 0.0f);
    Math_SetRect(&v[2], -206.0f, -lbl_1_bss_1DF90.y, -146.0f, 0.0f);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->spr[(u8)i], self->unkE8);
        Pane_SetRoot(&self->spr[(u8)i], 0);
        Pane_SetRect(&self->spr[(u8)i], &v[(u8)i]);
        Pane_SetRectTransformed(&self->spr[(u8)i], 1);
        Pane_SetClipping(&self->spr[(u8)i], 1);
    }
    if (self->unkD8 == 0 || self->unkD8 == 2) {
        u32 j;
        Vec4BF3AC t;
        Math_ClearVec4(&t);
        for (j = 0; j < 3; j++) {
            void *h = NumberText_Create(&self->spr[(u8)j], 0, 0x10);
            self->h[(u8)j] = h;
            Pane_SetRoot(h, 0);
            NumberText_SetAlign(self->h[(u8)j], 1);
            Pane_AddX(self->h[(u8)j], (f32)((u8)j * -13));
        }
        LifeAmountInput_SetDigitWidth((L4BF290_Obj *)self, 0x14);
        if (self->unkD8 == 0) {
            LifeAmountInput_SetLimits((L4BF290_Obj *)self, Math_IntPower(10, self->unkB4) - 1, 0);
        }
    }
    if (self->unkD8 == 1 || self->unkD8 == 2) {
        Vec4BF3AC o;
        Vec4BF3AC p;
        {
            V4BECE8 *src;
            if (self->unkDC == 0) src = &lbl_1_bss_1DF90;
            else src = &lbl_1_bss_1DFA0;
            ((void (*)(void *, void *))Math_CopyPoint)(&o, src);
        }
        Math_ClearVec4(&p);
        {
            void *h = GradeIcon_CreateIn(self->unkE8);
            self->unk39C = h;
            Pane_SetRoot(h, 0);
        }
        if (self->unkD8 == 1) {
            p.x = 1.0f + -o.x;
            p.y = 1.0f + -o.y;
            LifeAmountInput_SetLimits((L4BF290_Obj *)self, 6, 0);
        } else if (self->unkD8 == 2) {
            p.x = 5.0f + (-o.x - (f32)(self->unkD4 - self->unkD4 * 2));
            p.y = 1.0f + -o.y;
            LifeAmountInput_SetLimits((L4BF290_Obj *)self, 4, 1);
        }
        Pane_SetPos(self->unk39C, &p);
    }
    for (s32 k = 0; k < 2; k++) {
        s32 n;
        void *h;
        switch (k) {
        default:
            n = 5;
            break;
        case 0:
            n = 4;
        }
        h = Screen_CreateButtonIcon(self->unkE8, n);
        self->unk3A0[k] = h;
        Pane_SetRoot(h, 0);
    }
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus reset
/* sinit of the file */
void Math_SetPoint(void *, f32, f32);
/* Prepares once the sizes used to place the mark and the arrows. */
void LifeAmountInput_InitPlaces(void) {
    Math_SetPoint(&lbl_1_bss_1DF90, 17.0f, 22.0f);
    Math_SetPoint(&lbl_1_bss_1DFA0, 18.0f, 22.0f);
    Math_SetPoint(&lbl_1_bss_1DFB0, 0.0f, -21.0f);
    Math_SetPoint(&lbl_1_bss_1DFC0, 0.0f, 27.0f);
}




extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void * lbl_1_data_13DF28[2] = { (void *)0x40034894, 0 };
void *lbl_1_data_13DF30[8] = {
    0, 0, (void *)LifeAmountInput_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeAmountInput_Update,
    (void *)UpdateTask_End_4B1C, (void *)LifeAmountInput_Start
};
u32 gLifeDebutScene[2];
__declspec(section ".ctors") static void (*const LifeAmountInput_InitPlaces_ctor)(void) = LifeAmountInput_InitPlaces;
