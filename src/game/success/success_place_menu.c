/* Functions from 0x00216144 to 0x002181C0 of ovl_main. */
#include "common.h"
struct Obj215A88;


extern void Picture_SetAlpha(void *, s32);
extern s32 SuccessPlaceMenu_MoveIcon(void *arg0, s16 *arg1);
extern s32 Success_GetTeamFaceSet(void *);
extern u8 NameScreen_IsDone(void *);
#pragma cplusplus on
struct VObj213ECCa { virtual void v08(); virtual void v0C(); virtual void v10(int); };
#pragma cplusplus reset
typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void SurfBuilder_AddFromFile(s32, s32, s32);
extern s32 lbl_1_data_5A7A0[];
extern void *SuccessStage_GetWindowLayer(void *);
extern void Player_Destroy(void *, int);
extern void Picture_Load(void *, s32, u32);
extern void Picture_SetPaletteOffset(void *, u8);
extern void *Picture_AddEmpty(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
#pragma cplusplus on
class V1FC75C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
struct VObj_1FE2B0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};

#pragma cplusplus reset


extern int SurfBuilder_Create(int);
extern void SurfBuilder_AddGroup(int, int, int);
extern int Picture_AddFromImage(int, int, int);

#pragma cplusplus on
struct V21DA9C {
    virtual void vf8(); virtual void vfC();
    virtual void vf10(int); virtual void vf14();
};
#pragma cplusplus reset
extern void SuccessWindow_ShowText(void *, s32, s32, s32);
extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
extern s16 *Layout_GetPlace(s32, s32);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(s32, s32);


#include "item_data.h"
/* the texts of the places */
const u16 lbl_1_rodata_1A188[20] = {
    241, 260, 270, 260, 271, 0, 221, 260, 270, 266, 265, 38, 270, 0, 270, 259, 266, 267, 4, 65535
};
const u16 lbl_1_rodata_1A1B0[20] = {
    226, 266, 0, 271, 266, 0, 271, 259, 256, 0, 227, 266, 270, 267, 260, 271, 252, 263, 4, 65535
};
const u16 lbl_1_rodata_1A1D8[24] = {
    238, 271, 266, 267, 0, 253, 276, 0, 271, 259, 256, 0, 270, 271, 256, 252, 262, 259, 266, 272, 270, 256, 4, 65535
};
const u16 lbl_1_rodata_1A208[28] = {
    223, 269, 266, 267, 0, 253, 276, 0, 271, 259, 256, 0, 259, 266, 271, 255, 266, 258, 0, 270, 259, 266, 267, 4,
    65535, 0, 0, 0
};
const u16 lbl_1_rodata_1A240[28] = {
    227, 256, 252, 255, 0, 266, 272, 271, 0, 271, 266, 0, 271, 259, 256, 0, 269, 256, 270, 271, 252, 272, 269, 252,
    265, 271, 4, 65535
};
const u16 lbl_1_rodata_1A278[16] = { 227, 260, 271, 0, 271, 259, 256, 0, 267, 252, 269, 262, 4, 65535, 0, 0 };
const u16 lbl_1_rodata_1A298[20] = {
    222, 259, 256, 254, 262, 0, 266, 272, 271, 0, 271, 259, 256, 0, 263, 252, 262, 256, 4, 65535
};
const u16 lbl_1_rodata_1A2C0[22] = {
    241, 260, 270, 260, 271, 0, 271, 259, 256, 0, 264, 266, 272, 265, 271, 252, 260, 265, 270, 4, 65535, 0
};
const u16 lbl_1_rodata_1A2EC[22] = {
    226, 266, 0, 271, 266, 0, 252, 0, 231, 266, 266, 262, 266, 272, 271, 0, 252, 269, 256, 252, 4, 65535
};
const u16 lbl_1_rodata_1A318[20] = {
    238, 271, 269, 266, 263, 263, 0, 260, 265, 271, 266, 0, 271, 266, 274, 265, 4, 65535, 0, 0
};
const u16 lbl_1_rodata_1A340[20] = {
    222, 259, 256, 254, 262, 0, 266, 272, 271, 0, 273, 260, 254, 260, 265, 252, 258, 256, 4, 65535
};
const u16 lbl_1_rodata_1A368[28] = {
    235, 266, 267, 0, 260, 265, 271, 266, 0, 271, 259, 256, 0, 270, 259, 266, 267, 267, 260, 265, 258, 0, 264, 252,
    263, 263, 4, 65535
};
extern s32 lbl_1_data_5A7CC[];
extern void Pane_SetScaleXY(void *, f32, f32);
extern s32 Rand_Range(s32);
extern u8 lbl_1_bss_BA58[];
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
typedef struct Unk5A510 { s32 unk0; s32 unk4; s32 unk8; const u16 *unkC; } Unk5A510;
extern Unk5A510 lbl_1_data_5A510[];
extern void Node_SetAlpha(void *, f32);
extern u8 *gMatch;


typedef struct Unk217Bss {
    u8 m00[0x1C];
    u8 m1C[0x1C];
    u8 m38[0x14];
} Unk217Bss;
extern const s32 lbl_1_rodata_1A3D0[];
extern void *Engine_GetFiles(void);
extern s32 FileLoader_RequestList(void *, void *);
extern void NameKeyboard_GetText(void *, s32, void *);
extern void NameKeyboard_SetText(void *, s32, void *);
extern void NameScreen_FillMissing(void *);
extern void FileLoader_ReleaseList(void *, void *);
extern void NameKeyboard_Release(void *);
extern void NameKeyboard_Init(void *);
extern void NameKeyboard_Create(void *);
extern void *lbl_1_data_5A858[];
u8 lbl_1_bss_B9C8[28];
u8 lbl_1_bss_B9E4[28];
u8 lbl_1_bss_BA00[20];

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void Pane_SetX(void *, f32);

#pragma cplusplus reset

#pragma fp_contract reset

extern void Player_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void *NameScreen_New(void *);
extern void *Player_GetFirstName(void *);
extern void *Player_GetLastName(void *);
extern void *Player_GetSavedName(void *);

void NameScreen_SetFirstName(void *, void *);
void NameScreen_SetLastName(void *, void *);
void NameScreen_SetShownName(void *, void *);

#pragma dont_inline on

void *Memory_New(s32);
void Task_Start(void *, void *, s32);


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Screen_SetState(void *, int);

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
struct S1FC120Obj {
    virtual ~S1FC120Obj();
};
#pragma cplusplus reset

#pragma dont_inline on


#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


