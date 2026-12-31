/* Functions from 0x0003ABF8 to 0x00041234 of ovl_main, found by decomp-toolkit. */
#include "common.h"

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

const s32 sounds3E650[6] = { 0x1F, 0x687, 0xBDD, 0xA8B, 0x219, 0 };
/* Asks for the files of the screen that compares the teams. */
void TeamStrengthMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)sounds3E650, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the screen that compares the teams. */
extern "C" void TeamStrengthMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    ((VCls3E698 *)arg0)->vfDC();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

/* Base step to draw that screen again. */
void TeamStrengthMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
}

#pragma dont_inline on
/* One frame of that screen: moves in the grid of teams and shows the one chosen. */
void TeamStrengthMenu_Update(void *arg0) {
    struct VCls3E698 *self = (struct VCls3E698 *)arg0;
    s32 moved;

    Screen_Update(arg0);
    moved = 0;
    if (TeamGrid_IsScrolling(*(void **)((u8 *)arg0 + 0x45B0)) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            if (self->vfB8(0) != 0) {
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (self->vfBC() != 0) {
                Screen_SetState(arg0, 7);
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            TeamGrid_MoveLeft(*(void **)((u8 *)arg0 + 0x45B0));
            moved = 1;
        } else if (Input_IsRightPressed(0) != 0) {
            TeamGrid_MoveRight(*(void **)((u8 *)arg0 + 0x45B0));
            moved = 1;
        } else if (Input_IsUpPressed(0) != 0) {
            TeamGrid_MoveUp(*(void **)((u8 *)arg0 + 0x45B0));
            moved = 1;
        } else if (Input_IsDownPressed(0) != 0) {
            TeamGrid_MoveDown(*(void **)((u8 *)arg0 + 0x45B0));
            moved = 1;
        }
        if (moved != 0) {
            self->vfE0(TeamGrid_GetTeam(*(void **)((u8 *)arg0 + 0x45B0), 0));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
#pragma dont_inline reset

#pragma cplusplus on
class VCls3E89C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual s32 vf2C();
};
/* Tells whether a grid of teams is still sliding. */
extern "C" s32 TeamGrid_IsScrolling(void *arg0) {
    return ((VCls3E89C *)((u8 *)arg0 + 0xB80))->vf2C();
}

#pragma cplusplus on
/* Leaves the screen that compares the teams. */
extern "C" int TeamStrengthMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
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
/* Creates the grid of teams and the figure, and works out every strength. */
extern "C" void TeamStrengthMenu_BuildParts(void *self) {
    u8 *p = (u8 *)self;
    s16 *q;
    *(void **)(p + 0x45B4) = Screen_CreatePanel(Screen_GetLayer(self, 5), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(p + 0x45B4), 0);
    (*(V1_3E8E4 **)(p + 0x45B4))->set(504.0f, 105.0f);
    q = Layout_GetPlace(0xA8B, 0x40026A90);
    Pane_SetPosXY(*(void **)(p + 0x45B4), q[0], q[1]);
    *(void **)(p + 0x45B0) = TeamGrid_New(self, Screen_GetLayer(self, 5), 2, 0xA, 2, 0x92, 0, 1, 0.0f);
    ((void (*)(void *, s32))fn_1_3EAEC)(*(void **)(p + 0x45B0), 0);
    q = Layout_GetPlace(0xA8B, 0x40026A98);
    TeamGrid_SetPos(*(void **)(p + 0x45B0), q[0], q[1]);
    if (Scene_HasCursor(Scene_GetManager(), 0x4E)) TeamGrid_SetTeam(*(void **)(p + 0x45B0), Scene_LoadCursor(Scene_GetManager(), 0x4E, 0), 0);
    *(void **)(p + 0x2938) = StrengthChart_CreateIn(Screen_GetLayer(self, 4));
    ((void (*)(void *, s32))Pane_SetRoot)(*(void **)(p + 0x2938), 0);
    q = Layout_GetPlace(0xA8B, 0x40026A94);
    Pane_SetPosXY(*(void **)(p + 0x2938), q[0], q[1]);
    ((void (*)(void *))StrengthTable_Fill)(p + 0x293C);
    ((V2_3E8E4 *)self)->sel(TeamGrid_GetTeam(*(void **)(p + 0x45B0), 0));
}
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
extern void *lbl_1_data_3B18[];
s32 fn_1_3EAEC(void *arg0) {
    return Pane_SetRoot((u8 *)arg0 + 0x140);
}

void Pane_SetPosXY(void *, f32, f32);
/* Puts a grid of teams at a place on the screen. */
void TeamGrid_SetPos(void *arg0, f32 arg1, f32 arg2) {
    Pane_SetPosXY((u8 *)arg0 + 0x140, arg1, arg2);
}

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
/* Shows the figure of the team under the cursor, or hides it for an empty place. */
void TeamStrengthMenu_ShowTeam(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *data;
    s32 j;

    StrengthChart_ShowData(*(u8 **)(arg0 + 0x2938), 0);
    data = StrengthTable_FindTeam(arg0 + 0x293C, arg1);
    if (data != 0) {
        StrengthChart_ShowData(*(u8 **)(arg0 + 0x2938), 1);
        StrengthChart_SetCount(*(void **)(arg0 + 0x2938), StrengthTable_GetTeamCount((int *)(arg0 + 0x293C)), 0);
        for (i = 1; i < 5; i++) {
            StrengthChart_SetCount(*(void **)(arg0 + 0x2938), TeamStrength_GetPlayerCount((s32 *)data, i), i);
        }
        for (j = 0; j < 20; j++) {
            s32 rate;
            StrengthChart_SetValue(*(void **)(arg0 + 0x2938), j, TeamStrength_GetValue((f32 *)data, j));
            rate = TeamStrength_GetScore(data, j);
            StrengthChart_SetBar(*(u8 **)(arg0 + 0x2938), j, rate);
            StrengthChart_SetRank(*(void **)(arg0 + 0x2938), StrengthTable_GetRank(arg0 + 0x293C, arg1, j), j);
        }
    }
}
#pragma dont_inline reset

/* Creates the Arrange screen where the city of the team is chosen. */
void *CityMenu_New(s32 arg0) {
    void *p = Memory_New(0x39B0);
    if (p != NULL) {
        p = CityMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the city screen, with three lists of cities. */
void *CityMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_3B18);
    ListCursor_Create((u8 *)arg0 + 0x2954);
    Slide_Create((u8 *)arg0 + 0x29C0);
    __construct_array((u8 *)arg0 + 0x2A50, CityList_Create, CityList_Destroy, 0x520, 3);
    *(int *)((u8 *)arg0 + 0x2938) = 0;
    *(int *)((u8 *)arg0 + 0x293C) = 0;
    *(int *)((u8 *)arg0 + 0x2940) = 0;
    *(int *)((u8 *)arg0 + 0x2944) = 0;
    *(int *)((u8 *)arg0 + 0x2948) = 0;
    *(int *)((u8 *)arg0 + 0x2A40) = 0;
    *(int *)((u8 *)arg0 + 0x2A44) = 0;
    *(int *)((u8 *)arg0 + 0x294C) = 0;
    *(int *)((u8 *)arg0 + 0x2950) = 0;
    return arg0;
}

/* Frees one of the three lists of cities. */
int CityList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        PictureList_Destroy((u8 *)arg0 + 0x500, -1);
        PictureList_Destroy((u8 *)arg0 + 0x4E4, -1);
        Picture_Destroy((u8 *)arg0 + 0x3C0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2C0, -1);
        Picture_Destroy((u8 *)arg0 + 0x1C0, -1);
        Pane_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return (int)arg0;
}

/* Frees the city screen. */
int CityMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr((u8 *)arg0 + 0x2A50, CityList_Destroy, 0x520, 3);
        Slide_Destroy((u8 *)arg0 + 0x29C0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2954, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return (int)arg0;
}

#pragma cplusplus on
/* Gets the city screen ready before its files load. */
extern "C" void CityMenu_Init(VCls3E604 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}

#pragma cplusplus on
/* Frees the parts of the city screen when it closes. */
extern "C" void CityMenu_Release(u8 *arg0) {
    VCls3D3DC *p;
    s32 i;
    s32 j;
    p = *(VCls3D3DC **)(arg0 + 0x2938);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2938) = 0;
    }
    p = *(VCls3D3DC **)(arg0 + 0x293C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x293C) = 0;
    }
    p = *(VCls3D3DC **)(arg0 + 0x2940);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2940) = 0;
    }
    p = *(VCls3D3DC **)(arg0 + 0x2944);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)(arg0 + 0x2944) = 0;
    }
    for (i = 0; i < 3; i++) {
        CityList_Release(arg0 + 0x2A50 + i * 0x520);
    }
    for (j = 0; j < 2; j++) {
        p = *(VCls3D3DC **)(arg0 + j * 4 + 0x294C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + j * 4 + 0x294C) = 0;
        }
    }
    fn_1_E4D1C(arg0);
}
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

extern void Arrange_ConfirmCity(void);
extern void CityMenu_Build(void);
extern void CityMenu_EndEnter(void);
extern void CityMenu_LoadFiles(void);
extern void CityMenu_Refresh(void);
extern void CityMenu_SelectOption(void);
extern void CityMenu_Update(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_3B18[56] = {
    0, 0, (void *)CityMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)CityMenu_Release, (void *)CityMenu_Init, (void *)Screen_AreFilesReady, (void *)CityMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)CityMenu_Build, (void *)Screen_UpdateEnter,
    (void *)CityMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)CityMenu_EndEnter, (void *)CityMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)CityMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)Arrange_ConfirmCity
};
