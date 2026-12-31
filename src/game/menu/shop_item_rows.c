/* Functions from 0x006D8484 to 0x006D95C8 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
extern void *lbl_1_data_163870[];
extern void PlayerList_Create(void *);
extern void *Memory_NewInHeap(s32, s32);

extern void *IdList_Create(void *);
extern void *IdList_Destroy(void *, int);
extern void Slide_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
void ShopCardList_StartScroll(void *);
void ScrollBar_SetPosition(s32, s32, s32);
void *ShopCardList_New(s32);
void Pane_SetY(void *, f32);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetRoot(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Screen_AttachNode(void *, s32);
#pragma cplusplus on
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
extern "C" void Memory_Delete(void *);
struct Del_6E0C6C {
    static void operator delete(void *p) { Memory_Delete(p); }
};
static inline void Free_6E0C6C(void *p) {
    if (p != 0) Memory_Delete(p);
}
#pragma cplusplus reset
void Pane_Draw(void);
#pragma cplusplus on
class D9134Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C();
};
class D9324Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32);
    virtual void vf14(); virtual void vf18(void *); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
};
extern "C" f32 Pane_GetY(void *);
extern const f32 lbl_1_rodata_44CE0[];
extern "C" void Pane_ShowIfOnScreen(void *, f32);
extern "C" s32 TeamPicker_GetTeam(s32);
extern "C" s32 TeamPicker_IsMoving(s32);
extern "C" void ShopCardList_ShowTeam(struct S6D8E18 *);
#pragma cplusplus reset

void *ShopCardList_Create(void *);
void ShopCardList_Build(void *);
void Screen_AttachNode(void *, s32);

extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Pane_Create(void *);
extern void Node_SetVisible(void *, s32);
extern void *ShopNotices_Get(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
static inline s32 Get6D5E38(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on
extern "C" void ShopCardList_Clear(s32);
extern "C" void ShopCardList_AddCard(s32, s32, s32);
extern "C" void ShopCardList_ShowTeam(struct S6D8E18 *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma scheduling off

#pragma scheduling reset

s32 ShopCardList_IsScrolling(void *arg0);
s32 ShopCardList_IsTeamMoving(void *arg0);
void ShopCardList_ScrollUp(void *arg0);
void ShopCardList_ScrollDown(void *arg0);
s32 ShopCardList_ShowNextTeam(void *arg0);
s32 ShopCardList_ShowPreviousTeam(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

void *ShopCardList_Create(void *arg0) {
    u8 *p = arg0;
    s32 i;
    s32 k;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_163870);
    PlayerList_Create(p + 0xE0);
    __construct_array(p + 0x3A00, IdList_Create, IdList_Destroy, 0xA0, 0x1E);
    Pane_Create(p + 0x4CD0);
    Pane_Create(p + 0x4DB0);
    Slide_Create(p + 0x4FF0);
    *(s32 *)(p + 0x4CC4) = 0;
    *(s32 *)(p + 0x4CC8) = 0;
    *(s32 *)(p + 0x4E90) = 0;
    *(s32 *)(p + 0x4E94) = 0;
    for (i = 0; i < 5; i++) {
        for (k = 0; k < 8; k++) {
            *(s32 *)(p + i * 0x20 + 0x4EA0 + k * 4) = 0;
            *(s32 *)(p + i * 0x20 + 0x4F40 + k * 4) = 0;
        }
    }
    *(s32 *)(p + 0x4CC0) = 0;
    *(u16 *)(p + 0x4E98) = 0;
    *(u16 *)(p + 0x4E9A) = 0;
    *(u16 *)(p + 0x4E9C) = 0;
    *(u8 *)(p + 0xDC) = 0;
    return p;
}

extern void Slide_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void PlayerList_Destroy(void *, int);
#pragma cplusplus on
extern "C" void *ShopCardList_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        fn_1_4071D8_cls *obj;
        *(void **)self = ((u8 *)lbl_1_data_163870);
        ShopCardList_Clear((s32)self);
        obj = *(fn_1_4071D8_cls **)(self + 0x4CC4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x4CC4) = 0;
        }
        obj = *(fn_1_4071D8_cls **)(self + 0x4CC8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x4CC8) = 0;
        }
        for (i = 0, off = 0; i < 40; i++, off += 4) {
            u8 *p = self + off;
            fn_1_4071D8_cls *a = *(fn_1_4071D8_cls **)(p + 0x4EA0);
            if (a != 0) {
                if (a != 0) a->vf08(1);
                p = self + (u32)off;
                *(void **)(p + 0x4EA0) = 0;
            }
            a = *(fn_1_4071D8_cls **)(p + 0x4F40);
            if (a != 0) {
                if (a != 0) a->vf08(1);
                *(void **)(self + (u32)off + 0x4F40) = 0;
            }
        }
        Slide_Destroy(self + 0x4FF0, -1);
        Pane_Destroy(self + 0x4DB0, -1);
        Pane_Destroy(self + 0x4CD0, -1);
        __destroy_arr(self + 0x3A00, (void *)IdList_Destroy, 0xA0, 0x1E);
        PlayerList_Destroy(self + 0xE0, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma cplusplus reset

void *ShopCardList_New(s32 arg0) {
    void *p = Memory_NewInHeap(0x5070, 1);
    if (p != 0) {
        p = ShopCardList_Create(p);
    }
    if (p != 0 && arg0 != 0) {
        Screen_AttachNode(p, arg0);
    }
        ShopCardList_Build(p);
    return p;
}
#pragma cplusplus on
extern "C" int PlayerList_Empty(void *);
extern "C" int ShopNotices_GetScreen(int *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void fn_1_71920(void *, s16 *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void *TeamPicker_CreateIn(s32, void *, s32);
extern "C" void *Math_SetPoint(void *, f32, f32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" s32 Team_GetByListPlace(s32);
extern "C" void TeamPicker_AddTeam(void *, s32, s32, s32);
extern "C" void TeamPicker_SetIndex(void *, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void *PositionBadge_New(void *);
extern "C" void *ScrollBar_Add(s32, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPos(void *, f32, f32);

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Rect6D8774;

struct Sprite6D8774 {
    virtual void vf08(); virtual void vf0C(); virtual void setVisible(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32, f32);
};

/* The screen with the players of a team in two columns, twenty rows that scroll. */
struct PlayerList6D8774 {
    u8 pad0[0x4CC4];
    Sprite6D8774 *arrowA;
    Sprite6D8774 *arrowB;
    u8 pad4CCC[4];
    u8 window[0xE0];
    u8 rows[0xE0];
    void *teamTabs;
    void *scrollBar;
    u8 pad4E98[8];
    Sprite6D8774 *names[40];
    Sprite6D8774 *icons[40];
    s16 left, top;
    s16 columnWidth, rowHeight;
    f32 iconX;
};