extern "C" void Pane_SetRoot(void *, int);
extern "C" void *SuccessWindow_CreateText(void *, s32, s32, s32);


#pragma cplusplus reset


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


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma cplusplus on

#pragma cplusplus on


#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset


extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);


#pragma cplusplus reset


#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_SetPosXY(void *, f32, f32);


#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset


typedef struct Item215A88 {
    s8 unk0;
    u8 pad1;
    s16 unk2;
    s16 unk4;
    u8 pad6[6];
} Item215A88;

typedef struct Obj215A88 {
    u8 pad0[0x40];
    s8 unk40;
    u8 pad41[0x1B];
    void *unk5C;
    u8 pad60[0x94];
    void *unkF4[2];
    Item215A88 unkFC[8];
    u8 pad15C[0x60];
    s8 unk1BC;
    s8 unk1BD;
    u8 unk1BE;
    u8 pad1BF[0xF];
    s16 unk1CE;
    u8 unk1D0;
    u8 pad1D1[9];
    u8 unk1DA;
    u8 unk1DB;
    u8 unk1DC;
    u8 pad1DD;
    u16 unk1DE;
    u8 unk1E0;
} Obj215A88;

extern void SuccessPlaceMenu_PickMapPoint(void *);
void SuccessPlaceMenu_StartIcons(void *arg0, s8 arg1);
s32 SuccessPlaceMenu_GetSelected(Obj215A88 *arg0);
extern s32 lbl_1_data_5A508[];


#pragma cplusplus on
extern "C" void SuccessPlaceMenu_DrawDescription(u8 *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessPlaceMenu_BuildMap(Obj215A88 *arg0);
extern "C" void SuccessPlaceMenu_InitIcons(void *arg0);
extern "C" void SuccessPlaceMenu_HideCursor(u8 *arg0);
extern "C" void SuccessPlaceMenu_HidePlayer(u8 *arg0);
extern "C" s32 fn_1_1F044C(...);
extern u32 lbl_1_data_5A5D0[];
/* Builds the menu of places: icons, the player's picture, the description and the map. */
extern "C" void SuccessPlaceMenu_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0;
    };
    typedef struct { u8 a[0x5C]; void *g; u8 b[0x24]; void *x84[8]; void *xA4[8]; u8 c[8]; void *spr0; V *xD0; void *spr1; void *xD8; void *xDC[2]; void *sprE4; V *xE8; void *xEC; u8 d[0xCC]; s8 cur; u8 e[7]; s8 x1C4; u8 f[3]; f32 x1C8; u8 h[5]; s8 x1D1; u8 k[2]; s16 x1D4, x1D6; } S;
    s32 i;
    void *g;
    S *p = (S *)arg0;
    s32 j;
    s32 k;
    g = (void *)SuccessStage_GetWindowLayer(p->g);
    p->spr0 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)(p->spr0), (s32)(0xEF5), (s32)(0x4002DE14));
    p->xD0 = (V *)((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)(g), (s32)((void *)((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->spr0), (s32)(1))), (s32)(0));
    p->xD0->v10(0);
    p->x1D4 = 0;
    p->spr1 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32))fn_1_1F044C)((s32)(p->spr1), (s32)(0x1049), (s32)(((u8 *)lbl_1_data_5A5D0)));
    p->xD8 = (void *)((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)(g), (s32)((void *)((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->spr1), (s32)(1))), (s32)(0));
    for (i = 0; i < 2; i++) {
        p->xDC[i] = (void *)Picture_AddEmpty(g);
    }
    p->x1D6 = 0;
    ((s32 (*)(s32))SuccessPlaceMenu_HidePlayer)((s32)(p));
    p->x1C4 = 0;
    p->x1C8 = 0.0f;
    p->sprE4 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32))SurfBuilder_AddGroup)((s32)(p->sprE4), (s32)(0xEF5), (s32)(0x4003F4A4));
    p->xE8 = (V *)((s32 (*)(s32, s32, s32))Picture_AddFromImage)((s32)(g), (s32)((void *)((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->sprE4), (s32)(1))), (s32)(0));
    p->xE8->v10(0);
    p->xEC = (void *)SuccessWindow_CreateText(g, 0x16, 0x16, 0);
    Pane_SetRoot(p->xEC, 1);
    for (j = 0; j < 8; j++) {
        p->x84[j] = (void *)Picture_AddEmpty(g);
    }
    ((V *)p)->v20(g, p->cur);
    ((s32 (*)(s32))SuccessPlaceMenu_HideCursor)((s32)(p));
    for (k = 0; k < 8; k++) {
        p->xA4[k] = (void *)Picture_AddEmpty(g);
    }
    SuccessPlaceMenu_InitIcons(p);
    ((s32 (*)(s32))SuccessPlaceMenu_BuildMap)((s32)(p));
    p->x1D1 = 2;
}
#pragma cplusplus reset


s32 SuccessPlaceMenu_UpdateIcons(void *);
void SuccessPlaceMenu_UpdateBackground(u8 *);
void SuccessPlaceMenu_UpdatePlayer(void *);
void SuccessPlaceMenu_UpdateDescription(void *);
void SuccessPlaceMenu_UpdateMap(void *);

/* Moves every part of the menu of places and tells whether the icons still move. */
s32 SuccessPlaceMenu_UpdateParts(void *arg0) {
    s32 ret;
    s8 state = *(s8 *)((u8 *)arg0 + 0x1D1);
    if (state == -1) {
        *(s16 *)((u8 *)arg0 + 0x1D2) -= 0x15;
        if (*(s16 *)((u8 *)arg0 + 0x1D2) <= 0) {
            *(s16 *)((u8 *)arg0 + 0x1D2) = 0;
            *(s8 *)((u8 *)arg0 + 0x1D1) = 0;
        }
    } else if (state == 2) {
        *(s16 *)((u8 *)arg0 + 0x1D2) += 0x15;
        if (*(s16 *)((u8 *)arg0 + 0x1D2) >= 0xFF) {
            *(s16 *)((u8 *)arg0 + 0x1D2) = 0xFF;
            *(s8 *)((u8 *)arg0 + 0x1D1) = 1;
        }
    }
    ret = SuccessPlaceMenu_UpdateIcons(arg0);
    SuccessPlaceMenu_UpdateBackground((u8 *)arg0);
    SuccessPlaceMenu_UpdatePlayer(arg0);
    SuccessPlaceMenu_UpdateDescription(arg0);
    SuccessPlaceMenu_UpdateMap(arg0);
    return ret;
}

