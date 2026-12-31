/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/page_scroll_list.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void GridScrollList_Build(void *, void *);
void *GridScrollList_Create(void *);
void GridScrollList_EnterHeader(void *);
void *GridScrollList_GetColumnList(void *);
void *GridScrollList_GetNode(void *);
void GridScrollList_IsSliding(void *);
void GridScrollList_Release(void *);
void GridScrollList_SetPosition(void *, void *);
void GridScrollList_SetVisible(void *);
void GridScrollList_ShowHeaderCursor(void *);
void GridScrollList_WaitEnterHeader(void *);
#ifdef __cplusplus
}
#endif
static u32 s_571C28_0 = 0x40035468;
static u32 s_571C28_1[3] = { 0x40035364, 0x400353AC, 0x400353F4 };
static u32 s_571C28_2 = 0x400351A0;
#pragma cplusplus on
struct V5708A8Child {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C();
    virtual void v50(s32, s32);
};
struct V5708A8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual s32 v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
};
extern "C" int ScrollList_IsBusy(void *);
extern "C" void ScrollList_SetInputEnabled(void *, int);
extern "C" void TabbedScrollList_Update(void *);
extern "C" int TabbedScrollList_IsInList(void *);
extern "C" int TabbedScrollList_IsHeaderActive(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
typedef struct { s32 a, b, c; } Words3_5739;
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

#pragma cplusplus on
class Unk56AF50 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(void *);
    virtual void *vf28();
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Unk571Del {
public:
    virtual ~Unk571Del();
};
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
static s32 s_560EE4_first[2] = { 0x4000026C, 0 };
static s32 s_560EE4_a[2] = { 0x400A19FC, 0x400001FC };
static s32 s_560EE4_b[2] = { 0x400A2014, 0x40020CA4 };
static s32 s_560EE4_c[2][20] = {
    { 0x400A2080, 0x400A20C8, 0x400A2110, 0x400A2158, 0x400A21A0, 0x400A21E8, 0x400A2230, 0x400A2278,
      0x400A22C0, 0x400A2308, 0x400A2350, 0x400A2398, 0x400A23E0, 0x400A2428, 0x400A2470, 0x400A24B8 },
    { 0x40020D10, 0x40020D58, 0x40020DA0, 0x40020DE8, 0x40020E30, 0x40020E78, 0x40020EC0, 0x40020F08,
      0x40020F50, 0x40020F98, 0x40020FE0, 0x40021028, 0x40021070, 0x400210B8, 0x40021100, 0x400211D8 },
};

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
static const u32 a565944[62][7] = {
0x0000007F, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000080, 0x00000002, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000081, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000082, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000083, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000084, 0x00000004, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000085, 0x00000037, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000086, 0x00000037, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000087, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000088, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000089, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008A, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008B, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008C, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008D, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008E, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x0000008F, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000090, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000091, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000092, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000093, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000094, 0x00000003, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000095, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000096, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000097, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000098, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x00000099, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009A, 0x00000005, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009B, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009C, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009D, 0x00000008, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009E, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x0000009F, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A0, 0x00000008, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A1, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A2, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A3, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A4, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A5, 0x00000002, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A6, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A7, 0x00000002, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A8, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000A9, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AA, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AB, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AC, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AD, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AE, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000AF, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B0, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B1, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B2, 0x00000001, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B3, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B4, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B5, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B6, 0x00000027, 0x00000003, 0x3C040000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B7, 0x00000004, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B8, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000B9, 0x00000027, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BA, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BB, 0x00000000, 0x00000003, 0x3C100000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BC, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
};
static const u32 b565944[92][7] = {
0x0000013D, 0x00000004, 0x00000000, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000013E, 0x00000000, 0x00000000, 0x00000000, 0x00000004, 0x000000FF, 0x00000000,
0x0000013F, 0x00000003, 0x00000003, 0x3C250000, 0x00000004, 0x000000FF, 0x00000000,
0x00000140, 0x00000008, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000141, 0x00000008, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000142, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000143, 0x00000004, 0x00000003, 0x3C250000, 0x00000004, 0x000000FF, 0x00000000,
0x00000144, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000145, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000146, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000147, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000148, 0x0000003E, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x00000149, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014A, 0x00000000, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014B, 0x00000004, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000014C, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014D, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014E, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x0000014F, 0x0000003F, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000150, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000151, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000152, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000153, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000154, 0x00000020, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000155, 0x00000042, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000156, 0x00000026, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000157, 0x00000036, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000158, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000159, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015A, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015B, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015C, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000015D, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x0000015E, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x0000015F, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x00000160, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000001,
0x00000161, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000162, 0x00000002, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000163, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000164, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000165, 0x00000034, 0x00000002, 0x00000000, 0x00000004, 0x000000FF, 0x00000003,
0x00000166, 0x00000035, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000167, 0x00000041, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000168, 0x00000002, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000169, 0x00000002, 0x00000003, 0x3C250000, 0x00000006, 0x000000FF, 0x00000000,
0x0000016A, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000000,
0x0000016B, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016C, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016D, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016E, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000016F, 0x00000024, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000170, 0x00000023, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000171, 0x00000021, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000172, 0x0000001A, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000173, 0x00000008, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000174, 0x0000001E, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000175, 0x00000021, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000176, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000177, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000178, 0x00000001, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x00000179, 0x00000011, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017A, 0x0000003B, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017B, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017C, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017D, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017E, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x0000017F, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000180, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000181, 0x00000040, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000182, 0x00000003, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000183, 0x00000004, 0x00000002, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000184, 0x00000002, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000185, 0x00000004, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000186, 0x00000004, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000187, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000188, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x00000189, 0x00000021, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018A, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018B, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018C, 0x00000011, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018D, 0x0000003B, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018E, 0x00000041, 0x00000003, 0x3C260000, 0x00000006, 0x000000FF, 0x00000001,
0x0000018F, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000190, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000191, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000192, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000193, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000194, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000195, 0x00000000, 0x00000002, 0x00000000, 0x00000000, 0x000000FF, 0x00000003,
0x00000196, 0x00000004, 0x00000003, 0x00000000, 0x00000006, 0x000000FF, 0x00000003,
0x00000197, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000000, 0x000000FF, 0x00000000,
0x00000198, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000000, 0x000000FF, 0x00000000,
};
static const u32 c565944[120][7] = {
0x000000BD, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BE, 0x00000000, 0x00000005, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000BF, 0x0000000B, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000025, 0x00000001,
0x000000C0, 0x0000000B, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000026, 0x00000001,
0x000000C1, 0x0000000A, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000027, 0x00000001,
0x000000C2, 0x00000000, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000C3, 0x00000003, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000C4, 0x00000015, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000028, 0x00000001,
0x000000C5, 0x0000000C, 0x00000003, 0x3C0E0000, 0x00000006, 0x00000029, 0x00000001,
0x000000C6, 0x0000000C, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002A, 0x00000001,
0x000000C7, 0x0000003D, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002B, 0x00000001,
0x000000C8, 0x00000010, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002C, 0x00000001,
0x000000C9, 0x00000029, 0x00000003, 0x3C110000, 0x00000006, 0x0000002D, 0x00000001,
0x000000CA, 0x00000022, 0x00000003, 0x3C110000, 0x00000006, 0x0000002D, 0x00000001,
0x000000CB, 0x00000028, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001D, 0x00000001,
0x000000CC, 0x00000028, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001D, 0x00000001,
0x000000CD, 0x00000000, 0x00000003, 0x3C0E0000, 0x00000006, 0x000000FF, 0x00000001,
0x000000CE, 0x0000001B, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001E, 0x00000001,
0x000000CF, 0x0000003C, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000002E, 0x00000001,
0x000000D0, 0x0000000A, 0x00000003, 0x3C0E0000, 0x00000006, 0x0000001C, 0x00000001,
0x000000D1, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D2, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D3, 0x00000000, 0x00000001, 0x00000000, 0x00000000, 0x000000FF, 0x00000000,
0x000000D4, 0x00000016, 0x00000001, 0x00000000, 0x00000006, 0x00000030, 0x00000002,
0x000000D5, 0x00000034, 0x00000003, 0x3C130000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D6, 0x00000035, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000D7, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000D8, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000D9, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DA, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DB, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DC, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DD, 0x00000001, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000DE, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000DF, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E0, 0x00000000, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E1, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E2, 0x00000027, 0x00000003, 0x3C020000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E3, 0x00000019, 0x00000003, 0x3C020000, 0x00000006, 0x00000006, 0x00000001,
0x000000E4, 0x00000014, 0x00000003, 0x3C020000, 0x00000006, 0x00000007, 0x00000001,
0x000000E5, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E6, 0x00000020, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E7, 0x00000026, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E8, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x000000E9, 0x0000002E, 0x00000003, 0x3C170000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EA, 0x0000002D, 0x00000003, 0x3C170000, 0x00000006, 0x00000022, 0x00000002,
0x000000EB, 0x0000002A, 0x00000003, 0x3C190000, 0x00000006, 0x00000024, 0x00000002,
0x000000EC, 0x0000002F, 0x00000003, 0x3C180000, 0x00000006, 0x00000023, 0x00000002,
0x000000ED, 0x00000006, 0x00000003, 0x3C190000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EE, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000EF, 0x00000025, 0x00000001, 0x00000000, 0x00000006, 0x00000004, 0x00000002,
0x000000F0, 0x00000026, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F1, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001B, 0x00000002,
0x000000F2, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000001,
0x000000F3, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F4, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F5, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F6, 0x00000024, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F7, 0x00000023, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F8, 0x00000021, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000F9, 0x0000001A, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FA, 0x00000008, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FB, 0x0000001C, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000001,
0x000000FC, 0x00000003, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FD, 0x00000001, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FE, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x000000FF, 0x00000004, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000100, 0x0000001D, 0x00000003, 0x3C160000, 0x00000006, 0x0000000A, 0x00000001,
0x00000101, 0x00000022, 0x00000003, 0x3C160000, 0x00000006, 0x0000000B, 0x00000002,
0x00000102, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000103, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000104, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000105, 0x00000001, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000106, 0x0000001F, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000107, 0x0000003B, 0x00000003, 0x3C160000, 0x00000006, 0x000000FF, 0x00000002,
0x00000108, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000015, 0x00000002,
0x00000109, 0x00000038, 0x00000001, 0x00000000, 0x00000006, 0x00000015, 0x00000002,
0x0000010A, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010B, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010C, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010D, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x00000017, 0x00000002,
0x0000010E, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000019, 0x00000002,
0x0000010F, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000110, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000111, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000112, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000113, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000114, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001A, 0x00000002,
0x00000115, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000016, 0x00000002,
0x00000116, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000117, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000118, 0x0000002C, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x00000119, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x0000011A, 0x0000000D, 0x00000001, 0x00000000, 0x00000006, 0x00000011, 0x00000002,
0x0000011B, 0x0000002F, 0x00000001, 0x3C180000, 0x00000006, 0x00000012, 0x00000002,
0x0000011C, 0x00000030, 0x00000001, 0x00000000, 0x00000006, 0x00000013, 0x00000002,
0x0000011D, 0x00000010, 0x00000001, 0x00000000, 0x00000006, 0x00000014, 0x00000002,
0x0000011E, 0x00000014, 0x00000001, 0x00000000, 0x00000006, 0x00000008, 0x00000002,
0x0000011F, 0x00000022, 0x00000001, 0x00000000, 0x00000006, 0x0000000C, 0x00000002,
0x00000120, 0x00000022, 0x00000001, 0x00000000, 0x00000006, 0x0000000D, 0x00000002,
0x00000121, 0x0000000A, 0x00000003, 0x3C050000, 0x00000006, 0x00000003, 0x00000002,
0x00000122, 0x00000031, 0x00000001, 0x00000000, 0x00000006, 0x00000005, 0x00000001,
0x00000123, 0x00000018, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x00000124, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000001C, 0x00000002,
0x00000125, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000001C, 0x00000002,
0x00000126, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001F, 0x00000002,
0x00000127, 0x00000039, 0x00000001, 0x00000000, 0x00000006, 0x0000001F, 0x00000002,
0x00000128, 0x0000003A, 0x00000001, 0x00000000, 0x00000006, 0x00000020, 0x00000001,
0x00000129, 0x00000028, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012A, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012B, 0x00000000, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012C, 0x0000001B, 0x00000001, 0x00000000, 0x00000006, 0x0000001D, 0x00000002,
0x0000012D, 0x0000003C, 0x00000001, 0x00000000, 0x00000006, 0x00000021, 0x00000002,
0x0000012E, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x00000009, 0x00000002,
0x0000012F, 0x00000003, 0x00000001, 0x00000000, 0x00000006, 0x000000FF, 0x00000002,
0x00000130, 0x00000000, 0x00000003, 0x3C1F0000, 0x00000006, 0x000000FF, 0x00000000,
0x00000131, 0x00000000, 0x00000000, 0x00000000, 0x00000006, 0x000000FF, 0x00000000,
0x00000132, 0x00000039, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
0x00000133, 0x0000000C, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
0x00000134, 0x0000000A, 0x00000001, 0x00000000, 0x00000006, 0x0000002F, 0x00000001,
};

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset

#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Screen object that owns the widgets freed by SeasonTeamHistoryMenu_Release. */
struct Unk56D3FC {
    u8 pad0[0x2BE4];
    Unk571Del *cursor;
    Unk571Del *summaryValues[10];
    Unk571Del *winRateValues[8];
    Unk571Del *summaryWordmark;
    Unk571Del *winRateWordmark;
    s32 teamPicker;
    Unk571Del *pages[2];
    Unk571Del *tabs[2];
    Unk571Del *tabBacks[2];
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma auto_inline off

#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};
struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };
#define CUR (((T56E7FC *)self)->o[*(s32 *)(self + 0x2ba8)])

#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on

struct Vec56EBA4 { f32 x, y, z, w; } __attribute__((aligned(16)));
static const s32 s_56EBA4[3] = { 0x40000294, 0x40000324, 0x400002DC };

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

extern void *TabbedScrollList_Create(void *);
extern void *lbl_1_data_149ED0[];
extern void TabbedScrollList_Build(void *, void *);
extern void *ScrollList_New(void *, void *, s32);
extern void Task_SetParent(void *, void *, s32);
extern s32 Task_GetParent(void *);

void *GridScrollList_Create(void *arg0) {
    TabbedScrollList_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_149ED0);
    *(s32 *)((u8 *)arg0 + 0x954) = 0;
    *(s32 *)((u8 *)arg0 + 0x958) = 0;
    *(u8 *)((u8 *)arg0 + 0x95C) = 1;
    *(u8 *)((u8 *)arg0 + 0x95D) = 0;
    return arg0;
}