/* Builds the sprites of the screen, with the positions of the layout 0x680. */
extern "C" void ShopCardList_Build(void *arg0) {
    PlayerList6D8774 *self = (PlayerList6D8774 *)arg0;
    s16 *pos;
    s32 i;
    s32 height;
    Rect6D8774 clip, tabsPos;

    Pane_SetRoot(self->arrowA = (Sprite6D8774 *)Screen_CreatePanel(self, 0), 0);
    self->arrowA->setSize(323.0f, 296.0f);
    pos = Layout_GetPlace(0x680, 0x40000144);
    Pane_SetPosXY(self->arrowA, pos[0], pos[1]);
    Pane_SetRoot(self->arrowB = (Sprite6D8774 *)Screen_CreatePanel(self, 1), 0);
    self->arrowB->setSize(307.0f, 280.0f);
    pos = Layout_GetPlace(0x680, 0x40000154);
    Pane_SetPosXY(self->arrowB, pos[0], pos[1]);

    fn_1_71920(&self->left, Layout_GetPlace(0x680, 0x40000214));
    pos = Layout_GetPlace(0x680, 0x4000021C);
    self->columnWidth = pos[0] - self->left;
    pos = Layout_GetPlace(0x680, 0x40000224);
    self->rowHeight = pos[1] - self->top;
    pos = Layout_GetPlace(0x680, 0x40000218);
    self->iconX = pos[0] - self->left;

    Screen_AttachNode(self->window, (s32)self);
    Pane_SetRoot(self->window, 0);
    Pane_SetClipping(self->window, 1);
    Pane_SetRectTransformed(self->window, 1);
    Pane_SetTreeRect(self->window, Math_SetRect(&clip, self->left, self->top, self->left + (self->columnWidth << 1) - 1,
                                         self->top + (self->rowHeight << 3) - 1));
    Screen_AttachNode(self->rows, (s32)self->window);
    Pane_SetRoot(self->rows, 0);

    self->teamTabs = TeamPicker_CreateIn(ShopNotices_GetScreen((int *)ShopNotices_Get()), self, 15);
    pos = Layout_GetPlace(0x680, 0x40000234);
    TeamPicker_SetPos(self->teamTabs, Math_SetPoint(&tabsPos, pos[0], pos[1]));
    for (i = 1; i <= 14; i++) {
        if ((u32)(i - 1) <= 4) {
            TeamPicker_AddTeam(self->teamTabs, 0, 0, Team_GetByListPlace(i));
        } else if ((u32)(i - 6) <= 4) {
            TeamPicker_AddTeam(self->teamTabs, 0, 1, Team_GetByListPlace(i));
        } else if ((u32)(i - 11) <= 3) {
            TeamPicker_AddTeam(self->teamTabs, 0, 2, Team_GetByListPlace(i));
        }
    }
    for (i = 15; i <= 30; i++) {
        if ((u32)(i - 15) <= 4) {
            TeamPicker_AddTeam(self->teamTabs, 1, 0, Team_GetByListPlace(i));
        } else if ((u32)(i - 20) <= 5) {
            TeamPicker_AddTeam(self->teamTabs, 1, 1, Team_GetByListPlace(i));
        } else if ((u32)(i - 26) <= 4) {
            TeamPicker_AddTeam(self->teamTabs, 1, 2, Team_GetByListPlace(i));
        }
    }
    TeamPicker_SetIndex(self->teamTabs, 0);

    for (i = 0; i < 40; i++) {
        Pane_SetRoot(self->names[i] = (Sprite6D8774 *)PlayerPlate_New(self->rows, 1), 0);
        Pane_SetX(self->names[i], self->left + self->columnWidth * (i % 2));
        Pane_SetY(self->names[i], self->top + self->rowHeight * (i / 2));
        self->names[i]->setVisible(0);
    }
    for (i = 0; i < 40; i++) {
        Pane_SetRoot(self->icons[i] = (Sprite6D8774 *)PositionBadge_New(self->rows), 0);
        Pane_SetX(self->icons[i], self->iconX + (f32)(self->left + self->columnWidth * (i % 2)));
        Pane_SetY(self->icons[i], self->top + self->rowHeight * (i / 2));
        self->icons[i]->setVisible(0);
    }

    height = Layout_GetPlace(0x680, 0x400001B0)[1];
    pos = Layout_GetPlace(0x680, 0x400001AC);
    height -= pos[1];
    Pane_SetRoot(fn_1_10D1C(self->scrollBar = ScrollBar_Add(ShopNotices_GetScreen((int *)ShopNotices_Get()), self, 0, 8, 0, height, 0, 0, 0.125f)), 0);
    ScrollBar_SetPos(self->scrollBar, pos[0], pos[1]);
}
#pragma cplusplus reset