#pragma cplusplus on
/* Fades the background of the menu of places in and out. */
extern "C" void SuccessPlaceMenu_UpdateBackground(u8 *arg0) {
    int show = 0;
    if (*(s8 *)(arg0 + 0x1D1) != 0) {
        s16 val = *(s16 *)(arg0 + 0x1D2);
        if (*(s16 *)(arg0 + 0x1D4) != val) {
            *(s16 *)(arg0 + 0x1D4) = val;
            Node_SetAlpha(*(void **)(arg0 + 0xD0), (f32)val / 255.0f);
        }
        show = 1;
    }
    (*(V1FC75C **)(arg0 + 0xD0))->vf10(show);
}

extern u8 lbl_1_data_5A7FC[];
extern "C" s32 SuccessWipe_GetStep(...);
extern "C" void SuccessPlaceMenu_DrawPlayer(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 lbl_1_data_5A7F0[];
extern "C" void SuccessPlaceMenu_HidePlayer(u8 *arg0);
/* Moves the picture of the player: he blinks, and reacts when a place is chosen. */
extern "C" void SuccessPlaceMenu_UpdatePlayer(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x5C]; void *g; u8 b[0x78]; V *xD8; V *xDC[2]; u8 c[0xEC]; u8 f0 : 1; u8 on : 1; u8 out : 1; u8 f3 : 5; s8 mode; s16 goal; u8 d[2]; s16 al; s8 tm, st; } S;
    typedef struct { s8 a, b, c; } R;
    s32 i;
    s32 j;
    s32 k;
    R *t;
    S *p = (S *)arg0;
    if (p->mode == 0 && !p->on) {
        ((s32 (*)(s32))SuccessPlaceMenu_HidePlayer)((s32)(p));
        return;
    }
    if (!p->on) {
        p->tm = 0;
        p->st = -1;
        p->on = 1;
        p->out = 0;
        p->xD8->v10(1);
    }
    if (p->out == 1u) {
        ((u8 *)p)[0x1D0] &= ~0x20;
        p->tm = 0;
        p->st = -1;
        p->al = 0xFF;
    }
    if (!p->out) {
        if (p->al != p->goal) {
            p->al = p->goal;
            Picture_SetAlpha(p->xD8, p->goal / 2);
            for (i = 0; i < 2; i++) {
                Picture_SetAlpha(p->xDC[i], p->al);
            }
            if (p->al == 0) {
                p->on = 0;
                return;
            }
        }
    } else if (p->st >= 4) {
        p->al -= 0x15;
        if (p->al > 0) {
            Picture_SetAlpha(p->xD8, p->al / 2);
            for (j = 0; j < 2; j++) {
                Picture_SetAlpha(p->xDC[j], p->al);
            }
        } else {
            p->on = 0;
            ((s32 (*)(s32))SuccessPlaceMenu_HidePlayer)((s32)(p));
            return;
        }
    }
    k = Success_GetTeamFaceSet(*(void **)(gMatch + 0x1A0AC)) == 0x36;
    p->tm--;
    if (p->tm <= 0) {
        p->st++;
        if (!p->out) {
            p->st %= 4;
            t = (R *)lbl_1_data_5A7F0;
            p->tm = t[p->st].c;
            if (p->st == 0) {
                p->tm += Rand_Range(30);
            }
            ((s32 (*)(s32, s32, s32, s32))SuccessPlaceMenu_DrawPlayer)((s32)(p), (s32)(k), (s32)(0), (s32)(((R *)lbl_1_data_5A7F0)[p->st].a));
        } else {
            if (p->st >= 5 || ((s32 (*)(s32))SuccessWipe_GetStep)((s32)(p->g)) != 1) {
                p->on = 0;
                ((s32 (*)(s32))SuccessPlaceMenu_HidePlayer)((s32)(p));
                return;
            }
            p->tm = ((R *)lbl_1_data_5A7FC)[p->st].c;
            ((s32 (*)(s32, s32, s32, s32))SuccessPlaceMenu_DrawPlayer)((s32)(p), (s32)(k), (s32)(0), (s32)((s8)((u8 *)lbl_1_data_5A7FC)[p->st * 3]));
            i = *(s8 *)((u8 *)lbl_1_data_5A7FC + p->st * 3 + 1);
            if (i != 0) {
                ((s32 (*)(s32, s32, s32, s32))SuccessPlaceMenu_DrawPlayer)((s32)(p), (s32)(k), (s32)(1), (s32)(i));
            } else {
                p->xDC[1]->v10(0);
            }
        }
    }
}

#pragma cplusplus on
extern "C" u32 lbl_1_data_5A6D0[];
extern "C" u32 lbl_1_data_5A600[];
extern "C" u8 Player_GetSkinColor(void *);
extern "C" void Picture_SetAlpha(void *, s32);
/* Draws the picture of the player with his uniform and skin colour. */
extern "C" void SuccessPlaceMenu_DrawPlayer(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p = *(void **)(arg0 + arg2 * 4 + 0xDC);
    u8 v;
    Picture_Load(p, 0x1049, arg1 != 0 ? lbl_1_data_5A6D0[arg3] : lbl_1_data_5A600[arg3]);
    switch (Player_GetSkinColor(lbl_1_bss_BA58)) {
    default:
        v = 0;
        break;
    case 1:
        v = 1;
        break;
    case 2:
        v = 2;
        break;
    case 3:
        v = 5;
        break;
    case 4:
        v = 3;
        break;
    case 5:
        v = 4;
        break;
    }
    if (arg2 == 0) {
        Picture_SetPaletteOffset(p, v);
    }
    Picture_SetAlpha(p, *(s16 *)(arg0 + 0x1D6));
    ((V1FC75C *)p)->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Hides the picture of the player. */
extern "C" void SuccessPlaceMenu_HidePlayer(u8 *arg0) {
    int i;
    u8 *p = arg0;
    (*(V1FC75C **)(arg0 + 0xD8))->vf10(0);
    for (i = 0; i < 2; i++) {
        (*(V1FC75C **)(p + 0xDC))->vf10(0);
        p += 4;
    }
}
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
/* Writes the text of the place pointed at. */
extern "C" void SuccessPlaceMenu_DrawDescription(u8 *arg0) {
    s32 idx = SuccessPlaceMenu_GetSelected((Obj215A88 *)arg0) - 7;
    SuccessWindow_ShowText(*(void **)(arg0 + 0xEC), (s32)lbl_1_data_5A510[idx].unkC, 0x2E, 0x5C);
    (*(V1FC75C **)(arg0 + 0xEC))->vf10(1);
}
/* Opens and closes the box of the description. */
extern "C" void SuccessPlaceMenu_UpdateDescription(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0xE8]; V *xE8, *xEC; u8 b[0xCF]; s8 x1BF; u8 c[4]; s8 x1C4; u8 d[3]; f32 x1C8; u8 e[4]; u8 x1D0_7 : 1, x1D0 : 7; } S;
    S *p = (S *)arg0;
    s32 on;
    s32 chg;
    if (!p->x1D0_7 || p->x1BF != 0) {
        if (p->x1C4 >= 1) {
            p->x1C4 = -1;
        }
    } else if (p->x1C4 <= 0) {
        p->x1C4 = 2;
    }
    chg = 0;
    if (p->x1C4 == -1) {
        p->x1C8 -= 0.25f;
        if (p->x1C8 <= 0.0f) {
            p->x1C8 = 0.0f;
            Pane_SetX(p->xE8, 0.0f);
            p->x1C4 = 0;
        } else {
            p->xEC->v10(0);
            chg = 1;
        }
    } else if (p->x1C4 == 2) {
        p->x1C8 += 0.25f;
        if (p->x1C8 >= 1.0f) {
            p->x1C8 = 1.0f;
            p->x1C4 = 1;
            ((s32 (*)(s32))SuccessPlaceMenu_DrawDescription)((s32)(p));
        }
        chg = 1;
    }
    if (chg != 0) {
        Pane_SetScaleXY(p->xE8, p->x1C8, 0.95f);
        Pane_SetPosXY(p->xE8, 20.0f * (1.0f - p->x1C8), 3.0f);
    }
    on = p->x1C4 != 0;
    p->xE8->v10(on);
    if (on == 0) {
        p->xEC->v10(0);
    }
}