#pragma cplusplus on
class Vt570A34 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual s32 vf3C();
};
class Vt570A80 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
    virtual void vf50(s32, s32);
};
class Vt5709D0 {
public:
    virtual ~Vt5709D0();
};

extern "C" s32 ScrollList_IsSliding(void *);
extern "C" void TabbedScrollList_ShowHeaderCursor(u8 *);
extern "C" void TabbedScrollList_EnterHeader(void *);
extern "C" s32 ScrollList_ResetToTop(void *, s32);
extern "C" void fn_1_547984(void *);
#pragma cplusplus reset
extern void *TabbedScrollList_Destroy(void *, s32);
extern void TabbedScrollList_WaitEnterHeader(void *);
extern void ScrollList_SetCursorStill(void *, s32);
s32 GridScrollList_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TabbedScrollList_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void GridScrollList_Build(void *arg0, void *arg1) {
    *(void **)((u8 *)arg0 + 0x958) = Node_AddChild(arg1);
    TabbedScrollList_Build(arg0, *(void **)((u8 *)arg0 + 0x958));
    *(void **)((u8 *)arg0 + 0x954) = ScrollList_New(arg0, *(void **)((u8 *)arg0 + 0x958), 1);
    Task_SetParent(*(void **)((u8 *)arg0 + 0x954), (void *)Task_GetParent(arg0), -1);
    Task_SetParent(arg0, *(void **)((u8 *)arg0 + 0x954), -1);
}