void ShopCardList_Clear(s32 arg0) {
    s32 p;
    s32 i;
    PlayerList_Empty((void *)(arg0 + 0xE0));
    p = arg0 + 0x3A00;
    for (i = 0; i < 30; i++) {
        fn_1_86644((void *)p);
        p += 0xA0;
    }
}
#pragma cplusplus on
class V6D8E18 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32);
};
#pragma dont_inline off
static inline void Show6D8E18(void *o, s32 x) { ((V6D8E18 *)o)->v10(x); }
static inline void Set6D8E18(void *o, s32 x) { ((V6D8E18 *)o)->v44(x); }
#pragma cplusplus reset
typedef struct O6D8E18 O6D8E18;
typedef struct { u8 b[0xF0]; } E6D8E18;
typedef struct { s32 a; s32 b; } I6D8E18;
typedef struct S6D8E18 {
    u8 p0[0xE0];
    u8 team[0x4BE0];
    s32 player;
    u8 p1[0xEC];
    u8 title[0xE0];
    s32 id;
    s32 bar;
    s16 count;
    s16 top;
    s16 last;
    O6D8E18 *a[40];
    O6D8E18 *b[40];
} S6D8E18;
void PositionBadge_SetPosition(void *, u8); s32 fn_1_16CE8(); s32 fn_1_16DF4(); void fn_1_16EAC(); void Player_Create(); void Player_Destroy();
void ScrollBar_SetCount(); void Player_Unpack(); void *PlayerTable_GetById(); s32 Player_GetMainPosition(); s32 IdListIter_NotEqual(); void IdList_Begin();
u16 *IdListIter_Get(); void IdListIter_Next(); void IdList_End(); void IdListIter_InitNull(); void IdListIter_Copy(); s32 fn_1_873A4();
void ShopCardList_ShowTeam(S6D8E18 *self) {
    s32 n;
    u8 *list;
    s32 i;
    n = TeamPicker_GetTeam(self->id);
    PlayerList_Empty(self->team);
    list = (u8 *)&((struct { u8 p[0x3A00]; struct { u8 b[0xA0]; } l[1]; } *)self)->l[n - 1];
    if (fn_1_873A4(list)) {
        I6D8E18 it;
        I6D8E18 t;
        I6D8E18 end;
        IdListIter_InitNull(&it);
        IdList_Begin(&t, list);
        for (IdListIter_Copy(&it, &t); (IdList_End(&end, list), IdListIter_NotEqual(&it, &end)); IdListIter_Next(&it)) {
            E6D8E18 e;
            Player_Create(&e);
            Player_Unpack(&e, PlayerTable_GetById(*IdListIter_Get(&it)));
            fn_1_16EAC(self->team, &e);
            Player_Destroy(&e, -1);
        }
    }
    self->player = n;
    fn_1_16DF4(self->team);
    self->count = fn_1_16DF4(self->team);
    for (i = 0; i < 40; i++) {
        if (i < self->count) {
            Set6D8E18(self->a[i], fn_1_16CE8(self->team, i));
            Show6D8E18(self->a[i], 1);
            { s32 m = Player_GetMainPosition(fn_1_16CE8(self->team, i)); PositionBadge_SetPosition(self->b[i], m); }
            Show6D8E18(self->b[i], 1);
        } else {
            Show6D8E18(self->a[i], 0);
            Show6D8E18(self->b[i], 0);
        }
    }
    self->top = 0;
    self->last = (self->count + 1) / 2 - 8;
    if (self->last < 0) self->last = 0;
    ScrollBar_SetCount(self->bar, (self->count + 1) / 2);
    if (self->last != 0) ScrollBar_SetPosition(self->bar, 0, 0);
    Pane_SetY(self->title, lbl_1_rodata_44CE0[0]);
    for (i = 0; i < self->count; i++) {
        Pane_ShowIfOnScreen(self->a[i], lbl_1_rodata_44CE0[0]);
    }
}
#pragma dont_inline reset