/* Makes the cursor blink, or hides it while the icons move. */
extern "C" void SuccessPlaceMenu_BlinkCursor(u8 *arg0) {
    int i;
    u8 *p = arg0;

    if (arg0[0x1BE] != 0) {
        arg0[0x41] = 9;
        (*(V1FC75C **)(arg0 + 0x3C))->vf10(0);
        for (i = 0; i < 8; i++) {
            (*(V1FC75C **)(p + 0xA4))->vf10(0);
            p += 4;
        }
    } else {
        arg0[0x41] = arg0[0x41] + 1;
        if ((s8)arg0[0x41] >= 9) {
            arg0[0x41] = 0;
            arg0[0x42] ^= 1;
            ((VObj_1FE2B0 *)arg0)->vf24();
        }
    }
}

#pragma cplusplus on
/* Draws the cursor and lights the icon pointed at. */
extern "C" void SuccessPlaceMenu_DrawCursor(u8 *arg0) {
    S1FC120Obj *obj = *(S1FC120Obj **)(arg0 + 0x38);
    s32 idx;
    s32 i;
    if (obj != 0) {
        delete obj;
        *(S1FC120Obj **)(arg0 + 0x38) = 0;
    }
    *(s32 *)(arg0 + 0x38) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(s32 *)(arg0 + 0x38), 0x103D, lbl_1_data_5A508[(s8)arg0[0x42]]);
    Picture_SetData(*(s32 *)(arg0 + 0x3C), SurfBuilder_Build(*(s32 *)(arg0 + 0x38), 1));
    Pane_SetPosXY(*(void **)(arg0 + 0x3C), (f32)((s8)arg0[0x40] * 0x3C + 0x12), 21.0f);
    (*(V1FC75C **)(arg0 + 0x3C))->vf10(1);
    if (*(s32 *)(arg0 + 0xA4) != 0) {
        idx = SuccessPlaceMenu_GetSelected((Obj215A88 *)arg0);
        for (i = 0; i < 8; i++) {
            (*(V1FC75C **)(arg0 + i * 4 + 0xA4))->vf10(arg0[i + 0xC4] == idx);
        }
    }
}

