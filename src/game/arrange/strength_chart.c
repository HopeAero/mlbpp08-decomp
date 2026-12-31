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
extern "C" void *lbl_1_data_39F0[];

/* Prepares the empty figure of a team's strength, with every bar in the middle. */
extern "C" void *StrengthChart_Create(void *self) {
    typedef struct {
        u8 pad0[0x300];
        s32 unk300[5];
        s32 unk314[20];
        s32 unk364[20];
        s32 unk3B4;
        u8 pad3B8[0x1A94 - 0x3B8];
        f32 unk1A94[20];
    } Unk3D4F8;
    u8 *arg0 = (u8 *)self;
    Unk3D4F8 *p = (Unk3D4F8 *)self;
    s32 i;
    s32 j;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_39F0);
    Picture_Create(arg0 + 0xF0);
    Picture_Create(arg0 + 0x200);
    Picture_Create(arg0 + 0x3C0);
    Pane_Create(arg0 + 0x4C0);
    Pane_Create(arg0 + 0x5A0);
    __construct_array(arg0 + 0x680, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 20);
    *(s32 *)(arg0 + 0xDC) = 0;
    *(s32 *)(arg0 + 0xE0) = 0;
    *(s32 *)(arg0 + 0x1F0) = 0;
    for (i = 0; i < 5; i++) {
        p->unk300[i] = 0;
    }
    for (j = 0; j < 20; j++) {
        p->unk314[j] = 0;
        p->unk364[j] = 0;
        p->unk1A94[j] = 50.0f;
    }
    p->unk3B4 = 0;
    return self;
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void Pane_Destroy(void *, s32);
#pragma use_lmw_stmw on
/* Frees the figure of a team's strength. */
extern "C" void *StrengthChart_Destroy(u8 *arg0, s32 arg1) {
    extern void *lbl_1_data_39F0[];
    s32 off;
    s32 i;
    s32 j;
    s32 off2;
    if (arg0 != 0) {
        VCls3D3DC *obj = *(VCls3D3DC **)(arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_39F0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(arg0 + 0xDC) = 0;
        }
        obj = *(VCls3D3DC **)(arg0 + 0xE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(arg0 + 0xE0) = 0;
        }
        obj = *(VCls3D3DC **)(arg0 + 0x1F0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(arg0 + 0x1F0) = 0;
        }
        for (i = 0, off = 0; i < 5; i++, off += 4) {
            VCls3D3DC *q = *(VCls3D3DC **)(arg0 + off + 0x300);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                *(void **)(arg0 + off + 0x300) = 0;
            }
        }
        for (j = 0, off2 = 0; j < 20; j++, off2 += 4) {
            u8 *slot = arg0 + off2;
            VCls3D3DC *q = *(VCls3D3DC **)(slot + 0x314);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                slot = arg0 + off2;
                *(void **)(slot + 0x314) = 0;
            }
            q = *(VCls3D3DC **)(slot + 0x364);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                *(void **)(arg0 + off2 + 0x364) = 0;
            }
        }
        obj = *(VCls3D3DC **)(arg0 + 0x3B4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(arg0 + 0x3B4) = 0;
        }
        __destroy_arr(arg0 + 0x680, (void *)Picture_Destroy, 0x100, 20);
        Pane_Destroy(arg0 + 0x5A0, -1);
        Pane_Destroy(arg0 + 0x4C0, -1);
        Picture_Destroy(arg0 + 0x3C0, -1);
        Picture_Destroy(arg0 + 0x200, -1);
        Picture_Destroy(arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Pos3D8C8 { s16 x, y; };
struct Rect3D8C8 { f32 x0, y0, x1, y1; };
class Node3D8C8 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual Rect3D8C8 bounds();
    virtual void setSize(f32 w, f32 h);
};
struct Text3D8C8 { u8 data[0x100]; };
/* The panel with the ratings of the 20 categories. */
struct Panel3D8C8 {
    u8 pad0[0xDC];
    Node3D8C8 *root;
    Node3D8C8 *window;
    u8 padE4[0xF0 - 0xE4];
    u8 title[0x100];
    void *headFrame;
    u8 pad1F4[0x200 - 0x1F4];
    u8 head[0x100];
    void *totals[5];
    void *scores[20];
    void *ranks[20];
    void *bodyFrame;
    u8 pad3B8[0x3C0 - 0x3B8];
    u8 body[0x100];
    u8 back[0xE0];
    u8 numbers[0xE0];
    Text3D8C8 bars[20];
    u8 pad1A80[0x1A8C - 0x1A80];
    f32 barWidth;
    f32 textWidth;
    f32 values[20];
};
extern "C" {
Node3D8C8 *Screen_CreatePanel(void *, s32);
void Picture_Load(void *, s32, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetSpacing(void *, s32);
void Math_ClearRect(void *);
void Math_CopyVec4(void *, const Rect3D8C8 &);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void NumberText_SetValue(void *, s32, s32, s32);
void NumberText_SetFloat(void *, f32, s32, s32, s32);
f32 Math_GetRectWidth(f32 *);
void Pane_SetScaleX(void *, f32);
}
s32 titleText3D8C8 = 0x400163E0;
s32 headText3D8C8 = 0x400166B0;
s32 bodyText0_3D8C8 = 0x400163A4;
s32 bodyText1_3D8C8 = 0x400165F8;
s32 barTexts3D8C8[4] = { 0x400054DC, 0x40005548, 0x400055B4, 0x40005620 };
#define POS(id) (Pos3D8C8 *)Layout_GetPlace(0xA8B, id)
#pragma fp_contract off
/* Creates the panel, the numbers and the twenty bars of the figure. */
extern "C" void StrengthChart_Build(Panel3D8C8 *self) {
    Pos3D8C8 *p;
    f32 dx1, y3, stepY4, y1, dx2, pairY4, y2, dy2, x4, x3, x1, dy1, stepX4, y4, dy3, dx3, x2;
    s32 i, n;
    self->root = Screen_CreatePanel(self, 0);
    Pane_SetRoot(self->root, 0);
    self->root->setSize(502.0f, 303.0f);
    Screen_AttachNode(self->back, (s32)self);
    Pane_SetRoot(self->back, 0);
    Screen_AttachNode(self->numbers, (s32)self);
    Pane_SetRoot(self->numbers, 0);
    self->window = Screen_CreatePanel(self->back, 1);
    Pane_SetRoot(self->window, 0);
    self->window->setSize(234.0f, 92.0f);
    p = POS(0x40000134);
    Pane_SetPosXY(self->window, p->x, p->y);
    Screen_AttachNode(self->title, (s32)self->back);
    Pane_SetRoot(self->title, 0);
    Picture_Load(self->title, 0xA8B, titleText3D8C8);
    self->headFrame = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->headFrame, 0xA8B, 0x40016800);
    SurfBuilder_AddGroup(self->headFrame, 0xA8B, headText3D8C8);
    Screen_AttachNode(self->head, (s32)self->back);
    Pane_SetRoot(self->head, 0);
    Picture_SetData(self->head, SurfBuilder_Build(self->headFrame, 1));
    self->totals[0] = NumberText_Create(self->numbers, 3, 2);
    NumberText_SetColor(self->totals[0], 2);
    Pane_SetRoot(self->totals[0], 0);
    NumberText_SetAlign(self->totals[0], 1);
    NumberText_SetValue(self->totals[0], 10, 1, 0);
    p = POS(0x40015A80);
    Pane_SetPosXY(self->totals[0], p->x, p->y);
    {
        p = POS(0x40015A84);
        x1 = p->x;
        y1 = p->y;
        p = POS(0x40015A88);
        dx1 = p->x - x1;
        dy1 = p->y - y1;
        for (s32 i = 1; i < 5; i++) {
            self->totals[i] = NumberText_Create(self->numbers, 1, 2);
            Pane_SetRoot(self->totals[i], 0);
            NumberText_SetAlign(self->totals[i], 1);
            NumberText_SetColor(self->totals[i], 3);
            NumberText_SetValue(self->totals[i], 20, 1, 0);
            Pane_SetPosXY(self->totals[i], x1, y1 + dy1 * (i - 1));
        }
    }
    self->bodyFrame = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, 0x40003344);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, 0x40002DCC);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, 0x40002C7C);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, 0x40003954);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, 0x40003F64);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, 0x4000486C);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, bodyText1_3D8C8);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, bodyText0_3D8C8);
    SurfBuilder_AddGroup(self->bodyFrame, 0xA8B, 0x400054A0);
    Screen_AttachNode(self->body, (s32)self->back);
    Pane_SetRoot(self->body, 0);
    Picture_SetData(self->body, SurfBuilder_Build(self->bodyFrame, 1));
    {
        p = POS(0x40000164);
        x2 = p->x;
        y2 = p->y;
        p = POS(0x4000016C);
        dx2 = p->x - x2;
        dy2 = p->y - y2;
        n = 0;
        for (i = 0; i < 20; i++) {
            self->scores[i] = NumberText_Create(self->numbers, 1, 5);
            Pane_SetRoot(self->scores[i], 0);
            NumberText_SetAlign(self->scores[i], 1);
            NumberText_SetFloat(self->scores[i], 288.8f, 1, 1, 0);
            if (i == 8) {
                p = POS(0x40000174);
                x2 = p->x;
                y2 = p->y;
                p = POS(0x4000017C);
                dx2 = p->x - x2;
                dy2 = p->y - y2;
                n = 0;
            }
            Pane_SetPosXY(self->scores[i], x2 + dx2 * n, y2 + dy2 * n);
            NumberText_SetColor(self->scores[i], 3);
            NumberText_SetSpacing(self->scores[i], -3);
            n++;
        }
    }
    {
        p = POS(0x40000168);
        x3 = p->x;
        y3 = p->y;
        p = POS(0x40000170);
        dx3 = p->x - x3;
        dy3 = p->y - y3;
        n = 0;
        for (i = 0; i < 20; i++) {
            self->ranks[i] = NumberText_Create(self->numbers, 1, 2);
            Pane_SetRoot(self->ranks[i], 0);
            NumberText_SetAlign(self->ranks[i], 1);
            NumberText_SetValue(self->ranks[i], 0x58, 1, 0);
            if (i == 8) {
                p = POS(0x40000178);
                x3 = p->x;
                y3 = p->y;
                p = POS(0x40000180);
                dx3 = p->x - x3;
                dy3 = p->y - y3;
                n = 0;
            }
            Pane_SetPosXY(self->ranks[i], x3 + dx3 * n, y3 + dy3 * n);
            NumberText_SetColor(self->ranks[i], 3);
            n++;
        }
    }
    {
        s32 first = 0;

        p = POS(0x40000138);
        x4 = p->x;
        y4 = p->y;
        p = POS(0x4000013C);
        stepX4 = p->x - x4;
        stepY4 = p->y - y4;
        p = POS(0x40000140);
        pairY4 = p->y - y4;
        n = 0;
        for (i = 0; i < 20; i++) {
            Screen_AttachNode(&self->bars[i], (s32)self->numbers);
            Pane_SetRoot(&self->bars[i], 0);
            if (i == 8) {
                p = POS(0x40000148);
                x4 = p->x;
                y4 = p->y;
                p = POS(0x4000014C);
                stepX4 = p->x - x4;
                stepY4 = p->y - y4;
                p = POS(0x40000150);
                pairY4 = p->y - y4;
                n = 0;
                first = 2;
            }
            Picture_Load(&self->bars[i], 0xA8B, barTexts3D8C8[i % 2 + first]);
            Pane_SetPosXY(&self->bars[i], x4, y4 + stepY4 * (n / 2) + pairY4 * (n % 2));
            n++;
        }
    }
    {
        Rect3D8C8 box;
        Math_ClearRect(&box);
        Math_CopyVec4(&box, ((Node3D8C8 *)&self->bars[0])->bounds());
        self->textWidth = Math_GetRectWidth(&box.x0);
        self->barWidth = 90.0f;
        for (s32 i = 0; i < 20; i++) {
            Pane_SetScaleX(&self->bars[i], self->barWidth * self->values[i] / 100.0f / self->textWidth);
        }
    }
}
#undef POS
#pragma fp_contract reset
#pragma cplusplus reset


