/* Functions from 0x001D7BAC to 0x001F43A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

/* a picture and the place where it is drawn */


#include "item_data.h"
extern void SuccessItem_ShowIcon(void *, s32, s32, s32);
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E854[4];
extern ItemData5EB70 gSuccessItemTable[];
#pragma cplusplus on
class Obj1F01B0 {
public:
    virtual ~Obj1F01B0();
};
#pragma cplusplus reset
extern s32 SuccessEquipList_FadeBackground(void*);
#pragma cplusplus on
class Obj1EA {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void vf1C(s32);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
#pragma cplusplus reset
extern void SuccessEquipList_UpdateDiscard(void *);
extern void Sound_Post(s32);
extern void SuccessEquipList_DrawSelected(void *);
extern void SuccessEquipList_RefreshOthers(void);
extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(void *, s32);


extern void *Picture_AddEmpty(void *);
extern void *SuccessWindow_CreateText(void *, s32, s32, s32);
extern s32 SuccessStage_Get(void);
extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern s32 lbl_1_data_50370[];
extern s32 lbl_1_data_50394[];
extern u8 lbl_1_data_50478[];
extern s32 lbl_1_data_503B8[];
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
struct VObj_1EB024 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};
#pragma cplusplus reset
extern s32 SuccessWindow_FadeShade(s32, void *, s32, s32, f32);
extern void SuccessWindow_ShowText(void *, void *, s32, s32);
extern void SuccessEquipList_PlaceDiscardWindow(void *);
#pragma cplusplus on
class Obj1EBD04 {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern void *SurfBuilder_Create(s32);
#pragma cplusplus on
class Obj1E951 {
public:
    virtual void vf08(s32);
};
/* A menu with four text slots (0x70), their windows (0x80) and a mask of the slots in use. */
struct Menu1EB25C {
    u8 pad0[0x70];
    Obj1E951 *text[4];
    Obj1EBD04 *window[4];
    u16 used;
    u8 pad92[0xA];
    u8 entry[5][2];   /* 0x9C */
    u8 padA6[6];
    Obj1EBD04 *panel[5];   /* 0xAC */
};
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


#pragma fp_contract off

#pragma fp_contract reset


#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void SuccessEquipList_DrawCursor(u8 *arg0);


#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth reset

#pragma cplusplus on
extern "C" int Input_IsLeftPressed(int);
extern "C" int Input_IsRightPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsAcceptPressed(int);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SuccessWindow_SetHelpBox(s32, void *, void *, s32, s32, s32);
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset


#pragma cplusplus on
extern u8 lbl_1_bss_E850[];
extern "C" f32 SuccessParam_GetTopSpeed(void *, u8 *);

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E850[];
void* SuccessItemMenu_Open(void*, void*, s32);

#pragma dont_inline on

#pragma dont_inline reset

void* Memory_New(s32);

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


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);


#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
struct Card1E6D1C { u8 id; u8 a[8]; };
struct Left1E6D1C {
    u8 z;
    u8 flag0 : 1;
    u8 flag1 : 1;
    u8 flag2 : 1;
    u8 flag3 : 1;
    u8 rest : 4;
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 3;
    u32 e : 3;
    u32 y : 1;
    u32 f : 3;
    u32 g : 3;
    u32 h : 3;
    u32 i : 3;
    u32 j : 3;
    u32 x : 17;
    s16 used[9];
    void clearSecond() { f = 0; g = 0; h = 0; i = 0; j = 0; }
    void clearFlags() { flag0 = 0; flag1 = 0; flag2 = 0; flag3 = 0; }
    void clearFirst() { a = 0; b = 0; c = 0; d = 0; e = 0; }
};
struct G1E6D1C {
    u8 pad0[0x2A5B];
    u8 unk2A5B;
    Card1E6D1C cards[3][5];
    u8 items[12];
    u8 pad2AEF;
    u32 unk2AF0[4];
    u8 pad2B00[0x12C];
    Left1E6D1C left;
};
namespace q1E6D1C { extern "C" struct G1E6D1C lbl_1_bss_BA58; }
extern "C" void SuccessItem_Equip(void *, s32, s32);
#pragma cplusplus reset