/* Hides the cursor of the menu of places. */
extern "C" void SuccessPlaceMenu_HideCursor(u8 *arg0) {
    V1FC75C *c = *(V1FC75C **)(arg0 + 0x3C);
    if (c != 0) {
        c->vf10(0);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset


/* Clears what the eight icons show. */
void SuccessPlaceMenu_InitIcons(void *arg0) {
    *(u8 *)((u8 *)arg0 + 0x15C) = 0;
    *(u16 *)((u8 *)arg0 + 0x15E) = 0;
    *(u16 *)((u8 *)arg0 + 0x160) = 0;
    *(u8 *)((u8 *)arg0 + 0x168) = 0;
    *(u16 *)((u8 *)arg0 + 0x16A) = 0;
    *(u16 *)((u8 *)arg0 + 0x16C) = 0;
    *(u8 *)((u8 *)arg0 + 0x174) = 0;
    *(u16 *)((u8 *)arg0 + 0x176) = 0;
    *(u16 *)((u8 *)arg0 + 0x178) = 0;
    *(u8 *)((u8 *)arg0 + 0x180) = 0;
    *(u16 *)((u8 *)arg0 + 0x182) = 0;
    *(u16 *)((u8 *)arg0 + 0x184) = 0;
    *(u8 *)((u8 *)arg0 + 0x18C) = 0;
    *(u16 *)((u8 *)arg0 + 0x18E) = 0;
    *(u16 *)((u8 *)arg0 + 0x190) = 0;
    *(u8 *)((u8 *)arg0 + 0x198) = 0;
    *(u16 *)((u8 *)arg0 + 0x19A) = 0;
    *(u16 *)((u8 *)arg0 + 0x19C) = 0;
    *(u8 *)((u8 *)arg0 + 0x1A4) = 0;
    *(u16 *)((u8 *)arg0 + 0x1A6) = 0;
    *(u16 *)((u8 *)arg0 + 0x1A8) = 0;
    *(u8 *)((u8 *)arg0 + 0x1B0) = 0;
    *(u16 *)((u8 *)arg0 + 0x1B2) = 0;
    *(u16 *)((u8 *)arg0 + 0x1B4) = 0;
}

s32 SuccessPlaceMenu_TakeNextIcon(void *arg0, s32 arg1, s32 arg2);
void SuccessPlaceMenu_DrawIcon(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
/* Moves and draws the icons and tells whether any still moves. */
extern "C" s32 SuccessPlaceMenu_UpdateIcons(void *arg0) {
    s32 i;
    s32 idx = 7;
    u8 *self = (u8 *)arg0;
    *(s8 *)(self + 0x1BF) = 0;
    *(u16 *)(self + 0x1C0) = 0;
    for (i = 0; i < *(s8 *)(self + 0x1BD); i++) {
        SuccessPlaceMenu_DrawIcon(self, idx--, SuccessPlaceMenu_TakeNextIcon(self, *(s8 *)(self + 0x1BD), *(s8 *)(self + 0x1BC)));
    }
    for (; idx >= 0; idx--) {
        (*(VObj213ECCa **)(self + idx * 4 + 0x84))->v10(0);
    }
    if (*(s8 *)(self + 0x1BF) != 0) {
        return 1;
    }
    if (*(u8 *)(self + 0x1BE) == 3) {
        *(s8 *)(self + 0x1BD) = 0;
    } else {
        *(u8 *)(self + 0x1BE) = 0;
    }
    return 0;
}
#pragma cplusplus reset

#pragma function_align 4
/* Gives the next icon to draw, the chosen one first so that it stays on top. */
s32 SuccessPlaceMenu_TakeNextIcon(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < arg1; i++) {
        if (!(*(u16 *)((u8 *)arg0 + 0x1C0) & (1 << i)) && i == arg2) {
            *(u16 *)((u8 *)arg0 + 0x1C0) |= 1 << i;
            return i;
        }
    }
    for (i = 0; i < arg1; i++) {
        if (!(*(u16 *)((u8 *)arg0 + 0x1C0) & (1 << i))) {
            *(u16 *)((u8 *)arg0 + 0x1C0) |= 1 << i;
            return i;
        }
    }
    return -1;
}

#pragma cplusplus on
/* Moves one icon and draws it when it changed. */
extern "C" void SuccessPlaceMenu_DrawIcon(void *arg0, s32 i, s32 k) {
    s32 c;
    s32 y;
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { s8 no; u8 r; s16 x, y; u8 b[6]; } E;
    typedef struct { s32 a, b, c, d; } T;
    typedef struct { u8 a[0x64]; V *spr[8]; V *w[8]; V *m[8]; s8 no[0x38]; E e[8]; E s[8]; u8 b[3]; s8 err; } S;
    S *p = (S *)arg0;
    s8 no;
    E *s = &p->s[i];
    E *e = &p->e[k];
    T *t;
    if ((u32)SuccessPlaceMenu_MoveIcon(arg0, (s16 *)e) == 1) {
        p->err = p->err + 1;
    }
    no = e->no;
    if (s->no != no) {
        t = &((T *)lbl_1_data_5A510)[no - 7];
        s->no = no;
        if (p->spr[i] != 0) {
            V *o = p->spr[i];
            if (o != 0) {
                o->v08(1);
            }
            p->spr[i] = 0;
        }
        p->spr[i] = (V *)SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup((s32)(p->spr[i]), (s32)(0x103D), (s32)(t->a));
        SurfBuilder_AddFromFile((s32)(p->spr[i]), (s32)(0x103D), (s32)(t->b));
        SurfBuilder_AddFromFileAt((s32)(p->spr[i]), (s32)(0x103D), (s32)(t->c), (s32)(-1), (s32)(-2));
        Picture_SetData((s32)(p->w[i]), (s32)((void *)SurfBuilder_Build((s32)(p->spr[i]), (s32)(1))));
        c = t->c;
        Picture_Load(p->m[i], 0x103D, c);
        p->m[i]->v10(0);
        p->no[i] = s->no;
        s->y = -1;
    }
    if (s->x != e->x || s->y != e->y) {
        s->x = e->x;
        s->y = e->y;
        y = s->y;
        Pane_SetPosXY(p->w[i], (f32)s->x, (f32)y);
        Pane_SetPosXY(p->m[i], (f32)(s->x - 5), (f32)(s->y + 0x1C));
    }
    p->w[i]->v10(1);
}
#pragma cplusplus reset

#pragma function_align reset
void SuccessPlaceMenu_SetIconGoal(void *arg0, s32 arg1);
/* Starts moving all the icons in or out. */
void SuccessPlaceMenu_StartIcons(void *arg0, s8 arg1) {
    s32 i;
    *(s8 *)((u8 *)arg0 + 0x1BE) = arg1;
    for (i = 0; i < *(s8 *)((u8 *)arg0 + 0x1BD); i++) {
        SuccessPlaceMenu_SetIconGoal(arg0, i);
    }
}

#pragma push
#pragma opt_lifetimes off
/* Sets where an icon goes and how fast. */
void SuccessPlaceMenu_SetIconGoal(void *arg0, s32 arg1) {
    struct Entry217288 {
        s16 unk0;
        s16 unk2;
        s16 unk4;
        s16 unk6;
        s16 unk8;
        s16 unkA;
    };
    struct Obj217288 {
        u8 pad0[0xFC];
        struct Entry217288 arr[16];
        u8 unk1BC;
        u8 unk1BD;
        u8 unk1BE;
    };
    struct Obj217288 *obj = (struct Obj217288 *)arg0;
    register struct Entry217288 *e = &obj->arr[arg1];
    register s32 step;
    if (obj->unk1BE == 3) {
        e->unk6 = -60;
    } else {
        e->unk6 = arg1 * 60 + 18;
    }
    if (e->unk2 != e->unk6) {
        step = e->unk6 - e->unk2;
        step = step < 0 ? -step : step;
        step /= 10;
        if (step <= 0) {
            step = 1;
        }
        e->unk8 = step;
    }
    e->unkA = 0;
}
#pragma pop
/* Moves one icon a step toward its place. */
s32 SuccessPlaceMenu_MoveIcon(void *arg0, s16 *arg1) {
    s32 ret;
    s16 target;
    s16 cur;
    if (arg1[5] > 0) {
        arg1[5] = arg1[5] - 1;
        return 1;
    }
    target = arg1[3];
    ret = 0;
    cur = arg1[1];
    if (cur < target) {
        arg1[1] = cur + arg1[4];
        if (arg1[1] > target) {
            arg1[1] = target;
        }
        ret = 1;
    } else if (cur > target) {
        arg1[1] = cur - arg1[4];
        if (arg1[1] < target) {
            arg1[1] = target;
        }
        ret = 1;
    }
    return ret;
}

#pragma cplusplus on
/* Builds the small map of the town. */
extern "C" void SuccessPlaceMenu_BuildMap(Obj215A88 *arg0) {
    void *tmp = SuccessStage_GetWindowLayer(arg0->unk5C);
    for (s32 i = 0; i < 2; i++) {
        arg0->unkF4[i] = Picture_AddEmpty(tmp);
    }
    for (s32 i = 0; i < 2; i++) {
        ((V21DA9C *)arg0->unkF4[i])->vf10(1);
    }
    arg0->unk1DA = 0;
    arg0->unk1DE = 0;
    arg0->unk1DC = 0;
    arg0->unk1DB = 0;
    arg0->unk1E0 = 0;
}

extern s32 lbl_1_data_5A7CC[];
#pragma cplusplus on
extern "C" s32 Success_GetTeamFaceSet(void *);
extern "C" void SuccessPlaceMenu_AddMapMark(u8 *arg0, s32 arg1, s16 *arg2);
/* Draws the map with a mark on each place; the last one changes with the second team. */
extern "C" void SuccessPlaceMenu_DrawMap(u8 *arg0) {
    S1FC120Obj *obj = *(S1FC120Obj **)(arg0 + 0xF0);
    s16 pos[2];
    s32 idx;
    s32 i;
    if (obj != 0) {
        delete obj;
        *(S1FC120Obj **)(arg0 + 0xF0) = 0;
    }
    *(s32 *)(arg0 + 0xF0) = SurfBuilder_Create(0x40);
    pos[0] = 0;
    pos[1] = 0;
    SuccessPlaceMenu_AddMapMark(arg0, 0, pos);
    for (i = 0; i < 8; i++) {
        s32 kind;
        idx = i;
        if (i == 7 && Success_GetTeamFaceSet(*(void **)(gMatch + 0x1A0AC)) == 0x36) {
            idx = 8;
        }
        kind = idx != 0 ? 1 : 4;
        SuccessPlaceMenu_AddMapMark(arg0, kind, Layout_GetPlace(0x103D, lbl_1_data_5A7CC[idx]));
    }
    Picture_SetData(*(s32 *)(arg0 + 0xF4), SurfBuilder_Build(*(s32 *)(arg0 + 0xF0), 1));
    Pane_SetPosXY(*(void **)(arg0 + 0xF4), 0.0f, -54.0f);
}
#pragma cplusplus reset

#pragma cplusplus reset
/* Changes one of the two pictures of the map. */
void SuccessPlaceMenu_SetMapPicture(void *arg0, s32 arg1, s32 arg2) {
    Picture_Load(*(void **)((u8 *)arg0 + arg1 * 4 + 0xF4), 0x103D, lbl_1_data_5A7A0[arg2]);
}

/* Adds a mark to the map. */
void SuccessPlaceMenu_AddMapMark(u8 *arg0, s32 arg1, s16 *arg2) {
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + 0xF0), 0x103D, lbl_1_data_5A7A0[arg1], arg2[0], arg2[1]);
}