/* Tells how wide a rectangle is. */
f32 Math_GetRectWidth(f32 *arg0) {
    return Math_GetAbsoluteFloat(arg0[2] - arg0[0]);
}

extern f64 Math_AbsDouble(f64);
extern const f32 lbl_1_rodata_2B2C;
extern const f32 lbl_1_rodata_2B38;
void Pane_SetScaleX(void *, f32);
extern const f32 lbl_1_rodata_2B3C[];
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
extern void *lbl_1_data_3A30[];
void *StrengthTable_Create(void *);
void MenuScreen_Create(void *);
void fn_1_E4D1C(void *);
void CityList_Release(void *);
void MenuScreen_Build(void *);
void Screen_AddHelpItem(void *, s32);
void MenuScreen_Refresh(void *);
void Screen_SetState(void *, s32);
/* Gives a number without its sign. */
f32 Math_GetAbsoluteFloat(f32 arg0) {
    return Math_AbsDouble(arg0);
}

/* Gives a long number without its sign. */
f64 Math_AbsDouble(f64 arg0) {
    return __fabs(arg0);
}

/* Sets how long one of the bars of the figure is, 0 to 100. */
void StrengthChart_SetBar(u8 *arg0, u32 arg1, f32 arg2) {
    if (arg1 <= 19) {
        if (arg2 < 0.0f) {
            arg2 = 0.0f;
        } else if (arg2 > lbl_1_rodata_2B2C) {
            arg2 = lbl_1_rodata_2B2C;
        }
        *(f32 *)(arg0 + 0x1A94 + arg1 * 4) = arg2;
        Pane_SetScaleX(arg0 + arg1 * 0x100 + 0x680, *(f32 *)(arg0 + 0x1A8C) * *(f32 *)(arg0 + 0x1A94 + arg1 * 4) / lbl_1_rodata_2B2C / *(f32 *)(arg0 + 0x1A90));
    }
}
/* Writes the place of the team beside a value, or dashes. */
void StrengthChart_SetRank(void *arg0, s32 arg1, u32 arg2) {
    if (arg2 > 19) {
        return;
    }
    if (arg1 < 0) {
        arg1 = 0;
    } else if (arg1 > 99) {
        arg1 = 99;
    }
    if (arg1 > 0) {
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x364 + arg2 * 4), arg1, 1, 0);
    } else {
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x364 + arg2 * 4), 0, 2, 1);
    }
}