/* Tells whether the player has an item. */
s32 SuccessItem_IsOwned(void *arg0, s32 id);


/* Finds in which place a bat, glove or pair of spikes is kept. */
s32 SuccessItem_FindGearSlot(void *arg0, s32 id, s32 which);


#pragma dont_inline on
#pragma dont_inline off

#pragma dont_inline on
/* Takes an item of any kind away from the player. */
s32 SuccessItem_Remove(void *arg0, s32 id, s32 which);

#pragma function_align 4


#pragma function_align reset


#pragma dont_inline on

/* Adds up how much the gear in use raises or lowers one ability. */
s32 SuccessItem_GetEquippedBonus(void *arg0, s32 arg1);


#pragma opt_lifetimes off
/* Puts on a bat, glove, spikes or wristband and changes the player's look to match. */
void SuccessItem_Equip(void *arg0, s32 id, s32 c);
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);


#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma explicit_zero_data on
#pragma explicit_zero_data reset

#pragma use_lmw_stmw reset


extern s32 SuccessEquipList_FadeBackground(void*);
extern void SuccessEquipList_UpdateDiscard(void *);
extern void Sound_Post(s32);
extern void SuccessEquipList_DrawSelected(void *);


extern u32 SuccessEquipList_Slide(void*, int);


#pragma cplusplus on
extern "C" void SuccessEquipList_AskDiscard(u8 *);


#ifdef __cplusplus
extern "C" {
#endif
void SuccessItem_Equip(void *, s32, s32);
void SuccessEquipList_DrawEntries(void *);
void SuccessEquipList_DrawDetails(void *, s32);
void SuccessEquipList_DrawFramePicture(u8 *, s32, s32, s16, s16);
#ifdef __cplusplus
}
#endif


#pragma cplusplus reset
/* Refreshes the equipment screen and the ability panel after a change of gear. */
void SuccessEquipList_RefreshOthers(void);

#pragma cplusplus on
extern "C" void SuccessEquipList_Fill(u8 *);
#pragma function_align 4
/* Collects the bats, gloves or spikes the player owns and points at the one in use. */
void SuccessEquipList_Fill(u8 * arg0_);
#pragma function_align reset


extern "C" void SuccessEquipList_BuildDiscardWindow(u8 *arg0);
extern "C" void SuccessEquipList_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);

#pragma cplusplus on
/* Slides the list of gear in or out. */
extern "C" u32 SuccessEquipList_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (*(s32 *)((u8 *)arg0 + 0x64) == 0) {
            if (arg1 == 1) {
                ((VObj_1EB024 *)arg0)->vf30(0, -0x168, 0, 0x30);
            } else {
                ((VObj_1EB024 *)arg0)->vf30(0, 0, -0x168, 0x30);
            }
        } else if (arg1 == 1) {
            ((VObj_1EB024 *)arg0)->vf30(3, 0x200, 0, 0x40);
        } else {
            ((VObj_1EB024 *)arg0)->vf30(3, 0, -0x200, 0x40);
        }
    }
    r = ((VObj_1EB024 *)arg0)->vf34();
    if (*(s32 *)((u8 *)arg0 + 0x64) == 0) {
        Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x80), 0.0f, (f32)*(s16 *)((u8 *)arg0 + 0x44));
    } else {
        Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x80), (f32)*(s16 *)((u8 *)arg0 + 0x56), 32.0f);
    }
    return r != 0;
}
#pragma cplusplus reset