#pragma cplusplus on
extern "C" void GridScrollList_Update(V5708A8 *arg0) {
    M2C_FIELD(arg0, u8 *, 0x95D) = 0;
    if (ScrollList_IsBusy(M2C_FIELD(arg0, void **, 0x954)) != 0) {
        ScrollList_SetInputEnabled(arg0, 0);
    } else {
        ScrollList_SetInputEnabled(arg0, 1);
    }
    TabbedScrollList_Update(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x95C) != 0) {
        if (arg0->v64() != 0) {
            ScrollList_SetInputEnabled(M2C_FIELD(arg0, void **, 0x954), 0);
        } else {
            ScrollList_SetInputEnabled(M2C_FIELD(arg0, void **, 0x954), 1);
        }
        if (arg0->v3C() == 0 && M2C_FIELD(arg0, u8 *, 0x95D) == 0) {
            if (TabbedScrollList_IsInList(arg0) == 0) {
                M2C_FIELD(arg0, V5708A8Child **, 0x954)->v50(0, 1);
            } else {
                M2C_FIELD(arg0, V5708A8Child **, 0x954)->v50(TabbedScrollList_IsHeaderActive(arg0) == 0, 1);
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void GridScrollList_Release(void *arg0) {
    Vt5709D0 *o = *(Vt5709D0 **)((u8 *)arg0 + 0x958);
    if (o != 0) {
        delete o;
        *(s32 *)((u8 *)arg0 + 0x958) = 0;
    }
    fn_1_547984(arg0);
}

#pragma cplusplus on
extern "C" void GridScrollList_IsSliding(void *arg0) {
    ScrollList_IsSliding(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void GridScrollList_ShowHeaderCursor(void *arg0) {
    if ((*(Vt570A34 **)((u8 *)arg0 + 0x954))->vf3C() == 0) {
        TabbedScrollList_ShowHeaderCursor((u8 *)arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void GridScrollList_EnterHeader(void *arg0) {
    TabbedScrollList_EnterHeader(arg0);
    ScrollList_ResetToTop(*(void **)((u8 *)arg0 + 0x954), 1);
    (*(Vt570A80 **)((u8 *)arg0 + 0x954))->vf50(0, 1);
    *(u8 *)((u8 *)arg0 + 0x95D) = 1;
}

#pragma cplusplus on
extern "C" void GridScrollList_WaitEnterHeader(void *arg0) {
    TabbedScrollList_WaitEnterHeader(arg0);
    (*(Vt570A80 **)((u8 *)arg0 + 0x954))->vf50(0, 1);
    *(u8 *)((u8 *)arg0 + 0x95D) = 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

void *GridScrollList_GetColumnList(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x954);
}

void GridScrollList_SetPosition(void *arg0, void *arg1) {
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x958), arg1);
}

#pragma cplusplus on
extern "C" void GridScrollList_SetVisible(void *arg0) {
    (*(Unk56AF50 **)((u8 *)arg0 + 0x958))->vf10();
}
#pragma cplusplus reset

void *GridScrollList_GetNode(void *arg0) {
    return *(void **)((u8 *)arg0 + 0x958);
}

#pragma cplusplus on
extern "C" void GridScrollList_SetCursorStill(void *arg0, void *arg1) {
    ScrollList_SetCursorStill(arg0, (s32)arg1);
    ScrollList_SetCursorStill(*(void **)((u8 *)arg0 + 0x954), (s32)arg1);
    *(bool *)((u8 *)arg0 + 0x95C) = arg1 == 0;
}
#pragma cplusplus reset
void Screen_InsertNode_570C0C(void *, void *, s32);
void Task_SetParent(void *arg0, void *arg1, s32 arg2) {
    PitchChart_Detach(arg0);
    if (arg1 != 0) {
        Screen_InsertNode_570C0C(arg0, arg1, arg2);
    }
}

s32 Task_GetParent(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma optimize_for_size on
void Screen_InsertNode_570C0C(void *arg0, void *arg1, s32 arg2) {
    s32 flag = arg2 & 0x1000;
    void *node;
    void *next;

    if (flag) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    }
    if (M2C_FIELD(arg0, void **, 0x14) != NULL || arg1 == arg0) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
    node = M2C_FIELD(arg1, void **, 0x20);
    if (node == NULL) {
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
        return;
    }
    switch (arg2) {
    case 0:
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(node, void **, 0x1C) = arg0;
        M2C_FIELD(arg0, void **, 0x18) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
        return;
    case -1:
        while (M2C_FIELD(node, void **, 0x18) != NULL) {
            node = M2C_FIELD(node, void **, 0x18);
        }
        M2C_FIELD(node, void **, 0x18) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x10FF;
        return;
    default:
        if (flag) {
            if (M2C_FIELD(node, s32 *, 0x10) > arg2) {
                M2C_FIELD(arg1, void **, 0x20) = arg0;
                M2C_FIELD(node, void **, 0x1C) = arg0;
                M2C_FIELD(arg0, void **, 0x18) = node;
                return;
            }
            while ((next = M2C_FIELD(node, void **, 0x18)) != NULL) {
                if (M2C_FIELD(next, s32 *, 0x10) > arg2) {
                    break;
                }
                node = next;
            }
            M2C_FIELD(arg0, void **, 0x18) = next;
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        } else {
            while (arg2 > 1 && M2C_FIELD(node, void **, 0x18) != NULL) {
                node = M2C_FIELD(node, void **, 0x18);
                arg2--;
            }
            M2C_FIELD(arg0, void **, 0x18) = M2C_FIELD(node, void **, 0x18);
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        }
        break;
    }
}

#pragma cplusplus on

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
extern "C" void fn_1_5451E8(void *);
void *lbl_1_data_149ED0[32] = {
    0, 0, (void *)GridScrollList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)GridScrollList_Update, (void *)GridScrollList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)GridScrollList_IsSliding, (void *)GridScrollList_Build,
    (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)TabbedScrollList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_5451E8,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)GridScrollList_EnterHeader, (void *)GridScrollList_ShowHeaderCursor, (void *)GridScrollList_SetPosition, (void *)GridScrollList_SetVisible, (void *)GridScrollList_WaitEnterHeader, 0
};