void ShopCardList_AddCard(s32 arg0, s32 arg1, s32 arg2) {
    u16 val;
    if (Team_IsClub(arg1) != 0 && arg2 < CardCollection_GetCardCount(arg1)) {
        val = CardCollection_GetPlayerId(arg1, arg2);
        if (val != 0 && (u32)(arg1 - 1) <= 0x1D) {
            List_AddPlayerId((void *)(arg0 + (arg1 - 1) * 0xA0 + 0x3A00), &val);
        }
    }
}

#pragma cplusplus on
extern "C" void ShopCardList_Draw(u8 *p) {
    if (*(u8 *)(p + 0xDC) != 0) {
        if (((D9134Obj *)(p + 0x4FF0))->vf1C() != 0) {
            *(u8 *)(p + 0xDC) = 0;
        } else {
            u8 *q = p;
            s32 i = 0;
            for (; i < *(s16 *)(p + 0x4E98); i++) {
                Pane_ShowIfOnScreen(*(void **)(q + 0x4EA0), lbl_1_rodata_44CE0[0]);
                q += 4;
            }
        }
    } else if (TeamPicker_IsMoving(*(s32 *)(p + 0x4E90)) == 0) {
        if (*(s32 *)(p + 0x4CC0) != TeamPicker_GetTeam(*(s32 *)(p + 0x4E90))) {
            ShopCardList_ShowTeam((struct S6D8E18 *)p);
        }
    }
    ((void (*)(void *))Pane_Draw)(p);
}
#pragma cplusplus reset
void ShopCardList_ScrollDown(void *arg0) {
    s16 limit = M2C_FIELD(arg0, s16 *, 0x4E9C);
    s16 old = M2C_FIELD(arg0, s16 *, 0x4E9A);
    if (limit != 0) {
        M2C_FIELD(arg0, s16 *, 0x4E9A) = old + 1;
        if (M2C_FIELD(arg0, s16 *, 0x4E9A) > limit) {
            M2C_FIELD(arg0, s16 *, 0x4E9A) = 0;
        }
        ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x4E94), M2C_FIELD(arg0, s16 *, 0x4E9A) + 7, 0);
    }
    if (old != M2C_FIELD(arg0, s16 *, 0x4E9A)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    ShopCardList_StartScroll(arg0);
}