/* Darkens or clears the background behind the list of gear. */
extern "C" s32 SuccessEquipList_FadeBackground(void *p) {
    u8 *arg0 = (u8 *)p;
    s16 v;
    switch (*(s8 *)(arg0 + 0xCE)) {
    case 0:
        return 0;
    case 1: {
        f32 f = 0.6f;
        v = SuccessWindow_FadeShade(0, *(void **)(arg0 + 0xC8), 0x33, *(s16 *)(arg0 + 0xCC), f);
        *(s16 *)(arg0 + 0xCC) = v;
        if (v >= 0xFF) {
            *(s8 *)(arg0 + 0xCE) = 0;
        }
        break;
    }
    case 2: {
        f32 f = 0.6f;
        v = SuccessWindow_FadeShade(1, *(void **)(arg0 + 0xC8), 0x33, *(s16 *)(arg0 + 0xCC), f);
        *(s16 *)(arg0 + 0xCC) = v;
        if (v == 0) {
            *(s8 *)(arg0 + 0xCE) = 0;
        }
        break;
    }
    }
    return 1;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Draws the piece in use and the icons of the five places. */
extern "C" void SuccessEquipList_DrawEntries(void *arg) {
    s32 y;
    s32 i;
    Menu1EB25C *menu = (Menu1EB25C *)arg;
    s32 slot;

    menu->used = 0;
    for (i = 2; i < 3; i++) {
        menu->window[i]->vf10(0);
        if (menu->text[i] != 0) {
            if (menu->text[i] != 0) {
                menu->text[i]->vf08(1);
            }
            menu->text[i] = 0;
        }
        menu->text[i] = (Obj1E951 *)SurfBuilder_Create(0x40);
    }
    SuccessEquipList_DrawDetails(menu, 0);
    y = 0x27;
    for (i = 0; i < 5; i++) {
        if (menu->entry[i][0] != 0) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessEquipList_DrawFramePicture)(menu, 2, 8, y, 0xA8);
            SuccessItem_ShowIcon(menu->panel[i], menu->entry[i][0], y + 2, 0xAA);
        } else {
            ((void (*)(void *, s32, s32, s32, s32))SuccessEquipList_DrawFramePicture)(menu, 2, 7, y, 0xA8);
            menu->panel[i]->vf10(0);
        }
        y += 0x2C;
    }
    for (slot = 2; slot < 3; slot++) {
        if (menu->used & (1 << slot)) {
            Picture_SetData(menu->window[slot], SurfBuilder_Build((s32)menu->text[slot], 1));
            menu->window[slot]->vf10(1);
        }
    }
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" void SuccessEquipList_DrawDetails(void *, s32);

#pragma opt_propagation on
#pragma opt_common_subs on
/* Draws the piece being pointed at with its bonuses. */
extern "C" void SuccessEquipList_DrawSelected(void *arg) {
    Menu1EB25C *menu = (Menu1EB25C *)arg;
    s32 i;

    menu->used = 0;
    for (i = 3; i < 4; i++) {
        menu->window[i]->vf10(0);
        if (menu->text[i] != 0) {
            if (menu->text[i] != 0) {
                menu->text[i]->vf08(1);
            }
            menu->text[i] = 0;
        }
        menu->text[i] = (Obj1E951 *)SurfBuilder_Create(0x40);
    }
    SuccessEquipList_DrawDetails(menu, 1);
    for (i = 3; i < 4; i++) {
        if (menu->used & (1 << i)) {
            Picture_SetData(menu->window[i], SurfBuilder_Build((s32)menu->text[i], 1));
            menu->window[i]->vf10(1);
        }
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SuccessEquipList_DrawBonus(void *arg0, s32 page, s32 side, u32 kind, s32 n, s32 x, s32 y);
#pragma opt_lifetimes off
/* Draws icon, name and bonuses of the piece in use or the one pointed at. */
extern "C" void SuccessEquipList_DrawDetails(void *arg0, s32 page) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 r; u8 kind[4]; s8 gain[4]; } Rec;
    typedef struct { u8 id; s8 idx; } E;
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x53]; void *x94[2]; E e[5]; u8 c; u8 xA7; s8 xA8; u8 d[3]; V *xAC[5]; void *xC0[2]; } S;
    typedef struct { u32 name; u8 r[0xC]; } D;
    s32 idx;
    s32 id;
    s32 pic;
    s32 y;
    Rec *e;
    s32 v;
    s32 i;
    S *p = (S *)arg0;
    s32 t;
    s32 n;
    if (page == 0) {
        pic = 2;
        idx = p->xA8;
        id = p->xA7;
    } else {
        pic = 3;
        idx = p->e[p->x40].idx;
        id = p->e[p->x40].id;
    }
    y = page * 0x94 + 0x6A;
    if (id == 0) {
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipList_DrawFramePicture)((s32)(p), (s32)(pic), (s32)(7), (s32)(0x24), (s32)(y));
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipList_DrawFramePicture)((s32)(p), (s32)(pic), (s32)(2), (s32)(0x50), (s32)(y));
        p->xAC[page]->v10(0);
        return;
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipList_DrawFramePicture)((s32)(p), (s32)(pic), (s32)(8), (s32)(0x24), (s32)(y));
    SuccessItem_ShowIcon(p->xC0[page], id, 0x26, y + 2);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipList_DrawFramePicture)((s32)(p), (s32)(pic), (s32)(2), (s32)(0x50), (s32)(y));
    SuccessWindow_ShowText(p->x94[page], *(void **)&gSuccessItemTable[id - 1], 0x5D, y + 8);
    if (id < 12) {
        e = &((Rec *)&lbl_1_bss_BA58[0x2A5C])[idx];
    } else if (id < 24) {
        e = &((Rec *)&lbl_1_bss_BA58[0x2A89])[idx];
    } else {
        e = &((Rec *)&lbl_1_bss_BA58[0x2AB6])[idx];
    }
    for (i = 0; i < 3; i++) {
        v = e->gain[i];
        if (v != 0 && e->kind[i] == 8) {
            t = (s32)SuccessParam_GetTopSpeed(lbl_1_bss_E854, lbl_1_bss_BA58);
            t = (s32)((f32)t + (f32)SuccessItem_GetEquippedBonus(lbl_1_bss_E850, 8));
            if (id == lbl_1_bss_BA58[0x2A54] || id == lbl_1_bss_BA58[0x2A56] || id == lbl_1_bss_BA58[0x2A58]) {
                t -= v;
            }
            n = t + v;
            t = (s32)((f32)t / 1.609344f);
            n = (s32)((f32)n / 1.609344f);
            v = (u8)n - (u8)t;
            if (v > 2) {
                v = 2;
            } else if (v < -2) {
                v = -2;
            }
        }
        SuccessEquipList_DrawBonus(p, pic, i, e->kind[i], v, 0x128, y - 3);
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset


/* Draws one picture of the common set on a layer of the list of gear. */
void SuccessEquipList_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x70 + arg1 * 4), 0xEF5, lbl_1_data_50394[arg2], arg3, arg4);
    *(u16 *)(arg0 + 0x90) = *(u16 *)(arg0 + 0x90) | (1 << arg1);
}

