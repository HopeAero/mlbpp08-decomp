/* Functions from 0x005E9A90 to 0x005EB2E4 of ovl_main. */
#include "common.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
struct V5EC670Cls { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(s32); };
struct Obj5E85Del {
    virtual void vf08(int);
};
struct Del5ED0F4 { virtual ~Del5ED0F4(); };
class Obj5E6988 {
public:
    u8 pad0[0x44];
    int state;
    u8 pad48[0x10];
    f32 f58;
};
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
#pragma cplusplus on
struct VObjV08 { virtual void vf08(int); };
#pragma cplusplus reset
extern void Window_AddText(void *, u32, u32, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void *Window_New(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);

extern void *Memory_New(u32);
extern void Memory_Delete(void *);
extern void Task_Start(void *, void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void EventPanel_Create();
extern void *lbl_1_data_152C08[];
extern void MonthlyAwardDisplayHolder_InitNull();
extern void *MonthlyAwardDisplayHolder_Destroy(void *, int);
extern void TalkPanel_Destroy(void *, int);
#pragma cplusplus on
struct S5E9A90 { u8 pad[0x1A0]; Obj5E85Del *obj; };
#pragma cplusplus reset
extern void Screen_AttachNode(void *, void *);
extern void EventPanel_Destroy(void *, int);
extern void PlayerRowHolder_Destroy();
extern void PlayerRowHolder_InitNull();
extern void AwardEntry_InitPlayerEntry(void *);
extern void EventPanel_LoadFiles();

#pragma dont_inline on

#pragma dont_inline reset

extern void *PlayerRowHolder_Get(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset


extern void Memory_Delete(void *);


extern void *Season_GetCalendar(void);


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Task_Start(void *, void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma auto_inline off
#pragma inline_depth(0)

#pragma inline_depth(smart)


extern void AwardEntry_InitPlayerEntry(void *);


#pragma cplusplus on

extern "C" void *MonthlyAwardPanel_Destroy(S5E9A90 *arg0, int arg1) {
    if (arg0 != 0) {
        Obj5E85Del *o;
        __destroy_arr((u8 *)arg0 + 0x1A4, MonthlyAwardDisplayHolder_Destroy, 4, 4);
        if (&arg0->obj != 0 && (o = arg0->obj) != 0 && o != 0) {
            o->vf08(1);
        }
        if (arg0 != 0) {
            TalkPanel_Destroy(arg0, 0);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void *MonthlyAwardPanel_New(void *arg0, int arg1, int arg2) {
    u8 *p = (u8 *)Memory_New(0x1B4);
    if (p != 0) {
        EventPanel_Create(p, arg1, arg2);
        *(void **)p = ((u32 *)lbl_1_data_152C08);
        *(s32 *)(p + 0x19C) = arg2;
        *(s32 *)(p + 0x1A0) = 0;
        __construct_array(p + 0x1A4, MonthlyAwardDisplayHolder_InitNull, MonthlyAwardDisplayHolder_Destroy, 4, 4);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
struct V5E9BF4 { s32 a[4]; } __attribute__((aligned(16)));
struct P5E9BF4 { s32 a[2]; };
struct C5E9BF4 { s32 x[4][2]; };
struct D5E9BF4 { s32 x[4]; };
struct O5E9BF4 { virtual ~O5E9BF4(); };
struct S5E9BF4 { u8 pad[0x19C]; s32 m19c; O5E9BF4 *m1a0; O5E9BF4 *m1a4[4]; };
__declspec(section ".rodata") static P5E9BF4 lbl_1_rodata_3DA20 = { { 0x40000A40, 0x40000B90 } };
__declspec(section ".rodata") static P5E9BF4 k8 = { { 0x40000CE0, 0x40000E30 } };
__declspec(section ".rodata") static C5E9BF4 k10 = { { { 0x40000080, 0x40000084 }, { 0x40000088, 0x4000008C }, { 0x40000090, 0x40000094 }, { 0x40000098, 0x4000009C } } };
__declspec(section ".rodata") static D5E9BF4 k30 = { { 0x40000070, 0x40000074, 0x40000078, 0x4000007C } };
extern "C" void EventPanel_Build(void *);
extern "C" void *TalkPanel_GetContent(void *);
extern "C" void *Window_New(void *);
extern "C" void Window_AddPanelByIds(void *, s32, s32, s32, s32, s32);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void *MonthlyAwardDisplay_New(void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" s32 Season_GetMonth(void *);
extern "C" void MonthlyAwardDisplay_ShowLeagueWinner(void *, s32, s32, s32);
extern "C" void MonthlyAwardDisplay_ShowRookie(void *, s32, s32);
extern "C" void MonthlyAwardDisplay_ShowReliever(void *, s32, s32);
static inline void Set5E9BF4(void *o, s32 id) { V5E9BF4 v; SeasonLayout_GetPicturePosition(&v, 0xd58, id); Pane_SetPos(o, &v); }
extern "C" void MonthlyAwardPanel_Build(S5E9BF4 *self) {
    s32 i;
    P5E9BF4 a = lbl_1_rodata_3DA20;
    P5E9BF4 b = k8;
    C5E9BF4 c = k10;
    D5E9BF4 d = k30;
    EventPanel_Build(self);
    O5E9BF4 *p = (O5E9BF4 *)Window_New(TalkPanel_GetContent(self));
    if (self->m1a0 && self->m1a0 != p) {
        delete self->m1a0;
    }
    self->m1a0 = p;
    for (i = 0; i < 4; i++) {
        Window_AddPanelByIds(self->m1a0, 0xd58, c.x[i][0], c.x[i][1], 1, 0);
    }
    Window_AddTextArray(self->m1a0, 0xd58, &a, 2, 0, 0);
    Window_AddText(self->m1a0, 0xd58, b.a[self->m19c], 0, 0);
    for (i = 0; i < 4; i++) {
        O5E9BF4 *q = (O5E9BF4 *)MonthlyAwardDisplay_New(TalkPanel_GetContent(self));
        if (self->m1a4[i] && self->m1a4[i] != q) {
            delete self->m1a4[i];
        }
        self->m1a4[i] = q;
        Pane_SetRoot(q, 0);
        Set5E9BF4(self->m1a4[i], d.x[i]);
    }
    s32 n = Season_GetMonth(Season_GetCalendar()) - 5;
    if (n < 0) {
        n = 0;
    }
    MonthlyAwardDisplay_ShowLeagueWinner(self->m1a4[1], n, 0, self->m19c);
    MonthlyAwardDisplay_ShowLeagueWinner(self->m1a4[0], n, 1, self->m19c);
    MonthlyAwardDisplay_ShowRookie(self->m1a4[2], n, self->m19c);
    MonthlyAwardDisplay_ShowReliever(self->m1a4[3], n, self->m19c);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *lbl_1_data_152D00[];
extern void NumberTextHolder_InitNull();
extern void NumberTextHolder_Destroy();
extern void PanelHolder_InitNull();
extern void PanelHolder_Init();
extern void ComposedPictureHolder_InitNull();
extern void ComposedPictureHolder_Destroy();
extern void PanelHolder_Destroy();
extern void Picture_Create();
extern void Picture_Destroy();
struct Unk12 { s32 a; s32 b; s32 c; };
extern struct Unk12 lbl_1_rodata_3DA60;
void MonthlyAwardPanel_RequestFiles(void* arg0) {
    void EventPanel_LoadFiles();
    struct Unk12 s = lbl_1_rodata_3DA60;
    EventPanel_LoadFiles(arg0, &s);
}
__declspec(section ".rodata") struct Unk12 lbl_1_rodata_3DA60 = { 3416, 2364, 0 };
/* a file number that no code left in the file reads */
const s32 lbl_1_rodata_3DA6C = 0xD58;

#pragma cplusplus on
extern "C" void *MonthlyAwardDisplayHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Del5ED0F4 *p = *(Del5ED0F4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *TitleLeadersPanel_Create(void *arg0, int arg1, int arg2) {
    EventPanel_Create(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_152D00);
    __construct_array((u8 *)arg0 + 0x19C, PlayerRowHolder_InitNull, PlayerRowHolder_Destroy, 4, 0xC);
    __construct_array((u8 *)arg0 + 0x1CC, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 0xC);
    PanelHolder_Init((u8 *)arg0 + 0x1FC, 0);
    __construct_array((u8 *)arg0 + 0x200, PanelHolder_InitNull, PanelHolder_Destroy, 4, 4);
    __construct_array((u8 *)arg0 + 0x210, ComposedPictureHolder_InitNull, ComposedPictureHolder_Destroy, 4, 4);
    __construct_array((u8 *)arg0 + 0x250, Picture_Create, Picture_Destroy, 0x100, 4);
    return arg0;
}

extern void Picture_Destroy();
extern void ComposedPictureHolder_Destroy();
extern void PanelHolder_Destroy();
extern void NumberTextHolder_Destroy();
extern void EventPanel_Destroy();
extern void Memory_Delete();
void *TitleLeadersPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x250, Picture_Destroy, 0x100, 4);
        __destroy_arr((u8 *)arg0 + 0x210, ComposedPictureHolder_Destroy, 4, 4);
        __destroy_arr((u8 *)arg0 + 0x200, PanelHolder_Destroy, 4, 4);
        PanelHolder_Destroy((u8 *)arg0 + 0x1FC, -1);
        __destroy_arr((u8 *)arg0 + 0x1CC, NumberTextHolder_Destroy, 4, 0xC);
        __destroy_arr((u8 *)arg0 + 0x19C, PlayerRowHolder_Destroy, 4, 0xC);
        EventPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *TitleLeadersPanel_Create(void *, int, int);
extern void *lbl_1_data_152C08[];
extern void MonthlyAwardDisplayHolder_InitNull();
extern void TalkPanel_Destroy(void *, int);
void *TitleLeadersPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x670);
    if (p != 0) {
        p = TitleLeadersPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma use_lmw_stmw on
typedef struct S_5EA834 {
    u8 p0[0x210];
    s32 h[4];
    s32 val[273];
    s32 lh;
    s32 cw;
    s16 x;
    s16 y;
} S_5EA834;
#pragma cplusplus on
struct V5EA170 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct P5EA170 { s16 x, y; };
struct T5EA170 { s32 a[3]; };
struct Q5EA170 { u8 pad[0x10]; s32 x10; s32 x14; };
struct S5EA170 {
    u8 pad0[0x19C]; void *a19c[12]; void *a1cc[12]; void *slot; void *slot4[4]; void *a210[4]; s32 a220[12];
    u8 a250[4][0x100]; u8 pad650[0xC]; P5EA170 pos; P5EA170 step; s32 y664; s32 x668; u8 x66c[4];
};
extern "C" {
extern s32 gTitleLeadersCategories[][4];
extern s32 lbl_1_data_152CA8[];
s16 *Layout_GetPlace(s32, s32);
void *Screen_CreatePanel(void *, s32); void PanelHolder_Set(void *, void *); void *PanelHolder_Access(void *); void *PanelHolder_Get(void *);
void Pane_SetPosXY(void *, f32, f32); void *SurfBuilder_Create(s32); void ComposedPictureHolder_Set(void *, void *); s32 ComposedPictureHolder_Get(void *);
void SurfBuilder_AddGroup(void *, s32, s32); s32 TalkPanel_GetKind(void *); void SurfBuilder_AddFromFile(void *, s32, s32);
void *PlayerNameCard_New(void *); void PlayerRowHolder_Set(void *, void *); void PlayerNameCard_PlaceParts(void *, s32, void *);
void *NumberText_Create(void *, s32, s32); void NumberTextHolder_Set(void *, void *); void *NumberTextHolder_Access(void *); void NumberText_SetAlign(void *, s32);
void fn_1_71920(void *, void *); void LeaderBoard_New(void); void LeaderBoard_Fill(s32, s32); s32 LeaderBoard_GetCount(s32, s32);
Q5EA170 *LeaderBoard_GetEntry(s32, s32, s32); void NumberText_SetValue(void *, s32, s32, s32); void LeaderEntry_CopyTo(Q5EA170 *, void *);
void PlayerNameCard_ShowRecord(void *, void *); void TitleLeadersPanel_DrawFigure(void *, s32, s32, s32); void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *); void LeaderBoard_Free(void);
}
__declspec(section ".rodata") static T5EA170 lbl_1_rodata_3DA70 = { { 0x40000070, 0x40000078, 0 } };
extern "C" void TitleLeadersPanel_Build(S5EA170 *self) {
    s32 i;
    s32 i_0;
    u8 buf[0x20];
    S5EA170 *c_0 = self;
    EventPanel_Build(c_0);
    void **w;
    s16 *p = Layout_GetPlace(0x111F, 0x400000A8);
    s32 dx = p[0];
    s32 dy = p[1];
    p = Layout_GetPlace(0x111F, 0x400000A4);
    dx -= p[0];
    dy -= p[1];
    PanelHolder_Set(&c_0->slot, Screen_CreatePanel(TalkPanel_GetContent(c_0), 0));
    Pane_SetRoot(PanelHolder_Access(&c_0->slot), 0);
    ((V5EA170 *)PanelHolder_Access(&c_0->slot))->vf3C(dx, dy);
    p = Layout_GetPlace(0x111F, 0x40000094);
    s32 a = p[0];
    s32 j = p[1];
    p = Layout_GetPlace(0x111F, 0x40000090);
    a -= p[0];
    j -= p[1];
    p = Layout_GetPlace(0x111F, 0x40000098);
    c_0->pos.x = p[0];
    c_0->pos.y = p[1];
    p = Layout_GetPlace(0x111F, 0x400000A0);
    c_0->step.x = p[0];
    c_0->step.y = Layout_GetPlace(0x111F, 0x4000009C)[1];
    c_0->step.x -= c_0->pos.x;
    for (c_0->step.y -= c_0->pos.y, i = 0; i < 4; i++) {
        PanelHolder_Set(&c_0->slot4[i], Screen_CreatePanel(PanelHolder_Get(&c_0->slot), 1));
        Pane_SetRoot(PanelHolder_Access(&c_0->slot4[i]), 0);
        ((V5EA170 *)PanelHolder_Access(c_0->slot4 + i))->vf3C(a, j);
        Pane_SetPosXY(PanelHolder_Access(&c_0->slot4[i]), i % 2 * c_0->step.x + c_0->pos.x, i / 2 * c_0->step.y + c_0->pos.y);
    }
    for (i = 0; i < 4; i++) {
        ComposedPictureHolder_Set(&c_0->a210[i], SurfBuilder_Create(0x40));
        SurfBuilder_AddGroup((void *)ComposedPictureHolder_Get(&c_0->a210[i]), 0x111F, 0x40000A38);
        SurfBuilder_AddGroup((void *)ComposedPictureHolder_Get(&c_0->a210[i]), 0x111F, 0x40000DBC);
        SurfBuilder_AddFromFile((void *)ComposedPictureHolder_Get(&c_0->a210[i]), 0x111F, lbl_1_data_152CA8[gTitleLeadersCategories[TalkPanel_GetKind(c_0)][i]]);
        Screen_AttachNode(c_0->a250[i], PanelHolder_Get(c_0->slot4 + i));
        Pane_SetRoot(c_0->a250[i], 0);
    }
    T5EA170 t = lbl_1_rodata_3DA70;
    s32 h = Layout_GetPlace(0x111F, 0x40000074)[1];
    p = Layout_GetPlace(0x111F, 0x40000070);
    for (h -= p[1], i_0 = 0; i_0 < 4; i_0++) {
        for (s32 j_0 = 0; j_0 < 3; j_0++) {
            w = &c_0->a19c[j_0 + i_0 * 3];
            PlayerRowHolder_Set(w, PlayerNameCard_New(PanelHolder_Get(&c_0->slot4[i_0])));
            Pane_SetRoot(PlayerRowHolder_Get(w), 0);
            PlayerNameCard_PlaceParts(PlayerRowHolder_Get(w), 0x111F, &t);
            Pane_SetPosXY(PlayerRowHolder_Get(w), 0.0f, j_0 * h);
        }
    }
    p = Layout_GetPlace(0x111F, 0x400000B0);
    s32 h2 = p[1];
    p = Layout_GetPlace(0x111F, 0x400000AC);
    h2 -= p[1];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; ++j) {
            s32 n = j + i * 3;
            NumberTextHolder_Set(&c_0->a1cc[n], NumberText_Create(PanelHolder_Get(&c_0->slot4[i]), 6, 0x10));
            Pane_SetRoot(NumberTextHolder_Access(&c_0->a1cc[n]), 0);
            NumberText_SetAlign(NumberTextHolder_Access(&c_0->a1cc[n]), 1);
            Pane_SetPosXY(NumberTextHolder_Access(&c_0->a1cc[n]), p[0], p[1] + j * h2);
        }
    }
    p = Layout_GetPlace(0x111F, 0x4000008C);
    c_0->x668 = p[0];
    c_0->y664 = p[1];
    p = Layout_GetPlace(0x111F, 0x40000080);
    c_0->x668 -= p[0];
    c_0->y664 -= p[1];
    fn_1_71920(c_0->x66c, p);
    LeaderBoard_New();
    LeaderBoard_Fill(0, 1);
    s8 flag = 0;
    if (TalkPanel_GetKind(c_0) == 2 || TalkPanel_GetKind(c_0) == 3) {
        flag = 1;
    }
    for (i = 0; i < 4; i++) {
        for (h = gTitleLeadersCategories[TalkPanel_GetKind(c_0)][i], j = 0; j < 3; j += 1) {
            s32 n = j + i * 3;
            if (j < LeaderBoard_GetCount(flag, h)) {
                Q5EA170 *q = LeaderBoard_GetEntry(flag, h, j);
                NumberText_SetValue(NumberTextHolder_Access(c_0->a1cc + n), q->x14, 1, 0);
                AwardEntry_InitPlayerEntry(buf);
                LeaderEntry_CopyTo(q, buf);
                PlayerNameCard_ShowRecord(PlayerRowHolder_Get(n + c_0->a19c), buf);
                c_0->a220[n] = q->x10;
                TitleLeadersPanel_DrawFigure(c_0, i, j, gTitleLeadersCategories[TalkPanel_GetKind(c_0)][i]);
            }
        }
        Picture_SetData(c_0->a250[i], SurfBuilder_Build((void *)ComposedPictureHolder_Get(&c_0->a210[i]), 1));
    }
    LeaderBoard_Free();
}
#pragma cplusplus reset

extern s32 lbl_1_data_152CD0[];
#define DRAW_5EA834(X, D) do { void *spr = (void *)ComposedPictureHolder_Get(&self->h[a]); SurfBuilder_AddFromFileAt(spr, 0x111f, lbl_1_data_152CD0[D], (X), self->y + b * self->lh); } while (0)
void TitleLeadersPanel_DrawFigure(void *arg0, s32 a, s32 b, s32 c) {
    S_5EA834 *self = (S_5EA834 *)arg0;
    s32 ComposedPictureHolder_Get(void *);
    void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
    s32 value = self->val[a * 3 + b];

    if (c == 0) {
        if (value >= 1000) {
            s32 i;
            s32 p;
            s32 v;
            i = 0;
            p = 1;
            v = 1000;
            do {
                p *= 10;
                if (i != 2) {
                    DRAW_5EA834(self->x + i * self->cw, v % 10);
                } else {
                    DRAW_5EA834(self->x + i * self->cw, 10);
                }
                i++;
                v /= 10;
            } while (p <= 1000);
        } else if (value >= 100) {
            s32 i;
            s32 p;
            s32 v;
            v = value;
            i = 0;
            p = 1;
            do {
                p *= 10;
                DRAW_5EA834(self->x + i * self->cw, v % 10);
                i++;
                v /= 10;
            } while (p <= value);
            DRAW_5EA834(self->x + i * self->cw, 10);
        } else if (value >= 10) {
            s32 i;
            s32 p;
            s32 v;
            v = value;
            i = 0;
            p = 1;
            do {
                p *= 10;
                DRAW_5EA834(self->x + i * self->cw, v % 10);
                i++;
                v /= 10;
            } while (p <= value);
            DRAW_5EA834(self->x + i * self->cw, 0);
            DRAW_5EA834(self->x + (i + 1) * self->cw, 10);
        } else {
            DRAW_5EA834(self->x, value % 10);
            DRAW_5EA834(self->x + self->cw, 0);
            DRAW_5EA834(self->x + self->cw * 2, 0);
            DRAW_5EA834(self->x + self->cw * 3, 10);
        }
    } else if (c == 4) {
        if (value > 0x2706) value = 0x2706;
        if (value >= 1000) {
            s32 i;
            s32 p;
            s32 v;
            value /= 10;
            i = 0;
            p = 1;
            v = value;
            do {
                if (i != 1) {
                    p *= 10;
                    DRAW_5EA834(self->x + i * self->cw, v % 10);
                    v /= 10;
                } else {
                    DRAW_5EA834(self->x + i * self->cw, 10);
                }
                i++;
            } while (p <= value);
        } else if (value >= 100) {
            s32 i;
            s32 p;
            s32 v;
            v = value;
            i = 0;
            p = 1;
            do {
                if (i != 2) {
                    p *= 10;
                    DRAW_5EA834(self->x + i * self->cw, v % 10);
                    v /= 10;
                } else {
                    DRAW_5EA834(self->x + i * self->cw, 10);
                }
                i++;
            } while (p <= value);
        } else if (value >= 10) {
            s32 i;
            s32 p;
            s32 v;
            v = value;
            i = 0;
            p = 1;
            do {
                p *= 10;
                DRAW_5EA834(self->x + i * self->cw, v % 10);
                i++;
                v /= 10;
            } while (p <= value);
            DRAW_5EA834(self->x + i * self->cw, 10);
            DRAW_5EA834(self->x + (i + 1) * self->cw, 0);
        } else {
            DRAW_5EA834(self->x, value % 10);
            DRAW_5EA834(self->x + self->cw, 0);
            DRAW_5EA834(self->x + self->cw * 2, 10);
            DRAW_5EA834(self->x + self->cw * 3, 0);
        }
    } else {
        s32 i;
        s32 p;
        s32 v;
        if (value >= 0x270f) value = 0x270f;
        v = value;
        i = 0;
        p = 1;
        do {
            p *= 10;
            DRAW_5EA834(self->x + i * self->cw, v % 10);
            i++;
            v /= 10;
        } while (p <= value);
    }
}
#undef DRAW_5EA834
#pragma use_lmw_stmw reset


struct Unk8 { u32 a; u32 b; };
extern struct Unk8 lbl_1_rodata_3DA88;
void TitleLeadersPanel_RequestFiles(void *arg0) {
    struct Unk8 s = lbl_1_rodata_3DA88;
    EventPanel_LoadFiles(arg0, &s);
}
__declspec(section ".rodata") struct Unk8 lbl_1_rodata_3DA88 = { 4383, 0 };

void fn_1_5EB1D4(void) {
}

#pragma cplusplus on
extern "C" void SeasonPictureFigure_Destroy(void *, s32);
extern "C" void *SeasonPicturePanel_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5EC670Cls *o;
        VObjV08 *v;
        if ((V5EC670Cls **)(arg0 + 0x160) != 0 && (o = *(V5EC670Cls **)(arg0 + 0x160)) != 0 && o != 0) {
            o->vf18(1);
        }
        if ((VObjV08 **)(arg0 + 0x15C) != 0 && (v = *(VObjV08 **)(arg0 + 0x15C)) != 0 && v != 0) {
            v->vf08(1);
        }
        if ((VObjV08 **)(arg0 + 0x158) != 0 && (v = *(VObjV08 **)(arg0 + 0x158)) != 0 && v != 0) {
            v->vf08(1);
        }
        if ((VObjV08 **)(arg0 + 0x154) != 0 && (v = *(VObjV08 **)(arg0 + 0x154)) != 0 && v != 0) {
            v->vf08(1);
        }
        SeasonPictureFigure_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void Screen_AttachNode(void *, void *);


#pragma cplusplus on


#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset


#pragma cplusplus on
extern "C" void *Window_New(void *);
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


extern void Window_AddText(void *, u32, u32, s32, s32);


#pragma ppc_iro_level 1
#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma fp_contract off
extern "C" void fn_1_457928(void);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void InsertPanel_Update(void);
extern "C" void InsertPanel_StepNone(void);
extern "C" void InsertPanel_StepDone(void);
extern "C" void InsertPanel_FreeFiles(void);
extern "C" void InsertPanel_IsStepDone(void);
extern "C" void fn_1_5E2AC4(void);
extern "C" void TalkPanel_StepEnter(void);
extern "C" void TalkPanel_UpdateOpen(void);
extern "C" void TalkPanel_StepLeave(void);
extern "C" void TalkPanel_StartEnter(void);
extern "C" void TalkPanel_StartLeave(void);
extern "C" void TalkPanel_TurnPage(void);
extern "C" void TalkPanel_HasMorePages(void);
extern "C" void TalkPanel_NeedsAccept(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset


void *lbl_1_data_152C08[24] = {
    0, 0, (void *)MonthlyAwardPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)MonthlyAwardPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)MonthlyAwardPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
s32 gTitleLeadersCategories[4][4] = { { 4, 5, 6, 7 }, { 0, 1, 2, 3 }, { 4, 5, 6, 7 }, { 0, 1, 2, 3 } };
s32 lbl_1_data_152CA8[10] = {
    0x40000a74, 0x40000abc, 0x40000b04, 0x40000b4c, 0x40000b94, 0x40000bdc, 0x40000c6c, 0x40000c24, 0, 0
};
s32 lbl_1_data_152CD0[12] = {
    0x40000df8, 0x40000e40, 0x40000e88, 0x40000ed0, 0x40000f18, 0x40000f60, 0x40000fa8, 0x40000ff0, 0x40001038,
    0x40001080, 0x400010c8, 0
};
void *lbl_1_data_152D00[24] = {
    0, 0, (void *)TitleLeadersPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update, (void *)UpdateTask_End_4B1C,
    (void *)TitleLeadersPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter, (void *)TalkPanel_StartLeave,
    (void *)TalkPanel_TurnPage, (void *)TitleLeadersPanel_RequestFiles, (void *)InsertPanel_FreeFiles, (void *)fn_1_5EB1D4, (void *)TalkPanel_NeedsAccept,
    (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter, (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone,
    (void *)TalkPanel_StepLeave, (void *)EventPanel_LoadFiles
};