/* Writes one of the averages of the figure; the speed goes in miles. */
void StrengthChart_SetValue(void *arg0, u32 arg1, f32 arg2) {
    if (arg1 <= 19) {
        if (arg2 < 0.0f) {
            arg2 = 0.0f;
        } else if (arg2 > (*(const f32 *)lbl_1_rodata_2B3C)) {
            arg2 = (*(const f32 *)lbl_1_rodata_2B3C);
        }
        if (arg1 <= 1) {
            arg2 = fn_1_CC854(arg2);
        }
        NumberText_SetFloat(*(void **)((u8 *)arg0 + 0x314 + arg1 * 4), arg2, 1, 1, 0);
    }
}

void *TeamStrengthMenu_Create(void *);
/* Writes one of the five counts of the figure. */
void StrengthChart_SetCount(void *arg0, s32 arg1, u32 arg2) {
    if (arg2 <= 4) {
        if (arg1 < 0) {
            arg1 = 0;
        } else if (arg1 > 99) {
            arg1 = 99;
        }
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x300 + arg2 * 4), arg1, 1, 0);
    }
}


#pragma cplusplus on
class VObj3E470 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
/* Shows or hides the numbers and bars of the figure. */
extern "C" void StrengthChart_ShowData(u8 *arg0, s32 arg1) {
    ((VObj3E470 *)(arg0 + 0x5A0))->vf10(arg1);
}
#pragma cplusplus reset
/* Creates the Arrange screen that compares the strength of the teams. */
void *TeamStrengthMenu_New(s32 arg0) {
    void *p = Memory_New(0x45C0);
    if (p != NULL) {
        p = TeamStrengthMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the screen that compares the strength of the teams. */
void *TeamStrengthMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_3A30);
    StrengthTable_Create((u8 *)arg0 + 0x293C);
    *(int *)((u8 *)arg0 + 0x2938) = 0;
    *(int *)((u8 *)arg0 + 0x45B0) = 0;
    *(int *)((u8 *)arg0 + 0x45B4) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the screen that compares the strength of the teams. */
extern "C" void *TeamStrengthMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCls3D3DC *obj = *(VCls3D3DC **)((char *)arg0 + 0x2938);
        *(void **)arg0 = ((u8 *)lbl_1_data_3A30);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x2938) = 0;
        }
        obj = *(VCls3D3DC **)((char *)arg0 + 0x45B4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x45B4) = 0;
        }
        StrengthTable_Destroy((u8 *)arg0 + 0x293C, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
/* Gets that screen ready before its files load. */
extern "C" void TeamStrengthMenu_Init(VCls3E604 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
extern "C" void CityMenu_Init(VCls3E604 *arg0);
#pragma cplusplus reset

/* Frees that screen's parts when it closes. */
void TeamStrengthMenu_Release(void *arg0) {
    fn_1_E4D1C(arg0);
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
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
extern void TeamStrengthMenu_Build(void);
extern void TeamStrengthMenu_BuildParts(void);
extern void TeamStrengthMenu_LoadFiles(void);
extern void TeamStrengthMenu_Refresh(void);
extern void TeamStrengthMenu_SelectOption(void);
extern void TeamStrengthMenu_ShowTeam(void);
extern void TeamStrengthMenu_Update(void);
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
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_2B3C[3] = { 999.9f, 90.0f, 0.0f };
void *lbl_1_data_39F0[16] = {
    0, 0, (void *)StrengthChart_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)StrengthChart_Build
};
void *lbl_1_data_3A30[58] = {
    0, 0, (void *)TeamStrengthMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)TeamStrengthMenu_Release, (void *)TeamStrengthMenu_Init,
    (void *)Screen_AreFilesReady, (void *)TeamStrengthMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)TeamStrengthMenu_Build, (void *)Screen_UpdateEnter,
    (void *)TeamStrengthMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TeamStrengthMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)TeamStrengthMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)TeamStrengthMenu_BuildParts, (void *)TeamStrengthMenu_ShowTeam, 0
};