/* Draws one picture of its own set on a layer of the list of gear. */
void SuccessEquipList_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x70 + arg1 * 4), 0x10F1, lbl_1_data_50370[arg2], arg3, arg4);
    *(u16 *)(arg0 + 0x90) = *(u16 *)(arg0 + 0x90) | (1 << arg1);
}

/* Draws a number or a small sign on a layer of the list of gear. */
void SuccessEquipList_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
    u16 *flags = (u16 *)(arg0 + 0x90);
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + 0x70 + arg1 * 4), 0x10F1, lbl_1_data_503B8[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}
#pragma use_lmw_stmw on
s32 lbl_1_data_50370[9] = {
    0x40001ee0, 0x40002160, 0x400010dc, 0x4000c038, 0x4000c13c, 0x4000c240, 0x400028e0, 0x40002a30, 0x40002b80
};
s32 lbl_1_data_50394[9] = {
    0x40042824, 0x40042aa4, 0x40042d70, 0x4004303c, 0x400422d8, 0x4004200c, 0x400425a4, 0x40041d40, 0x40041a74
};
s32 lbl_1_data_503B8[37] = {
    0x40001a80, 0x40001aec, 0x40001b58, 0x40001bc4, 0x40001c30, 0x4000c570, 0x4000c5dc, 0x4000c648, 0x4000c27c,
    0x4000c2e8, 0x4000c354, 0x4000c3c0, 0x4000c42c, 0x4000c498, 0x4000c504, 0x4000c6b4, 0x4000c720, 0x4000c78c,
    0x4000c7f8, 0x4000c864, 0x4000c8d0, 0x4000c93c, 0x4000c9a8, 0x4000ca14, 0x4000ca80, 0x4000caec, 0x4000cb58,
    0x4000cbc4, 0x4000cc30, 0x4000cc9c, 0x4000cd08, 0x4000cd74, 0x4000cde0, 0x4000ce4c, 0x4000ceb8, 0x4000cf24,
    0x4000cf90
};