#pragma cplusplus on
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const f32 lbl_1_rodata_44CE0[2] = { 0.0f, 1.0f };
const u8 lbl_1_rodata_44CE8[4] = { 0, 1, 0, 1 };

extern "C" void ShopCardList_StartScroll(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 v = -Pane_GetY(p + 0x4DB0) - (f32)(*(s16 *)(p + 0x4E9A) * *(s16 *)(p + 0x4FE6));
    if (v != lbl_1_rodata_44CE0[0]) {
        ((D9324Obj *)(p + 0x4FF0))->vf28();
        ((D9324Obj *)(p + 0x4FF0))->vf10(8, lbl_1_rodata_44CE0[0], v);
        ((D9324Obj *)(p + 0x4FF0))->vf18(p + 0x4DB0);
        *(u8 *)(p + 0xDC) = 1;
    }
}
#pragma cplusplus reset
typedef struct {
    s32 key;
    s32 value;
} D9424_Pair;

extern D9424_Pair gPitchingFormPrizes[119];
extern D9424_Pair gBattingFormPrizes[116];
s32 TeamPicker_StartForward(s32);
void ShopCardList_StartScroll(void *);

void ShopCardList_ScrollUp(void *arg0) {
    s16 limit = M2C_FIELD(arg0, s16 *, 0x4E9C);
    s16 old = M2C_FIELD(arg0, s16 *, 0x4E9A);
    if (limit != 0) {
        M2C_FIELD(arg0, s16 *, 0x4E9A) = old - 1;
        if (M2C_FIELD(arg0, s16 *, 0x4E9A) < 0) {
            M2C_FIELD(arg0, s16 *, 0x4E9A) = limit;
        }
        ScrollBar_SetPosition(M2C_FIELD(arg0, s32 *, 0x4E94), M2C_FIELD(arg0, s16 *, 0x4E9A) + 7, 0);
    }
    if (old != M2C_FIELD(arg0, s16 *, 0x4E9A)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    ShopCardList_StartScroll(arg0);
}

s32 ShopCardList_IsScrolling(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xDC);
}

s32 ShopCardList_ShowNextTeam(void *arg0) {
    return TeamPicker_StartForward(M2C_FIELD(arg0, s32 *, 0x4E90));
}

s32 TeamPicker_StartBack(s32);
s32 ShopCardList_ShowPreviousTeam(void *arg0) {
    return TeamPicker_StartBack(M2C_FIELD(arg0, s32 *, 0x4E90));
}

s32 TeamPicker_IsMoving(s32);
s32 ShopCardList_IsTeamMoving(void *arg0) {
    return TeamPicker_IsMoving(M2C_FIELD(arg0, s32 *, 0x4E90));
}

#pragma function_align 4
#pragma push
#pragma scheduling 7400
#pragma scheduling once
s32 ShopItem_GetPitchingForm(s32 key) {
    u32 i;
    for (i = 0; i < 119; i++) {
        if (key == gPitchingFormPrizes[i].key) {
            return gPitchingFormPrizes[i].value;
        }
    }
    return -1;
}
#pragma scheduling reset
#pragma pop
s32 ShopItem_GetBattingForm(s32 key) {
    s32 i;
    for (i = 0; i < 116; i++) {
        if (key == gBattingFormPrizes[i].key) {
            return gBattingFormPrizes[i].value;
        }
    }
    return -1;
}