#pragma cplusplus on
#pragma opt_propagation off
/* Shows the map and moves the player's mark over the place pointed at. */
extern "C" void SuccessPlaceMenu_UpdateMap(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0xF4]; V *w[2]; u8 b[0xD5]; s8 state; s16 value; u8 c[6]; s8 shown; s8 timer; s8 frame; u8 d; s16 cur; s8 pos;
    } S;
    S *p = (S *)arg0;
    s32 i;
    s32 on;
    s16 *pos;
    s32 x;
    s32 y;
    if (p->state != 0 || p->shown != 0) {
        on = 0;
        if (p->state == 0) {
            p->shown = 0;
        } else {
            if (p->state == 2 && p->shown == 0) {
                p->shown = 1;
                SuccessPlaceMenu_DrawMap((u8 *)p);
            }
            if (p->shown != 0) {
                if (p->cur != p->value) {
                    p->cur = p->value;
                    for (i = 0; i < 2; i++) {
                        Picture_SetAlpha(p->w[i], p->cur);
                    }
                }
                if (p->cur != 0) {
                    on = 1;
                }
            }
        }
        for (i = 0; i < 2; i++) {
            p->w[i]->v10(on);
        }
        if (on != 0) {
            p->timer++;
            if (p->timer >= 14) {
                p->timer = 0;
                p->frame ^= 1;
                SuccessPlaceMenu_SetMapPicture(p, 1, p->frame + 9);
                pos = Layout_GetPlace(0x103D, lbl_1_data_5A7CC[p->pos]);
                x = pos[0] - 8;
                y = pos[1] - 0x3E;
                Pane_SetPosXY(p->w[1], (f32)x, (f32)y);
            }
        }
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma dont_inline on
extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void NameKeyboard_AddTitle(void);
extern void NameKeyboard_Build(void);
extern void NameKeyboard_LeaveLetters(void);
extern void NameKeyboard_Refresh(void);
extern void NameKeyboard_TypeLetter(void);
extern void NameKeyboard_Update(void);
extern s32 NameScreen_Accept(u8 *arg0);
extern void NameScreen_AreFilesLoaded(void);
extern s32 NameScreen_Cancel(u8 *arg0);
extern void* NameScreen_Destroy(void* arg0, int arg1);
extern void NameScreen_Finish(u8 *arg0);
extern void NameScreen_LoadFiles(void *arg0);
extern void NameScreen_LoadTexts(void *arg0);
extern void NameScreen_Release(void *arg0);
extern void NameScreen_StoreTexts(void *arg0);
extern void Screen_EndSheet(void);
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
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_217904(void *arg0);
extern void fn_1_2181BC(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 lbl_1_data_5A508[2] = { 0x40134c40, 0x401349c0 };
Unk5A510 lbl_1_data_5A510[12] = {
    { 0x40133880, 0x40139cec, 0x40000f8c, (u16*)&lbl_1_rodata_1A188 },
    { 0x40133880, 0x40139fe0, 0x40001280, (u16*)&lbl_1_rodata_1A1B0 },
    { 0x40133880, 0x40139d58, 0x40000ff8, (u16*)&lbl_1_rodata_1A1D8 },
    { 0x40133880, 0x40139dc4, 0x40001064, (u16*)&lbl_1_rodata_1A208 },
    { 0x40133880, 0x40139e30, 0x400010d0, (u16*)&lbl_1_rodata_1A368 },
    { 0x40133880, 0x40139e9c, 0x4000113c, (u16*)&lbl_1_rodata_1A240 },
    { 0x40133880, 0x40139f08, 0x400011a8, (u16*)&lbl_1_rodata_1A278 },
    { 0x40133880, 0x4013a190, 0x40001430, (u16*)&lbl_1_rodata_1A298 },
    { 0x40133880, 0x4013a124, 0x400013c4, (u16*)&lbl_1_rodata_1A2C0 },
    { 0x40133880, 0x4013a0b8, 0x40001358, (u16*)&lbl_1_rodata_1A2EC },
    { 0x40133880, 0x40139f74, 0x40001214, (u16*)&lbl_1_rodata_1A318 },
    { 0x40133880, 0x4013a04c, 0x400012ec, (u16*)&lbl_1_rodata_1A340 }
};
u32 lbl_1_data_5A5D0[12] = {
    0x40020AAC, 0, 0, 0x40020B10, 0, 0, 0x40020B74, 0,
    0, 0, 0, 0
};
u32 lbl_1_data_5A600[52] = {
    0x40020aac, 0x40020b10, 0x40020b74, 0x40020bbc, 0x40020c20, 0x40020c84, 0x40020ce8, 0x40020d30, 0x40020d78,
    0x40020dc0, 0x40020e08, 0x40020e50, 0x40020ed0, 0x40020f50, 0x40020fb4, 0x40020ffc, 0x40021044, 0x4002108c,
    0x400210d4, 0x4002111c, 0x40021164, 0x400211ac, 0x400211f4, 0x4002123c, 0x400212a0, 0x40021304, 0x4002134c,
    0x40021404, 0x400214bc, 0x40021574, 0x4002162c, 0x40021674, 0x400216bc, 0x40021704, 0x4002174c, 0x400217b0,
    0x400217f8, 0x40021840, 0x40021888, 0x400218d0, 0x40021918, 0x40021960, 0x400219a8, 0x400219f0, 0x40021a38,
    0x40021a80, 0x40021ae4, 0x40021b48, 0x40021b90, 0x40021bd8, 0x40021c3c, 0x40021ca0
};
u32 lbl_1_data_5A6D0[52] = {
    0x4002cc6c, 0x4002ccd0, 0x4002cd34, 0x4002cd7c, 0x4002cde0, 0x4002ce44, 0x4002cea8, 0x4002cef0, 0x4002cf38,
    0x4002cf80, 0x4002cfc8, 0x4002d010, 0x4002d090, 0x4002d110, 0x4002d174, 0x4002d1bc, 0x4002d204, 0x4002d24c,
    0x4002d294, 0x4002d2dc, 0x4002d324, 0x4002d36c, 0x4002d3b4, 0x4002d3fc, 0x4002d460, 0x4002d4c4, 0x4002d50c,
    0x4002d5c4, 0x4002d67c, 0x4002d734, 0x4002d7ec, 0x4002d834, 0x4002d87c, 0x4002d8c4, 0x4002d90c, 0x4002d970,
    0x4002d9b8, 0x4002da00, 0x4002da48, 0x4002da90, 0x4002dad8, 0x4002db20, 0x4002db68, 0x4002dbb0, 0x4002dbf8,
    0x4002dc40, 0x4002dca4, 0x4002dd08, 0x4002dd50, 0x4002dd98, 0x4002ddfc, 0x4002de60
};
s32 lbl_1_data_5A7A0[11] = {
    0x4012e0c8, 0x4012e134, 0x4012e1a0, 0x4012e20c, 0x4012e278, 0x4012e2e4, 0x4012e350, 0x4012e3bc, 0x4012e428,
    0x4012e494, 0x4012e500
};
s32 lbl_1_data_5A7CC[9] = {
    0x4012dedc, 0x4012dec8, 0x4012dec4, 0x4012dec0, 0x4012ded8, 0x4012dee0, 0x4012def0, 0x4012df0c, 0x4012ded0
};
u8 lbl_1_data_5A7F0[12] = { 3, 0, 30, 4, 0, 3, 5, 0, 3, 6, 0, 3 };
u8 lbl_1_data_5A7FC[15] = { 7, 0, 3, 8, 0, 3, 9, 0, 3, 10, 12, 3, 11, 13, 30 };

/* Chooses the point of the map for the place pointed at. */
void SuccessPlaceMenu_PickMapPoint(void *arg0) {
    u8 val;
    switch (SuccessPlaceMenu_GetSelected((Obj215A88 *)arg0)) {
    default:
        val = 0;
        break;
    case 1:
    case 2:
    case 3:
        val = 7;
        break;
    case 4:
    case 5:
    case 6:
        val = 8;
        break;
    case 7:
    case 9:
    case 10:
    case 11:
    case 12:
    case 17:
        val = 6;
        break;
    case 8:
        val = 4;
        break;
    case 13:
        val = 1;
        break;
    case 14:
        val = 2;
        break;
    case 15:
    case 16:
        val = 3;
        break;
    case 18:
        val = 5;
        break;
    }
    *((u8 *)arg0 + 0x1E0) = val;
    *((u8 *)arg0 + 0x1DB) = 0x64;
}
#pragma dont_inline reset
/* Prepares the screen to type the player's names. */
Unk8003E330 *NameScreen_Create(Unk8003E330 *arg0) {
    NameKeyboard_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5A858);
    *(s32 *)((u8 *)arg0 + 0x2F00) = 0;
    *((u8 *)arg0 + 0x2F04) = 0;
    *((u8 *)arg0 + 0x2F05) = 0;
    *(s16 *)((u8 *)arg0 + 0x2F06) = 0;
    memset(lbl_1_bss_B9C8, 0, 0x1C);
    memset(lbl_1_bss_B9E4, 0, 0x1C);
    memset(lbl_1_bss_BA00, 0, 0x14);
    return arg0;
}

extern void NameKeyboard_Destroy(void*, int);
#pragma dont_inline on
/* Destroys the screen to type the player's names. */
void* NameScreen_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        NameKeyboard_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_217904(void *arg0) {
    NameKeyboard_Init(arg0);
}

/* Frees the name screen and its files. */
void NameScreen_Release(void *arg0) {
    FileLoader_ReleaseList(Engine_GetFiles(), ((u8 *)lbl_1_rodata_1A3D0));
    NameKeyboard_Release(arg0);
}

extern void FileLoader_ReleaseList(void *, void *);
extern void NameKeyboard_Release(void *);
extern void NameKeyboard_Init(void *);
/* Notes that the names were accepted. */
s32 NameScreen_Accept(u8 *arg0) {
    *(s32 *)(arg0 + 0x2F00) = 1;
    return 1;
}

/* Notes that the names were cancelled. */
s32 NameScreen_Cancel(u8 *arg0) {
    *(s32 *)(arg0 + 0x2F00) = 2;
    return 1;
}

/* Puts the three names in the text fields. */
void NameScreen_LoadTexts(void *arg0) {
    NameKeyboard_SetText(arg0, 0, lbl_1_bss_B9C8);
    NameKeyboard_SetText(arg0, 1, lbl_1_bss_B9E4);
    NameKeyboard_SetText(arg0, 2, lbl_1_bss_BA00);
}

extern void NameKeyboard_GetText(void *, s32, void *);
extern void NameKeyboard_SetText(void *, s32, void *);
extern void NameScreen_FillMissing(void *);
/* Fills the missing names and keeps the three texts. */
void NameScreen_StoreTexts(void *arg0) {
    NameScreen_FillMissing(arg0);
    NameKeyboard_GetText(arg0, 0, lbl_1_bss_B9C8);
    NameKeyboard_GetText(arg0, 1, lbl_1_bss_B9E4);
    NameKeyboard_GetText(arg0, 2, lbl_1_bss_BA00);
}

/* Asks for the files of the name screen. */
void NameScreen_LoadFiles(void *arg0) {
    FileLoader_RequestList(Engine_GetFiles(), ((u8 *)lbl_1_rodata_1A3D0));
    Screen_SetState(arg0, 2);
}

extern void *Engine_GetFiles(void);
extern s32 FileLoader_AreLoaded(void *, void *);
extern const s32 lbl_1_rodata_1A3D0[];
/* Tells whether the files of the name screen have arrived. */
void NameScreen_AreFilesLoaded(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), ((u8 *)lbl_1_rodata_1A3D0));
}