/* Draws one bonus of a piece of gear. */
void SuccessEquipList_DrawBonus(void *arg0, s32 page, s32 side, u32 kind, s32 n, s32 x, s32 y) {
    s32 id = kind;
    s32 m = n;
    s32 pic;
    if (m < 0) {
        m = -m;
    }
    if (m > 99) {
        m = 99;
    }
    if (side >= 1) {
        x += 0x5A;
    }
    if (!(side & 1)) {
        y += 0x19;
    }
    if (n > 0) {
        pic = 3;
    } else if (n < 0) {
        pic = 4;
    } else {
        pic = 5;
    }
    ((void (*)(void *, s32, s32, s32, s32))SuccessEquipList_DrawPicture)(arg0, page, pic, x, y);
    if (n != 0) {
        switch (id) {
        case 0:
        case 1:
        default:
            id = 9;
            break;
        case 2:
            id = 10;
            break;
        case 3:
            id = 8;
            break;
        case 4:
            id = 11;
            break;
        case 5:
            id = 12;
            break;
        case 6:
            id = 13;
            break;
        case 7:
            id = 14;
            break;
        case 8:
            id = 5;
            break;
        case 9:
            id = 7;
            break;
        case 10:
            id = 6;
            break;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessEquipList_DrawSymbol)(arg0, page, id, x, y);
        if (n > 0) {
            id = 15;
        } else if (n < 0) {
            id = 16;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessEquipList_DrawSymbol)(arg0, page, id, x, y);
        id = 17;
        x += 0x3E;
        if (m >= 10) {
            id = 27;
            ((void (*)(void *, s32, s32, s32, s32))SuccessEquipList_DrawSymbol)(arg0, page, m / 10 + 27, x + 1, y + 4);
            x += 10;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessEquipList_DrawSymbol)(arg0, page, id + m % 10, x, y + 4);
    }
}
#pragma use_lmw_stmw reset


#pragma cplusplus on
/* Draws the cursor of the list of gear. */
extern "C" void SuccessEquipList_DrawCursor(u8 *arg0) {
    Obj1F01B0 *obj = *(Obj1F01B0 **)(arg0 + 0x38);
    if (obj != 0) {
        delete obj;
        *(Obj1F01B0 **)(arg0 + 0x38) = 0;
    }
    *(void **)(arg0 + 0x38) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x38), 0xEF5, lbl_1_data_50394[(s8)arg0[0x42]]);
    Picture_SetData(*(void **)(arg0 + 0x3C), SurfBuilder_Build(*(s32 *)(arg0 + 0x38), 1));
    Pane_SetPosXY(*(void **)(arg0 + 0x3C), (f32)((s8)arg0[0x40] * 0x2C + 0x27), 168.0f);
    (*(Obj1EBD04 **)(arg0 + 0x3C))->vf10(1);
}

