/* Functions from 0x0003ABF8 to 0x00041234 of ovl_main, found by decomp-toolkit. */
#include "common.h"
s32 TeamPanel_CreateIn(...);
u32 CityLabel_GetPicture(u32 arg0);

#pragma cplusplus on
static inline u8 *ChunkList_70_Get(u8 *list, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    u8 *node = list + 0x14;
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = *(u8 **)(node + 4);
    }
    return node + idx * 0x70;
}
struct Rank3D0B0 { s32 unk0; s32 id; u8 pad8[0x18]; f32 rate[20]; };
struct RankNode3D0B0 { s32 unk0; RankNode3D0B0 *next; s32 unk8; Rank3D0B0 elems[64]; };
static inline Rank3D0B0 *ChunkList_70_At(u8 *list, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    RankNode3D0B0 *node = (RankNode3D0B0 *)(list + 0x14);
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = node->next;
    }
    return &node->elems[idx];
}
static inline Rank3D0B0 *ChunkList_70_Find(u8 *list, s32 id) {
    s32 i;
    for (i = 0; i < *(s32 *)(list + 8); i++) {
        Rank3D0B0 *elem;
        if (id == ChunkList_70_At(list, i)->id) {
            elem = ChunkList_70_At(list, i);
            return elem;
        }
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset

typedef struct Table3C640 {
    f32 values[20][3];
} Table3C640;
typedef struct Row3C640 {
    f32 low, high, middle;
} Row3C640;
typedef struct Data3C640 {
    f32 zero;
    u8 pad4[0xC];
    Table3C640 table;
    f32 scale;
} Data3C640;
extern double sqrt(double);

extern u8 sounds3E650[68];
extern void fn_1_14344(void *);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetRect(void *, void *);
extern u8 lbl_1_bss_7150[16];
extern s32 CityMenu_IsScrolling(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void Memory_Delete(void *);
extern void *StrengthTable_Destroy(void *, s32);
void MenuScreen_Destroy(void *, s32);
f32 Math_GetAbsoluteFloat(f32);
extern u8 lbl_1_data_39A8[12];
extern const f32 lbl_1_rodata_2A08;
extern u8 lbl_1_data_3990[12];
extern u8 lbl_1_data_399C[12];
extern u8 lbl_1_data_39B4[12];
extern u8 lbl_1_data_39C0[16];
void *TeamStrength_Create(void *);
int TeamStrength_Destroy(int, int);
void *StrengthChart_Create(void *);
void Screen_AttachNode(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void __destroy_arr(void *, void *, s32, s32);
void *Memory_New(u32);
#pragma cplusplus on
class VCls3D3DC {
public:
    virtual void vf08(s32); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct L3C7DC { s32 vtable; s32 next; };
struct H3C7DC {
    void *vtbl;
    VCls3D3DC *obj;
};
struct O3C7DC {
    void *vtbl;
    s32 count;
    s32 blocks;
    s32 lastCount;
    H3C7DC holder;
    L3C7DC *link;
};
#pragma cplusplus reset

extern u8 lbl_1_data_39A8[12];
extern const f32 lbl_1_rodata_2A08;
extern u8 lbl_1_data_3990[12];
extern u8 lbl_1_data_399C[12];
extern u8 lbl_1_data_39B4[12];
extern u8 lbl_1_data_39C0[16];
void *TeamStrength_Create(void *arg0);
void *StrengthChart_Create(void *);
void Screen_AttachNode(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline off
extern "C" s32 TeamStrength_CalcArrange(...);
extern "C" s32 TeamStrength_CalcClub(...);
#pragma dont_inline off
extern "C" {
extern "C" void *Team_GetByListPlace(s32);
extern "C" int Team_IsClub(void *);
extern "C" int Team_IsArrange(void *);
extern "C" u8 *Arrange_GetTeam(void *);
extern "C" void *Memory_NewInHeap(u32, s32);
extern u8 lbl_1_data_39A8[];
extern u8 lbl_1_data_39C0[];
}
struct Pair3CA60 { s32 v[2]; };
struct Fl3CA60 { f32 v[20]; };
struct Item3CA60 {
    void *vt; void *id; s32 x8; Pair3CA60 p0, p1; s32 x1C; Fl3CA60 m;
    inline void Init() {
        p0.v[0] = 0; p0.v[1] = 0; p1.v[0] = 0; p1.v[1] = 0; x1C = 0;
        for (s32 i = 0; i < 20; i++) m.v[i] = 0.0f;
    }
    inline Item3CA60() { vt = lbl_1_data_39A8; id = 0; Init(); }
    inline void operator=(const Item3CA60 &o) { id = o.id; x8 = o.x8; p0 = o.p0; p1 = o.p1; x1C = o.x1C; m = o.m; }
};
struct Node3CA60 { void *vt; Node3CA60 *prev; Node3CA60 *next; u8 items[0x1c00]; };
class Del3CA60 { public: virtual ~Del3CA60(); };
struct List3CA60 { u8 pad[8]; s32 total, count, idx; u8 head[4]; Node3CA60 *first; Node3CA60 *last; };
static inline void Add3CA60(List3CA60 *self, Item3CA60 &e) {
    ((Item3CA60 *)self->last->items)[self->idx] = e;
    self->total++;
    if (++self->idx >= 0x40) {
        Node3CA60 *n = (Node3CA60 *)Memory_NewInHeap(0x1c0c, 1);
        if (n) {
            n->vt = lbl_1_data_39C0;
            __construct_array(n->items, (void *)TeamStrength_Create, (void *)TeamStrength_Destroy, 0x70, 0x40);
            n->next = n;
            n->prev = n;
        }
        if (n) {
            n->next = self->last;
            n->prev = (Node3CA60 *)self->head;
            self->last->prev = n;
            self->last = n;
            self->count++;
            self->idx = 0;
        }
    }
}

#pragma dont_inline reset

#pragma function_align 4

#pragma cplusplus on

#pragma cplusplus reset

#pragma function_align reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void Pane_Create(void *);
extern "C" void Picture_Create(void *);
extern "C" void Picture_Destroy(void *, s32);
extern "C" u8 lbl_1_data_39F0[64];

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

extern f64 Math_AbsDouble(f64);
extern const f32 lbl_1_rodata_2B2C;
extern const f32 lbl_1_rodata_2B38;
void Pane_SetScaleX(void *, f32);
extern const f32 lbl_1_rodata_2B3C;
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetFloat(void *, f32, s32, s32, s32);
f32 fn_1_CC854(f32);
void *Memory_New(u32);
void Task_Start(void *, s32, s32);
void *TeamStrengthMenu_Create(void *);
#pragma cplusplus on
class VCls3E698 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(s32);
};
extern "C" s32 TeamGrid_IsScrolling(void *);
#pragma cplusplus reset
extern void Screen_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void *TeamGrid_MoveLeft(void *);
extern void *TeamGrid_MoveRight(void *);
extern void *TeamGrid_MoveUp(void *);
extern void *TeamGrid_MoveDown(void *);
extern s32 TeamGrid_GetTeam(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern u8 lbl_1_data_3A30[232];
void *StrengthTable_Create(void *);
void MenuScreen_Create(void *);
void fn_1_E4D1C(void *);
void CityList_Release(void *);
void MenuScreen_Build(void *);
void Screen_AddHelpItem(void *, s32);
void MenuScreen_Refresh(void *);
void Screen_SetState(void *, s32);

void *TeamStrengthMenu_Create(void *);

#pragma cplusplus on
class VObj3E470 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void fn_1_16070(void *, s32);
extern void MenuScreen_Init(void *);
#pragma cplusplus on
class VCls3E604 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

extern "C" void CityMenu_Init(VCls3E604 *arg0);
#pragma cplusplus reset

static const s32 list3F000[7] = { 0x1F, 0x687, 0xBDD, 0x93B, 0x93F, 0x219, 0 };

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class VCls3E89C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual s32 vf2C();
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
class V1_3E8E4 { public:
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
virtual void set(f32 x, f32 y); };
class V2_3E8E4 { public:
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
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
virtual void sel(s32 n); };
extern "C" { void *Screen_GetLayer(void *, s32); void *Screen_CreatePanel(void *, s32); void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void TeamGrid_SetTeam(void *, void *, s32); void *Scene_LoadCursor(void *, s32, s32); s32 Scene_HasCursor(void *, s32); s16 *Layout_GetPlace(s32, s32); }
extern "C" s32 Pane_SetRoot(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 fn_1_3EAEC(void *arg0);
extern "C" void TeamGrid_SetPos(void *arg0, f32 arg1, f32 arg2);
extern "C" void *StrengthChart_CreateIn(void *arg0);
extern "C" void StrengthTable_Fill(List3CA60 *self);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


s32 Pane_SetRoot(void *);
void __destroy_arr(void *, void *, s32, s32);
void Slide_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void MenuScreen_Destroy(void *, s32);
void *Memory_New(u32);
void Task_Start(void *, s32, s32);
void *CityMenu_Create(void *arg0);
int CityList_Destroy(void *arg0, s32 arg1);
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void Slide_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *CityList_Create(void *);
void PictureList_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void Pane_Destroy(void *, s32);
extern u8 lbl_1_data_3B18[224];

void Pane_SetPosXY(void *, f32, f32);

u8 *StrengthTable_FindTeam(u8 *arg0, s32 arg1);
int TeamStrength_GetScore(u8 *arg0, int arg1);
void StrengthChart_SetBar(u8 *arg0, u32 arg1, f32 arg2);
void StrengthChart_SetRank(void *arg0, s32 arg1, u32 arg2);
void StrengthChart_SetValue(void *arg0, u32 arg1, f32 arg2);
void StrengthChart_SetCount(void *arg0, s32 arg1, u32 arg2);
void StrengthChart_ShowData(u8 *arg0, s32 arg1);
int StrengthTable_GetTeamCount(int *arg0);
s32 TeamStrength_GetPlayerCount(s32 *arg0, s32 arg1);
f32 TeamStrength_GetValue(f32 *arg0, s32 arg1);
s32 StrengthTable_GetRank(u8 *arg0, s32 arg1, s32 arg2);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

u8 *Arrange_GetEditedRecord(void);
s32 CityMenu_GetTab(void *);
void CityMenu_DrawCursor(void *);
s32 CityMenu_GetCell(void *);
void TeamPanel_SetCity(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
extern u8 lbl_1_rodata_2B78[68];

/* Asks for the files of the city screen. */
void CityMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_2B78, 1);
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
struct Obj40AD8;
extern "C" void CityMenu_SkipPages(Obj40AD8 *arg0, u16 arg1);
#pragma cplusplus reset
void CityMenu_ShowList();
u8 *Arrange_GetEditedRecord(void);
void CityMenu_MoveRight(void *arg0);
void CityMenu_DrawCursor(void *arg0);
/* Puts the cursor on the city the team has now. */
void CityMenu_FindCurrentCity(void *self) {
    u8 id = Arrange_GetEditedRecord()[0x16];
    if (id < 0x4b) {
        s16 x = id - 0x1c;
        s16 n = x / 2;
        u16 m = x % 2;
        s32 i;
        for (i = 0; i < n; i++) *(s32 *)((u8 *)self + 0x2a44) = (*(s32 *)((u8 *)self + 0x2a44) + 1) % 5;
        if (n / 5 > 0) CityMenu_SkipPages((void *)self, n / 5);
        if (m == 1) CityMenu_MoveRight(self);
        CityMenu_ShowList(self);
    } else if (id < 0x50) {
        s16 x = id - 0x4b;
        s16 n = x / 2;
        u16 m = x % 2;
        s32 i;
        for (i = 0; i < n; i++) *(s32 *)((u8 *)self + 0x2a44) = (*(s32 *)((u8 *)self + 0x2a44) + 1) % 5;
        if (m == 1) CityMenu_MoveRight(self);
        CityMenu_ShowList(self);
    } else {
        s16 x = id - 0x50;
        s16 n = x / 2;
        u16 m = x % 2;
        s32 i;
        for (i = 0; i < n; i++) *(s32 *)((u8 *)self + 0x2a44) = (*(s32 *)((u8 *)self + 0x2a44) + 1) % 5;
        if (n / 5 > 0) CityMenu_SkipPages((void *)self, n / 5);
        if (m == 1) CityMenu_MoveRight(self);
        CityMenu_ShowList(self);
    }
    CityMenu_DrawCursor(self);
}


extern void MenuScreen_Build(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void CityMenu_BuildParts(void *);
extern void CityMenu_OpenList();
extern u8 *Arrange_GetEditedRecord(void);
extern void ListCursor_MoveRight(void *);
extern void CityMenu_FindCurrentCity(void *);
extern void Screen_SetState(void *, s32);
/* Builds the city screen and opens the list of the city the team has. */
void CityMenu_Build(u8 *arg0) {
    u32 v;
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    CityMenu_BuildParts(arg0);
    CityMenu_OpenList(arg0);
    v = Arrange_GetEditedRecord()[0x16];
    if (v >= 0x4B) {
        if (v < 0x50) {
            ListCursor_MoveRight(arg0 + 0x2954);
            CityMenu_OpenList(arg0);
        } else {
            ListCursor_MoveRight(arg0 + 0x2954);
            CityMenu_OpenList(arg0);
            ListCursor_MoveRight(arg0 + 0x2954);
            CityMenu_OpenList(arg0);
        }
    }
    *(s32 *)(arg0 + 0x2A48) = 0;
    CityMenu_FindCurrentCity(arg0);
    Screen_SetState(arg0, 5);
}

/* When the city screen stops sliding in, cuts the lists to their frame. */
void CityMenu_EndEnter(u8 *arg0) {
    u8 *base;
    fn_1_14344(arg0);
    base = arg0 + 0x2A50;
    {
        u8 *p = base;
        s32 i;
        for (i = 0; i < 3; i++) {
            Pane_SetClipping(p, 0);
            p += 0x520;
        }
    }
    if (CityMenu_IsScrolling(arg0) != 0) {
        s32 j;
        u8 *q = base;
        for (j = 0; j < 3; j++) {
            Pane_SetClipping(q, 1);
            q += 0x520;
        }
    }
    {
        s32 k;
        for (k = 0; k < 3; k++) {
            Pane_SetRect(base, lbl_1_bss_7150);
            Pane_SetClipping(base, 1);
            base += 0x520;
        }
    }
}

/* Base step to draw the city screen again. */
void CityMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
}
void CityMenu_OpenList();
#pragma opt_lifetimes off
#pragma dont_inline off
static inline void Call3F7E4(void *p) { CityMenu_OpenList(p); }
#pragma cplusplus  on
class V3F7E4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual s32 vB8(s32); virtual s32 vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
};
extern "C" {
void Screen_SetState(void *, s32);
void Screen_Update(void *);
void CityMenu_MoveUp(void *arg0);
void CityMenu_MoveDown(void *arg0);
void CityMenu_MoveLeft(void *arg0);
void CityMenu_MoveRight(void *arg0);
void CityMenu_DrawCursor(void *arg0);
s32 CityMenu_IsScrolling(void *arg);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
void ListCursor_MoveLeft(void *);
void ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Pane_SetClipping(void *, s32);
void Pane_SetRect(void *, void *);
void Sound_PlayEffect(void *, s32);
extern u8 lbl_1_bss_7150[16];
#pragma opt_optimizecontrolflow off
/* One frame of the city screen: moves, changes list with L and R, accepts or goes back. */
void CityMenu_Update(u8 *self) {
    u8 *e;
    u8 *p;
    s32 i;
    Screen_Update(self);
    if (*(s32 *)(self + 0x2A48) == 0) goto s0;
    if (*(s32 *)(self + 0x2A48) == 1) goto s1;
    if (*(s32 *)(self + 0x2A48) == 2) goto s2;
    return;
s0:
    *(s32 *)(self + 0x2A48) = 1;
    return;
s1:
    e = self + 0x2A50;
    for (i = 0, p = e; i < 3; i++, p += 0x520) Pane_SetClipping(p, 0);
    if (CityMenu_IsScrolling(self)) {
        for (i = 0; i < 3; i++, e += 0x520) Pane_SetClipping(e, 1);
    } else {
        *(s32 *)(self + 0x2A48) = 2;
        for (i = 0; i < 3; i++, e += 0x520) {
            Pane_SetRect(e, lbl_1_bss_7150);
            Pane_SetClipping(e, 1);
        }
        CityMenu_DrawCursor(self);
    }
    return;
s2:
    if (CityMenu_IsScrolling(self)) return;
    if (Input_IsAcceptPressed(0)) {
        if (((V3F7E4 *)self)->vB8(0)) {
            ((V3F7E4 *)self)->vDC();
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (((V3F7E4 *)self)->vBC()) {
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(0)) {
        CityMenu_MoveLeft(self);
    } else if (Input_IsRightPressed(0)) {
        CityMenu_MoveRight(self);
    } else if (Input_IsUpPressed(0)) {
        CityMenu_MoveUp(self);
    } else if (Input_IsDownPressed(0)) {
        CityMenu_MoveDown(self);
    } else if (Input_IsPreviousTabPressed(0)) {
        ListCursor_MoveLeft(self + 0x2954);
        Call3F7E4(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsNextTabPressed(0)) {
        ListCursor_MoveRight(self + 0x2954);
        Call3F7E4(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
#pragma opt_optimizecontrolflow reset
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_lifetimes reset


/* Leaves the city screen. */
int CityMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

typedef struct { s32 full; s32 rest; u8 pad8[0x518]; } Turn3FAB0;
typedef struct { u8 pad0[0x293C]; void *view; u8 pad2940[0x5EC]; Turn3FAB0 turn[3]; } Obj3FAB0;
/* Saves the city chosen for the arrange team. */
void Arrange_ConfirmCity(void *arg0) {
    Obj3FAB0 *self = (Obj3FAB0 *)arg0;
    u8 *p = Arrange_GetEditedRecord();
    Turn3FAB0 *t = &self->turn[CityMenu_GetTab(arg0)];
    s32 v = t->full * 10 + t->rest + CityMenu_GetCell(arg0);
    p[0x16] = v;
    p[0x1B] |= 0x20;
    TeamPanel_SetCity(self->view, v);
}

#pragma cplusplus on
struct Obj40AD8;
extern "C" void CityMenu_PagePrevious(Obj40AD8 *arg0);
extern "C" void CityMenu_GoToLastPage(Obj40AD8 *arg0);
#pragma cplusplus reset

/* Tells which of the ten cities that are seen the cursor is on. */
s32 CityMenu_GetCell(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x2A40) + *(s32 *)((u8 *)arg0 + 0x2A44) * 2;
}

/* Moves the cursor up in the cities, turning the page at the edge. */
void CityMenu_MoveUp(void *arg0) {
    u8 *p = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
    if (*(s32 *)((u8 *)arg0 + 0x2A44) == 0 && *(s32 *)(p + 0x2F2C) == 0) {
        s32 n = *(s32 *)(p + 0x2F24) % 10;
        *(s32 *)((u8 *)arg0 + 0x2A44) = (n + 1) / 2 - 1;
        *(s32 *)((u8 *)arg0 + 0x2A40) = n % 2 - 1;
        if (*(s32 *)(p + 0x2F28) > 1) {
            CityMenu_GoToLastPage(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        } else {
            CityMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (--*(s32 *)((u8 *)arg0 + 0x2A44) < 0) {
        CityMenu_PagePrevious(arg0);
        *(s32 *)((u8 *)arg0 + 0x2A44) = 4;
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else {
        CityMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma dont_inline on
/* Moves the cursor down in the cities, turning the page at the edge. */
void CityMenu_MoveDown(void *arg0) {
    struct Obj40AD8;
    extern void CityMenu_GoToFirstPage(struct Obj40AD8 *);
    extern void CityMenu_PageNext(struct Obj40AD8 *);
    u8 *q = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
    s32 rest = *(s32 *)(q + 0x2F24) % 10;
    s32 next = CityMenu_GetCell(arg0) + 2;
    if (*(s32 *)(q + 0x2F2C) == *(s32 *)(q + 0x2F28) - 1 && next > rest - 1) {
        *(s32 *)((u8 *)arg0 + 0x2A44) = 0;
        if (*(s32 *)(q + 0x2F28) > 1) {
            CityMenu_GoToFirstPage((struct Obj40AD8 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        } else {
            CityMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (++*(s32 *)((u8 *)arg0 + 0x2A44) > 4) {
        CityMenu_PageNext((struct Obj40AD8 *)arg0);
        *(s32 *)((u8 *)arg0 + 0x2A44) = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else {
        CityMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma dont_inline reset

/* Moves the cursor to the left column of cities. */
void CityMenu_MoveLeft(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x2A40) > 0) {
        (*(s32 *)((u8 *)arg0 + 0x2A40))--;
        CityMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma dont_inline on
/* Moves the cursor to the right column of cities. */
void CityMenu_MoveRight(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x2A40) < 1) {
        u8 *q;
        (*(s32 *)((u8 *)arg0 + 0x2A40))++;
        q = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
        if (*(s32 *)(q + 0x2F2C) * 10 + CityMenu_GetCell(arg0) >= *(s32 *)(q + 0x2F24)) {
            (*(s32 *)((u8 *)arg0 + 0x2A44))--;
        }
        CityMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

typedef struct {
    u8 pad0[0xE0];
    u8 slideGroup[0x3F4];
    s32 unk4D4;
    s32 pageCount;
    s32 page;
    u8 pad4E0[0x40];
} Row40770;
typedef struct {
    u8 pad0[0x2948];
    void *scrollBar;
    u8 pad294C[0x2A40 - 0x294C];
    s32 cursorColumn;
    s32 cursorRow;
    u8 pad2A48[8];
    Row40770 rows[3];
} Obj40770;
#pragma cplusplus on
struct V3FE58 { f32 x, y, z, w; } __attribute__((aligned(16)));
class O3FE58 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
#define P(off) (*(void **)((u8 *)arg0 + off))
extern "C" void CityMenu_BuildLists(void *);
extern "C" void Math_ClearVec4(void *arg0);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Panel_SetPalette(void *arg0, s32 arg1);
extern "C" void Screen_AddPictureGroup(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" s32 Input_IsWiiRemote(s32 arg0);
extern "C" void Screen_AddPictureAt(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1);
extern "C" void Input_GetButtonPicture(void* arg0, void* arg1);
extern "C" void *Screen_CreateButtonIcon(void *arg0, s32 arg1);
extern "C" void* Arrange_GetEditedSlot(void);
extern "C" void TeamPanel_SetName(void *, void *);
extern "C" void TeamPanel_SetInitial(void *, s32);
extern "C" void TeamPanel_SetInitialColor(void *, s32);
extern "C" void *ScrollBar_Add(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7, f32 arg8);
extern "C" void *fn_1_10D1C(void *arg0);
extern "C" void ScrollBar_SetPos(void *arg0, f32 arg1, f32 arg2);
extern "C" void *CursorFrame_New(void *arg0, s32 arg1);
extern "C" void CursorFrame_SetSize(void *arg0, f32 x, f32 y);
extern "C" void ListCursor_InitLine(void *arg0, s32 arg1, s32 arg2, s32 arg3);
/* Creates the panels, the lists, the scroll bar and the team panel of the city screen. */
extern "C" void CityMenu_BuildParts(void *arg0) {
    V3FE58 v;
    V3FE58 a;
    V3FE58 b;
    V3FE58 c;
    V3FE58 d;
    V3FE58 e;
    V3FE58 f;
    u8 *q;
    ((void (*)(void *))Math_ClearVec4)(&v);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&v, 0x93F, 0x400001A0);
    P(0x2940) = (void *)Screen_CreatePanel(((void *(*)(void *, s32))Screen_GetLayer)(arg0, 5), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(P(0x2940), 0);
    ((O3FE58 *)P(0x2940))->v3C(466.0f, 48.0f);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(P(0x2940), v.x, v.y);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&v, 0x93F, 0x400001A4);
    P(0x2944) = (void *)Screen_CreatePanel(((void *(*)(void *, s32))Screen_GetLayer)(arg0, 5), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(P(0x2944), 0);
    ((O3FE58 *)P(0x2944))->v3C(348.0f, 125.0f);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(P(0x2944), v.x, v.y);
    ((void (*)(void *, s32))Panel_SetPalette)(P(0x2944), 3);
    ((void (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(arg0, 0x93F, 0x40002FF0, 0xC);
    ((void (*)(void *))Math_ClearVec4)(&a);
    ((void (*)(void *))Math_ClearVec4)(&b);
    if (((s32 (*)(s32))Input_IsWiiRemote)(0) == 1) {
        ((void (*)(void *, s32, s32))Layout_LoadPoint)(&a, 0x93F, 0x400001C8);
        ((void (*)(void *, s32, s32))Layout_LoadPoint)(&b, 0x93F, 0x400001CC);
    } else {
        ((void (*)(void *, s32, s32))Layout_LoadPoint)(&a, 0x93F, 0x400001B8);
        ((void (*)(void *, s32, s32))Layout_LoadPoint)(&b, 0x93F, 0x400001BC);
    }
    ((void (*)(void *, s32, void *, s32, f32, f32))Screen_AddPictureAt)(arg0, 0x1F, ((void * (*)(s32, s32))Input_GetButtonPicture)(4, 0), 0xB, a.x, a.y);
    ((void (*)(void *, s32, void *, s32, f32, f32))Screen_AddPictureAt)(arg0, 0x1F, ((void * (*)(s32, s32))Input_GetButtonPicture)(5, 0), 0xB, b.x, b.y);
    ((void (*)(void *))Math_ClearVec4)(&c);
    ((void (*)(void *))Math_ClearVec4)(&d);
    if (((s32 (*)(s32))Input_IsWiiRemote)(0) == 1) {
        ((void (*)(void *, s32, s32))Layout_LoadPoint)(&c, 0x93F, 0x400001C0);
        ((void (*)(void *, s32, s32))Layout_LoadPoint)(&d, 0x93F, 0x400001C4);
    } else {
        ((void (*)(void *, s32, s32))Layout_LoadPoint)(&c, 0x93F, 0x400001B0);
        ((void (*)(void *, s32, s32))Layout_LoadPoint)(&d, 0x93F, 0x400001B4);
    }
    P(0x294C) = (void *)((void *(*)(void *, s32))Screen_CreateButtonIcon)(((void *(*)(void *, s32))Screen_GetLayer)(arg0, 0xB), 0);
    P(0x2950) = (void *)((void *(*)(void *, s32))Screen_CreateButtonIcon)(((void *(*)(void *, s32))Screen_GetLayer)(arg0, 0xB), 1);
    ((void (*)(void *, s32))Pane_SetRoot)(P(0x294C), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(P(0x2950), 0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(P(0x294C), c.x, c.y);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(P(0x2950), d.x, d.y);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&v, 0x93F, 0x400001AC);
    P(0x293C) = (void *)((void *(*)(void *, s32, s32))TeamPanel_CreateIn)(((void *(*)(void *, s32))Screen_GetLayer)(arg0, 0xC), 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(P(0x293C), 0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(P(0x293C), v.x, v.y);
    q = (u8 *)Arrange_GetEditedSlot() + 0x42;
    ((void (*)(void *, void *))TeamPanel_SetName)(P(0x293C), q);
    ((void (*)(void *, s32))TeamPanel_SetInitial)(P(0x293C), q[0x15]);
    ((void (*)(void *, s32))TeamPanel_SetInitialColor)(P(0x293C), q[0x1C]);
    ((void (*)(void *, s32))TeamPanel_SetCity)(P(0x293C), q[0x16]);
    ((void (*)(void *))CityMenu_BuildLists)(arg0);
    ((void (*)(void *))Math_ClearVec4)(&e);
    ((void (*)(void *))Math_ClearVec4)(&f);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&e, 0x93F, 0x400001DC);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&f, 0x93F, 0x400001E0);
    P(0x2948) = (void *)((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32, f32))ScrollBar_Add)(arg0, (void *)Screen_GetLayer(arg0, 0xB), 0x18, 5, 4, f.y - e.y, 0, 0, 0.125f);
    ((void (*)(void *, s32))Pane_SetRoot)((void *)fn_1_10D1C(P(0x2948)), 0);
    ((void (*)(void *, f32, f32))ScrollBar_SetPos)(P(0x2948), e.x, e.y);
    P(0x2938) = (void *)CursorFrame_New(((void *(*)(void *, s32))Screen_GetLayer)(arg0, 0xB), 6);
    ((void (*)(void *, s32))Pane_SetRoot)(P(0x2938), 0);
    ((void (*)(void *, f32, f32))CursorFrame_SetSize)(P(0x2938), 221.0f, 33.0f);
    ((O3FE58 *)P(0x2938))->v10(0);
    ((void (*)(void *, s32, s32, s32))ListCursor_InitLine)((u8 *)arg0 + 0x2954, 3, 1, 0);
}
#pragma cplusplus reset
#pragma cplusplus on
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *point) {
    f32 *v = (f32 *)point;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma dont_inline reset
struct Vb40298 { f32 x, y, z, w; };
typedef Vb40298 V40298 __attribute__((aligned(16)));
class O40298 { public: virtual void v08(); virtual void v0C(); virtual void v10(void *); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
typedef struct R40298 { s32 a0, a1, a2, a3, a4, a5, a6, a7; } R40298;
extern "C" u8 lbl_1_bss_7150[16];
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void *Picture_AddFromImageAt(void *arg0, void *arg1, f32 arg2, f32 arg3);
extern "C" void *Picture_AddFromFileAt(void *arg0, void *arg1, void *arg2, f32 arg3, f32 arg4);
#pragma push
#pragma fp_contract off
/* Creates the three lists of cities: 47, 5 and 47 names. */
extern "C" void CityMenu_BuildLists(void *self) {
    s32 title0 = 0x40002E30;
    s32 title1 = 0x40002E9C;
    s32 title2 = 0x40002F08;
    R40298 t[3] = {
        { 0x400021AC, 0x400022B0, 0x40002BEC, 0x40001A04, 0x40001D8C, title0, 0x2F, 0x1C },
        { 0x400025C8, 0x400026CC, 0x40002CF0, 0x40001B08, 0x40001DF8, title1, 5, 0x4B },
        { 0x400029E4, 0x40002AE8, 0x40002DF4, 0x40001C0C, 0x40001E64, title2, 0x2F, 0x50 },
    };
    V40298 v0;
    V40298 v1;
    V40298 v2;
    V40298 v3;
    V40298 v4;
    f32 dx;
    f32 dy;
    s32 i;
    void *q;
    u8 *p;
    R40298 *r;
    s32 flag;
    s32 j;
    Math_ClearVec4(&v0);
    Math_ClearVec4(&v1);
    Math_ClearVec4(&v2);
    Math_ClearVec4(&v3);
    Math_ClearVec4(&v4);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&v0, 0x93F, 0x400001D0);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&v1, 0x93F, 0x400001D4);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&v2, 0x93F, 0x400001D8);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&v3, 0x93F, 0x400001E8);
    ((void (*)(void *, s32, s32))Layout_LoadPoint)(&v4, 0x93F, 0x400001A8);
    dx = v1.x - v0.x;
    dy = v2.y - v0.y;
    for (i = 0; i < 3; i++) {
        r = &t[i];
        p = (u8 *)self + 0x2A50 + i * 0x520;
        (*(void **)(p + 0x4C4)) = ((void * (*)(s32))SurfBuilder_Create)(0x40);
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)((*(void **)(p + 0x4C4)), 0x93F, r->a1);
        ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)((*(void **)(p + 0x4C4)), 0x93F, r->a5);
        ((void (*)(void *, void *))Screen_AttachNode)(p + 0x1C0, ((void * (*)(void *, s32))Screen_GetLayer)(self, 0xB));
        ((void (*)(void *, s32))Pane_SetRoot)(p + 0x1C0, 0);
        ((void (*)(void *, void *))Picture_SetData)(p + 0x1C0, ((void * (*)(void *, s32))SurfBuilder_Build)((*(void **)(p + 0x4C4)), 1));
        (*(void **)(p + 0x4C8)) = ((void * (*)(s32))SurfBuilder_Create)(0x40);
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)((*(void **)(p + 0x4C8)), 0x93F, r->a2);
        ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)((*(void **)(p + 0x4C8)), 0x93F, r->a5);
        ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)((*(void **)(p + 0x4C8)), 0x93F, r->a4);
        ((void (*)(void *, void *))Screen_AttachNode)(p + 0x2C0, ((void * (*)(void *, s32))Screen_GetLayer)(self, 0xB));
        ((void (*)(void *, s32))Pane_SetRoot)(p + 0x2C0, 0);
        ((void (*)(void *, void *))Picture_SetData)(p + 0x2C0, ((void * (*)(void *, s32))SurfBuilder_Build)((*(void **)(p + 0x4C8)), 1));
        (*(void **)(p + 0x4C0)) = ((void * (*)(s32))SurfBuilder_Create)(0x40);
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)((*(void **)(p + 0x4C0)), 0x93F, r->a0);
        ((void (*)(void *, void *))Screen_AttachNode)(p + 0x3C0, ((void * (*)(void *, s32))Screen_GetLayer)(self, 0xB));
        ((void (*)(void *, s32))Pane_SetRoot)(p + 0x3C0, 0);
        ((void (*)(void *, void *))Picture_SetData)(p + 0x3C0, ((void * (*)(void *, s32))SurfBuilder_Build)((*(void **)(p + 0x4C0)), 1));
        (*(void **)(p + 0x4D0)) = ((void * (*)(void *, s32))Screen_CreatePanel)(((void * (*)(void *, s32))Screen_GetLayer)(self, 0xB), 1);
        ((void (*)(void *, s32))Pane_SetRoot)((*(void **)(p + 0x4D0)), 0);
        (*(O40298 **)(p + 0x4D0))->v3C(474.0f, 187.0f);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)((*(void **)(p + 0x4D0)), v4.x, v4.y);
        ((void (*)(void *, void *))Screen_AttachNode)(p, ((void * (*)(void *, s32))Screen_GetLayer)(self, 0xB));
        ((void (*)(void *, s32))Pane_SetRoot)(p, 0);
        ((void (*)(void *, void *))Pane_SetRect)(p, lbl_1_bss_7150);
        flag = 1;
        if (flag) {
            ((void (*)(void *, s32))Pane_SetRectTransformed)(p, 1);
            ((void (*)(void *, s32))Pane_SetClipping)(p, 1);
        }
        ((void (*)(void *, void *))Screen_AttachNode)(p + 0xE0, p);
        ((void (*)(void *, s32))Pane_SetRoot)(p + 0xE0, 0);
        (*(s32 *)(p + 0x4D4)) = r->a6;
        (*(s32 *)(p + 0x4D8)) = (u32)(r->a6 + 9) / 10;
        (*(s32 *)(p + 0x4E0)) = r->a7;
        (*(void **)(p + 0x4CC)) = ((void * (*)(s32))SurfBuilder_Create)(0x40);
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)((*(void **)(p + 0x4CC)), 0x93F, r->a3);
        q = ((void * (*)(void *, s32))SurfBuilder_Build)((*(void **)(p + 0x4CC)), 1);
        for (j = 0; j < (*(s32 *)(p + 0x4D4)); j++) {
            f32 x = v0.x + (f32)(j % 2) * dx;
            f32 y = v0.y + (f32)(j / 2) * dy;
            ((O40298 *)(p + 0x4E4))->v10(((void * (*)(void *, void *, f32, f32))Picture_AddFromImageAt)(p + 0xE0, q, x, y));
            ((O40298 *)(p + 0x500))->v10(((void * (*)(void *, s32, void *, f32, f32))Picture_AddFromFileAt)(p + 0xE0, 0x93B, ((void * (*)(s32))CityLabel_GetPicture)((*(s32 *)(p + 0x4E0)) + j), x + v3.x, y + v3.y));
        }
    }
}
#pragma pop
#pragma cplusplus reset



/* Opens the list of the chosen tab from its first city. */
void CityMenu_OpenList(Obj40770 *arg0) {
    extern void Pane_AddY(void *, f32);
    extern void CityMenu_SetListActive(void *, s32, s32);
    extern void ScrollBar_SetCount(void *, s32);
    extern void ScrollBar_SetPosition(void *, s32, s32);
    s32 idx = CityMenu_GetTab(arg0);
    Row40770 *row = &arg0->rows[idx];
    s32 i;
    if (arg0->rows[idx].page > 0) {
        Pane_AddY(row->slideGroup, (f32)(row->page * 0xAF));
        row->page = 0;
    }
    for (i = 0; i < 3; i++) {
        CityMenu_SetListActive(arg0, i, i == idx);
    }
    arg0->cursorColumn = 0;
    arg0->cursorRow = 0;
    CityMenu_DrawCursor(arg0);
    ScrollBar_SetCount(arg0->scrollBar, row->pageCount * 5);
    ScrollBar_SetPosition(arg0->scrollBar, row->page * 5 + 4, 0);
}
#pragma cplusplus reset

void Pane_AddY(void *, f32);
void CityMenu_SetListActive(void *, s32, s32);
void ScrollBar_SetCount(void *, s32);
void ScrollBar_SetPosition(void *, s32, s32);
/* Shows the list of the chosen tab without moving the cursor. */
void CityMenu_ShowList(Obj40770 *arg0) {
    s32 idx = CityMenu_GetTab(arg0);
    Row40770 *row = (Row40770 *)((u8 *)arg0->rows + idx * sizeof(Row40770));
    s32 i;
    if (arg0->rows[idx].page > 0) {
        Pane_AddY(arg0->rows[idx].slideGroup, (f32)(arg0->rows[idx].page * 0xAF));
    }
    for (i = 0; i < 3; i++) {
        CityMenu_SetListActive(arg0, i, i == idx);
    }
    CityMenu_DrawCursor(arg0);
    ScrollBar_SetCount(arg0->scrollBar, row->pageCount * 5);
    ScrollBar_SetPosition(arg0->scrollBar, row->page * 5 + 4, 0);
}

s32 ListCursor_GetIndex(void *);
void Pane_Create(void *);
void Picture_Create(void *);
void PictureList_Create(void *);
void Pane_GetWorldPos(f32 *, void *);
#pragma cplusplus on
class VCls40954 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VCls40A10 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(s32); };
class VCls40AD8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual s32 vf2C();
};
struct Obj40AD8 {
    u8 pad0[0x29C0];
    VCls40AD8 listSlide;
};
/* Shows or hides one of the three lists and changes its tab. */
extern "C" void CityMenu_SetListActive(void *arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *)arg0 + arg1 * 0x520;
    ((VCls40954 *)(p + 0x2E10))->vf10(arg2);
    (*(VCls40954 **)(p + 0x2F20))->vf10(arg2);
    ((VCls40954 *)(p + 0x2B30))->vf10(arg2);
    ((VCls40954 *)(p + 0x2C10))->vf10(arg2);
    ((VCls40954 *)(p + 0x2D10))->vf10(arg2 == 0);
}

#pragma dont_inline on
/* Tells which of the three lists is open. */
extern "C" s32 CityMenu_GetTab(void *arg0) {
    return ListCursor_GetIndex((u8 *)arg0 + 0x2954);
}
#pragma dont_inline reset

#pragma dont_inline on
/* Puts the cursor on the chosen city. */
extern "C" void CityMenu_DrawCursor(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    u8 *p;
    s32 idx;
    (*(VCls40954 **)((u8 *)arg0 + 0x2938))->vf10(1);
    p = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
    idx = *(s32 *)(p + 0x2F2C) * 10 + CityMenu_GetCell(arg0);
    Pane_GetWorldPos(pos, ((VCls40A10 *)(p + 0x2F50))->vf14(idx));
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x2938), pos[0] - 1.0f, pos[1] - 1.0);
}
#pragma dont_inline reset

/* Tells whether the list of cities is still sliding. */
extern "C" s32 CityMenu_IsScrolling(void *arg) {
    Obj40AD8 *arg0 = (Obj40AD8 *)arg;
    if (arg0->listSlide.vf2C()) {
        if (arg0->listSlide.vf1C()) {
            arg0->listSlide.vf28();
            CityMenu_DrawCursor(arg0);
        }
        return 1;
    }
    return 0;
}

extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern const f32 lbl_1_rodata_2C30;
extern const f32 lbl_1_rodata_2BB0;
/* Slides the list to the page before. */
extern "C" void CityMenu_PagePrevious(Obj40AD8 *arg0) {
    u8 *p;
    p = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
    f32 v = 175.0f;

    (*(s32 *)(p + 0x2F2C))--;
    arg0->listSlide.vf28();
    arg0->listSlide.vf10(8, 0.0f, v);
    arg0->listSlide.vf18(p + 0x2B30);
    ScrollBar_SetPosition(*(void **)((u8 *)arg0 + 0x2948), *(s32 *)(p + 0x2F2C) * 5 + 4, 0);
    (*(VCls40954 **)((u8 *)arg0 + 0x2938))->vf10(0);
}

#pragma cplusplus on
extern const f32 lbl_1_rodata_2C34[];
/* Slides the list to the next page. */
extern "C" void CityMenu_PageNext(Obj40AD8 *arg0) {
    u8 *p;
    p = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
    f32 v = (*(const f32 *)lbl_1_rodata_2C34);

    (*(s32 *)(p + 0x2F2C))++;
    arg0->listSlide.vf28();
    arg0->listSlide.vf10(8, 0.0f, v);
    arg0->listSlide.vf18(p + 0x2B30);
    ScrollBar_SetPosition(*(void **)((u8 *)arg0 + 0x2948), *(s32 *)(p + 0x2F2C) * 5 + 4, 0);
    (*(VCls40954 **)((u8 *)arg0 + 0x2938))->vf10(0);
}

/* Moves the list several pages at once, without sliding. */
extern "C" void CityMenu_SkipPages(Obj40AD8 *arg0, u16 arg1) {
    u8 *p;
    f32 v;
    u16 i;
    p = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
    v = (f32)(-(arg1 * 0xAF));
    for (i = 0; i < arg1; i++) {
        (*(s32 *)(p + 0x2F2C))++;
    }
    arg0->listSlide.vf28();
    arg0->listSlide.vf10(0, 0.0f, v);
    arg0->listSlide.vf18(p + 0x2B30);
    ScrollBar_SetPosition(*(void **)((u8 *)arg0 + 0x2948), *(s32 *)(p + 0x2F2C) * 5 + 4, 0);
    (*(VCls40954 **)((u8 *)arg0 + 0x2938))->vf10(0);
}

extern const f64 lbl_1_rodata_2C20;
/* Slides the list to its last page. */
extern "C" void CityMenu_GoToLastPage(Obj40AD8 *arg0) {
    u8 *p;
    s32 n;
    f32 v;
    p = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
    n = *(s32 *)(p + 0x2F28) - 1;
    *(s32 *)(p + 0x2F2C) = n;
    v = (f32)(-(n * 0xAF));
    arg0->listSlide.vf28();
    arg0->listSlide.vf10(8, 0.0f, v);
    arg0->listSlide.vf18(p + 0x2B30);
    ScrollBar_SetPosition(*(void **)((u8 *)arg0 + 0x2948), *(s32 *)(p + 0x2F2C) * 5 + 4, 0);
    (*(VCls40954 **)((u8 *)arg0 + 0x2938))->vf10(0);
}

/* Slides the list back to its first page. */
extern "C" void CityMenu_GoToFirstPage(Obj40AD8 *arg0) {
    u8 *p;
    s32 n;
    f32 v;
    p = (u8 *)arg0 + CityMenu_GetTab(arg0) * 0x520;
    n = *(s32 *)(p + 0x2F28) - 1;
    *(s32 *)(p + 0x2F2C) = 0;
    v = (f32)(n * 0xAF);
    arg0->listSlide.vf28();
    arg0->listSlide.vf10(8, 0.0f, v);
    arg0->listSlide.vf18(p + 0x2B30);
    ScrollBar_SetPosition(*(void **)((u8 *)arg0 + 0x2948), *(s32 *)(p + 0x2F2C) * 5 + 4, 0);
    (*(VCls40954 **)((u8 *)arg0 + 0x2938))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class VDel4112C {
public:
    virtual ~VDel4112C();
};
#pragma cplusplus reset

/* Prepares an empty list of cities. */
void *CityList_Create(void *arg0) {
    Pane_Create(arg0);
    Pane_Create((u8 *)arg0 + 0xE0);
    Picture_Create((u8 *)arg0 + 0x1C0);
    Picture_Create((u8 *)arg0 + 0x2C0);
    Picture_Create((u8 *)arg0 + 0x3C0);
    PictureList_Create((u8 *)arg0 + 0x4E4);
    PictureList_Create((u8 *)arg0 + 0x500);
    *(s32 *)((u8 *)arg0 + 0x4C0) = 0;
    *(s32 *)((u8 *)arg0 + 0x4C4) = 0;
    *(s32 *)((u8 *)arg0 + 0x4C8) = 0;
    *(s32 *)((u8 *)arg0 + 0x4CC) = 0;
    *(s32 *)((u8 *)arg0 + 0x4D0) = 0;
    *(s32 *)((u8 *)arg0 + 0x4D4) = 0;
    *(s32 *)((u8 *)arg0 + 0x4D8) = 0;
    *(s32 *)((u8 *)arg0 + 0x4DC) = 0;
    *(s32 *)((u8 *)arg0 + 0x4E0) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the parts of a list of cities. */
extern "C" void CityList_Release(void *arg0) {
    if (M2C_FIELD(arg0, VDel4112C **, 0x4C0) != 0) {
        delete M2C_FIELD(arg0, VDel4112C **, 0x4C0);
        M2C_FIELD(arg0, VDel4112C **, 0x4C0) = 0;
    }
    if (M2C_FIELD(arg0, VDel4112C **, 0x4C4) != 0) {
        delete M2C_FIELD(arg0, VDel4112C **, 0x4C4);
        M2C_FIELD(arg0, VDel4112C **, 0x4C4) = 0;
    }
    if (M2C_FIELD(arg0, VDel4112C **, 0x4C8) != 0) {
        delete M2C_FIELD(arg0, VDel4112C **, 0x4C8);
        M2C_FIELD(arg0, VDel4112C **, 0x4C8) = 0;
    }
    if (M2C_FIELD(arg0, VDel4112C **, 0x4CC) != 0) {
        delete M2C_FIELD(arg0, VDel4112C **, 0x4CC);
        M2C_FIELD(arg0, VDel4112C **, 0x4CC) = 0;
    }
    if (M2C_FIELD(arg0, VDel4112C **, 0x4D0) != 0) {
        delete M2C_FIELD(arg0, VDel4112C **, 0x4D0);
        M2C_FIELD(arg0, VDel4112C **, 0x4D0) = 0;
    }
}
#pragma cplusplus reset
const f32 lbl_1_rodata_2C34[7] = { -175.0f, 24.0f, 233.0f, 478.0f, 404.0f, 1616.0f, 0.0f };