/* Tells whether the name screen has finished. */
u8 NameScreen_IsDone(void *arg0) {
    return *((u8 *)arg0 + 0x2F04);
}

/* Copies the first name typed to a player. */
void NameScreen_GetFirstName(void *arg0, void *arg1) { memcpy(arg1, lbl_1_bss_B9C8, 0x1c); }

/* Copies the last name typed to a player. */
void NameScreen_GetLastName(void *arg0, void *arg1) { memcpy(arg1, lbl_1_bss_B9E4, 0x1c); }

/* Copies the name shown in the game to a player. */
void NameScreen_GetShownName(void *arg0, void *arg1) { memcpy(arg1, ((u8 *)lbl_1_bss_BA00), 0x14); }

/* Gives the name screen the first name of the player. */
void NameScreen_SetFirstName(void *arg0, void *arg1) { memcpy(lbl_1_bss_B9C8, arg1, 0x1c); }

/* Gives the name screen the last name of the player. */
void NameScreen_SetLastName(void *arg0, void *arg1) { memcpy(lbl_1_bss_B9E4, arg1, 0x1c); }

typedef struct S217B1C_14 { u8 b[0x14]; } S217B1C_14;
typedef struct S217B1C_1C { u8 b[0x1c]; } S217B1C_1C;
extern int NameKeyboard_HasText(void *, int);
extern int NameKeyboard_IsPlainText(void *, int);
extern int fn_1_22FA40(void *);
extern s16 Player_GetVoiceKey(void *);
void NameScreen_PickRealPlayer(void *arg0, void *arg1);