s32 ShopItem_FindByPitchingForm(s32 value) {
    s32 i;
    for (i = 0; i < 119; i++) {
        if (value == gPitchingFormPrizes[i].value) {
            return gPitchingFormPrizes[i].key;
        }
    }
    return -1;
}

void *Memory_NewInHeap(s32, s32);
void *ShopItemRow_Create(void *);
void Screen_AttachNode(void *, s32);
void ScrollBar_SetPosition(s32, s32, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void ShopCardList_StartScroll(void *);
s32 ShopItem_FindByBattingForm(s32 value) {
    s32 i;
    for (i = 0; i < 116; i++) {
        if (value == gBattingFormPrizes[i].value) {
            return gBattingFormPrizes[i].key;
        }
    }
    return -1;
}
#pragma function_align reset
#pragma cplusplus on
class D954CObj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32 index); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};
extern "C" void *ShopItemRow_New(s32 arg0) {
    void *obj = Memory_NewInHeap(0x4F0, 1);
    if (obj != 0) {
        obj = ShopItemRow_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((D954CObj *)obj)->vf48();
    }
    return obj;
}

extern "C" void *ShopItemRow_Create(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on
class V6D9854 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma dont_inline off
static inline void Show6D9854(void *o, s32 x) { ((V6D9854 *)o)->v10(x); }
#pragma cplusplus reset
void Screen_AttachNode(); 
#pragma dont_inline reset
#pragma cplusplus on
struct V6D9AD8 {
    virtual void v8();
    virtual void vC();
    virtual void v10(s32);
};
static inline void A6D9AD8(void *p, s32 a) { ((V6D9AD8 *)p)->v10(a); }
#pragma cplusplus reset

#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
#pragma dont_inline reset
#pragma function_align reset

#pragma opt_lifetimes off
#pragma opt_lifetimes reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma dont_inline reset
#pragma function_align reset
#pragma use_lmw_stmw reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6DAA8C;
/* builds the parts of the menu and sets every pointer and counter to its first value */

void *lbl_1_data_163870[16] = {
    0, 0, (void *)ShopCardList_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)ShopCardList_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
D9424_Pair gPitchingFormPrizes[119] = {
    { 53, 64 },
    { 54, 48 },
    { 55, 56 },
    { 56, 62 },
    { 57, 50 },
    { 58, 55 },
    { 59, 58 },
    { 60, 52 },
    { 61, 57 },
    { 62, 49 },
    { 63, 118 },
    { 64, 54 },
    { 65, 60 },
    { 66, 0 },
    { 67, 1 },
    { 68, 2 },
    { 69, 3 },
    { 70, 4 },
    { 71, 5 },
    { 72, 6 },
    { 73, 7 },
    { 74, 8 },
    { 75, 9 },
    { 76, 10 },
    { 77, 11 },
    { 78, 12 },
    { 79, 14 },
    { 80, 15 },
    { 81, 16 },
    { 82, 17 },
    { 83, 61 },
    { 84, 53 },
    { 85, 47 },
    { 86, 63 },
    { 87, 51 },
    { 88, 59 },
    { 89, 74 },
    { 90, 78 },
    { 91, 93 },
    { 92, 69 },
    { 93, 76 },
    { 94, 72 },
    { 95, 97 },
    { 96, 70 },
    { 97, 96 },
    { 98, 92 },
    { 99, 80 },
    { 100, 73 },
    { 101, 79 },
    { 102, 101 },
    { 103, 75 },
    { 104, 100 },
    { 105, 82 },
    { 106, 83 },
    { 107, 88 },
    { 108, 84 },
    { 109, 89 },
    { 110, 81 },
    { 111, 18 },
    { 112, 19 },
    { 113, 20 },
    { 114, 21 },
    { 115, 22 },
    { 116, 23 },
    { 117, 24 },
    { 118, 25 },
    { 119, 26 },
    { 120, 27 },
    { 121, 28 },
    { 122, 29 },
    { 123, 30 },
    { 124, 31 },
    { 125, 32 },
    { 126, 33 },
    { 127, 34 },
    { 128, 35 },
    { 129, 90 },
    { 130, 85 },
    { 131, 98 },
    { 132, 102 },
    { 133, 99 },
    { 134, 71 },
    { 135, 104 },
    { 136, 86 },
    { 137, 68 },
    { 138, 95 },
    { 139, 77 },
    { 140, 103 },
    { 141, 94 },
    { 142, 66 },
    { 143, 67 },
    { 144, 87 },
    { 145, 65 },
    { 146, 91 },
    { 147, 126 },
    { 148, 111 },
    { 149, 105 },
    { 150, 106 },
    { 151, 109 },
    { 152, 107 },
    { 153, 110 },
    { 154, 36 },
    { 155, 37 },
    { 156, 38 },
    { 157, 39 },
    { 158, 40 },
    { 159, 41 },
    { 160, 42 },
    { 161, 43 },
    { 162, 44 },
    { 163, 45 },
    { 164, 108 },
    { 165, 112 },
    { 166, 113 },
    { 167, 46 },
    { 168, 124 },
    { 169, 114 },
    { 170, 120 },
    { 171, 122 }
};
D9424_Pair gBattingFormPrizes[116] = {
    { 172, 82 },
    { 173, 74 },
    { 174, 63 },
    { 175, 54 },
    { 176, 47 },
    { 177, 60 },
    { 178, 57 },
    { 179, 49 },
    { 180, 77 },
    { 181, 80 },
    { 182, 52 },
    { 183, 79 },
    { 184, 42 },
    { 185, 43 },
    { 186, 73 },
    { 187, 64 },
    { 188, 65 },
    { 189, 78 },
    { 190, 46 },
    { 191, 61 },
    { 192, 53 },
    { 193, 69 },
    { 194, 58 },
    { 195, 44 },
    { 196, 67 },
    { 197, 56 },
    { 198, 76 },
    { 199, 72 },
    { 200, 70 },
    { 201, 83 },
    { 202, 68 },
    { 203, 9 },
    { 204, 10 },
    { 205, 11 },
    { 206, 12 },
    { 207, 13 },
    { 208, 3 },
    { 209, 4 },
    { 210, 5 },
    { 211, 0 },
    { 212, 1 },
    { 213, 6 },
    { 214, 7 },
    { 215, 8 },
    { 216, 2 },
    { 217, 75 },
    { 218, 48 },
    { 219, 59 },
    { 220, 50 },
    { 221, 66 },
    { 222, 81 },
    { 223, 71 },
    { 224, 51 },
    { 225, 55 },
    { 226, 45 },
    { 227, 62 },
    { 228, 100 },
    { 229, 89 },
    { 230, 99 },
    { 231, 86 },
    { 232, 95 },
    { 233, 94 },
    { 234, 88 },
    { 235, 102 },
    { 236, 103 },
    { 237, 97 },
    { 238, 85 },
    { 239, 93 },
    { 240, 91 },
    { 241, 92 },
    { 242, 87 },
    { 243, 84 },
    { 244, 98 },
    { 245, 30 },
    { 246, 31 },
    { 247, 32 },
    { 248, 24 },
    { 249, 25 },
    { 250, 26 },
    { 251, 20 },
    { 252, 21 },
    { 253, 27 },
    { 254, 28 },
    { 255, 29 },
    { 256, 101 },
    { 257, 19 },
    { 258, 22 },
    { 259, 23 },
    { 260, 14 },
    { 261, 15 },
    { 262, 17 },
    { 263, 18 },
    { 264, 16 },
    { 265, 96 },
    { 266, 90 },
    { 267, 104 },
    { 268, 108 },
    { 269, 105 },
    { 270, 106 },
    { 271, 38 },
    { 272, 33 },
    { 273, 36 },
    { 274, 37 },
    { 275, 34 },
    { 276, 35 },
    { 277, 107 },
    { 278, 109 },
    { 279, 40 },
    { 280, 39 },
    { 281, 41 },
    { 282, 110 },
    { 283, 115 },
    { 284, 116 },
    { 285, 112 },
    { 286, 113 },
    { 287, 111 }
};