#pragma cplusplus on
extern "C" void SuccessWindow_SetHelpBox(s32, void *, void *, s32, s32, s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
/* Builds the hidden window that asks whether to discard. */
extern "C" void SuccessEquipList_BuildDiscardWindow(u8 *arg0) {
    s32 mgr;
    *(void **)(arg0 + 0xD4) = Picture_AddEmpty(*(void **)(arg0 + 0x80));
    *(void **)(arg0 + 0xD0) = SurfBuilder_Create(0x40);
    mgr = SuccessStage_Get();
    if (mgr != 0) {
        SuccessWindow_SetHelpBox(mgr, *(void **)(arg0 + 0xD4), *(void **)(arg0 + 0xD0), 0, 0xE, 5);
    }
    (*(Obj1EBD04 **)(arg0 + 0xD4))->vf10(0);
    *(void **)(arg0 + 0xE0) = SuccessWindow_CreateText(*(void **)(arg0 + 0xD4), 0x1A, 0x1A, 0);
    arg0[0xE8] = 0;
    arg0[0xEB] = 0;
    arg0[0xEA] = 0;
    *(void **)(arg0 + 0xD8) = SurfBuilder_Create(0x40);
    *(void **)(arg0 + 0xDC) = Picture_AddEmpty(*(void **)(arg0 + 0x80));
    SurfBuilder_AddFromFile(*(void **)(arg0 + 0xD8), 0xEF5, 0x4000C704);
    Picture_SetData(*(void **)(arg0 + 0xDC), SurfBuilder_Build(*(s32 *)(arg0 + 0xD8), 1));
    (*(Obj1EBD04 **)(arg0 + 0xDC))->vf10(0);
    arg0[0xE4] = 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Asks whether to throw away the piece of gear. */
extern "C" void SuccessEquipList_AskDiscard(u8 *arg0) {
    arg0[0xE4] = 1;
    ((Obj1EBD04 *)*(void **)(arg0 + 0xD4))->vf10(1);
    SuccessWindow_ShowText(*(void **)(arg0 + 0xE0), lbl_1_data_50478, 0x2E, 0x16);
    *(s16 *)(arg0 + 0xE6) = -0x50;
    SuccessEquipList_PlaceDiscardWindow(arg0);
    arg0[0xE8] = 0;
    arg0[0xE9] = 0;
}

extern "C" void SuccessEquipList_PlaceDiscardWindow(void *p);
extern "C" void SuccessEquipList_BlinkDiscardChoice(u8 *arg0);
extern "C" s32 SuccessEquipList_AnswerDiscard(void *p);
#pragma cplusplus on
/* Moves the discard question in and out and waits for the answer. */
extern "C" void SuccessEquipList_UpdateDiscard(void *p) {
    u8 *arg0 = (u8 *)p;
    s8 state = arg0[0xE4];
    if (state != 0) {
        if (state == 1) {
            *(s16 *)(arg0 + 0xE6) += 0x14;
            if (*(s16 *)(arg0 + 0xE6) >= 0xF) {
                *(s16 *)(arg0 + 0xE6) = 0xF;
                arg0[0xE8] = 1;
                arg0[0xEA] = 0xC;
                arg0[0xEB] = 0;
                arg0[0xE4]++;
            }
            SuccessEquipList_PlaceDiscardWindow(arg0);
        } else if (state < 0x5A) {
            if (SuccessEquipList_AnswerDiscard(arg0) != 0) {
                arg0[0xE8] = 0;
                SuccessEquipList_BlinkDiscardChoice(arg0);
                arg0[0xE4] = 0x5A;
            }
        } else if (state == 0x5A) {
            *(s16 *)(arg0 + 0xE6) -= 0x14;
            SuccessEquipList_PlaceDiscardWindow(arg0);
            if (*(s16 *)(arg0 + 0xE6) <= -0x50) {
                ((Obj1EBD04 *)*(void **)(arg0 + 0xD4))->vf10(0);
                ((Obj1EBD04 *)*(void **)(arg0 + 0xE0))->vf10(0);
                arg0[0xE4] = 0;
            }
        } else {
            arg0[0xE4]++;
        }
        if (*(s8 *)(arg0 + 0xE8) != 0) {
            u8 count = arg0[0xEA] + 1;
            arg0[0xEA] = count;
            if ((s8)count >= 0xC) {
                arg0[0xEA] = 0;
                arg0[0xEB] ^= 1;
                SuccessEquipList_BlinkDiscardChoice(arg0);
            }
        }
    }
}

#pragma cplusplus on
/* Takes the yes or no; with yes it throws the gear away and puts the cheap one back on if needed. */
extern "C" s32 SuccessEquipList_AnswerDiscard(void *arg0) {
    typedef struct { u8 a; s8 b; } P;
    typedef struct { u8 a[0x40]; s8 cur; u8 b[0x2B]; u8 page; u8 c[0x2F]; P pr[38]; u8 d; s8 side; s8 ea; s8 eb; } S;
    S *p = (S *)arg0;
    s32 flag;
    s32 id;
    s32 v;
    flag = 0;
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_Post(0x1001);
        if (p->side == 0) {
            ((s32 (*)(s32, s32, s32))SuccessItem_Remove)((s32)(lbl_1_bss_E850), (s32)(p->pr[p->cur].a), (s32)(p->pr[p->cur].b));
            id = 0;
            v = 0;
            switch (p->page) {
            case 0:
                if (lbl_1_bss_BA58[0x2A54] == 0) {
                    id = 1;
                    v = SuccessItem_FindGearSlot(lbl_1_bss_E850, 1, 0);
                }
                break;
            case 1:
                if (lbl_1_bss_BA58[0x2A56] == 0) {
                    id = 12;
                    v = SuccessItem_FindGearSlot(lbl_1_bss_E850, 12, 0);
                }
                break;
            case 2:
                if (lbl_1_bss_BA58[0x2A58] == 0) {
                    id = 24;
                    v = SuccessItem_FindGearSlot(lbl_1_bss_E850, 24, 0);
                }
                break;
            }
            if (id != 0 && (u32)SuccessItem_IsOwned(lbl_1_bss_E850, id) == 1) {
                SuccessItem_Equip(lbl_1_bss_E850, id, v);
            }
            ((s32 (*)(s32))SuccessEquipList_Fill)((s32)(p));
            SuccessEquipList_DrawEntries(p);
            SuccessEquipList_DrawSelected(p);
            ((s32 (*)(s32))SuccessEquipList_RefreshOthers)((s32)(p));
            return 1;
        }
        return -1;
    }
    if (Input_IsCancelPressed(0) != 0) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsRightPressed(0) != 0) {
        if (p->side == 0) {
            flag = 1;
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (p->side != 0) {
            flag = 1;
        }
    }
    if (flag != 0) {
        p->side ^= 1;
        p->ea = 0;
        p->eb = 1;
        ((s32 (*)(s32))SuccessEquipList_BlinkDiscardChoice)((s32)(p));
        Sound_Post(0x1000);
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Places the discard window at its current height. */
extern "C" void SuccessEquipList_PlaceDiscardWindow(void *p) {
    u8 *arg0 = (u8 *)p;
    Pane_SetPosXY(*(void **)(arg0 + 0xD4), 0.0f, (f32)*(s16 *)(arg0 + 0xE6));
}

extern void* gSuccessItemMenu[];
extern "C" void *SuccessItemMenu_Create(Obj1EA *obj, void *arg1, s32 arg2);

/* Shows or hides the mark on yes or no in the discard question. */
extern "C" void SuccessEquipList_BlinkDiscardChoice(u8 *arg0) {
    s32 on;
    if (*(s8 *)(arg0 + 0xE8) != 0 && *(s8 *)(arg0 + 0xEB) != 0) {
        Pane_SetPosXY(*(void **)(arg0 + 0xDC), (f32)(*(s8 *)(arg0 + 0xE9) * 0x47 + 0x118), 18.0f);
        on = 1;
    } else {
        on = 0;
    }
    ((Obj1EBD04 *)*(void **)(arg0 + 0xDC))->vf10(on);
}

/* Opens the bag of items. */
extern "C" void *SuccessItemMenu_Open(void *arg0, void *arg1, s32 arg2) {
    void *p;
    if (gSuccessItemMenu[0] != 0) {
        return 0;
    }
    p = Memory_New(0xFC);
    if (p != 0) {
        p = SuccessItemMenu_Create((Obj1EA *)p, arg1, arg2);
    }
    gSuccessItemMenu[0] = p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return gSuccessItemMenu[0];
}

#pragma cplusplus reset

void* SuccessItemMenu_Get(void);
extern void* gSuccessItemMenu[];
/* Gives the bag screen if it is open. */
void* SuccessItemMenu_Get(void) { return gSuccessItemMenu[0]; }

#pragma cplusplus on
/* Prepares the bag screen for one use: use items, make room, or choose a present. */
extern "C" void *SuccessItemMenu_Create(Obj1EA *obj, void *arg1, s32 arg2);
#pragma cplusplus reset


u8 lbl_1_data_50478[128] = {
    0, 223, 1, 4, 1, 14, 0, 254, 0, 252, 1, 13, 0, 255, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 1, 4, 1, 15, 1, 0, 1,
    8, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 244, 1, 0, 1, 14, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 233, 1, 10, 255, 255, 0, 0
};


extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);


#pragma fp_contract off
#pragma fp_contract reset

#pragma cplusplus on


#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on


#pragma pool_data off
extern void * gSuccessItemMenu[2];
#pragma pool_data reset