/* Gives the name screen the name shown in the game. */
void NameScreen_SetShownName(void *arg0, void *arg1) { memcpy(((u8 *)lbl_1_bss_BA00), arg1, 0x14); }

extern M2C_UNK Player_Create();
/* Completes the fields left empty: from the others, or with a real player's name if all are empty. */
void NameScreen_FillMissing(void *arg0) {
    S217B1C_14 v = {0};
    S217B1C_1C s24 = {0};
    S217B1C_1C s8 = {0};
    u8 obj[0xe4];
    u16 *p;
    int i, z;
    if (NameKeyboard_HasText(arg0, 2)) {
        if (NameKeyboard_IsPlainText(arg0, 2) && !fn_1_22FA40(arg0)) {
            NameKeyboard_GetText(arg0, 2, &v);
            if (!NameKeyboard_HasText(arg0, 0)) {
                memcpy(&s24, &v, 0x14);
                NameKeyboard_SetText(arg0, 0, &s24);
            }
            if (!NameKeyboard_HasText(arg0, 1)) {
                memcpy(&s8, &v, 0x14);
                NameKeyboard_SetText(arg0, 1, &s8);
            }
        }
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        Player_Create(obj);
        memset(obj, 0, 0xe4);
        NameScreen_PickRealPlayer(arg0, obj);
        NameKeyboard_SetText(arg0, 0, Player_GetFirstName(obj));
        NameKeyboard_SetText(arg0, 1, Player_GetLastName(obj));
        NameKeyboard_SetText(arg0, 2, Player_GetSavedName(obj));
        *(s16 *)((u8 *)arg0 + 0x2f06) = Player_GetVoiceKey(obj);
        *((u8 *)arg0 + 0x2f05) = 1;
        Player_Destroy(obj, -1);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&v, &s8, 0x14);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&s24, &s8, 0x1c);
        memcpy(&v, &s8, 0x14);
        NameKeyboard_SetText(arg0, 0, &s24);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 0, &s24);
        memcpy(&s8, &s24, 0x1c);
        memcpy(&v, &s24, 0x14);
        NameKeyboard_SetText(arg0, 1, &s8);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s24 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    }
}

extern s32 Random_GetBelow(s32);
extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_GetTeamSlot(u8, s32);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, s32);
/* Picks a major league player at random. */
void NameScreen_PickRealPlayer(void *arg0, void *arg1) {
    s32 a = Random_GetBelow(0x1E) + 1;
    s32 b = Random_GetBelow(Roster_CountTeamPlayers(a));
    Player_Unpack(arg1, PlayerTable_GetById(Roster_GetTeamPlayerIdAt(a, (s16)b)));
    Player_ReadRosterEntry(arg1, Roster_GetTeamSlot(a, (s16)b));
}

Unk8003E330 *NameScreen_Create(Unk8003E330 *);
/* Makes the screen to type the player's names. */
void *NameScreen_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != NULL) {
        p = NameScreen_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void fn_1_2181BC(void) {
}

/* Notes that the name screen has finished. */
void NameScreen_Finish(u8 *arg0);


const u8 lbl_1_rodata_1A3CC[4] = { 0, 10, 0, 0 };
const s32 lbl_1_rodata_1A3D0[6] = { 31, 1607, 515, 875, 0, 0 };
void *lbl_1_data_5A858[62] = {
    0, 0, (void *)NameScreen_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)NameScreen_Release, (void *)fn_1_217904, (void *)NameScreen_AreFilesLoaded,
    (void *)NameScreen_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)NameKeyboard_Build,
    (void *)Screen_UpdateEnter, (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)NameScreen_Accept, (void *)NameScreen_Cancel, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)fn_1_2181BC, (void *)NameScreen_Finish, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)NameScreen_LoadTexts,
    (void *)NameScreen_StoreTexts, (void *)NameKeyboard_AddTitle, 0
};
