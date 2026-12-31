/* Functions from 0x002088F0 to 0x0020D50C of ovl_main. */
#include "common.h"


typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void *SuccessStage_Get(void);
extern void *Picture_AddEmpty(void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Pane_SetPosXY(void *, f32, f32);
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
struct Obj20ABB0 {
    u8 pad0[0xA0];
    void *unkA0;
    u8 padA4[0x12C];
    V1FC75C *unk1D0[2];
    s8 unk1D8, unk1D9, unk1DA, unk1DB;
    u8 pad1DC[4];
    f32 unk1E0;
    u8 pad1E4[0x657];
    s8 unk83B;
};

#pragma cplusplus reset
extern const f32 lbl_1_rodata_18B38[];


#include "item_data.h"
extern void *AbilityPlate_New(void *);
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern void *Memory_New(s32);
extern void Quad_Create(void *, void *);


extern void SuccessBoostMenu_Refresh(void *, s32);




#pragma fp_contract off

#pragma cplusplus on
extern "C" s32 SuccessTabButtons_Remove(...);

#pragma cplusplus reset





#pragma fp_contract reset






#pragma dont_inline on

void *Memory_New(s32);


#pragma dont_inline reset








extern u8 Player_GetMainPosition(void *);





#pragma dont_inline on


#pragma cplusplus on




#pragma use_lmw_stmw on


extern "C" void Pane_SetRoot(void *, int);
extern "C" void *AbilityPlate_New(void *);
extern "C" void *SuccessWindow_CreateText(void *, s32, s32, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void SuccessTabButtons_Place(void *, s32, void *, s32, s32, s32, s32);


#pragma cplusplus reset


#pragma dont_inline reset


extern void CursorFrame_SetSize(void *, f32, f32);











extern u32 SuccessBoostMenu_Slide(void*, int);

#pragma cplusplus on
extern "C" u32 SuccessBoostMenu_Slide(void *, int);
#pragma cplusplus reset

extern u32 SuccessBoostMenu_Slide(void*, int);

extern void SuccessBoostMenu_DestroyParts(void *);




#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset



#pragma dont_inline on


/* Clears the parts of the boost screen. */
void SuccessBoostMenu_Init(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    *(s32 *)(p + 0x7C) = 0;
    *(s32 *)(p + 0x80) = 0;
    *(s32 *)(p + 0x84) = 0;
    *(s32 *)(p + 0x88) = 0;
    *(s32 *)(p + 0x8C) = 0;
    *(s32 *)(p + 0x90) = 0;
    *(s32 *)(p + 0x94) = 0;
    *(s32 *)(p + 0x98) = 0;
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA0) = 0;
    *(s32 *)(p + 0xA4) = 0;
    *(s32 *)(p + 0xA8) = 0;
    *(s32 *)(p + 0xAC) = 0;
    *(s32 *)(p + 0xB0) = 0;
    *(s32 *)(p + 0xB4) = 0;
    *(s32 *)(p + 0xB8) = 0;
    *(s32 *)(p + 0xBC) = 0;
    *(s32 *)(p + 0xC0) = 0;
    *(s32 *)(p + 0xC4) = 0;
    *(s32 *)(p + 0xCC) = 0;
    *(s32 *)(p + 0xD0) = 0;
    *(s32 *)(p + 0xD4) = 0;
    *(s32 *)(p + 0xD8) = 0;
    *(s32 *)(p + 0xDC) = 0;
    *(s32 *)(p + 0xE0) = 0;
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    *(s32 *)(p + 0xF4) = 0;
    *(s32 *)(p + 0xF8) = 0;
    *(s32 *)(p + 0xFC) = 0;
    *(s32 *)(p + 0x100) = 0;
    *(s32 *)(p + 0x104) = 0;
    *(s32 *)(p + 0x108) = 0;
    *(s32 *)(p + 0x10C) = 0;
    *(s32 *)(p + 0x110) = 0;
    *(s32 *)(p + 0x114) = 0;
    *(s32 *)(p + 0x118) = 0;
    *(s32 *)(p + 0x11C) = 0;
    *(s32 *)(p + 0x120) = 0;
    *(s32 *)(p + 0x124) = 0;
    *(s32 *)(p + 0x128) = 0;
    *(s32 *)(p + 0x12C) = 0;
    *(s32 *)(p + 0x130) = 0;
    *(s32 *)(p + 0x134) = 0;
    *(s32 *)(p + 0x138) = 0;
    *(s32 *)(p + 0x13C) = 0;
    *(s32 *)(p + 0x140) = 0;
    *(s32 *)(p + 0x144) = 0;
    *(s32 *)(p + 0x148) = 0;
    *(s32 *)(p + 0x14C) = 0;
    *(s32 *)(p + 0x150) = 0;
    *(s32 *)(p + 0x154) = 0;
    *(s32 *)(p + 0x18C) = 0;
    *(s32 *)(p + 0x190) = 0;
    *(s32 *)(p + 0x194) = 0;
    *(s32 *)(p + 0x198) = 0;
    *(s32 *)(p + 0x1C8) = 0;
    *(s32 *)(p + 0x1CC) = 0;
    *(s32 *)(p + 0x1D0) = 0;
    *(s32 *)(p + 0x1D4) = 0;
    *(s32 *)(p + 0x15C) = 0;
    *(s32 *)(p + 0x160) = 0;
    *(s32 *)(p + 0x170) = 0;
    *(s32 *)(p + 0x174) = 0;
    *(s32 *)(p + 0x178) = 0;
    *(s32 *)(p + 0x1A0) = 0;
    *(s32 *)(p + 0x1A4) = 0;
    *(s32 *)(p + 0x1A8) = 0;
    *(s32 *)(p + 0x1AC) = 0;
    *(s32 *)(p + 0x188) = 0;
    *(s32 *)(p + 0x164) = 0;
    *(s32 *)(p + 0x6C) = 0;
    if ((u8)Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        *(s32 *)(p + 0x70) = 1;
    } else {
        *(s32 *)(p + 0x70) = 0;
    }
    if (*(s32 *)(p + 0x70) == 0) {
        p[0x74] = 2;
    } else {
        p[0x74] = 0;
    }
    p[0x75] = 0;
    for (i = 0; i < 6; i++) {
        p[0x1B8 + i] = 0;
        p[0x1BE + i] = 0;
    }
    (p + *(s8 *)(p + 0x74))[0x1BE] = 0;
    p[0x1C4] = 0;
}
#pragma cplusplus on
/* Deletes the windows, plates and texts of the boost screen. */
extern "C" void SuccessBoostMenu_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct {
        u8 a[0x38]; V *x38, *x3C; s8 x40; u8 b[0x33]; s8 x74; u8 x75; u8 c[6]; V *x7C[9]; V *xA0[9]; V *xC4; u16 xC8; u8 d[2]; V *xCC[6]; V *xE4[28]; V *x154; s8 x158; u8 e[3]; V *x15C, *x160, *x164; u8 f[8]; V *x170, *x174, *x178; u8 g[8]; s32 x184; V *x188; V *x18C[2]; V *x194[2]; s8 x19C; u8 h[3]; V *x1A0[2]; V *x1A8[2]; u8 i[0xE]; s8 x1BE[6]; s8 x1C4; u8 j[3]; V *x1C8[2]; V *x1D0[2]; u8 k[0x3082]; s16 x325A, x325C, x325E, x3260, x3262;
    } S;
    s32 i;
    S *p = (S *)arg0;
    void *g;
    if (p->xA0[0] == 0) {
        return;
    }
    g = (void *)SuccessStage_Get();
    if (g != 0) {
        ((void (*)(void *, s32))SuccessTabButtons_Remove)(g, 0);
    }
    if (p->x164 != 0) {
        V *o = p->x164;
        if (o != 0) {
            o->v08(1);
        }
        p->x164 = 0;
    }
    ((V *)p)->v2C();
    if (p->x188 != 0) {
        V *o = p->x188;
        if (o != 0) {
            o->v08(1);
        }
        p->x188 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (p->x1A8[i] != 0) {
            V *o = p->x1A8[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x1A8[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x1A0[i] != 0) {
            V *o = p->x1A0[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x1A0[i] = 0;
        }
    }
    if (p->x178 != 0) {
        V *o = p->x178;
        if (o != 0) {
            o->v08(1);
        }
        p->x178 = 0;
    }
    if (p->x174 != 0) {
        V *o = p->x174;
        if (o != 0) {
            o->v08(1);
        }
        p->x174 = 0;
    }
    if (p->x170 != 0) {
        V *o = p->x170;
        if (o != 0) {
            o->v08(1);
        }
        p->x170 = 0;
    }
    if (p->x160 != 0) {
        V *o = p->x160;
        if (o != 0) {
            o->v08(1);
        }
        p->x160 = 0;
    }
    if (p->x15C != 0) {
        V *o = p->x15C;
        if (o != 0) {
            o->v08(1);
        }
        p->x15C = 0;
    }
    for (i = 0; i < 2; i++) {
        if (p->x1D0[i] != 0) {
            V *o = p->x1D0[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x1D0[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x1C8[i] != 0) {
            V *o = p->x1C8[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x1C8[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x194[i] != 0) {
            V *o = p->x194[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x194[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x18C[i] != 0) {
            V *o = p->x18C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x18C[i] = 0;
        }
    }
    for (i = 0; i < 29; i++) {
        if (p->xE4[i] != 0) {
            V *o = p->xE4[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xE4[i] = 0;
        }
    }
    for (i = 0; i < 6; i++) {
        if (p->xCC[i] != 0) {
            V *o = p->xCC[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xCC[i] = 0;
        }
    }
    if (p->xC4 != 0) {
        V *o = p->xC4;
        if (o != 0) {
            o->v08(1);
        }
        p->xC4 = 0;
    }
    for (i = 0; i < 9; i++) {
        if (p->xA0[i] != 0) {
            V *o = p->xA0[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xA0[i] = 0;
        }
    }
    for (i = 0; i < 9; i++) {
        if (p->x7C[i] != 0) {
            V *o = p->x7C[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x7C[i] = 0;
        }
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 SuccessWindow_SetupShade();
const f32 lbl_1_rodata_18B38[1] = { 0.0f };

/* Slides the boost screen in or out sideways. */
extern "C" u32 SuccessBoostMenu_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj_1FE2B0 *)arg0)->vf30(3, 0x200, 0, 0x40);
        } else {
            ((VObj_1FE2B0 *)arg0)->vf30(3, 0, -0x200, 0x40);
        }
    }
    r = ((VObj_1FE2B0 *)arg0)->vf34();
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0xA0), *(s16 *)((u8 *)arg0 + 0x56), *(const f32 *)&lbl_1_rodata_18B38);
    return r != 0;
}

extern const f32 lbl_1_rodata_18B4C[];
extern const f32 lbl_1_rodata_18B48[];
extern "C" void SuccessBoostMenu_BuildHighlight(Obj20ABB0 *obj);
extern "C" void SuccessBoostMenu_BuildScrollBar(u8 *arg0);
/* Builds the windows, plates and texts of the boost screen. */
extern "C" void SuccessBoostMenu_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(void *, s32) = 0;
    };
    typedef struct { u8 a[0x3C]; V *x3C; u8 b[0x1C]; void *g; u8 c[0x40]; void *m[9]; void *c4; u8 d[4]; void *cc[6]; void *e4[29]; u8 e[8]; void *x160; void *x164; u8 f[12]; void *x174, *x178; u8 h[12]; V *x188; void *x18C[2]; void *x194[2]; u8 k[0x29]; u8 x1C5; } S;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    void *g;
    void *o;
    S *p = (S *)arg0;
    for (i = 0; i < 9; i++) {
        if (i == 0) {
            p->m[0] = (void *)Picture_AddEmpty(p->g);
            Pane_SetRoot(p->m[0], 1);
        } else {
            p->m[i] = (void *)Picture_AddEmpty(p->m[0]);
        }
    }
    g = (void *)SuccessStage_Get();
    if (g != 0) {
        SuccessTabButtons_Place(g, 0, p->m[0], 0x12, 8, 0x1D2, 8);
    }
    ((s32 (*)(s32))SuccessBoostMenu_BuildScrollBar)((s32)(p));
    for (j = 0; j < 6; j++) {
        p->cc[j] = (void *)Picture_AddEmpty(p->m[0]);
    }
    for (k = 0; k < 29; k++) {
        p->e4[k] = (void *)AbilityPlate_New(p->m[0]);
        Pane_SetRoot(p->e4[k], 0);
    }
    for (l = 0; l < 2; l++) {
        p->x18C[l] = (void *)Picture_AddEmpty(p->m[0]);
    }
    for (m = 0; m < 2; m++) {
        p->x194[m] = (void *)AbilityPlate_New(p->m[0]);
        Pane_SetRoot(p->x194[m], 0);
    }
    ((s32 (*)(s32))SuccessBoostMenu_BuildHighlight)((s32)(p));
    p->x174 = (void *)Picture_AddEmpty(p->m[0]);
    p->x178 = (void *)SuccessWindow_CreateText(p->m[0], 0x2C, 0x16, 0);
    p->x188 = (V *)CursorFrame_New(p->m[0], 0);
    Pane_SetRoot(p->x188, 0);
    CursorFrame_SetSize(p->x188, *(f32 *)((u8 *)lbl_1_rodata_18B48), *(f32 *)((u8 *)lbl_1_rodata_18B4C));
    CursorFrame_SetKind(p->x188, 0);
    p->x188->v10(0);
    p->c4 = (void *)Picture_AddEmpty(p->g);
    Pane_SetRoot(p->c4, 1);
    o = (void *)Memory_New(0x100);
    if (o != 0) {
        o = ((void *(*)(void *))Quad_Create)(o);
    }
    p->x164 = o;
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_SetupShade)((s32)(p->c4), (s32)(p->x164), (s32)(0x200), (s32)(0x1C0));
    p->x160 = (void *)Picture_AddEmpty(p->c4);
    ((V *)p)->v20(p->c4, 0);
    SuccessBoostMenu_Refresh(p, 0);
    p->x1C5 = 0;
    p->x3C->v10(0);
}
#pragma cplusplus on
#pragma push
#pragma opt_propagation off

const f32 lbl_1_rodata_18B48[1] = { 122.0f };
const f32 lbl_1_rodata_18B4C[1] = { 28.0f };
#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset

struct Obj215A88;

extern void *SuccessEndMenu_Get(void);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);

extern void Picture_SetAlpha(void *, s32);
extern int Input_IsCancelPressed(int);
extern s32 SuccessPlaceMenu_MoveIcon(void *arg0, s16 *arg1);
extern s32 Success_GetTeamFaceSet(void *);
extern void SuccessBoostMenu_Confirm(void);
extern u8 lbl_1_rodata_18B20[];
extern void SuccessBoostMenu_BuildLeaveQuestion(u8 *arg0);
extern void SuccessBoostMenu_DrawPitchingRow(u8 *, s32);
extern s32 SurfBuilder_Clear();
extern void SuccessAbilityList_ShowPage(u8 *);
extern u8 NameScreen_IsDone(void *);
extern void SuccessPlaceMenu_ShowSelected(struct Obj215A88 *);
extern void *SkillStrip_Refresh(void *, s32);
extern s32 fn_1_8D1DC(s32);
extern void SuccessVersus_DrawSituation(void *);
extern void SuccessVersus_FadeSituation(void *);
extern s32 SuccessShop_FindGearToEquip(void *);
extern void SuccessShop_Ask(u8 *, s32);
extern s32 SuccessEquipList_Open();
extern s32 SuccessEquipList_Get(void);
extern const f32 lbl_1_rodata_1A488;
extern s32 gSuccessPhase;
#pragma cplusplus on
struct Obj224B80 {
    u8 pad0[0xEC8];
    void (Obj224B80::*mEC8)();
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj213ECCa { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct VObj213ECCb { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); };
struct VDel213ECC { virtual void v08(int); };
#pragma cplusplus reset
#pragma cplusplus on
struct VObj214AF8a { virtual void v08(int); virtual void v0C(); virtual void v10(int); };
struct VObj214AF8s { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); };
#pragma cplusplus reset


struct Unk12 { s32 a; s32 b; s32 c; };
extern struct Unk12 lbl_1_data_5F794;
extern s32 SuccessSavePort_StartQuietRead(void *, s32, void *, s32);
void SuccessStart_SetStep(u8 *arg0, struct Unk12 *arg1);
extern struct Unk12 lbl_1_data_5F864;
extern struct Unk12 lbl_1_data_5F870;
extern struct Unk12 lbl_1_data_5F7A0;
extern struct Unk12 lbl_1_data_5F788;
extern u8 lbl_1_data_5F87C[28];
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern u8 lbl_1_data_5F730[88];
extern u8 lbl_1_data_5F6E0[];
extern u8 lbl_1_bss_E7B0[];
extern u8 lbl_1_data_53AD0[32];
extern void SuccessItem_ShowIconAt(void *, s32, s32, s32, s32);
extern s32 lbl_1_data_5B860[];
extern void SurfBuilder_AddFromFile(s32, s32, s32);
extern s32 lbl_1_data_5B808[];
extern s32 lbl_1_data_5A7A0[];
extern void *SuccessStage_GetWindowLayer(void *);
extern s32 lbl_1_data_59800[];
extern u8 lbl_1_data_599BC[];
extern s32 lbl_1_data_598D8[];
extern s32 lbl_1_data_59990[];
extern void SuccessBoostMenu_DrawPlate(void *, s32, s32, s32, s32, s32);
extern void SuccessBoostMenu_DrawNamePicture(void *, s32, s32, void *, s32, s32, s32);
extern s32 *lbl_1_data_53D38[];
extern void *SuccessStage_Get(void);
extern void SuccessStatusPanel_Build(void *);
extern s32 lbl_1_data_53AF0[];
extern u8 sSquad[];
extern void Player_Destroy(void *, int);
extern void __destroy_arr(void *, void (*)(void *, int), u32, u32);
extern void Picture_Load(void *, s32, u32);
extern void Picture_SetPaletteOffset(void *, u8);
void SuccessBoostMenu_SortPage(u8 *, s32);
extern s32 SuccessBoostMenu_TakeNextSorted(u8 *, s32, s32);
extern int Input_IsAcceptPressed(int);
extern void *Picture_AddEmpty(void *);
extern void SuccessShop_UpdateScrollBar(void *);
extern void SuccessShop_DrawArrows(void *);
extern u32 lbl_1_data_5B178[];
extern s32 SuccessAutoBoost_RateLevel();
extern u8 Player_GetTrajectory(u8 *);
extern u8 Player_GetContact(u8 *);
extern u8 Player_GetPower(u8 *);
extern u8 Player_GetRunSpeed(u8 *);
extern u8 Player_GetArmStrength(u8 *);
extern u8 Player_GetFielding(u8 *);
extern u8 Player_GetErrorResistance(u8 *);
extern u8 Player_GetPitchSpeed(void *);
extern u8 Player_GetControl(void *);
extern u8 Player_GetStamina(void *);
void SuccessBoostMenu_DrawArrows(void *);
void SuccessBoostMenu_DrawDigits();
extern s32 SuccessAutoBoost_RateSpeed(void *, int);
extern s32 SuccessAutoBoost_RateControl(void *, int);
extern s32 SuccessAutoBoost_RateStamina(void *, int);
extern s32 SuccessMatchReview_GetAbilityMessage(void *, u32);
extern s32 SuccessAutoBoost_Pay(s16 *, s32, s32);
extern s16 SuccessAutoBoost_RateBreakingBalls(void *);
extern int SuccessAutoBoost_FindNextPitch(void *, int);
extern u8 Player_GetPitchLevel(void *, int);
extern u8 Player_GetPitchType(void *, int);
extern u8 lbl_1_data_5A210[8];
extern const u8 lbl_1_rodata_18B68[];
extern u8 gSuccessBoostTable[];
extern void SuccessGamble_Init(void *);
extern void *lbl_1_data_599D8[];
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void FormIcon_SetPicture(void *, s32);
extern const f32 lbl_1_rodata_18588[];
extern void* gSuccessAssessmentPage[];
extern void Memory_Delete(void *);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Slide_Destroy(void *, s32);
extern void SlideGroup_Destroy(void *, s32);
extern void SlideGroup_Create(void *, void *);
extern const u8 lbl_1_rodata_19EF8[];
extern s8 lbl_1_bss_B95C[];
extern s8 lbl_1_bss_B983;
extern s16 gSuccessBoostCosts[];
extern void SuccessBoostMenu_ApplyAbility(void *);
extern void Sound_Post(int);
extern void Slide_Create(void *);
extern void SuccessMateList_Init(void *);
extern void SuccessMateList_SetState(void *, s32);
extern u8 lbl_1_data_53010[32];
extern void SuccessStatusPanel_DrawMoney(void *);
extern void SuccessStatusPanel_DrawVitality(void *);
typedef struct S1FC624 { u8 pad[0x8C]; s32 target; s32 cur; } S1FC624;
extern void Fade_SetFrames(int);
extern void Pane_Create(void *);
extern u8 lbl_1_data_53358[];
extern void Player_Copy(void *);
extern u8 *Text_GetLanguage(void);
extern void SuccessMateRow_Build(void *);
extern s32 SuccessMate_Create(s32);
extern void SuccessMateRow_Init(void *);
extern void *SuccessMate_Copy(u8 *, u8 *);
extern void *SuccessPlayer_Copy(void *, void *);
extern s32 SuccessMateRow_ListAbilities(void *, void *, s32 *, s32 *, s32, s32);
extern void AbilityPlate_Show(s32, s32, s32, s32, s32);
extern const f32 lbl_1_rodata_188DC;
extern u32 boardPictures_59AC0[38];
typedef struct Obj20E510 {
    u8 pad0[0x104];
    void *unk104;
    u8 pad108[0x88];
    void *unk190[2];
    void *unk198[8];
    u8 pad1B8[0x55];
    u8 unk20D;
    u16 unk20E;
} Obj20E510;
extern const f32 lbl_1_rodata_18C38;
extern const f32 lbl_1_rodata_1A4FC[3];
#pragma cplusplus on


extern "C" void SuccessBoostMenu_ShowHighlight(Obj20ABB0 *);
#pragma cplusplus reset
extern void SuccessBoostMenu_DrawHighlight(void *, s32);
extern const f32 lbl_1_rodata_18B38[];
extern s32 SuccessItem_Remove(void *, s32, s32);
extern s32 SuccessItem_FindGearSlot(void *, s32, s32);
extern void SuccessItem_Equip(void *, s32, s32);

typedef struct S1FC75C {
    u8 pad[0x78];
    void *obj;
    u8 pad2[0x94 - 0x7C];
    s8 targetVolume;
    s8 volume;
    s8 counter;
    s8 flag;
} S1FC75C;
extern void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *);
extern void Picture_SetClipSides(void *, s32, s32, s32, s32);

typedef struct VT2149E4 { char pad[0x28]; void (*vf28)(void *); } VT2149E4;
typedef struct Obj2149E4 { VT2149E4 *vt; } Obj2149E4;
extern u32 SuccessShop_Slide(void*, int);
s32 SuccessVersus_LoadFiles(void *);
s32 SuccessVersus_WaitFiles(void *);
s32 SuccessVersus_UpdateEntry(void);
s32 SuccessVersus_UpdateUse(void *);
s32 SuccessVersus_UpdateExit(void *);
int SuccessVersus_Finish(void *);
#pragma cplusplus on
class V21B7A8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class V21E470 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset
extern int SurfBuilder_Create(int);
extern void SurfBuilder_AddGroup(int, int, int);
extern int Picture_AddFromImage(int, int, int);
extern s32 lbl_1_bss_B9B8[2];

typedef struct Obj1FAE0C {
    void **vtbl;
    u8 pad4[0x238 - 4];
    s8 f238;
    u8 pad239;
    u8 f23A;
    u8 f23B;
    u8 pad23C[8];
    s32 f244;
} Obj1FAE0C;
extern void SuccessAbilityList_MoveCursor(void *, s32);
extern s32 lbl_1_bss_B9B0[2];
extern void* gSuccessPlaceMenu[];
extern void *SuccessPlaceMenu_Create(void *);
extern int SuccessPlaceMenu_Finish(void *);
extern s32 SuccessPlaceMenu_StartEntry(void *);
extern s32 SuccessPlaceMenu_UpdateUse(void *);
extern s32 SuccessPlaceMenu_UpdateExit(void *);
#pragma cplusplus on
class V2156E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset
extern u8 lbl_1_data_5A4B4[];
#pragma cplusplus on
struct V1FAE0C {
    virtual void vf8(); virtual void vfC();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual int vf1C();
    virtual void vf20(); virtual void vf24();
    u8 pad4[0x238 - 4];
    s8 f238;
    u8 pad239;
    u8 f23A;
    u8 f23B;
    u8 pad23C[8];
    s32 f244;
};
struct V21DA9C {
    virtual void vf8(); virtual void vfC();
    virtual void vf10(int); virtual void vf14();
};
struct V21558C {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
    virtual void vf20(); virtual void vf24(); virtual void vf28();
};
#pragma cplusplus reset
void* SuccessPitcherMenu_Create(void* arg0);
extern u8 lbl_1_data_53A78[];
extern void* gSuccessAbilityList[];
extern void SuccessBlinkWindow_Create(void *);
extern void SuccessAbilityList_Init(void *);
extern void *SuccessAbilityList_Create(void *, void *);
extern u32 lbl_1_data_543A0[6];
extern u32 lbl_1_data_543B8[42];
extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern void SuccessWindow_ShowText(void *, s32, s32, s32);
extern f32 lbl_1_rodata_1A4E8;
extern s16 SuccessWindow_FadeShade(s32, void *, s32, s16, f32);
extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
extern s16 *Layout_GetPlace(s32, s32);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(s32, s32);

typedef struct ItemPair221F54 {
    u8 a;
    u8 b;
} ItemPair221F54;

typedef struct Obj221F54 {
    u8 pad0[0x64];
    s32 f64;
    s32 f68;
    s32 f6C;
    s32 f70;
    u8 pad74[0xFE - 0x74];
    s8 fFE[6];
    u8 f104;
    u8 f105;
    u8 pad106;
    s8 f107;
    u8 pad108[4];
    s32 f10C;
    s32 f110;
    s32 f114;
    s32 f118;
    s32 f11C;
    ItemPair221F54 f120[0x80];
    u8 f220[6];
    ItemPair221F54 f226[6][0x100];
    u8 fE26[6][0x100];
} Obj221F54;

extern u8 lbl_1_bss_E850[];
extern void SuccessShop_BackupItems(void *);
extern void SuccessShop_RestoreItems(void *);
extern u8 SuccessItem_CountGear(void *, int);
extern u32 SuccessItem_IsOwned(void *, int);
extern u8 SuccessItem_CountInBag(void *, int);
extern s32 SuccessItem_FindFreeSlot(void *, s32);
extern s32 SuccessItem_CountBag(void *);
extern void SuccessShop_FillBuyPage(Obj221F54 *, s32);
extern u8 lbl_1_data_5B898[];
extern void SuccessShop_FillEndingPage(Obj221F54 *, s32);
extern void SuccessShop_FillSellPage(void *, int);
#include "item_data.h"
extern s8 lbl_1_bss_B934[2];
extern s8 lbl_1_bss_B938[2];
extern s16 lbl_1_bss_B93C[2];
extern s8 lbl_1_bss_B940[2];
extern s8 lbl_1_bss_B944[2];
extern s8 lbl_1_bss_B948[2];
extern s8 lbl_1_bss_B94C[2];
extern void Player_SetStamina(u8 *, u8);
extern void Player_SetControl(u8 *, u8);
extern void Player_SetErrorResistance(u8 *, u8);
extern void Player_SetFielding(u8 *, u8);
extern void Player_SetArmStrength(u8 *, u8);
extern void Player_SetRunSpeed(u8 *, u8);
extern void Player_SetPower(u8 *, u8);
extern void Player_SetContact(u8 *, u8);
extern void Player_SetTrajectory(u8 *, u8);
extern void SuccessBoostMenu_CalcBatting(void *, s32);
extern s32 SuccessBoost_CalcMissing(void *);
extern void SuccessBoostMenu_DrawLetter(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern u8 Ability_GetLetter(s32, u16);
extern s8 lbl_1_bss_B978[];
extern void Picture_SetClipSides(void *, s32, s32, s32, s32);
extern void *AbilityPlate_New(void *);
extern void fn_1_1F044C(void *, s32, void *);
extern void Pane_SetScaleXY(void *, f32, f32);
extern s32 SuccessGamble_UpdateWheel(void *);
extern void SuccessWindow_DrawButton(s32, void *, s32, s32);
extern void SuccessWindow_DrawPictureList(void *, s32, s32, void *);
extern void SuccessAutoBoost_RaisePitch(void *arg0, s32 slot, u32 id);
extern s32 SuccessBoostMenu_AddBonus(s32 idx, s32 a, s32 b, s32 c);
extern s8 lbl_1_bss_B978[];
extern u8 lbl_1_bss_B958[];
extern u8 lbl_1_bss_B954[];
extern u8 lbl_1_bss_B950[];
extern u8 SuccessParam_GetTopSpeedMph(void *arg0, u8 *arg1);
extern void SuccessBoostMenu_DrawPoints(int a, int b, int n, int base, int x, int y);
extern void SuccessBoostMenu_PickDescription(u8 *p);
extern void SuccessBoostMenu_DrawComparison(void *arg0);
extern void SuccessBoostMenu_RateSelected(u8 *p);
extern void SuccessBoostMenu_DrawLine(void *, s32, s32, s32);
extern void SuccessBoostMenu_DrawGrid(void *arg0);
extern void SuccessBoostMenu_DrawList(u8 *arg0);
extern void SuccessBoostMenu_PlaceGridCursor(u8 *arg0);
extern u8 lbl_1_data_59458[][0x9C];
extern u8 Player_GetSubPositionGrade(void *);
extern void SuccessBoostMenu_MoveCursor(void *, s32);
extern s8 Player_GetCatcherTrait(void *);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void PositionBadge_SetPosition(void *, u8);
extern u32 SuccessMate_IsUsed(void *);
extern ItemData5EB70 gSuccessItemTable[];
extern s32 Rand_Range(s32);
extern void SuccessShop_SetInStock(void *, s32);
extern s32 SuccessShop_IsInStock(void *, s32);
#pragma cplusplus on
struct Unk1FEB54 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern u8 lbl_1_bss_BA58[];
extern u8 Player_GetMainPosition(void *);
extern void Player_SetBattingAverage(void *, u32);
extern void Player_SetEarnedRunAverage(void *, u32);
extern void Player_SetRunsBattedIn(void *, u32);
extern void Player_SetHomeRuns(void *, u32);
extern s16 lbl_1_rodata_188F0[][2];
extern s16 lbl_1_rodata_18968[][2];
extern void SuccessAbilityList_PlacePlate(u8 *, s32, s32, s32, s16, s16);
extern s32 lbl_1_data_54460[];
extern s32 lbl_1_data_54480[];
extern u8 Player_GetBattingSide(void *);
extern s32 Text_GetAbilityHelp(u8, u8);
void SuccessAbilityList_DrawHittingZone(u8 *, s32);
void SuccessAbilityList_DrawBattingPlates(u8 *);
extern u16 lbl_1_bss_93F0;
extern s16 lbl_1_bss_93F2;
extern void* SuccessGamble_Get(void);
extern u32 SuccessBoostMenu_IsGambleReady(u8 *);
extern s32 SuccessGamble_Open(void *, s32);
extern s32 fn_1_1CBA60(void);
extern s32 fn_1_1CBA58(void);
extern void Fade_StartTo(f32);
extern void *SuccessPreMatchMenu_Create(void *);
extern void Match_SetMenuSide(s32);
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern s32 SuccessOrderBoard_Slide(void *, s32);
extern int FileList_IsLoaded(void *);
extern void SuccessOrderBoard_Build(void *);
extern void Quad_Destroy(void *, s32);
extern void Quad_Create(void *, void *);
extern void SuccessOrderBoard_Init(void *);
extern void *gSuccessOrderBoard[];
extern void *gSuccessVersus[];
extern u8 lbl_1_bss_E7C0[];
extern u8 lbl_1_bss_E820[];
typedef struct Unk5A510 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Unk5A510;
extern Unk5A510 lbl_1_data_5A510[];
extern void Node_SetAlpha(void *, f32);
extern u8 lbl_1_rodata_1A448[16];
extern u8 lbl_1_rodata_1A458[2][8];
extern void *SuccessVersus_Create(void *, s32, s32, s32, s32, s32, s32, s32);
extern void *TeamLogo_GetFile(void *);
extern void *TeamWordmark_GetFile(void *);
extern void FileLoader_Request(void *, void *);
extern void FileLoader_Release(void *, void *);
extern void SuccessVersus_DestroyParts(void *);
M2C_UNK SuccessVersus_UpdateParts(void *);
extern u8 *gMatch;
typedef struct S21B8F4Sub {
    void *unk0;
    u8 pad4[0xC];
} S21B8F4Sub;
typedef struct S21B8F4 {
    u8 pad0[0x160];
    void *unk160[2];
    u8 pad168[0xC];
    S21B8F4Sub unk174[2];
    u8 pad194[0x31];
    u8 unk1C5;
    u8 pad1C6[0xE];
    void *unk1D4[2];
} S21B8F4;
extern u8 lbl_1_rodata_1A3E8[8];
extern u8 lbl_1_data_5A950[];
extern void *SuccessOrderBoard_Create(void *, void *);
extern void PreMatchMenu_Create(void *);
extern f32 Fade_GetOpacity(void);
extern u8 lbl_1_data_53668[];
extern const f32 lbl_1_rodata_18580;
extern u8 lbl_1_bss_B9E4[28];


#pragma cplusplus on
struct Obj1F73C8 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};
#pragma cplusplus reset

#pragma cplusplus on
struct Unk21E318 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(int);
};
#pragma cplusplus reset

#pragma cplusplus on
struct Unk205FD8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};
#pragma cplusplus reset
extern s32 SuccessBoostMenu_GetAbility(void *, s32);
extern void SuccessBoostMenu_ResetTrial(void *);
extern void SuccessBoostMenu_ScrollToAbility(void *, s32);
extern void SuccessBoostMenu_Refresh(void *, s32);
typedef struct Unk217Bss {
    u8 m00[0x1C];
    u8 m1C[0x1C];
    u8 m38[0x14];
} Unk217Bss;
extern Unk217Bss lbl_1_bss_B9C8;
extern u8 lbl_1_rodata_1A3D0[8];
extern void *Engine_GetFiles(void);
extern s32 FileLoader_RequestList(void *, void *);
extern void NameKeyboard_GetText(void *, s32, void *);
extern void NameKeyboard_SetText(void *, s32, void *);
extern void NameScreen_FillMissing(void *);
extern void FileLoader_ReleaseList(void *, void *);
extern void NameKeyboard_Release(void *);
extern void NameKeyboard_Init(void *);
extern void NameKeyboard_Create(void *);
extern u8 lbl_1_data_5A858[];
extern u8 lbl_1_bss_BA00[20];

extern void SuccessBlinkWindow_BlinkCursor(void);
extern void SuccessBlinkWindow_CreateCursor(void);
extern void SuccessBlinkWindow_DestroyCursor(void);
extern void SuccessBlinkWindow_InitBlinks(void);
extern void SuccessBlinkWindow_IsBlinkOn(void);
extern void SuccessBlinkWindow_SetBlinkGroup(void);
extern void SuccessBlinkWindow_SetBlinkOn(void);
extern void SuccessBlinkWindow_SetState(void);
extern void SuccessBlinkWindow_StartBlink(void);
extern void SuccessBlinkWindow_StartSlide(void);
extern void SuccessBlinkWindow_StopBlink(void);
extern void SuccessBlinkWindow_UpdateBlinks(void);
extern void SuccessBlinkWindow_UpdateSlides(void);
extern void* SuccessGamble_Destroy(void* arg0, int arg1);
extern void SuccessGamble_DrawCursor(void);
extern void SuccessGamble_Release(void *arg0);
extern void SuccessGamble_Update(void *arg0);
extern void fn_1_20C78C(void *arg0, void *arg1);
extern void UpdateTask_TryCast(void);
void * gSuccessBoostMenu[1];
s8 lbl_1_bss_B934[2];
s8 lbl_1_bss_B938[2];
s16 lbl_1_bss_B93C[2];
s8 lbl_1_bss_B940[2];
s8 lbl_1_bss_B944[2];
s8 lbl_1_bss_B948[2];
s8 lbl_1_bss_B94C[2];
extern u8 lbl_1_data_53858[264];
extern void PitcherMenu_Create(void*);
#pragma cplusplus on
struct Unk21F478 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};
#pragma cplusplus reset

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

extern u8 lbl_1_data_534D8[320];
extern void FielderMenu_Create(void*);

void* SuccessMateList_Get(void);
extern void* gSuccessMateList[];
extern void *SuccessMateList_Create(void *, s32);
extern const f32 lbl_1_rodata_184B0[];
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetClipping(void *, s32);

extern void Slide_Destroy(void *, s32);
extern void SlideGroup_Destroy(void *, s32);
extern void SlideGroup_Create(void *, void *);
extern void Slide_Create(void *);
extern void SuccessMateList_Init(void *);
extern void SuccessMateList_SetState(void *, s32);
extern u8 lbl_1_data_53010[32];

int fn_1_1F46B8(void);
int fn_1_1F46C0(void);
int SuccessMateList_Build(void);
s32 SuccessMateList_ShowArrows(u8 *arg0);
void SuccessMateList_ReadButtons(u8 *arg0);
int SuccessMateList_IsScrollDone(void *arg0);


#pragma fp_contract off

#pragma cplusplus on
extern "C" s32 Task_Kill(...);
extern "C" s32 SuccessTabButtons_Remove(...);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 SuccessMateRow_ShowPlayer();


#pragma cplusplus reset


#pragma cplusplus on

class V1F5838 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" void Pane_SetX(void *, f32);

#pragma cplusplus reset

#pragma fp_contract reset

extern void Player_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma dont_inline on

void *SuccessPlayer_Copy(void *, void *);

extern void *SuccessMateRow_Create(void *, s32, s32, s32, s32);
extern void Screen_AttachNode(void *, s32);
extern s32 SuccessPlayer_Create(s32 arg0);
extern void* SuccessMate_Destroy(void* arg0, int arg1);
extern void* SuccessPlayer_Destroy(void* arg0, int arg1);


extern void PointsScreen_Create(void *);
extern u8 lbl_1_data_53398[];
extern u8 lbl_1_data_53358[];
extern f32 lbl_1_rodata_18550;
extern void Fade_StartUncover(void);
extern void Player_Copy(void *);
extern void Pane_Create(void *);
extern u8 *Text_GetLanguage(void);
extern void SuccessMateRow_Build(void *);

#pragma dont_inline reset

extern void PointsScreen_Destroy(void*, int);

extern void *SuccessPoints_Create(void *);
extern void UpdateTask_Create(void *);
extern u8 lbl_1_data_534B8[];



extern void *NameScreen_New(void *);
extern void *Player_GetFirstName(void *);
extern void *Player_GetLastName(void *);
extern void *Player_GetSavedName(void *);
extern s32 gSuccessNameEntry[2];
extern void UpdateTask_Destroy(void*, int);

void NameScreen_SetFirstName(void *, void *);
void NameScreen_SetLastName(void *, void *);
void NameScreen_SetShownName(void *, void *);

extern void FielderMenu_Destroy(void*, int);
#pragma dont_inline on

void *Memory_New(s32);
void Task_Start(void *, void *, s32);
void *SuccessFielderMenu_Create(void *);
void fn_1_1F7344(u8 *, u8);

#pragma cplusplus on

#pragma cplusplus on

extern "C" void __construct_array(void *, s32 (*)(s32), void *(*)(void *, int), u32, u32);

#pragma cplusplus on

extern "C" s32 Player_GetId(...);
extern u8 lbl_1_bss_E858[];


#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

extern void PreMatchMenu_Destroy(void*, int);

extern void MenuScreen_Refresh(void);
extern s32 fn_1_1CBA60(void);
extern s32 fn_1_1CBA58(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayMusic(void *, s32, s32);

extern void Fade_CoverWith(s32, s32, s32, s32);

extern void *Scene_GetManager(void);
extern void Scene_ForgetAfter(void *, s32);

extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButton(void *, s32, s32);

Unk8003E330 *SuccessOrderMenu_Create(Unk8003E330 *);

extern u8 lbl_1_data_53760[104];
extern void OrderMenu_Create(void*);

extern void OrderMenu_Destroy(void*, int);

#pragma cplusplus on
extern "C" s32 Match_GetMenuSide(void);
extern "C" void Match_SwitchMenuSide(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" u32 Input_GetControllerType(s32);
extern "C" s32 Match_GetControlMode(void);

#pragma cplusplus reset


extern void PitcherMenu_Destroy(void*, int);

void fn_1_1FA404(u8 *arg0, u8 arg1);
void PitcherMenu_Init(void *);
u8 *PitcherMenu_GetOptionFlags(void *);


extern void *Memory_NewInHeap(s32, s32);
Unk8003E330 *SuccessPasswordInput_Create(Unk8003E330 *);

extern u8 lbl_1_data_53858[264];
extern void PitcherMenu_Create(void*);

extern u8 lbl_1_data_53960[280];
extern void PasswordPlayersMenu_Create(void*);

extern void Screen_SetState(void *, int);

extern void PasswordPlayersMenu_Destroy(void*, int);
#pragma dont_inline on

void* SuccessAbilityList_Get(void);
extern void* gSuccessAbilityList[];

extern void SuccessBlinkWindow_Destroy(void*, int);

extern s32 SuccessDataMenu_Get(void);
extern s32 SuccessDataMenu_IsEntryDone(void);
extern u32 SuccessAssessmentPage_Slide(void*, int);
extern void SuccessAssessmentPage_Build(void *);
extern void SuccessAbilityList_Build(void *);
extern u32 SuccessAbilityList_Slide(void *, int);
extern s32 SuccessAbilityList_ReadButtons(u8 *);
extern void SuccessAbilityList_UpdateDescription(void *);
extern void SuccessAbilityList_UpdateSwitchHitter(void *);
extern void SuccessAbilityList_Init(void *);
extern u8 lbl_1_data_53A78[];
extern void *SuccessAbilityList_Create(void *, void *);
s32 SuccessAbilityList_StartEntry(void *);
int SuccessAbilityList_WaitEntry(void *);
s32 SuccessAbilityList_UpdateUse(void *);
int SuccessAbilityList_WaitExit(void *);
int SuccessAbilityList_Finish(void *);
#pragma cplusplus on
class V1FA7A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};

#pragma cplusplus reset

extern u32 SuccessAbilityList_Slide(void*, int);

extern void fn_800224D4(void*, int);

extern void SuccessAbilityList_DestroyParts(void *);

#pragma cplusplus on
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsPreviousTabPressed(int);
extern "C" int Input_IsNextTabPressed(int);
extern "C" s32 fn_1_1FAE04(void);

#pragma cplusplus reset

#pragma dont_inline reset


void* SuccessStatusPanel_Get(void);
extern void* gSuccessStatusPanel[];

extern void SuccessStatusPanel_DestroyParts(void *);

#pragma cplusplus on
extern "C" s32 SuccessState_Create(s32 arg0);

#pragma cplusplus reset

extern void Pane_SetY(void *, f32);
extern u8 Player_GetMainPosition(void *);

#pragma cplusplus on
extern "C" void SuccessStatusPanel_Refresh(void *);
extern "C" void SuccessStatusPanel_SnapValues(void *);

#pragma cplusplus reset

#pragma push
#pragma dont_inline on

#pragma pop



#pragma cplusplus on
struct S1FC120Obj {
    virtual ~S1FC120Obj();
};
extern "C" void SuccessStatusPanel_DrawPicture(u8 *, s32, s32, s16, s16);
extern "C" void SuccessStatusPanel_DrawLabels(u8 *);
extern "C" void SuccessStatusPanel_DrawName(void *);
extern "C" void SuccessStatusPanel_DrawCondition(void *);
extern "C" s32 Text_CountLetters(const u16 *);
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);
#pragma cplusplus reset

void SuccessStatusPanel_DrawAbilities(void *);
void SuccessStatusPanel_ResetSide(void *);
void SuccessStatusPanel_RefreshState(void *);
#pragma dont_inline on





#pragma cplusplus on

void SuccessStatusPanel_ShowVitalityWarning(S1FC75C *);
extern "C" void Picture_SetClipSides(void *, s32, s32, s32, s32);

extern "C" {
}
extern "C" s32 FileData_LoadPalette(s32, s32);
extern "C" u8 Player_GetAptitude(u8 *, s32);

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" s32 SuccessStatusPanel_FindOtherPosition(void *arg0, s32 arg1, s32 arg2);
extern "C" const s16 lbl_1_rodata_185C0[];
extern "C" void SuccessStatusPanel_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s32 arg5);

#pragma cplusplus reset

#pragma use_lmw_stmw reset

extern "C" s32 *lbl_1_data_53F58[6];
extern "C" s32 *lbl_1_data_53F70[12];
extern "C" void SuccessStatusPanel_UpdatePitchColors(void *);
struct Obj1FDAE8 {
    u8 pad0[0xE4];
    VDel213ECC *res[12];
    VObj213ECCa *spr[12];
    u8 pad144[0xC];
    s16 y;
    u8 pad152[0x82];
    s8 count[12];
};

#pragma use_lmw_stmw on


extern "C" void Pane_SetRoot(void *, int);
extern "C" void *AbilityPlate_New(void *);
extern "C" void *SuccessWindow_CreateText(void *, s32, s32, s32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void SuccessTabButtons_Place(void *, s32, void *, s32, s32, s32, s32);
extern "C" void SuccessAbilityList_ShowPage(u8 *);
extern "C" void SuccessAbilityList_LoadColors(u8 *);
extern "C" const f32 lbl_1_rodata_188E8;
extern "C" const f32 lbl_1_rodata_188EC;

extern "C" void AbilityPlate_Show(s32, s32, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SuccessAbilityList_PlacePitchingCursor(u8 *);
extern "C" void SuccessAbilityList_PlaceBattingCursor(u8 *);
extern "C" void SuccessAbilityList_PlaceFieldingCursor(u8 *);
extern "C" void SuccessAbilityList_PlaceOtherCursor(u8 *);

#pragma cplusplus reset



#pragma dont_inline reset

extern s32 Traits_HasOppositeField(void *);

extern s32 Traits_HasHotHitter(void *);

extern s32 Traits_HasToughOut(void *);

extern s32 Traits_GetInfieldHit(void *);

extern s32 Traits_HasBackToBack(void *);

extern s32 Traits_HasFirstPitch(void *);

extern s32 Traits_HasTableSetter(void *);

int Traits_GetBasesLoaded(void *);

int Traits_GetWalkOff(void *);

extern s32 Traits_HasRallyHitter(void *);

void Player_HasPullHitterTrait(void *arg0, void *arg1);

extern s32 Traits_HasRefined(void *);

extern s8 Player_HasOppositeFieldTrait(void *arg0);
extern s8 Player_HasHotHitterTrait(void *arg0);
extern s8 Player_HasToughOutTrait(void *arg0);
extern s8 Player_GetInfieldHitTrait(void *arg0);
extern s8 Player_HasBackToBackTrait(void *arg0);
extern s8 Player_HasFirstPitchTrait(void *arg0);
extern s8 Player_HasTableSetterTrait(void *arg0);
extern u8 Player_GetBasesLoadedTrait(void *arg0);
extern u8 Player_GetWalkOffTrait(void *arg0);
extern s8 Player_HasRallyHitterTrait(void *arg0);
extern s8 Player_HasRefinedTrait(void *arg0);
extern void SuccessAbilityList_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
extern s32 SuccessState_Create(s32 arg0);

extern s32 Traits_HasPinchRunnerRole(void *);

extern s32 Traits_HasDefensiveSubRole(void *);

extern s32 Traits_HasDefensiveLiability(void *);

extern s32 Traits_HasPopularPitcher(void *);

extern s32 Traits_GetSwing(void *);

extern s32 Traits_GetPatience(void *);

extern s32 Traits_GetStealTactic(void *);

extern s32 Traits_HasAggressiveRunning(void *);

extern s32 Traits_HasAggressiveFielding(void *);

extern s32 Traits_GetPitchMix(void *);

extern s32 Traits_HasQuickTempo(void *);

extern s32 Traits_HasMoodMaker(void *);

extern s32 Traits_GetTeamMorale(void *);

extern s32 Traits_GetBuntTactic(void *);

extern s16 lbl_1_rodata_18968[][2];
extern s16 sPos18968_189F8[][2];
extern void SuccessAbilityList_PlacePlate(u8 *, s32, s32, s32, s16, s16);

extern void CursorFrame_SetSize(void *, f32, f32);
extern void SuccessAbilityList_PickDescription(void *);

extern s32 Traits_GetPinchPitching(void *);

extern s32 Traits_GetVersusLeftyBatter(void *);

extern s32 Traits_HasPoorSetPosition(void *);

extern s32 Traits_GetQuickRelease(void *);

extern s32 Traits_GetRecovery(void *);

extern s32 Traits_GetPitcherConsistency(void *);

extern s32 Traits_HasLowPitch(void *);

extern s32 Traits_GetHeavyBall(void *);

extern s32 Traits_GetSafePitch(void *);

extern s32 Traits_HasPoorCloser(void *);

extern s32 Traits_HasWild(void *);

extern s32 Traits_HasStrongFinisher(void *);

extern s32 Traits_HasSlowStarter(void *);

extern s32 Traits_HasDrK(void *);

extern s32 Traits_HasPickoff(void *);

extern s32 Traits_HasSameDelivery(void *);

extern s32 Traits_HasReflexes(void *);

extern s32 Traits_GetLuck(void *);

extern s32 Traits_HasIntimidatingPitcher(void *);

extern s32 Traits_HasGyroball(void *);

extern s32 Traits_HasNaturalCut(void *);

extern s32 Traits_HasCareless(void *);


extern s32 Traits_GetThrowing(void *);

extern s32 Traits_GetConsistency(void *);

extern s32 Traits_GetStealing(void *);

extern s32 Traits_GetBaseRunning(void *);

extern s32 Traits_HasGoldGlover(void *);

void Player_HasBarehandTrait(void *arg0, void *arg1);

extern s32 Traits_HasSpiderCatch(void *);

extern s32 Traits_HasErrorProne(void *);

extern s32 Traits_HasLaserBeam(void *);

void Player_HasPivotManTrait(void *arg0, void *arg1);

int Traits_GetHeadfirstSlide(void *);

extern s32 Traits_HasTackle(void *);

extern s32 Traits_HasBreakup(void *);

extern s32 Traits_HasTrashTalk(void *);

extern s32 Traits_HasBlocker(void *);
extern s16 sPos18968_18A88[][2];

extern void SuccessParam_SetTopSpeed(f32, void *, u8 *);
extern s8 Player_HasPinchRunnerTrait(void *arg0);
extern s8 Player_HasDefensiveSubTrait(void *arg0);
extern s8 Player_HasDefensiveLiabilityTrait(void *arg0);
extern s8 Player_HasPopularPitcherTrait(void *arg0);
extern s8 Player_GetSwingTrait(void *arg0);
extern s8 Player_GetPatienceTrait(void *arg0);
extern s8 Player_GetStealTacticTrait(void *arg0);
extern s8 Player_HasAggressiveRunningTrait(void *arg0);
extern s8 Player_HasAggressiveFieldingTrait(void *arg0);
extern s8 Player_GetPitchMixTrait(void *arg0);
extern s8 Player_HasQuickTempoTrait(void *arg0);
extern s8 Player_HasMoodMakerTrait(void *arg0);
extern s8 Player_GetTeamMoraleTrait(void *arg0);
extern s8 Player_GetBuntTacticTrait(void *arg0);
extern s8 Player_GetPinchPitchingTrait(void *arg0);
extern s8 Player_GetVersusLeftyBatterTrait(void *arg0);
extern s8 Player_HasPoorSetPositionTrait(void *arg0);
extern s8 Player_GetQuickReleaseTrait(void *arg0);
extern s8 Player_GetRecoveryTrait(void *arg0);
extern s8 Player_GetPitcherConsistencyTrait(void *arg0);
extern s8 Player_HasLowPitchTrait(void *arg0);
extern s8 Player_GetHeavyBallTrait(void *arg0);
extern s8 Player_GetSafePitchTrait(void *arg0);
extern s8 Player_HasPoorCloserTrait(void *arg0);
extern s8 Player_HasWildTrait(void *arg0);
extern s8 Player_HasStrongFinisherTrait(void *arg0);
extern s8 Player_HasSlowStarterTrait(void *arg0);
extern s8 Player_HasDrKTrait(void *arg0);
extern s8 Player_HasPickoffTrait(void *arg0);
extern s8 Player_HasSameDeliveryTrait(void *arg0);
extern s8 Player_HasReflexesTrait(void *arg0);
extern s8 Player_GetLuckTrait(void *arg0);
extern s8 Player_HasIntimidatingPitcherTrait(void *arg0);
extern s8 Player_HasGyroballTrait(void *arg0);
extern s8 Player_HasNaturalCutTrait(void *arg0);
extern s8 Player_HasCarelessTrait(void *arg0);
extern s8 Player_GetThrowingTrait(void *arg0);
extern s8 Player_GetConsistencyTrait(void *arg0);
extern s8 Player_GetStealingTrait(void *arg0);
extern s8 Player_GetBaseRunningTrait(void *arg0);
extern s8 Player_HasGoldGloverTrait(void *arg0);
extern s8 Player_HasSpiderCatchTrait(void *arg0);
extern s8 Player_HasErrorProneTrait(void *arg0);
extern s8 Player_HasLaserBeamTrait(void *arg0);
extern u8 Player_HasHeadfirstSlideTrait(void *arg0);
extern s8 Player_HasTackleTrait(void *arg0);
extern s8 Player_HasBreakupTrait(void *arg0);
extern s8 Player_HasTrashTalkTrait(void *arg0);
extern s8 Player_HasBlockerTrait(void *arg0);

extern s16 lbl_1_rodata_188F0[][2];
extern s32 Player_ChangeAbility(s32, u8 *, s32, s32);
extern s32 Player_RemoveAbility(s32, u8 *, s32);

extern s8 Player_GetClutchTrait(void *);
extern void Player_SetClutchTrait(void *, s8);
extern s8 Player_GetVersusLeftyTrait(void *);
extern void Player_SetVersusLeftyTrait(void *, s8);
extern s8 Player_GetInjuryTrait(void *);
extern void Player_SetInjuryTrait(void *, s8);
extern void Player_SetStealingTrait(void *, s8);
extern void Player_SetBaseRunningTrait(void *, s8);
extern void Player_SetThrowingTrait(void *, s8);
extern void Player_SetConsistencyTrait(u8 *, s8);
extern void Player_SetPitcherConsistencyTrait(void *, s8);
extern void Player_SetPinchPitchingTrait(void *, s8);
extern void Player_SetVersusLeftyBatterTrait(void *, s8);
extern void Player_SetPoorSetPositionTrait(void *, s8);
extern s8 Player_GetAfterHitTrait(void *);
extern void Player_SetAfterHitTrait(void *, s8);
extern s8 Player_GetFastballLifeTrait(void *);
extern void Player_SetFastballLifeTrait(void *, s8);
extern s8 Player_GetBreakingSpinTrait(void *);
extern void Player_SetBreakingSpinTrait(void *, s8);
extern void Player_SetQuickReleaseTrait(void *, s8);
extern void Player_SetRecoveryTrait(void *, s8);
extern s8 Player_HasHitForAvgTrait(void *);
extern void Player_SetHitForAvgTrait(void *, s8);
extern s8 Player_HasPowerHitterTrait(void *);
extern void Player_SetPowerHitterTrait(void *, s8);
extern s8 Player_HasSprayHitterTrait(void *);
extern void Player_SetSprayHitterTrait(void *, s8);
extern void Player_SetOppositeFieldTrait(void *, s8);
extern void Player_SetHotHitterTrait(void *, s8);
extern void Player_SetToughOutTrait(void *, s8);
extern s8 Player_GetBuntTrait(void *);
extern void Player_SetBuntTrait(void *, s8);
extern void Player_SetInfieldHitTrait(u8 *, s8);
extern void Player_SetBackToBackTrait(void *, s8);
extern void Player_SetFirstPitchTrait(void *, s8);
extern void Player_SetTableSetterTrait(void *, s8);
extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
extern void Player_SetTwoStrikeWeaknessTrait(void *, s8);
extern void Player_SetBasesLoadedTrait(void *, u8);
extern void Player_SetWalkOffTrait(void *, u8);
extern void Player_SetRallyHitterTrait(void *, s8);
extern s8 Player_HasPinchHitterTrait(void *);
extern void Player_SetPinchHitterTrait(void *, s8);
extern s8 Player_HasIntimidatingHitterTrait(void *);
extern void Player_SetIntimidatingHitterTrait(void *, s8);
extern void Player_SetRefinedTrait(void *, s8);
extern void Player_SetGoldGloverTrait(void *, s8);
extern void Player_SetBarehandTrait(void *, s32);
extern void Player_SetSpiderCatchTrait(void *, s8);
extern void Player_SetErrorProneTrait(void *, s8);
extern void Player_SetLaserBeamTrait(void *, s8);
extern void Player_SetPivotManTrait(void *, s32);
extern void Player_SetHeadfirstSlideTrait(void *, void *);
extern void Player_SetTackleTrait(void *, s8);
extern void Player_SetBreakupTrait(void *, s8);
extern void Player_SetTrashTalkTrait(void *, s8);
extern void Player_SetBlockerTrait(void *, s8);
extern s8 Player_GetCatcherTrait(void *);
extern void Player_SetCatcherTrait(void *, s8);
extern void Player_SetLowPitchTrait(void *, s8);
extern void Player_SetHeavyBallTrait(void *, s8);
extern void Player_SetSafePitchTrait(void *, s8);
extern u8 Player_GetPitcherRole(void *);
extern void Player_SetPitcherRole(void *, void *);
extern void Player_SetPopularPitcherTrait(void *, s8);
extern u8 fn_1_762E0(u8 *);
extern void fn_1_77ACC(void *, u8);
extern void Player_SetPoorCloserTrait(void *, s8);
extern void Player_SetWildTrait(void *, s8);
extern void Player_SetStrongFinisherTrait(void *, s8);
extern void Player_SetSlowStarterTrait(void *, s8);
extern void Player_SetDrKTrait(void *, s8);
extern void Player_SetPickoffTrait(void *, s8);
extern void Player_SetSameDeliveryTrait(void *, s8);
extern void Player_SetReflexesTrait(void *, s8);
extern void Player_SetLuckTrait(void *, s8);
extern s8 Player_HasShortTemperTrait(void *);
extern void Player_SetShortTemperTrait(void *, s8);
extern s8 Player_HasBattlerTrait(void *);
extern void Player_SetBattlerTrait(void *, s8);
extern s8 Player_HasPokerFaceTrait(void *);
extern void Player_SetPokerFaceTrait(void *, s8);
extern void Player_SetIntimidatingPitcherTrait(void *, s8);
extern void Player_SetGyroballTrait(void *, s8);
extern void Player_SetNaturalCutTrait(void *, s8);
extern void Player_SetCarelessTrait(void *, s8);
extern s8 Player_HasPopularBatterTrait(void *);
extern void Player_SetPopularBatterTrait(void *, s8);
extern void Player_SetSwingTrait(void *, s8);
extern void Player_SetPatienceTrait(void *, s8);
extern void Player_SetStealTacticTrait(void *, s8);
extern void Player_SetAggressiveRunningTrait(void *, s8);
extern void Player_SetAggressiveFieldingTrait(void *, s8);
extern void Player_SetPitchMixTrait(void *, s8);
extern void Player_SetQuickTempoTrait(void *, s8);
extern void Player_SetMoodMakerTrait(void *, s8);
extern void Player_SetTeamMoraleTrait(void *, s8);
extern void Player_SetBuntTacticTrait(void *, s8);
extern void Player_SetDayGameTrait(u8 *, s32);
extern void Player_SetRainTrait(void *, void *);
extern s8 Player_HasPinchHitterRole(void *);
extern void Player_SetPinchHitterRoleTrait(void *, s8);
extern void Player_SetPinchRunnerTrait(void *, s8);
extern void Player_SetDefensiveSubTrait(void *, s8);
extern void Player_SetDefensiveLiabilityTrait(void *, s8);
extern void Player_SetReachTrait(void *, s8);
extern u8 Player_GetSubPositionGrade(void *);
extern s8 fn_1_203828(void *);
extern void Player_SetPullHitterTrait(void *, s32);
extern void Player_GetDayGameTrait(void *, void *);
extern void Player_GetRainTrait(void *, void *);

extern void Traits_SetPullHitter(void *, s32);

void Player_GetDayGameTrait(void *arg0, void *arg1);

void Player_GetRainTrait(void *arg0, void *arg1);

extern s32 Traits_GetReach(void *);


extern u32 PitchingForm_GetKind(u16);
extern u16 Player_GetPitchingForm(void *);

extern const f32 lbl_1_rodata_18AF8;
extern const f32 lbl_1_rodata_18AFC;
extern const f32 lbl_1_rodata_18AF0[];
extern void Player_SetPitchSpeed(void *, u8);
extern s32 SuccessItem_GetEquippedBonus(void *, s32);


u8 SuccessEvent_IsFlagSet(s32);

void* SuccessBoostMenu_Get(void);
extern void* gSuccessBoostMenu[];

int fn_1_2054C0(void);
s32 SuccessBoostMenu_StartEntry(void *);
int SuccessBoostMenu_WaitEntry(void *);
int SuccessBoostMenu_WaitExit(void *);
s32 SuccessBoostMenu_UpdateUse(void *);
s32 SuccessBoostMenu_Finish(void *);
#pragma cplusplus on
class V205374 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset


extern u32 SuccessBoostMenu_Slide(void*, int);

#pragma cplusplus on
extern "C" s32 SuccessBoostMenu_ReadButtons(u8 *);
extern "C" u32 SuccessBoostMenu_Slide(void *, int);
extern "C" s32 SuccessBoostMenu_UpdateLeaveQuestion(void *);
extern "C" s32 SuccessBoostMenu_UpdateGamble(u8 *);
extern "C" void SuccessBoostMenu_UpdateHighlight(struct Obj20ABB0 *);
extern "C" void SuccessBoostMenu_UpdateDescription(u8 *);
extern "C" void SuccessBoostMenu_BlinkArrows(u8 *);

#pragma cplusplus reset

extern u32 SuccessBoostMenu_Slide(void*, int);

extern void SuccessBoostMenu_DestroyParts(void *);
extern void FileList_Release(void *);
extern u8 lbl_1_bss_E854[4];
extern u8 lbl_1_data_553F8[4][9];
extern u32 SuccessAutoBoost_IsNewPitch(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
extern "C" void SuccessBoostMenu_UpdateScrollBar(void *);
extern "C" void SuccessBoostMenu_MoveOnGrid(u8 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma dont_inline reset

extern void SuccessBoostMenu_SaveTrial();
#pragma cplusplus on
extern "C" void SuccessBoostMenu_Undo(Unk205FD8 *arg0);

#pragma cplusplus reset


extern u8 Player_GetRoleAptitude(void *, u8);
extern u32 SuccessAutoBoost_PickPitchingAbility(void *);
extern void SuccessAutoBoost_PickPitchingBasic(void *);
extern u32 SuccessAutoBoost_PickBattingAbility(void *);
extern void SuccessAutoBoost_PickBattingBasic(void *);
extern s32 SuccessAutoBoost_Apply(void *);
void SuccessAutoBoost_RateBatting(s16 *);
void SuccessAutoBoost_RatePitching(s16 *);

s32 SuccessAutoBoost_PickBreakingBall(u8 *arg0);

#pragma dont_inline off
#pragma inline_depth(8)
extern u8 lbl_1_data_553BC[];
extern u8 lbl_1_data_553DC[];
extern u8 SuccessAutoBoost_GetPitch(void *arg0, int arg1);
extern s32 SuccessAutoBoost_PickNewPitch(void *arg0);
extern s32 Rand_Range(s32);
extern s32 SuccessBoost_GetPitchSlot(u32 arg0);
extern u8 Player_GetThrowingHand(u8 *);
extern u8 Player_GetPitchType(void *, int);
extern u8 Player_GetPitchLevel(void *, int);
static inline s32 Less206D1C(u8 *p) {
    return Rand_Range(0x63) < *(s8 *)(p + 0x42) * 15;
}
static inline s32 Chk2_206D1C(u8 *p) {
    if (*(s8 *)(p + 0x42) >= 14 || Rand_Range(0x63) < *(s8 *)(p + 0x42) * 4) {
        return 1;
    }
    return 0;
}
static inline s32 Chk206D1C(s32 a, s32 max, s32 n) {
    if (a >= max || Rand_Range(0x63) < n) {
        return 1;
    }
    return 0;
}

#pragma inline_depth(smart)
#pragma dont_inline reset


extern u8 SuccessBoost_GetPitchType(u32);
#pragma dont_inline on

int SuccessAutoBoost_RateTrajectory(void *arg0, int arg1);
s32 SuccessAutoBoost_RateContact(void *arg0, s32 arg1);
s32 SuccessAutoBoost_RatePower(void *arg0, s32 arg1);

extern void Player_SetPitchType(void *, s32, s32);
extern void Player_SetPitchLevel(void *, u32, u32);



#pragma cplusplus on
extern "C" s32 SuccessWindow_SetupShade();

extern "C" void SuccessBoostMenu_BuildHighlight(Obj20ABB0 *obj);
extern "C" void SuccessBoostMenu_BuildScrollBar(u8 *arg0);

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
struct V209294 { virtual void v08(s32); virtual void v0C(); virtual void v10(s32); };
struct S209294 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void v24();
    u8 p0[0x40 - 4]; s8 x40; u8 p1[0x74 - 0x41]; s8 x74; s8 x75; u8 p2[2]; V209294 *x78; V209294 *icon[9]; V209294 *face[10]; u16 xc8; V209294 *cursor[6]; V209294 *num[29]; s8 x158; u8 p5[0x184 - 0x159]; s32 x184; u8 p6[0x19c - 0x188]; s8 x19c; u8 p7[0x1be - 0x19d]; s8 x1be[6]; s8 x1c4; u8 p8[0x325a - 0x1c5];
    s16 x325a; s16 x325c; s16 x325e; s16 x3260; s16 x3262;
};
extern u8 gGameState[];

/* Draws a page of the boost screen: points left, abilities and costs. */
extern "C" void SuccessBoostMenu_Refresh(void *self, s32 mode) {
    s32 i;
    s32 y;
    if (mode == 0) {
        if (((S209294 *)self)->x74 != 0 && ((S209294 *)self)->x74 != 2) {
            ((S209294 *)self)->x75 = 1;
        } else {
            ((S209294 *)self)->x75 = 0;
        }
        ((S209294 *)self)->x1c4 = ((S209294 *)self)->x40 = ((S209294 *)self)->x1be[((S209294 *)self)->x74];
        if (((S209294 *)self)->icon[0]) {
            if (((S209294 *)self)->icon[0]) ((S209294 *)self)->icon[0]->v08(1);
            ((S209294 *)self)->icon[0] = 0;
        }
        ((S209294 *)self)->icon[0] = (V209294 *)SurfBuilder_Create(0x40);
        if ((*(u8 **)&gGameState)[0x2b8] <= 1) {
            SuccessWindow_DrawButton(0, ((S209294 *)self)->icon[0], 0xd, 8);
            SuccessWindow_DrawButton(1, ((S209294 *)self)->icon[0], 0x1d5, 8);
        } else {
            SuccessWindow_DrawButton(0, ((S209294 *)self)->icon[0], 0x12, 8);
            SuccessWindow_DrawButton(1, ((S209294 *)self)->icon[0], 0x1d2, 8);
        }
        SuccessWindow_DrawPictureList(((S209294 *)self)->face[0], (s32)((S209294 *)self)->icon[0], 0x943, lbl_1_data_59458[((S209294 *)self)->x74]);
        ((S209294 *)self)->v24();
        if ((s32)((u8 *)self)[0x75] == 1) SuccessBoostMenu_PlaceGridCursor((u8 *)self);
        SuccessBoostMenu_DrawArrows(((S209294 *)self));
    }
    ((S209294 *)self)->xc8 = 0;
    for (i = 3; i < 9; i++) {
        ((S209294 *)self)->face[i]->v10(0);
        if (((S209294 *)self)->icon[i]) {
            if (((S209294 *)self)->icon[i]) ((S209294 *)self)->icon[i]->v08(1);
            ((S209294 *)self)->icon[i] = 0;
        }
        ((S209294 *)self)->icon[i] = (V209294 *)SurfBuilder_Create(0x40);
    }
    SuccessWindow_DrawButton(3, ((S209294 *)self)->icon[3], 0x1a, !((S209294 *)self)->x75 ? 0x98 : 0x78);
    y = !((S209294 *)self)->x75 ? 0xb8 : 0x98;
    SuccessBoostMenu_DrawPoints((int)self, 3, ((S209294 *)self)->x325a, 0x8b, y, 0);
    SuccessBoostMenu_DrawPoints((int)self, 3, ((S209294 *)self)->x325c, 0xcf, y, 0);
    SuccessBoostMenu_DrawPoints((int)self, 3, ((S209294 *)self)->x325e, 0x113, y, 0);
    SuccessBoostMenu_DrawPoints((int)self, 3, ((S209294 *)self)->x3262, 0x157, y, 0);
    SuccessBoostMenu_DrawPoints((int)self, 3, ((S209294 *)self)->x3260, 0x19b, y, 0);
    switch (((S209294 *)self)->x74) {
    case 0:
    case 2:
        SuccessBoostMenu_DrawList((u8 *)self);
        for (i = 0; i < 2; i++) {
            ((S209294 *)self)->face[i + 1]->v10(0);
        }
        break;
    case 1:
    case 3:
    case 4:
    case 5:
        if (mode == 0 || mode == 2) SuccessBoostMenu_DrawGrid(((S209294 *)self));
        ((S209294 *)self)->x158 = 5;
        ((S209294 *)self)->cursor[((S209294 *)self)->x158]->v10(0);
        ((S209294 *)self)->x19c = 0x1c;
        ((S209294 *)self)->num[((S209294 *)self)->x19c]->v10(0);
        SuccessBoostMenu_DrawLine(((S209294 *)self), 1, 0, SuccessBoostMenu_GetAbility(((S209294 *)self), ((S209294 *)self)->x1c4));
        break;
    }
    SuccessBoostMenu_RateSelected((u8 *)self);
    SuccessBoostMenu_DrawComparison(((S209294 *)self));
    ((S209294 *)self)->x184 = 0;
    SuccessBoostMenu_PickDescription((u8 *)self);
    for (i = 3; i < 9; i++) {
        if (((S209294 *)self)->xc8 & (1 << i)) {
            Picture_SetData((s32)((S209294 *)self)->face[i], SurfBuilder_Build((s32)((S209294 *)self)->icon[i], 1));
            ((S209294 *)self)->face[i]->v10(1);
        }
    }
    if (((S209294 *)self)->xc8 & 0x20) {
        ((void (*)(void *, f32))Node_SetAlpha)(((S209294 *)self)->face[5], 0.5f);
    }
}
#pragma pop
#pragma cplusplus reset


extern "C" s32 SuccessBoostMenu_CalcChance(u8 *, s32);
extern "C" s32 Player_GetAbilityLevel(u8 *arg0, s32 arg1);
/* Works out the cost, the chance and the next level of the ability pointed at. */
extern "C" void SuccessBoostMenu_RateSelected(u8 *p) {
    s32 id = SuccessBoostMenu_GetAbility(p, *(s8 *)(p + 0x1C4));
    p[0x83B] = SuccessBoostMenu_CalcChance(p, id);
    p[0x838] = id;
    if (id <= 7 || (id >= 0x2F && id <= 0x7B)) {
        if (id >= 0x32 && id <= 0x7B && *(s8 *)&lbl_1_bss_B983 != 0) {
            p[0x83A] = 2;
        } else {
            p[0x83A] = 0;
        }
        p[0x839] = 0;
    } else {
        if ((id >= 0x8B && id <= 0x8F) || id == 0x1D || id == 0x24) {
            p[0x83A] = 3;
        } else {
            p[0x83A] = 1;
        }
        p[0x839] = (u8)Player_GetAbilityLevel(p + 0x83C, *(u16 *)((u8 *)gSuccessBoostTable + (id - 1) * 0x1C + 0xC)) + 1;
    }
}

#pragma cplusplus on
extern "C" s32 SuccessBoostMenu_CompareSpecial(void *, s32);
extern "C" void SuccessBoostMenu_CompareBatting(void *arg0, s32 arg1);
extern "C" void SuccessBoostMenu_ComparePitching(void *, s32);
extern "C" void SuccessBoostMenu_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
/* Draws the ability pointed at before and after buying it. */
extern "C" void SuccessBoostMenu_DrawComparison(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x18C]; V *one[2]; V *two[2]; } S;
    s32 i;
    s32 id;
    s32 kind = -1;
    u8 *p = (u8 *)arg0;
    id = p[0x838];
    if (*(s8 *)(p + 0x75) == 0) {
        if (id >= 1 && id <= 7) {
            kind = 1;
        } else if (id >= 0x2F && id <= 0x31) {
            kind = 0;
        } else if (id == 0x34 || (id >= 0x32 && id <= 0x7B && *(s8 *)&lbl_1_bss_B983 == 0)) {
            kind = 0;
        } else {
            kind = 2;
        }
        if (kind == 2) {
            SuccessBoostMenu_DrawPicture(p, 3, 0x31, 0, 0);
            SuccessBoostMenu_DrawPicture(p, 3, 0x32, 0, 0);
            SuccessBoostMenu_DrawPicture(p, 3, 0xA, 0, 0);
        }
    }
    for (i = 0; i < 2; i++) {
        ((S *)p)->one[i]->v10(0);
    }
    p[0x159] = 0;
    for (i = 0; i < 2; i++) {
        ((S *)p)->two[i]->v10(0);
    }
    p[0x19D] = 0;
    switch (kind) {
    case 0:
        ((s32 (*)(s32, s32))SuccessBoostMenu_ComparePitching)((s32)(p), (s32)(id));
        break;
    case 1:
        SuccessBoostMenu_CompareBatting(p, id);
        break;
    default:
        ((s32 (*)(s32, s32))SuccessBoostMenu_CompareSpecial)((s32)(p), (s32)(id));
        break;
    }
    ((s32 (*)(s32))SuccessBoostMenu_ShowHighlight)((s32)(p));
}
#pragma cplusplus reset

extern "C" void SuccessBoostMenu_DrawLine(void *, s32, s32, s32);
/* Draws the lines of a page that is a list. */
extern "C" void SuccessBoostMenu_DrawList(u8 *arg0) {
    s32 i;
    u8 *p;
    s32 n;
    s8 c;
    p = arg0;
    for (i = 0; i < 6; i++) {
        (*(V1FC75C **)(p + 0xCC))->vf10(0);
        p += 4;
    }
    arg0[0x158] = 0;
    p = arg0;
    for (i = 0; i < 29; i++) {
        (*(V1FC75C **)(p + 0xE4))->vf10(0);
        p += 4;
    }
    c = arg0[0x74];
    arg0[0x19C] = 0;
    p = arg0 + c;
    if ((s8)p[0x1B8] >= (s8)p[0x816] - 5) {
        n = 5;
    } else {
        n = 6;
    }
    for (i = 0; i < n; i++) {
        SuccessBoostMenu_DrawLine(arg0, 0, i, SuccessBoostMenu_GetAbility(arg0, i));
    }
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SuccessBoostMenu_DrawName(void *, s32, s32, s32, s32, s32, s32);
extern "C" void SuccessBoostMenu_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
extern "C" void SuccessBoostMenu_DrawPoints(int, int, int, int, int, int);
extern "C" void SuccessBoostMenu_DrawValue(int, int, int, int, int, int);
#pragma opt_propagation on
#pragma dont_inline on
/* Draws one ability with its five costs, in another colour where the points fall short. */
extern "C" void SuccessBoostMenu_DrawLine(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 y;
    s32 v;
    s32 mark;
    s32 rank;
    y = arg2 * 0x1e + 0xd9;
    if ((s32)((u8 *)arg0)[0x75] == 1) {
        y -= 0x20;
    }
        (*(void (*)(u8 *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)((u8 *)arg0, 3, 0, 0x1a, y);
    rank = SuccessBoostMenu_CalcChance((u8 *)arg0, arg3);
    mark = Player_GetAbilityLevel((u8 *)arg0 + 0x83c, *(u16 *)(gSuccessBoostTable + (arg3 - 1) * 0x1c + 0xc));
    if (rank != 0) {
        mark++;
        if (mark == 3) mark = 4;
    }
    SuccessBoostMenu_DrawName((u8 *)arg0, 0, arg3, mark, 0x1c, y, 0);
    if (rank == 0) {
        (*(void (*)(u8 *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)((u8 *)arg0, 6, 2, 0x1a, y);
    } else {
        arg3 = (u32)(rank - 1) <= 0x62;
        if (arg3 && gSuccessBoostCosts[0] != 0 && *(s16 *)((u8 *)arg0 + 0x325a) < gSuccessBoostCosts[0]) v = 1; else v = 0;
        SuccessBoostMenu_DrawPoints((int)arg0, 4, gSuccessBoostCosts[0], 0x8b, y + 4, v);
        if (arg3 && gSuccessBoostCosts[1] != 0 && *(s16 *)((u8 *)arg0 + 0x325c) < gSuccessBoostCosts[1]) v = 1; else v = 0;
        SuccessBoostMenu_DrawPoints((int)arg0, 4, gSuccessBoostCosts[1], 0xcf, y + 4, v);
        if (arg3 && gSuccessBoostCosts[2] != 0 && *(s16 *)((u8 *)arg0 + 0x325e) < gSuccessBoostCosts[2]) v = 1; else v = 0;
        SuccessBoostMenu_DrawPoints((int)arg0, 4, gSuccessBoostCosts[2], 0x113, y + 4, v);
        if (arg3 && gSuccessBoostCosts[3] != 0 && *(s16 *)((u8 *)arg0 + 0x3262) < gSuccessBoostCosts[3]) v = 1; else v = 0;
        SuccessBoostMenu_DrawPoints((int)arg0, 4, gSuccessBoostCosts[3], 0x157, y + 4, v);
        if (arg3 && gSuccessBoostCosts[4] != 0 && *(s16 *)((u8 *)arg0 + 0x3260) < gSuccessBoostCosts[4]) v = 1; else v = 0;
        SuccessBoostMenu_DrawPoints((int)arg0, 4, gSuccessBoostCosts[4], 0x19b, y + 4, v);
        *(u16 *)((u8 *)arg0 + 0xc8) |= 0x10;
        if (rank == -1) {
            (*(void (*)(u8 *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)((u8 *)arg0, 5, 1, 0x1a, y);
        } else if (rank < 100) {
            if (arg1 != 0 || arg2 == (s8)((u8 *)arg0)[0x1c4]) {
                (*(void (*)(u8 *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)((u8 *)arg0, 5, 3, 0x1a, y);
                (*(void (*)(u8 *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)((u8 *)arg0, 6, 4, 0x1a, y);
                SuccessBoostMenu_DrawValue((int)arg0, 6, rank, 0x143, y + 4, 0);
            }
        }
    }
}
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma cplusplus reset


/* Draws the name of an ability, as a picture or as a plate. */
void SuccessBoostMenu_DrawName(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u8 *entry = gSuccessBoostTable + (arg2 - 1) * 0x1C;
    if (*(s32 *)entry == 0) {
        SuccessBoostMenu_DrawPlate(arg0, arg1, *(u16 *)(entry + 0xC), arg3, arg4, arg5);
    } else {
        SuccessBoostMenu_DrawNamePicture(arg0, arg1, arg2, entry, arg4, arg5, arg6);
    }
}

s32 SuccessBoost_IsSecondPitch(void *, s32);
#pragma cplusplus on
/* Shows the picture with the name of an ability. */
extern "C" void SuccessBoostMenu_DrawNamePicture(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6) {
    Unk1FEB54 *p;
    if (arg6 == 0 && SuccessBoost_IsSecondPitch(arg0, arg2) == 1U) {
        arg6 = 1;
    }
    if (arg1 != 0) {
        p = *(Unk1FEB54 **)((u8 *)arg0 + ((u8 *)arg0)[0x159]++ * 4 + 0x18C);
    } else {
        p = *(Unk1FEB54 **)((u8 *)arg0 + ((u8 *)arg0)[0x158]++ * 4 + 0xCC);
    }
    Picture_Load(p, 0x941, *(u32 *)arg3);
    Pane_SetPosXY(p, (f32)arg4, (f32)arg5);
    Picture_SetPaletteOffset(p, (u8)arg6);
    p->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the plate of a special ability with its level. */
extern "C" void SuccessBoostMenu_DrawPlate(void *a0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *arg0 = (u8 *)a0;
    s32 flag;
    Unk1FEB54 *p;
    if (arg2 == 0) {
        return;
    }
    if (arg1 != 0 && arg2 <= 17) {
        flag = 1;
    } else {
        flag = 0;
    }
    if (arg1 != 0) {
        p = *(Unk1FEB54 **)(arg0 + arg0[0x19D]++ * 4 + 0x194);
    } else {
        p = *(Unk1FEB54 **)(arg0 + arg0[0x19C]++ * 4 + 0xE4);
    }
    if (arg3 < 0) {
        arg3 = 0;
    }
    AbilityPlate_Show((s32)p, arg2, (u8)arg3, flag, 0);
    Pane_SetPosXY(p, (f32)arg4, (f32)(arg5 + 2));
    p->vf10(1);
}

#pragma cplusplus on
extern "C" void SuccessBoostMenu_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
/* Draws one special ability on a page of plates, bright if it can be bought. */
extern "C" void SuccessBoostMenu_DrawGridCell(void *arg0, s32 id, s32 st, s32 x, s32 y) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { s32 a, b, c; u16 lv; u8 d[14]; } T;
    typedef struct { u8 a[0x84]; void *spr; u8 b[0x40]; u16 mask; u8 c[0x1A]; V *e4[29]; u8 d[0x44]; u8 n; u8 e[0x69F]; u8 sub[4]; } S;
    T *t = &((T *)gSuccessBoostTable)[id - 1];
    s32 flag;
    V *w;
    V *w2;
    s32 r;
    if (t->lv != 0) {
        if (t->a != 0) {
            SuccessBoostMenu_DrawNamePicture(arg0, 0, id, t, x, y - 2, st != 0 ? 0 : 2);
        } else {
            flag = t->lv <= 0x11;
            if (st > 0) {
                if (flag != 0 && st == 3) {
                    w = ((S *)arg0)->e4[((S *)arg0)->n++];
                    ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)(w), (s32)(t->lv), (s32)(4), (s32)(0), (s32)(0));
                    Pane_SetPosXY(w, (f32)x, (f32)y);
                    w->v10(1);
                    ((s32 (*)(s32, s32, s32, s32, s32))SuccessBoostMenu_DrawSymbol)((s32)(arg0), (s32)(1), (s32)(0x28), (s32)(x), (s32)(y));
                    ((s32 (*)(s32, s32, s32, s32, s32))SuccessBoostMenu_DrawSymbol)((s32)(arg0), (s32)(1), (s32)(0x23), (s32)(x), (s32)(y));
                    ((S *)arg0)->mask |= 2;
                } else {
                    w2 = ((S *)arg0)->e4[((S *)arg0)->n++];
                    ((s32 (*)(s32, s32, s32, s32, s32))AbilityPlate_Show)((s32)(w2), (s32)(t->lv), (s32)((u8)st), (s32)(flag), (s32)(0));
                    Pane_SetPosXY(w2, (f32)x, (f32)y);
                    w2->v10(1);
                }
            } else {
                r = Player_GetAbilityLevel(((S *)arg0)->sub, t->lv);
                if (st == 0) {
                    r++;
                }
                if (flag != 0 && r >= 2 && r <= 5) {
                    ((s32 (*)(s32, s32, s32, s32, s32))SuccessBoostMenu_DrawSymbol)((s32)(arg0), (s32)(1), (s32)(0x29), (s32)(x), (s32)(y));
                    ((s32 (*)(s32, s32, s32, s32, s32))SuccessBoostMenu_DrawSymbol)((s32)(arg0), (s32)(1), (s32)(r + 0x22), (s32)(x), (s32)(y));
                    ((S *)arg0)->mask |= 2;
                }
                ((s32 (*)(s32, s32, s32, s32, s32))SurfBuilder_AddFromFileAt)((s32)(((S *)arg0)->spr), (s32)(0x943), (s32)(t->c), (s32)((s16)x), (s32)((s16)y));
                ((S *)arg0)->mask |= 4;
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Draws one picture on a layer of the boost screen. */
void SuccessBoostMenu_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + 0xC8);
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x7C + arg1 * 4), 0x943, lbl_1_data_59800[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

/* Draws a digit or small sign on a layer of the boost screen. */
void SuccessBoostMenu_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + arg1 * 4 + 0x7C), 0x943, lbl_1_data_598D8[arg2], arg3, arg4);
}

/* Draws the letter grade of an ability, shifted for longer numbers. */
void SuccessBoostMenu_DrawLetter(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg5 >= 100) {
        arg3 -= 4;
    } else if (arg5 >= 10) {
        arg3 -= 2;
    }
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + arg1 * 4 + 0x7C), 0x109B, lbl_1_data_59990[arg2], arg3, arg4);
}

/* Draws an amount of points up to 999. */
void SuccessBoostMenu_DrawPoints(int a, int b, int n, int base, int x, int y) {
    int off;
    int addr;
        if (n < 0) {
        n = 0;
    } else if (n > 999) {
        n = 999;
    }
    if (n < 10) {
        addr = base + 14;
        off = 0;
    } else if (n < 100) {
        addr = base + 22;
        off = 16;
    } else {
        off = 14;
        addr = base + 28;
    }
    if (y < 0) {
        y = 1;
    } else if (y > 2) {
        y = 2;
    }
    SuccessBoostMenu_DrawDigits(a, b, n, off, addr, x, y);
}

/* Draws a number digit by digit in one of three colours. */
void SuccessBoostMenu_DrawDigits(s32 arg0, s32 arg1, s32 val, s32 step, s32 x, s32 y, s32 type) {
    s32 i;
    s32 base = type % 3;
    base *= 10;
    for (i = 0; i < 3; i++) {
        if (i == 0 || val != 0) {
            SuccessBoostMenu_DrawSymbol((u8 *)arg0, arg1, base + val % 10, x, y);
            x -= step;
            val /= 10;
        }
    }
}
/* Draws the value of an ability or a chance, coloured by its bonus. */
void SuccessBoostMenu_DrawValue(int a, int b, int n, int base, int x, int y)
{
  int off;
  int addr;
  if (n < 0)
  {
    n = 0;
  }
  else
    if (n > 999)
  {
    n = 999;
  }
  if (n < 10)
  {
    addr = base + 12;
    off = 0;
  }
  else
    if (n < 100)
  {
    addr = base + 19;
    off = 14;
  }
  else
  {
    off = 12;
    addr = base + 24;
  }
  if (y < 0)
  {
    y = 1;
  }
  else
  {
    if (y > 0)
    {
      y = 2;
    }
 do { } while (0);
  }
  SuccessBoostMenu_DrawDigits(a, b, n, off, addr, x, y);
}

void SuccessBoostMenu_UpdateScrollBar(void *);
/* Builds the arrows and the scroll bar of the list. */
void SuccessBoostMenu_BuildScrollBar(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    s16 *a;
    s16 *b;
    arg0[0x1B0] = 0;
    arg0[0x1B1] = 1;
    for (i = 0; i < 2; i++) {
        *(s32 *)(p + 0x1A0) = SurfBuilder_Create(0x40);
        *(void **)(p + 0x1A8) = Picture_AddEmpty(*(void **)(arg0 + 0xA0));
        p += 4;
    }
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x1A4), 0x943, lbl_1_data_59800[7], 0, 0);
    Picture_SetData(*(s32 *)(arg0 + 0x1AC), SurfBuilder_Build(*(s32 *)(arg0 + 0x1A4), 1));
    a = Layout_GetPlace(0x943, 0x40021F04);
    b = Layout_GetPlace(0x943, 0x40021F08);
    *(f32 *)(arg0 + 0x1B4) = b[1] - a[1];
    SuccessBoostMenu_DrawArrows(arg0);
    SuccessBoostMenu_UpdateScrollBar(arg0);
}

/* Makes the arrows of the list blink. */
void SuccessBoostMenu_BlinkArrows(u8 *obj) {
    u8 c = obj[0x1b0] + 1;
    obj[0x1b0] = c;
    if ((s8)c < 16) {
        return;
    }
    obj[0x1b0] = 0;
    obj[0x1b1] ^= 1;
    SuccessBoostMenu_DrawArrows(obj);
}

#pragma cplusplus on
/* Draws the arrows of the list, only on list pages. */
extern "C" void SuccessBoostMenu_DrawArrows(void *obj) {
    u8 *arg0 = (u8 *)obj;
    u8 *p = arg0;
    s32 i;
    if ((s8)arg0[0x75] == 0) {
        SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x1A0), 0x943, lbl_1_data_59800[lbl_1_data_599BC[(s8)arg0[0x1B1]]], 0, 4);
        SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x1A0), 0x943, lbl_1_data_59800[(lbl_1_data_599BC + (s8)arg0[0x1B1])[2]], 0, 0);
        Picture_SetData(*(s32 *)(arg0 + 0x1A8), SurfBuilder_Build(*(s32 *)(arg0 + 0x1A0), 1));
        Pane_SetY(*(void **)(arg0 + 0x1A8), (-48.0f));
        for (i = 0; i < 2; i++) {
            (*(V1FC75C **)(p + 0x1A8))->vf10(1);
            p += 4;
        }
    } else {
        for (i = 0; i < 2; i++) {
            (*(V1FC75C **)(p + 0x1A8))->vf10(0);
            p += 4;
        }
    }
}

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_propagation off
/* Places the scroll bar by the line and its size by the count. */
extern "C" void SuccessBoostMenu_UpdateScrollBar(void *arg0) {
    extern void Pane_SetScaleY(void *, f32);
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0x40]; s8 row; u8 b[0x33]; s8 page; u8 mode; u8 c[0x136]; V *bar; u8 d[4]; f32 height; s8 top[12]; s8 cursor; u8 e[0x651]; s8 rows[4];
    } S;
    S *p = (S *)arg0;
    s16 *pos;
    s32 count;
    s32 line;
    f32 scale;
    f32 y;
    if ((s32)p->mode != 1) {
        pos = Layout_GetPlace(0x943, 0x40021F04);
        count = p->rows[p->page];
        if (count < 1) {
            count = 1;
        }
        scale = 1.0f / (f32)count;
        if (scale < 0.1f) {
            scale = 0.1f;
        }
        line = p->cursor + p->top[p->page];
        line %= p->rows[p->page];
        y = p->height / (f32)count * (f32)line;
        if (count >= 5 && (y + p->height * scale >= p->height || count - 1 == p->row + p->top[p->page])) {
            y = p->height - p->height * scale;
        }
        Pane_SetScaleY(p->bar, scale);
        Pane_SetPosXY(p->bar, (f32)(pos[0] - 1), y + (f32)(pos[1] - 0x31));
        p->bar->v10(1);
    }
}
#pragma opt_propagation reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct V20A95C { virtual void v08(s32); virtual void v0C(); virtual void v10(s32); };
struct S20A95C { u8 p0[0x38]; V20A95C *x38; V20A95C *x3c; s8 x40; u8 x41; s8 x42; u8 p1[0x56 - 0x43]; s16 x56; u8 p2[0x75 - 0x58]; s8 x75; u8 x76; u8 x77; u8 p3[0x168 - 0x78]; s8 x168; u8 p4[0x188 - 0x169]; V20A95C *x188; u8 p5[0x1C4 - 0x18C]; u8 x1c4; s8 x1c5; };
u16 playName55660[] = {
    0x00DF, 0x0110, 0x0108, 0x0108, 0x0114, 0xFFFF,
};
u16 playName5566C[] = {
    0x00DD, 0x00FC, 0x010F, 0x010F, 0x0100, 0x00FF, 0x0000, 0x00FD,
    0x00FC, 0x0107, 0x0107, 0x010E, 0x0000, 0x0101, 0x0107, 0x0114,
    0x0000, 0x0103, 0x0104, 0x0102, 0x0103, 0x0100, 0x010D, 0x0004,
    0xFFFF,
};
u16 playName556A0[] = {
    0x00EE, 0x0112, 0x0100, 0x0100, 0x010F, 0x010E, 0x010B, 0x010A,
    0x010F, 0x0000, 0x0102, 0x0100, 0x010F, 0x010E, 0x0000, 0x00FD,
    0x0104, 0x0102, 0x0102, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 playName556D0[] = {
    0x00E3, 0x0104, 0x010F, 0x0000, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0000, 0x0101, 0x00FC, 0x010D, 0x010F, 0x0103, 0x0100, 0x010D,
    0x0004, 0xFFFF, 0x0000, 0x0000,
};
u16 playName556F8[] = {
    0x00ED, 0x0110, 0x0109, 0x0000, 0x0101, 0x00FC, 0x010E, 0x010F,
    0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 playName55710[] = {
    0x00EF, 0x0103, 0x010D, 0x010A, 0x0112, 0x0000, 0x0112, 0x0104,
    0x010F, 0x0103, 0x0000, 0x0108, 0x010A, 0x010D, 0x0100, 0x0000,
    0x010B, 0x010A, 0x0112, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 playName55740[] = {
    0x00E4, 0x0108, 0x010B, 0x010D, 0x010A, 0x0111, 0x0100, 0x0000,
    0x00FF, 0x0100, 0x0101, 0x0100, 0x0109, 0x010E, 0x0100, 0x0004,
    0xFFFF,
};
u16 playName55764[] = {
    0x00E8, 0x00FC, 0x0106, 0x0100, 0x0000, 0x0101, 0x0100, 0x0112,
    0x0100, 0x010D, 0x0000, 0x0100, 0x010D, 0x010D, 0x010A, 0x010D,
    0x010E, 0x0004, 0xFFFF,
};
u16 playName5578C[] = {
    0x00EE, 0x010F, 0x010D, 0x0104, 0x0106, 0x0100, 0x010E, 0x0000,
    0x010A, 0x0110, 0x010F, 0x0000, 0x0107, 0x0100, 0x010E, 0x010E,
    0x0000, 0x0101, 0x010D, 0x0100, 0x010C, 0x0110, 0x0100, 0x0109,
    0x010F, 0x0107, 0x0114, 0x0004, 0xFFFF,
};
u16 playName557C8[] = {
    0x00E1, 0x0104, 0x0100, 0x0107, 0x00FF, 0x010E, 0x0000, 0x00FD,
    0x0100, 0x010F, 0x010F, 0x0100, 0x010D, 0x0000, 0x0110, 0x0109,
    0x00FF, 0x0100, 0x010D, 0x0000, 0x010B, 0x010D, 0x0100, 0x010E,
    0x010E, 0x0110, 0x010D, 0x0100, 0x0004, 0xFFFF, 0x0000, 0x0000,
};
u16 playName55808[] = {
    0x00DC, 0x00FD, 0x0107, 0x0100, 0x0000, 0x010F, 0x010A, 0x0000,
    0x00FE, 0x00FC, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00FC, 0x0000,
    0x0107, 0x0104, 0x010F, 0x010F, 0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName55838[] = {
    0x00DC, 0x00FD, 0x0107, 0x0100, 0x0000, 0x010F, 0x010A, 0x0000,
    0x010B, 0x0107, 0x00FC, 0x0114, 0x0000, 0x0101, 0x0104, 0x010D,
    0x010E, 0x010F, 0x0000, 0x00FC, 0x0000, 0x0107, 0x0104, 0x010F,
    0x010F, 0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName55874[] = {
    0x00DC, 0x00FD, 0x0107, 0x0100, 0x0000, 0x010F, 0x010A, 0x0000,
    0x010B, 0x0107, 0x00FC, 0x0114, 0x0000, 0x010E, 0x0100, 0x00FE,
    0x010A, 0x0109, 0x00FF, 0x0000, 0x00FC, 0x0000, 0x0107, 0x0104,
    0x010F, 0x010F, 0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName558B0[] = {
    0x00DC, 0x00FD, 0x0107, 0x0100, 0x0000, 0x010F, 0x010A, 0x0000,
    0x010B, 0x0107, 0x00FC, 0x0114, 0x0000, 0x010F, 0x0103, 0x0104,
    0x010D, 0x00FF, 0x0000, 0x00FC, 0x0000, 0x0107, 0x0104, 0x010F,
    0x010F, 0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName558EC[] = {
    0x00DC, 0x00FD, 0x0107, 0x0100, 0x0000, 0x010F, 0x010A, 0x0000,
    0x010B, 0x0107, 0x00FC, 0x0114, 0x0000, 0x010E, 0x0103, 0x010A,
    0x010D, 0x010F, 0x0000, 0x00FC, 0x0000, 0x0107, 0x0104, 0x010F,
    0x010F, 0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName55928[] = {
    0x00DC, 0x00FD, 0x0107, 0x0100, 0x0000, 0x010F, 0x010A, 0x0000,
    0x010B, 0x0107, 0x00FC, 0x0114, 0x0000, 0x0107, 0x0100, 0x0101,
    0x010F, 0x0000, 0x00FC, 0x0000, 0x0107, 0x0104, 0x010F, 0x010F,
    0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName55960[] = {
    0x00DC, 0x00FD, 0x0107, 0x0100, 0x0000, 0x010F, 0x010A, 0x0000,
    0x010B, 0x0107, 0x00FC, 0x0114, 0x0000, 0x00FE, 0x0100, 0x0109,
    0x010F, 0x0100, 0x010D, 0x0000, 0x00FC, 0x0000, 0x0107, 0x0104,
    0x010F, 0x010F, 0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName5599C[] = {
    0x00DC, 0x00FD, 0x0107, 0x0100, 0x0000, 0x010F, 0x010A, 0x0000,
    0x010B, 0x0107, 0x00FC, 0x0114, 0x0000, 0x010D, 0x0104, 0x0102,
    0x0103, 0x010F, 0x0000, 0x00FC, 0x0000, 0x0107, 0x0104, 0x010F,
    0x010F, 0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName559D8[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010F, 0x010A, 0x010B, 0x0000, 0x010B, 0x0104, 0x010F,
    0x00FE, 0x0103, 0x0000, 0x010E, 0x010B, 0x0100, 0x0100, 0x00FF,
    0x0004, 0xFFFF,
};
u16 playName55A0C[] = {
    0x00E4, 0x0108, 0x010B, 0x010D, 0x010A, 0x0111, 0x0100, 0x0000,
    0x00FC, 0x00FE, 0x00FE, 0x0110, 0x010D, 0x00FC, 0x00FE, 0x0114,
    0x0004, 0xFFFF,
};
u16 playName55A30[] = {
    0x00EB, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x0101, 0x010A,
    0x010D, 0x0000, 0x00FC, 0x0000, 0x0107, 0x010A, 0x0109, 0x0102,
    0x0000, 0x010F, 0x0104, 0x0108, 0x0100, 0x0004, 0xFFFF,
};
u16 playName55A60[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00CF, 0x003C, 0x00EE, 0x0100, 0x00FC, 0x0108,
    0x0000, 0x00E1, 0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55A98[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00CF, 0x003C, 0x00EE, 0x0100, 0x00FC, 0x0108, 0x0000,
    0x00E1, 0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 playName55ADC[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00CF, 0x003C,
    0x00EE, 0x0100, 0x00FC, 0x0108, 0x0000, 0x00E1, 0x00FC, 0x010E,
    0x010F, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName55B0C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00CF, 0x003C, 0x00EE, 0x0100, 0x00FC, 0x0108,
    0x0000, 0x00E1, 0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55B44[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00CD, 0x003C, 0x00EE, 0x0100, 0x00FC, 0x0108, 0x0000,
    0x00E1, 0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 lbl_1_data_55B88[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00CD, 0x003C,
    0x00EE, 0x0100, 0x00FC, 0x0108, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55BA8[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00CD, 0x003C, 0x00EE, 0x0100, 0x00FC, 0x0108,
    0x0000, 0x00E1, 0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55BE0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100, 0x010D, 0x0026,
    0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_55C14[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x0107,
    0x0104, 0x00FF, 0x0100, 0x010D, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55C60[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x0107,
    0x0104, 0x00FF, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55C7C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100, 0x010D,
    0x0004, 0xFFFF,
};
u16 playName55CA0[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100, 0x010D, 0x0000, 0x00FC,
    0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF,
    0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName55CE0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x0107, 0x0104, 0x00FF, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55D20[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0107,
    0x0104, 0x00FF, 0x0100, 0x010D, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55D5C[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00E3, 0x00FC,
    0x010D, 0x00FF, 0x0000, 0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100,
    0x010D, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 playName55DB4[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00E3, 0x00FC,
    0x010D, 0x00FF, 0x0000, 0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100,
    0x010D, 0x0004, 0xFFFF,
};
u16 playName55DDC[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE,
    0x0107, 0x0104, 0x00FF, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55E0C[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0107, 0x0104,
    0x00FF, 0x0100, 0x010D, 0x0000, 0x00FC, 0x010E, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55E58[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00E3,
    0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0107, 0x0104, 0x00FF,
    0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55EA0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00DE, 0x0110, 0x010F, 0x010F, 0x0100, 0x010D, 0x0026,
    0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_55ED4[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00DE, 0x0110,
    0x010F, 0x010F, 0x0100, 0x010D, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55F20[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00DE, 0x0110,
    0x010F, 0x010F, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55F3C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00DE, 0x0110, 0x010F, 0x010F, 0x0100, 0x010D,
    0x0004, 0xFFFF,
};
u16 lbl_1_data_55F60[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00DE, 0x0110, 0x010F, 0x010F, 0x0100, 0x010D, 0x0000, 0x00FC,
    0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF,
    0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55FA0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00DE,
    0x0110, 0x010F, 0x010F, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_55FE0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00DE, 0x0110, 0x010F, 0x010F, 0x0100, 0x010D, 0x0026,
    0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_56014[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00DE, 0x0110,
    0x010F, 0x010F, 0x0100, 0x010D, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56060[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00DE, 0x0110,
    0x010F, 0x010F, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_5607C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00DE, 0x0110, 0x010F, 0x010F, 0x0100, 0x010D,
    0x0004, 0xFFFF,
};
u16 playName560A0[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00DE, 0x0110, 0x010F, 0x010F, 0x0100, 0x010D, 0x0000, 0x00FC,
    0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF,
    0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName560E0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00DE,
    0x0110, 0x010F, 0x010F, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56120[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00DE, 0x0110, 0x010D, 0x0111, 0x0100, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D,
    0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56158[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00DE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0026,
    0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 playName561AC[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00DE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004,
    0xFFFF,
};
u16 playName561D0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00DE, 0x0110, 0x010D, 0x0111, 0x0100, 0x00FD,
    0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName561FC[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00DE, 0x0110, 0x010D, 0x0111, 0x0100, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE,
    0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE,
    0x0103, 0x0004, 0xFFFF,
};
u16 playName56244[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00DE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0004, 0xFFFF,
};
u16 lbl_1_data_56288[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x0107, 0x010A, 0x0112, 0x0000, 0x00DE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_562C4[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x0107,
    0x010A, 0x0112, 0x0000, 0x00DE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 playName56318[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x0107,
    0x010A, 0x0112, 0x0000, 0x00DE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 playName5633C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x0107, 0x010A, 0x0112, 0x0000, 0x00DE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56368[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x0107, 0x010A, 0x0112, 0x0000, 0x00DE, 0x0110, 0x010D,
    0x0111, 0x0100, 0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100,
    0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F,
    0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName563B0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x0107, 0x010A, 0x0112, 0x0000, 0x00DE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_563F8[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00DF, 0x010D, 0x010A, 0x010B, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56430[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00DF, 0x010D,
    0x010A, 0x010B, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56480[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00DF, 0x010D,
    0x010A, 0x010B, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName564A0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00DF, 0x010D, 0x010A, 0x010B, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName564C8[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00DF, 0x010D, 0x010A, 0x010B, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 playName5650C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00DF,
    0x010D, 0x010A, 0x010B, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_56550[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00DF, 0x010D, 0x010A, 0x010B, 0x0000, 0x00DE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_5658C[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00DF, 0x010D,
    0x010A, 0x010B, 0x0000, 0x00DE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 playName565E0[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00DF, 0x010D,
    0x010A, 0x010B, 0x0000, 0x00DE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 playName56604[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00DF, 0x010D, 0x010A, 0x010B, 0x0000, 0x00DE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56630[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00DF, 0x010D, 0x010A, 0x010B, 0x0000, 0x00DE, 0x0110, 0x010D,
    0x0111, 0x0100, 0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100,
    0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F,
    0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName56678[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00DF,
    0x010D, 0x010A, 0x010B, 0x0000, 0x00DE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_566C0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x0107, 0x0110, 0x010D, 0x0111, 0x0100, 0x0026,
    0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_566F4[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x0107,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56740[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x0107,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName5675C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x0107, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 playName56780[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x0107, 0x0110, 0x010D, 0x0111, 0x0100, 0x0000, 0x00FC,
    0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF,
    0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName567C0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x0107, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56800[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00E6, 0x0109, 0x0110, 0x00FE, 0x0106, 0x0107, 0x0100,
    0x0000, 0x00DE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56840[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00E6, 0x0109,
    0x0110, 0x00FE, 0x0106, 0x0107, 0x0100, 0x0000, 0x00DE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName5689C[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00E6, 0x0109,
    0x0110, 0x00FE, 0x0106, 0x0107, 0x0100, 0x0000, 0x00DE, 0x0110,
    0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName568C8[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00E6, 0x0109, 0x0110, 0x00FE, 0x0106, 0x0107,
    0x0100, 0x0000, 0x00DE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 playName568FC[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00E6, 0x0109, 0x0110, 0x00FE, 0x0106, 0x0107, 0x0100, 0x0000,
    0x00DE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0000, 0x00FC, 0x010E,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName5694C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00E6,
    0x0109, 0x0110, 0x00FE, 0x0106, 0x0107, 0x0100, 0x0000, 0x00DE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56998[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00E1, 0x010A, 0x010D, 0x0106, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_569D0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00E1, 0x010A,
    0x010D, 0x0106, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56A20[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00E1, 0x010A,
    0x010D, 0x0106, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName56A40[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00E1, 0x010A, 0x010D, 0x0106, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName56A68[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00E1, 0x010A, 0x010D, 0x0106, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 playName56AAC[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00E1,
    0x010A, 0x010D, 0x0106, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_56AF0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EB, 0x00FC, 0x0107, 0x0108, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56B28[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EB, 0x00FC,
    0x0107, 0x0108, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56B78[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EB, 0x00FC,
    0x0107, 0x0108, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName56B98[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EB, 0x00FC, 0x0107, 0x0108, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName56BC0[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EB, 0x00FC, 0x0107, 0x0108, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 playName56C04[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EB,
    0x00FC, 0x0107, 0x0108, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_56C48[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0110,
    0x010B, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56C80[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00DE, 0x0103,
    0x00FC, 0x0109, 0x0102, 0x0100, 0x0110, 0x010B, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56CD0[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00DE, 0x0103,
    0x00FC, 0x0109, 0x0102, 0x0100, 0x0110, 0x010B, 0x0004, 0xFFFF,
};
u16 playName56CF0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100,
    0x0110, 0x010B, 0x0004, 0xFFFF,
};
u16 playName56D18[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0110, 0x010B,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 playName56D5C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00DE,
    0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0110, 0x010B, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_56DA0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00DE, 0x0104, 0x010D, 0x00FE, 0x0107, 0x0100, 0x0000,
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0110, 0x010B,
    0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 lbl_1_data_56DE4[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00DE, 0x0104,
    0x010D, 0x00FE, 0x0107, 0x0100, 0x0000, 0x00DE, 0x0103, 0x00FC,
    0x0109, 0x0102, 0x0100, 0x0110, 0x010B, 0x0026, 0x010E, 0x0000,
    0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56E44[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00DE, 0x0104,
    0x010D, 0x00FE, 0x0107, 0x0100, 0x0000, 0x00DE, 0x0103, 0x00FC,
    0x0109, 0x0102, 0x0100, 0x0110, 0x010B, 0x0004, 0xFFFF,
};
u16 playName56E74[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00DE, 0x0104, 0x010D, 0x00FE, 0x0107, 0x0100,
    0x0000, 0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0110,
    0x010B, 0x0004, 0xFFFF,
};
u16 playName56EAC[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00DE, 0x0104, 0x010D, 0x00FE, 0x0107, 0x0100, 0x0000, 0x00DE,
    0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0110, 0x010B, 0x0000,
    0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109,
    0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004,
    0xFFFF,
};
u16 playName56F00[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00DE,
    0x0104, 0x010D, 0x00FE, 0x0107, 0x0100, 0x0000, 0x00DE, 0x0103,
    0x00FC, 0x0109, 0x0102, 0x0100, 0x0110, 0x010B, 0x0004, 0xFFFF,
};
u16 lbl_1_data_56F50[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00F1, 0x0100, 0x010D, 0x010F, 0x0104, 0x00FE, 0x00FC,
    0x0107, 0x0000, 0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100, 0x010D,
    0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100,
    0x0004, 0xFFFF,
};
u16 lbl_1_data_56F94[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00F1, 0x0100,
    0x010D, 0x010F, 0x0104, 0x00FE, 0x00FC, 0x0107, 0x0000, 0x00EE,
    0x0107, 0x0104, 0x00FF, 0x0100, 0x010D, 0x0026, 0x010E, 0x0000,
    0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName56FF4[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00F1, 0x0100,
    0x010D, 0x010F, 0x0104, 0x00FE, 0x00FC, 0x0107, 0x0000, 0x00EE,
    0x0107, 0x0104, 0x00FF, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 playName57024[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00F1, 0x0100, 0x010D, 0x010F, 0x0104, 0x00FE,
    0x00FC, 0x0107, 0x0000, 0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100,
    0x010D, 0x0004, 0xFFFF,
};
u16 playName5705C[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00F1, 0x0100, 0x010D, 0x010F, 0x0104, 0x00FE, 0x00FC, 0x0107,
    0x0000, 0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100, 0x010D, 0x0000,
    0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109,
    0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004,
    0xFFFF,
};
u16 playName570B0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00F1,
    0x0100, 0x010D, 0x010F, 0x0104, 0x00FE, 0x00FC, 0x0107, 0x0000,
    0x00EE, 0x0107, 0x0104, 0x00FF, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57100[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00E6, 0x0109, 0x0110, 0x00FE, 0x0106, 0x0107, 0x0100,
    0x00FD, 0x00FC, 0x0107, 0x0107, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_5713C[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00E6, 0x0109,
    0x0110, 0x00FE, 0x0106, 0x0107, 0x0100, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 playName57194[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00E6, 0x0109,
    0x0110, 0x00FE, 0x0106, 0x0107, 0x0100, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0004, 0xFFFF,
};
u16 playName571BC[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00E6, 0x0109, 0x0110, 0x00FE, 0x0106, 0x0107,
    0x0100, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 lbl_1_data_571EC[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00E6, 0x0109, 0x0110, 0x00FE, 0x0106, 0x0107, 0x0100, 0x00FD,
    0x00FC, 0x0107, 0x0107, 0x0000, 0x00FC, 0x010E, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57238[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00E6,
    0x0109, 0x0110, 0x00FE, 0x0106, 0x0107, 0x0100, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57280[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x010B, 0x0107, 0x0104, 0x010F, 0x010F, 0x0100,
    0x010D, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_572B8[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x010B,
    0x0107, 0x0104, 0x010F, 0x010F, 0x0100, 0x010D, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57308[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x010B,
    0x0107, 0x0104, 0x010F, 0x010F, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57328[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x010B, 0x0107, 0x0104, 0x010F, 0x010F,
    0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57350[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x010B, 0x0107, 0x0104, 0x010F, 0x010F, 0x0100, 0x010D,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 lbl_1_data_57394[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x010B, 0x0107, 0x0104, 0x010F, 0x010F, 0x0100, 0x010D, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_573D8[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x010B, 0x0107, 0x0104, 0x010F, 0x010F, 0x0100,
    0x010D, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57410[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x010B,
    0x0107, 0x0104, 0x010F, 0x010F, 0x0100, 0x010D, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57460[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x010B,
    0x0107, 0x0104, 0x010F, 0x010F, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57480[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x010B, 0x0107, 0x0104, 0x010F, 0x010F,
    0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 playName574A8[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x010B, 0x0107, 0x0104, 0x010F, 0x010F, 0x0100, 0x010D,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 playName574EC[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x010B, 0x0107, 0x0104, 0x010F, 0x010F, 0x0100, 0x010D, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_57530[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00E1, 0x010A, 0x010E, 0x0103, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57568[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00E1, 0x010A,
    0x010E, 0x0103, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName575B8[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00E1, 0x010A,
    0x010E, 0x0103, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName575D8[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00E1, 0x010A, 0x010E, 0x0103, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName57600[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00E1, 0x010A, 0x010E, 0x0103, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 playName57644[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00E1,
    0x010A, 0x010E, 0x0103, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_57688[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x0104, 0x0109, 0x0106, 0x0100, 0x010D, 0x0026,
    0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_576BC[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x0104,
    0x0109, 0x0106, 0x0100, 0x010D, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName57708[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x0104,
    0x0109, 0x0106, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 playName57724[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x0104, 0x0109, 0x0106, 0x0100, 0x010D,
    0x0004, 0xFFFF,
};
u16 playName57748[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x0104, 0x0109, 0x0106, 0x0100, 0x010D, 0x0000, 0x00FC,
    0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF,
    0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName57788[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x0104, 0x0109, 0x0106, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_577C8[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0104,
    0x0109, 0x0106, 0x0100, 0x010D, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57804[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00E3, 0x00FC,
    0x010D, 0x00FF, 0x0000, 0x00EE, 0x0104, 0x0109, 0x0106, 0x0100,
    0x010D, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 playName5785C[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00E3, 0x00FC,
    0x010D, 0x00FF, 0x0000, 0x00EE, 0x0104, 0x0109, 0x0106, 0x0100,
    0x010D, 0x0004, 0xFFFF,
};
u16 playName57884[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE,
    0x0104, 0x0109, 0x0106, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 playName578B4[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0104, 0x0109,
    0x0106, 0x0100, 0x010D, 0x0000, 0x00FC, 0x010E, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName57900[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00E3,
    0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0104, 0x0109, 0x0106,
    0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57948[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x00FE, 0x010D, 0x0100, 0x0112, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D,
    0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57980[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x00FE,
    0x010D, 0x0100, 0x0112, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0026,
    0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 playName579D4[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x00FE,
    0x010D, 0x0100, 0x0112, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004,
    0xFFFF,
};
u16 playName579F8[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x00FE, 0x010D, 0x0100, 0x0112, 0x00FD,
    0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName57A24[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x00FE, 0x010D, 0x0100, 0x0112, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE,
    0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE,
    0x0103, 0x0004, 0xFFFF,
};
u16 playName57A6C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x00FE, 0x010D, 0x0100, 0x0112, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0004, 0xFFFF,
};
u16 lbl_1_data_57AB0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x0103, 0x0110, 0x0110, 0x010F, 0x010A, 0x0026,
    0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_57AE4[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x0103,
    0x0110, 0x0110, 0x010F, 0x010A, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName57B30[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x0103,
    0x0110, 0x0110, 0x010F, 0x010A, 0x0004, 0xFFFF,
};
u16 playName57B4C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x0103, 0x0110, 0x0110, 0x010F, 0x010A,
    0x0004, 0xFFFF,
};
u16 playName57B70[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x0103, 0x0110, 0x0110, 0x010F, 0x010A, 0x0000, 0x00FC,
    0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF,
    0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName57BB0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x0103, 0x0110, 0x0110, 0x010F, 0x010A, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57BF0[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0103,
    0x0110, 0x0110, 0x010F, 0x010A, 0x0026, 0x010E, 0x0000, 0x00FE,
    0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57C2C[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00E3, 0x00FC,
    0x010D, 0x00FF, 0x0000, 0x00EE, 0x0103, 0x0110, 0x0110, 0x010F,
    0x010A, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 playName57C84[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00E3, 0x00FC,
    0x010D, 0x00FF, 0x0000, 0x00EE, 0x0103, 0x0110, 0x0110, 0x010F,
    0x010A, 0x0004, 0xFFFF,
};
u16 playName57CAC[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE,
    0x0103, 0x0110, 0x0110, 0x010F, 0x010A, 0x0004, 0xFFFF,
};
u16 playName57CDC[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00E3, 0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0103, 0x0110,
    0x0110, 0x010F, 0x010A, 0x0000, 0x00FC, 0x010E, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0004, 0xFFFF,
};
u16 playName57D28[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00E3,
    0x00FC, 0x010D, 0x00FF, 0x0000, 0x00EE, 0x0103, 0x0110, 0x0110,
    0x010F, 0x010A, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57D70[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EE, 0x0104, 0x0109, 0x0106, 0x0104, 0x0109, 0x0102,
    0x0000, 0x00E1, 0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107,
    0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57DB8[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EE, 0x0104,
    0x0109, 0x0106, 0x0104, 0x0109, 0x0102, 0x0000, 0x00E1, 0x00FC,
    0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName57E18[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EE, 0x0104,
    0x0109, 0x0106, 0x0104, 0x0109, 0x0102, 0x0000, 0x00E1, 0x00FC,
    0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName57E48[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EE, 0x0104, 0x0109, 0x0106, 0x0104, 0x0109,
    0x0102, 0x0000, 0x00E1, 0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x0004, 0xFFFF,
};
u16 playName57E80[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EE, 0x0104, 0x0109, 0x0106, 0x0104, 0x0109, 0x0102, 0x0000,
    0x00E1, 0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107, 0x0107,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 playName57ED4[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EE,
    0x0104, 0x0109, 0x0106, 0x0104, 0x0109, 0x0102, 0x0000, 0x00E1,
    0x00FC, 0x010E, 0x010F, 0x00FD, 0x00FC, 0x0107, 0x0107, 0x0004,
    0xFFFF,
};
u16 lbl_1_data_57F28[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x00EA, 0x010D, 0x0104, 0x0102, 0x0104, 0x0109, 0x00FC,
    0x0107, 0x0026, 0x010E, 0x0000, 0x00FE, 0x0110, 0x010D, 0x0111,
    0x0100, 0x0004, 0xFFFF,
};
u16 lbl_1_data_57F60[] = {
    0x00E4, 0x0109, 0x00FE, 0x010D, 0x0100, 0x00FC, 0x010E, 0x0100,
    0x0000, 0x010E, 0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000,
    0x010B, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00EA, 0x010D,
    0x0104, 0x0102, 0x0104, 0x0109, 0x00FC, 0x0107, 0x0026, 0x010E,
    0x0000, 0x00FE, 0x0110, 0x010D, 0x0111, 0x0100, 0x0004, 0xFFFF,
};
u16 playName57FB0[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00EA, 0x010D,
    0x0104, 0x0102, 0x0104, 0x0109, 0x00FC, 0x0107, 0x0004, 0xFFFF,
};
u16 playName57FD0[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010F,
    0x010A, 0x0000, 0x00EA, 0x010D, 0x0104, 0x0102, 0x0104, 0x0109,
    0x00FC, 0x0107, 0x0004, 0xFFFF,
};
u16 playName57FF8[] = {
    0x00E7, 0x0100, 0x00FC, 0x010D, 0x0109, 0x0000, 0x00FC, 0x0000,
    0x00EA, 0x010D, 0x0104, 0x0102, 0x0104, 0x0109, 0x00FC, 0x0107,
    0x0000, 0x00FC, 0x010E, 0x0000, 0x010E, 0x0100, 0x00FE, 0x010A,
    0x0109, 0x00FF, 0x0000, 0x010B, 0x0104, 0x010F, 0x00FE, 0x0103,
    0x0004, 0xFFFF,
};
u16 playName5803C[] = {
    0x00DE, 0x0103, 0x00FC, 0x0109, 0x0102, 0x0100, 0x0000, 0x010E,
    0x0100, 0x00FE, 0x010A, 0x0109, 0x00FF, 0x0000, 0x010B, 0x0104,
    0x010F, 0x00FE, 0x0103, 0x0000, 0x010F, 0x010A, 0x0000, 0x00EA,
    0x010D, 0x0104, 0x0102, 0x0104, 0x0109, 0x00FC, 0x0107, 0x0004,
    0xFFFF,
};
u16 playName58080[] = {
    0x00EB, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00FD, 0x0100,
    0x010F, 0x010F, 0x0100, 0x010D, 0x0000, 0x0112, 0x0103, 0x0100,
    0x0109, 0x0000, 0x010F, 0x0103, 0x0100, 0x010D, 0x0100, 0x0000,
    0x00FC, 0x010D, 0x0100, 0x0000, 0x00CE, 0x0000, 0x00FD, 0x00FC,
    0x0107, 0x0107, 0x010E, 0x0004, 0xFFFF,
};
u16 playName580CC[] = {
    0x00E9, 0x010A, 0x0000, 0x0107, 0x010A, 0x0109, 0x0102, 0x0100,
    0x010D, 0x0000, 0x0107, 0x010A, 0x010E, 0x0100, 0x010E, 0x0000,
    0x00FE, 0x010A, 0x010A, 0x0107, 0x0004, 0xFFFF,
};
u16 playName580F8[] = {
    0x00EB, 0x0104, 0x010F, 0x00FE, 0x0103, 0x0000, 0x00FC, 0x0112,
    0x00FC, 0x0114, 0x0000, 0x0101, 0x010D, 0x010A, 0x0108, 0x0000,
    0x010F, 0x0103, 0x0100, 0x0000, 0x0108, 0x0104, 0x00FF, 0x00FF,
    0x0107, 0x0100, 0x0004, 0xFFFF,
};
u16 playName58130[] = {
    0x00DE, 0x0107, 0x010A, 0x010E, 0x0100, 0x0000, 0x010A, 0x0110,
    0x010F, 0x0000, 0x0102, 0x00FC, 0x0108, 0x0100, 0x010E, 0x0000,
    0x00FD, 0x0100, 0x010F, 0x010F, 0x0100, 0x010D, 0x0004, 0xFFFF,
};
u16 playName58160[] = {
    0x00EE, 0x010F, 0x00FC, 0x010D, 0x010F, 0x0000, 0x0102, 0x00FC,
    0x0108, 0x0100, 0x010E, 0x0000, 0x00FD, 0x0100, 0x010F, 0x010F,
    0x0100, 0x010D, 0x0004, 0xFFFF,
};
typedef struct { s32 picture[2]; s32 x8; u16 no; s8 kind; s8 xF; u16 *name[3]; } Record20A95C;
static Record20A95C records20A95C[172] = {
    { { 0x40018B94, 0x40018B94 }, 0, 0, 0, 0, { playName5566C, playName5566C, 0 } },
    { { 0x40018BF8, 0x40018BF8 }, 0, 0, 0, 1, { playName556A0, playName556A0, 0 } },
    { { 0x40018C5C, 0x40018C5C }, 0, 0, 0, 2, { playName556D0, playName556D0, 0 } },
    { { 0x40018CC0, 0x40018CC0 }, 0, 0, 0, 3, { playName556F8, playName556F8, 0 } },
    { { 0x40018D24, 0x40018D24 }, 0, 0, 0, 4, { playName55710, playName55710, 0 } },
    { { 0x40018D88, 0x40018D88 }, 0, 0, 0, 5, { playName55740, playName55740, 0 } },
    { { 0x40018DEC, 0x40018DEC }, 0, 0, 0, 6, { playName55764, playName55764, 0 } },
    { { 0x0, 0x0 }, 1074023744, 1, 4, 7, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074023816, 2, 4, 8, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024032, 5, 4, 33, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024104, 6, 4, 34, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024176, 7, 4, 30, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024320, 8, 4, 32, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074023960, 4, 4, 31, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093656, 18, 1, 9, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093728, 19, 1, 10, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093800, 20, 1, 11, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093872, 26, 1, 17, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093944, 27, 2, 18, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094016, 21, 1, 12, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094088, 23, 1, 14, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094232, 24, 1, 15, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094304, 25, 2, 16, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094376, 29, 1, 20, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094448, 35, 1, 26, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094520, 30, 1, 21, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094592, 45, 1, 41, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094664, 46, 1, 42, { playName55660, playName55660, 0 } },
    { { 0x4001A528, 0x4001A528 }, 0, 31, 1, 22, { playName5578C, playName5578C, 0 } },
    { { 0x0, 0x0 }, 1074094160, 37, 1, 28, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094736, 49, 1, 45, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094808, 50, 4, 46, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094880, 51, 5, 47, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074094952, 39, 1, 35, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095024, 43, 1, 39, { playName55660, playName55660, 0 } },
    { { 0x4001A4C4, 0x4001A4C4 }, 0, 42, 1, 38, { playName557C8, playName557C8, 0 } },
    { { 0x0, 0x0 }, 1074095096, 40, 1, 36, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095168, 44, 1, 40, { playName55660, playName55660, 0 } },
    { { 0x40018F98, 0x40018F98 }, 0, 0, 0, 48, { playName55808, playName55808, 0 } },
    { { 0x40019018, 0x40019018 }, 0, 0, 0, 49, { playName55838, playName55838, 0 } },
    { { 0x40019098, 0x40019098 }, 0, 0, 0, 50, { playName55874, playName55874, 0 } },
    { { 0x40019118, 0x40019118 }, 0, 0, 0, 51, { playName558B0, playName558B0, 0 } },
    { { 0x40019198, 0x40019198 }, 0, 0, 0, 52, { playName558EC, playName558EC, 0 } },
    { { 0x40019218, 0x40019218 }, 0, 0, 0, 53, { playName55928, playName55928, 0 } },
    { { 0x40019298, 0x40019298 }, 0, 0, 0, 54, { playName55960, playName55960, 0 } },
    { { 0x40019318, 0x40019318 }, 0, 0, 0, 55, { playName5599C, playName5599C, 0 } },
    { { 0x40018E50, 0x40018E50 }, 0, 0, 0, 56, { playName559D8, playName559D8, 0 } },
    { { 0x40018EB4, 0x40018EB4 }, 0, 0, 0, 57, { playName55A0C, playName55A0C, 0 } },
    { { 0x40018F18, 0x40018F18 }, 0, 0, 0, 58, { playName55A30, playName55A30, 0 } },
    { { 0x4001947C, 0x4001947C }, 0, 0, 0, 0, { playName55660, playName55660, playName55A60 } },
    { { 0x400194E0, 0x400194E0 }, 0, 0, 0, 0, { lbl_1_data_55A98, playName55ADC, playName55B0C } },
    { { 0x40019544, 0x40019544 }, 0, 0, 0, 0, { lbl_1_data_55B44, lbl_1_data_55B88, lbl_1_data_55BA8 } },
    { { 0x400195A8, 0x400195A8 }, 0, 0, 0, 0, { lbl_1_data_55BE0, lbl_1_data_55C60, lbl_1_data_55C7C } },
    { { 0x400195A8, 0x400195A8 }, 0, 0, 1, 0, { lbl_1_data_55C14, playName55CA0, playName55CE0 } },
    { { 0x4001960C, 0x4001960C }, 0, 0, 0, 0, { lbl_1_data_55D20, playName55DB4, playName55DDC } },
    { { 0x4001960C, 0x4001960C }, 0, 0, 1, 0, { lbl_1_data_55D5C, lbl_1_data_55E0C, lbl_1_data_55E58 } },
    { { 0x400196D4, 0x400196D4 }, 0, 0, 0, 0, { lbl_1_data_55EA0, lbl_1_data_55F20, lbl_1_data_55F3C } },
    { { 0x400196D4, 0x400196D4 }, 0, 0, 1, 0, { lbl_1_data_55ED4, lbl_1_data_55F60, lbl_1_data_55FA0 } },
    { { 0x400196D4, 0x400196D4 }, 0, 0, 0, 0, { lbl_1_data_55FE0, lbl_1_data_56060, lbl_1_data_5607C } },
    { { 0x400196D4, 0x400196D4 }, 0, 0, 1, 0, { lbl_1_data_56014, playName560A0, playName560E0 } },
    { { 0x40019738, 0x40019738 }, 0, 0, 0, 0, { lbl_1_data_56120, playName561AC, playName561D0 } },
    { { 0x40019738, 0x40019738 }, 0, 0, 1, 0, { lbl_1_data_56158, playName561FC, playName56244 } },
    { { 0x4001979C, 0x4001979C }, 0, 0, 0, 0, { lbl_1_data_56288, playName56318, playName5633C } },
    { { 0x4001979C, 0x4001979C }, 0, 0, 1, 0, { lbl_1_data_562C4, playName56368, playName563B0 } },
    { { 0x40019800, 0x40019800 }, 0, 0, 0, 0, { lbl_1_data_563F8, playName56480, playName564A0 } },
    { { 0x40019800, 0x40019800 }, 0, 0, 1, 0, { lbl_1_data_56430, playName564C8, playName5650C } },
    { { 0x40019864, 0x40019864 }, 0, 0, 0, 0, { lbl_1_data_56550, playName565E0, playName56604 } },
    { { 0x40019864, 0x40019864 }, 0, 0, 1, 0, { lbl_1_data_5658C, playName56630, playName56678 } },
    { { 0x4001992C, 0x4001992C }, 0, 0, 0, 0, { lbl_1_data_566C0, playName56740, playName5675C } },
    { { 0x4001992C, 0x4001992C }, 0, 0, 1, 0, { lbl_1_data_566F4, playName56780, playName567C0 } },
    { { 0x40019990, 0x40019990 }, 0, 0, 0, 0, { lbl_1_data_56800, playName5689C, playName568C8 } },
    { { 0x40019990, 0x40019990 }, 0, 0, 1, 0, { lbl_1_data_56840, playName568FC, playName5694C } },
    { { 0x400199F4, 0x400199F4 }, 0, 0, 0, 0, { lbl_1_data_56998, playName56A20, playName56A40 } },
    { { 0x400199F4, 0x400199F4 }, 0, 0, 1, 0, { lbl_1_data_569D0, playName56A68, playName56AAC } },
    { { 0x40019A58, 0x40019A58 }, 0, 0, 0, 0, { lbl_1_data_56AF0, playName56B78, playName56B98 } },
    { { 0x40019A58, 0x40019A58 }, 0, 0, 1, 0, { lbl_1_data_56B28, playName56BC0, playName56C04 } },
    { { 0x40019ABC, 0x40019ABC }, 0, 0, 0, 0, { lbl_1_data_56C48, playName56CD0, playName56CF0 } },
    { { 0x40019ABC, 0x40019ABC }, 0, 0, 1, 0, { lbl_1_data_56C80, playName56D18, playName56D5C } },
    { { 0x40019B20, 0x40019B20 }, 0, 0, 0, 0, { lbl_1_data_56DA0, playName56E44, playName56E74 } },
    { { 0x40019B20, 0x40019B20 }, 0, 0, 1, 0, { lbl_1_data_56DE4, playName56EAC, playName56F00 } },
    { { 0x40019B84, 0x40019B84 }, 0, 0, 0, 0, { lbl_1_data_56F50, playName56FF4, playName57024 } },
    { { 0x40019B84, 0x40019B84 }, 0, 0, 1, 0, { lbl_1_data_56F94, playName5705C, playName570B0 } },
    { { 0x40019BE8, 0x40019BE8 }, 0, 0, 0, 0, { lbl_1_data_57100, playName57194, playName571BC } },
    { { 0x40019BE8, 0x40019BE8 }, 0, 0, 1, 0, { lbl_1_data_5713C, lbl_1_data_571EC, lbl_1_data_57238 } },
    { { 0x40019CB0, 0x40019CB0 }, 0, 0, 0, 0, { lbl_1_data_57280, lbl_1_data_57308, lbl_1_data_57328 } },
    { { 0x40019CB0, 0x40019CB0 }, 0, 0, 1, 0, { lbl_1_data_572B8, lbl_1_data_57350, lbl_1_data_57394 } },
    { { 0x40019CB0, 0x40019CB0 }, 0, 0, 0, 0, { lbl_1_data_573D8, lbl_1_data_57460, lbl_1_data_57480 } },
    { { 0x40019CB0, 0x40019CB0 }, 0, 0, 1, 0, { lbl_1_data_57410, playName574A8, playName574EC } },
    { { 0x40019D14, 0x40019D14 }, 0, 0, 0, 0, { lbl_1_data_57530, playName575B8, playName575D8 } },
    { { 0x40019D14, 0x40019D14 }, 0, 0, 1, 0, { lbl_1_data_57568, playName57600, playName57644 } },
    { { 0x40019D78, 0x40019D78 }, 0, 0, 0, 0, { lbl_1_data_57688, playName57708, playName57724 } },
    { { 0x40019D78, 0x40019D78 }, 0, 0, 1, 0, { lbl_1_data_576BC, playName57748, playName57788 } },
    { { 0x40019DDC, 0x40019DDC }, 0, 0, 0, 0, { lbl_1_data_577C8, playName5785C, playName57884 } },
    { { 0x40019DDC, 0x40019DDC }, 0, 0, 1, 0, { lbl_1_data_57804, playName578B4, playName57900 } },
    { { 0x40019E40, 0x40019E40 }, 0, 0, 0, 0, { lbl_1_data_57948, playName579D4, playName579F8 } },
    { { 0x40019E40, 0x40019E40 }, 0, 0, 1, 0, { lbl_1_data_57980, playName57A24, playName57A6C } },
    { { 0x40019EA4, 0x40019EA4 }, 0, 0, 0, 0, { lbl_1_data_57AB0, playName57B30, playName57B4C } },
    { { 0x40019EA4, 0x40019EA4 }, 0, 0, 1, 0, { lbl_1_data_57AE4, playName57B70, playName57BB0 } },
    { { 0x40019F08, 0x40019F08 }, 0, 0, 0, 0, { lbl_1_data_57BF0, playName57C84, playName57CAC } },
    { { 0x40019F08, 0x40019F08 }, 0, 0, 1, 0, { lbl_1_data_57C2C, playName57CDC, playName57D28 } },
    { { 0x40019F6C, 0x40019F6C }, 0, 0, 0, 0, { lbl_1_data_57D70, playName57E18, playName57E48 } },
    { { 0x40019F6C, 0x40019F6C }, 0, 0, 1, 0, { lbl_1_data_57DB8, playName57E80, playName57ED4 } },
    { { 0x40019FEC, 0x40019FEC }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A26C, 0x4001A26C }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A26C, 0x4001A26C }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A1EC, 0x4001A1EC }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A1EC, 0x4001A1EC }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A16C, 0x4001A16C }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A16C, 0x4001A16C }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A0EC, 0x4001A0EC }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A0EC, 0x4001A0EC }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A06C, 0x4001A06C }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A06C, 0x4001A06C }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A06C, 0x4001A06C }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A06C, 0x4001A06C }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A0EC, 0x4001A0EC }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A0EC, 0x4001A0EC }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A16C, 0x4001A16C }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A16C, 0x4001A16C }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A1EC, 0x4001A1EC }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A1EC, 0x4001A1EC }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x4001A26C, 0x4001A26C }, 0, 0, 0, 0, { lbl_1_data_57F28, playName57FB0, playName57FD0 } },
    { { 0x4001A26C, 0x4001A26C }, 0, 0, 1, 0, { lbl_1_data_57F60, playName57FF8, playName5803C } },
    { { 0x0, 0x0 }, 1074024248, 13, 4, 62, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024392, 10, 4, 59, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024464, 11, 4, 60, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024608, 14, 4, 63, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024680, 15, 4, 64, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024752, 16, 4, 65, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024320, 9, 4, 32, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074024824, 17, 4, 66, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093152, 64, 1, 79, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093224, 62, 1, 77, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093296, 69, 1, 83, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093368, 68, 1, 84, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093440, 52, 1, 67, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093512, 53, 1, 68, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074093584, 59, 1, 74, { playName55660, playName55660, 0 } },
    { { 0x4001A2D0, 0x4001A2D0 }, 0, 58, 1, 73, { playName58080, playName58080, 0 } },
    { { 0x4001A334, 0x4001A334 }, 0, 67, 1, 82, { playName580CC, playName580CC, 0 } },
    { { 0x4001A398, 0x4001A398 }, 0, 56, 255, 70, { playName580F8, playName580F8, 0 } },
    { { 0x4001A3FC, 0x4001A3FC }, 0, 57, 1, 72, { playName58130, playName58130, 0 } },
    { { 0x4001A460, 0x4001A460 }, 0, 60, 1, 75, { playName58160, playName58160, 0 } },
    { { 0x0, 0x0 }, 1074095240, 75, 1, 88, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095312, 76, 255, 89, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095384, 77, 1, 90, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095456, 78, 255, 91, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095528, 79, 1, 92, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095600, 80, 255, 93, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095672, 81, 1, 94, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095744, 82, 1, 95, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095816, 83, 1, 96, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095888, 84, 255, 97, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 1074095960, 85, 1, 98, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 86, 1, 99, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 87, 4, 100, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 89, 4, 102, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 91, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 95, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 98, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 116, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 117, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 119, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 118, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 120, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 121, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 122, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 123, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 124, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 125, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 126, 1, 0, { playName55660, playName55660, 0 } },
    { { 0x0, 0x0 }, 0, 127, 1, 0, { playName55660, playName55660, 0 } },
};
typedef struct { s32 node; f32 x; f32 y; } Part20A95C;
static Part20A95C faceParts20A95C[6][13] = {
    {
        { 0x40097D64, 0.0f, 0.0f },
        { 0x40007C7C, 0.0f, 0.0f },
        { 0x40008A00, 0.0f, 0.0f },
        { 0x40009DD8, 0.0f, 0.0f },
        { 0x4001390C, 0.0f, 0.0f },
        { 0x40024600, 0.0f, 0.0f },
        { 0x40024938, 0.0f, 0.0f },
        { 0x400269E4, 0.0f, 0.0f },
        { 0x40026AE8, 0.0f, -48.0f },
        { 0x400251C8, 0.0f, 0.0f },
        { 0x400252CC, 0.0f, 0.0f },
        { 0x40025468, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
    },
    {
        { 0x40098328, 0.0f, 0.0f },
        { 0x40007EB0, 0.0f, 0.0f },
        { 0x40008CCC, 0.0f, 0.0f },
        { 0x40026D04, 0.0f, -15.0f },
        { 0x400235FC, 0.0f, -8.0f },
        { 0x400269E4, 0.0f, -32.0f },
        { 0x400251C8, 0.0f, -32.0f },
        { 0x400252CC, 0.0f, -32.0f },
        { 0x40025468, 0.0f, -32.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
    },
    {
        { 0x400988EC, 0.0f, 0.0f },
        { 0x400080E4, 0.0f, 0.0f },
        { 0x40008A00, 0.0f, 0.0f },
        { 0x4001119C, 0.0f, 0.0f },
        { 0x40013E78, 0.0f, 0.0f },
        { 0x40024600, 0.0f, 0.0f },
        { 0x40024834, 0.0f, 0.0f },
        { 0x400269E4, 0.0f, 0.0f },
        { 0x40026AE8, 0.0f, -48.0f },
        { 0x400251C8, 0.0f, 0.0f },
        { 0x400252CC, 0.0f, 0.0f },
        { 0x40025468, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
    },
    {
        { 0x40098EB0, 0.0f, 0.0f },
        { 0x40008318, 0.0f, 0.0f },
        { 0x40008CCC, 0.0f, 0.0f },
        { 0x40026D04, 0.0f, -15.0f },
        { 0x400235FC, 0.0f, -8.0f },
        { 0x400269E4, 0.0f, -32.0f },
        { 0x400251C8, 0.0f, -32.0f },
        { 0x400252CC, 0.0f, -32.0f },
        { 0x40025468, 0.0f, -32.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
    },
    {
        { 0x40099474, 0.0f, 0.0f },
        { 0x4000854C, 0.0f, 0.0f },
        { 0x40008CCC, 0.0f, 0.0f },
        { 0x40026D04, 0.0f, -15.0f },
        { 0x400235FC, 0.0f, -8.0f },
        { 0x400269E4, 0.0f, -32.0f },
        { 0x400251C8, 0.0f, -32.0f },
        { 0x400252CC, 0.0f, -32.0f },
        { 0x40025468, 0.0f, -32.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
    },
    {
        { 0x40099A38, 0.0f, 0.0f },
        { 0x40008734, 0.0f, 0.0f },
        { 0x40008CCC, 0.0f, 0.0f },
        { 0x40026D04, 0.0f, -15.0f },
        { 0x400235FC, 0.0f, -8.0f },
        { 0x400269E4, 0.0f, -32.0f },
        { 0x400251C8, 0.0f, -32.0f },
        { 0x400252CC, 0.0f, -32.0f },
        { 0x40025468, 0.0f, -32.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
        { 0x0, 0.0f, 0.0f },
    },
};
static s32 pictureNodes20A95C[54] = {
    0x40025F38, 0x40025FA4, 0x400262BC, 0x40026328,
    0x4002642C, 0x400266AC, 0x40026978, 0x40026C2C,
    0x40026B54, 0x40026BC0, 0x400235FC, 0x40023B48,
    0x400238C8, 0x40024094, 0x40023E14, 0x40024548,
    0x400242C8, 0x40024938, 0x40024834, 0x400249A4,
    0x4000B45C, 0x4000BF4C, 0x4000B9D4, 0x4000C4C4,
    0x40014118, 0x40014334, 0x400142C8, 0x4001425C,
    0x400141F0, 0x40014184, 0x400143EC, 0x40014784,
    0x400146CC, 0x40014614, 0x4001455C, 0x400144A4,
    0x400147F0, 0x40014A0C, 0x400149A0, 0x40014934,
    0x400148C8, 0x4001485C, 0x40014AC4, 0x40014E5C,
    0x40014DA4, 0x40014CEC, 0x40014C34, 0x40014B7C,
    0x40039FD0, 0x40008A00, 0x40026C98, 0x40026FB8,
    0x40027024, 0x00000000,
};
static s32 positionNodes20A95C[46] = {
    0x4009BD7C, 0x4009BDC4, 0x4009BE0C, 0x4009BE54,
    0x4009BE9C, 0x4009BEE4, 0x4009BF2C, 0x4009BF74,
    0x4009BFBC, 0x4009C004, 0x4009C3AC, 0x4009C3F4,
    0x4009C43C, 0x4009C484, 0x4009C4CC, 0x4009C514,
    0x4009C55C, 0x4009C5A4, 0x4009C5EC, 0x4009C634,
    0x4009C094, 0x4009C0DC, 0x4009C124, 0x4009C16C,
    0x4009C1B4, 0x4009C1FC, 0x4009C244, 0x4009C28C,
    0x4009C2D4, 0x4009C31C, 0x4003A00C, 0x4003A078,
    0x4003A0E4, 0x4003A150, 0x4003A1BC, 0x40045408,
    0x400452B8, 0x40045300, 0x40045348, 0x40045390,
    0x40044CD4, 0x40044C68, 0x400451C0, 0x40045208,
    0x40044DD0, 0x40045058,
};
static s32 mapNodes20A95C[11] = {
    0x4002DFCC, 0x4002E038, 0x4002E0A4, 0x4002E110,
    0x4002E17C, 0x4002E1E8, 0x4002E254, 0x4002DE1C,
    0x4002DE88, 0x4002DEF4, 0x4002DF60,
};
u8 lbl_1_data_599BC[4] = { 8, 51, 9, 52 };
s16 markPos20A95C[6][2] = {
    { 26, 217 },
    { 26, 247 },
    { 26, 277 },
    { 26, 307 },
    { 26, 337 },
    { 26, 367 },
};
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void Picture_Load(void *, s32, u32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" int SurfBuilder_Create(int);
extern "C" void SurfBuilder_AddGroup(int, int, int);
extern "C" s32 SurfBuilder_Build(s32, s32);
extern "C" void Picture_SetData(s32, s32);
/* Draws the cursor of the list or of the question when leaving. */
extern "C" void SuccessBoostMenu_DrawCursor(S20A95C *self) {
    s32 vis = 0;
    if ((s32)self->x77 == 1) {
        if (self->x1c5 != 0) {
            s32 id;
            s16 *pos;
            if (self->x168 == 0) {
                id = 0x400399BC;
            } else if (self->x168 == 1) {
                id = 0x400399C0;
            } else {
                id = 0x400399C4;
            }
            pos = Layout_GetPlace(0x943, id);
            Picture_Load(self->x3c, 0x943, positionNodes20A95C[self->x42 + 0x21]);
            Pane_SetPosXY(self->x3c, pos[0] + 12, pos[1] - 4);
            vis = 1;
        }
        self->x3c->v10(vis);
    } else {
        if (self->x75 == 0 && self->x56 == 0) {
            self->x188->v10(0);
            self->x1c5 = 1;
            self->x1c4 = self->x40;
        } else {
            self->x1c5 = 0;
        }
        if (self->x1c5 != 0) {
            if (self->x38 != 0) {
                if (self->x38 != 0) {
                    self->x38->v08(1);
                }
                self->x38 = 0;
            }
            self->x38 = (V20A95C *)SurfBuilder_Create(0x40);
            SurfBuilder_AddGroup((int)self->x38, 0x943, pictureNodes20A95C[self->x42 + 5]);
            Picture_SetData((s32)self->x3c, SurfBuilder_Build((s32)self->x38, 1));
            Pane_SetPosXY(self->x3c, markPos20A95C[self->x40][0], markPos20A95C[self->x40][1]);
            vis = 1;
        }
        self->x3c->v10(vis);
    }
}
#pragma cplusplus reset


#pragma cplusplus on
/* Builds the light that marks the ability about to grow. */
extern "C" void SuccessBoostMenu_BuildHighlight(Obj20ABB0 *obj) {
    for (s32 i = 0; i < 2; i++) {
        obj->unk1D0[i] = (V1FC75C *)Picture_AddEmpty(obj->unkA0);
    }
    obj->unk1DB = 0;
    obj->unk1D8 = 0;
    obj->unk1DA = 0;
    obj->unk1D9 = 0;
    obj->unk1E0 = *(const f32 *)&lbl_1_rodata_18B38;
    SuccessBoostMenu_ShowHighlight(obj);
}

#pragma cplusplus on
/* Makes the light on the ability grow and fade. */
extern "C" void SuccessBoostMenu_UpdateHighlight(Obj20ABB0 *obj) {
    if (obj->unk1DB == 0 || (s32)*(u8 *)((u8 *)obj + 0x75) == 1) {
        s32 i;
        u8 *p = (u8 *)obj;
        for (i = 0; i < 2; i++) {
            (*(V1FC75C **)(p + 0x1D0))->vf10(0);
            p += 4;
        }
    } else {
        obj->unk1D9 = obj->unk1D9 + 1;
        if (obj->unk1D9 >= 3) {
            obj->unk1D9 = 0;
            if (obj->unk1DA != 0) {
                obj->unk1E0 += 0.1f;
                if (obj->unk1E0 >= 1.0f) {
                    obj->unk1E0 = 1.0f;
                    obj->unk1DA = 0;
                }
            } else {
                obj->unk1E0 -= 0.1f;
                if (obj->unk1E0 <= 0.3f) {
                    obj->unk1E0 = 0.3f;
                    obj->unk1DA = 1;
                }
            }
            Node_SetAlpha(obj->unk1D0[1], obj->unk1E0);
        }
    }
}
/* Shows the light over the ability pointed at, dimmed if it cannot be bought. */
extern "C" void SuccessBoostMenu_ShowHighlight(Obj20ABB0 *obj) {
    s32 on = 0;
    if (obj->unk1DB != 0) {
        if (obj->unk83B == 0) {
            SuccessBoostMenu_DrawHighlight(obj, 0);
            on = 1;
        }
        obj->unk1D0[0]->vf10(on);
        obj->unk1DA = 0;
        obj->unk1E0 = 1.0f;
        SuccessBoostMenu_DrawHighlight(obj, 1);
        on = 1;
    }
    obj->unk1D0[1]->vf10(on);
}


/* Draws one of the two pictures of the light at its place. */
extern "C" void SuccessBoostMenu_DrawHighlight(void *obj, s32 arg1) {
    typedef struct {
        u8 pad[0x1C8];
        VDel213ECC *res[2];
        s32 spr[2];
        u8 pad1D8[4];
        s8 type;
        u8 pad1DD;
        s16 x;
        f32 alpha;
    } Obj20ADE4;
    Obj20ADE4 *self = (Obj20ADE4 *)obj;
    VDel213ECC *d = self->res[arg1];
    if (d != 0) {
        if (d != 0) d->v08(1);
        self->res[arg1] = 0;
    }
    self->res[arg1] = (VDel213ECC *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup((s32)self->res[arg1], 0x943, lbl_1_data_59800[(arg1 ? 11 : 12) + self->type * 2]);
    Picture_SetData(self->spr[arg1], SurfBuilder_Build((s32)self->res[arg1], 1));
    Pane_SetPosXY((void *)self->spr[arg1], (f32)self->x, 68.0f);
    Node_SetAlpha((void *)self->spr[arg1], arg1 ? self->alpha : 0.5f);
}

extern "C" s32 SuccessBoost_GetPitchSlot(u32 arg0);
/* Chooses the text that explains the ability pointed at. */
extern "C" void SuccessBoostMenu_PickDescription(u8 *p) {
    typedef struct { s32 text; s32 a[2]; u16 kind; u16 b; s32 plain, none, big; } Rec;
    s32 id;
    s32 n;
    Rec *rec;
    if (*(s8 *)(p + 0x83B) == 0) {
        p[0x17C] = 0;
        return;
    }
    n = 1;
    p[0x17C] = 1;
    id = SuccessBoostMenu_GetAbility(p, *(s8 *)(p + 0x1C4));
    rec = (Rec *)((u8 *)gSuccessBoostTable + (id - 1) * 0x1C);
    if (rec->text == 0) {
        u32 k = rec->kind;
        if (k <= 0x11) {
            n = Player_GetAbilityLevel(p + 0x83C, k) + 1;
        }
        *(s32 *)(p + 0x180) = ((s32 (*)(s32, s32))Text_GetAbilityHelp)(k, (u8)n);
    } else if (id >= 0x32 && id <= 0x7B) {
        s32 v;
        n = SuccessBoost_GetPitchSlot(id) + 1;
        if (SuccessBoost_IsSecondPitch(p, id) == 1u) {
            n += 6;
        }
        v = (u8)Player_GetPitchLevel(p + 0x83C, (u8)n);
        if (n == 1) {
            v = 0;
        }
        if (v == 0) {
            *(s32 *)(p + 0x180) = rec->none;
        } else if (*(s8 *)&lbl_1_bss_B983 != 0) {
            *(s32 *)(p + 0x180) = rec->big;
        } else {
            *(s32 *)(p + 0x180) = rec->plain;
        }
    } else {
        *(s32 *)(p + 0x180) = rec->plain;
    }
}

extern "C" s32 Text_CountLetters(const u16 *);
extern "C" void SuccessWindow_SetHelpBox(void *, void *, void *, s32, s32, s32);
/* Shows the explanation when the ability pointed at changes. */
extern "C" void SuccessBoostMenu_UpdateDescription(u8 *arg0) {
    if (arg0[0x17C] == 0 || *(u32 *)(arg0 + 0x180) == 0) {
        arg0[0x17D] = 0;
        (*(V1FC75C **)(arg0 + 0x174))->vf10(0);
        (*(V1FC75C **)(arg0 + 0x178))->vf10(0);
    } else if (*(u32 *)(arg0 + 0x184) != *(u32 *)(arg0 + 0x180)) {
        s32 wide;
        s32 x;
        S1FC120Obj *obj;
        void *mgr;
        *(u32 *)(arg0 + 0x184) = *(u32 *)(arg0 + 0x180);
        wide = Text_CountLetters(*(const u16 **)(arg0 + 0x180)) > 0x37;
        x = 0x17C - wide * 0x1A;
        obj = *(S1FC120Obj **)(arg0 + 0x170);
        if (obj != 0) {
            delete obj;
            *(S1FC120Obj **)(arg0 + 0x170) = 0;
        }
        *(s32 *)(arg0 + 0x170) = SurfBuilder_Create(0x40);
        mgr = SuccessStage_Get();
        if (mgr != 0) {
            SuccessWindow_SetHelpBox(mgr, *(void **)(arg0 + 0x174), *(void **)(arg0 + 0x170), wide, 0xE, x);
        }
        SuccessWindow_ShowText(*(void **)(arg0 + 0x178), *(s32 *)(arg0 + 0x180), 0x28, x + 0x12 - wide * 2);
    }
}

#pragma optimization_level reset
/* Draws the window with the three choices for leaving. */
extern "C" void SuccessBoostMenu_BuildLeaveQuestion(u8 *arg0) {
    S1FC120Obj *obj = *(S1FC120Obj **)(arg0 + 0x15C);
    s32 i;
    if (obj != 0) {
        delete obj;
        *(S1FC120Obj **)(arg0 + 0x15C) = 0;
    }
    *(s32 *)(arg0 + 0x15C) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x15C), 0x943, lbl_1_data_59800[0x30], 0, 0);
    for (i = 0; i < 3; i++) {
        s32 v;
        s16 *p;
        if (i == 0) {
            v = 0x40040000 - 0x6650;
        } else if (i == 1) {
            v = 0x40040000 - 0x664C;
        } else {
            v = 0x40040000 - 0x6648;
        }
        p = Layout_GetPlace(0x943, v);
        SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + 0x15C), 0x943, lbl_1_data_598D8[i + 0x1E], p[0], p[1] - 4);
    }
    Picture_SetData(*(s32 *)(arg0 + 0x160), SurfBuilder_Build(*(s32 *)(arg0 + 0x15C), 1));
    (*(Unk1FEB54 **)(arg0 + 0x160))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Draws the special ability or pitch before and after. */
s32 SuccessBoostMenu_CompareSpecial(void * arg0, s32 id) {
    u8 Player_GetThrowingHand(u8 *);
    s32 SuccessBoost_FindPitchUpgrade(void *arg0, s32 arg1);

    typedef struct { s32 a, b, c; u16 lv; u8 d[14]; } T;
    typedef struct { u8 a[0x83C]; u8 sub[4]; } S;
    s32 c;
    T *t = &((T *)gSuccessBoostTable)[id - 1];
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 n;
    s32 x;
    s32 x2;
    s32 y;
    S *p = (S *)arg0;
    c = id;
    d = 0;
    e = 0;
    f = 0;
    g = 0;
    h = 0;
    if (t->a == 0) {
        f = Player_GetAbilityLevel(p->sub, t->lv);
        if (t->lv > 0x11) {
            f -= 3;
        }
        if (*(s8 *)((u8 *)arg0 + 0x83B) == 0) {
            g = f;
        } else {
            g = f + 1;
        }
    } else if (t->lv != 0) {
        e = t->lv;
        d = t->lv;
        f = Player_GetAbilityLevel(p->sub, t->lv);
        if (t->lv > 0x11) {
            f -= 3;
        }
        g = 0;
    } else if (id >= 0x27 && id <= 0x2E) {
        if (*(s8 *)((u8 *)arg0 + 0x83B) != 0) {
            switch (id) {
            case 0x27:
                h = 5;
                break;
            case 0x28: case 0x29: case 0x2A: case 0x2B:
                h = 3;
                break;
            case 0x2C: case 0x2D: case 0x2E:
                h = 1;
                break;
            }
        }
    } else if (*(s8 *)((u8 *)arg0 + 0x83B) != 0) {
        n = SuccessBoost_GetPitchSlot(id);
        if (n >= 0) {
            c = n;
            if ((u32)SuccessBoost_IsSecondPitch(p, id) == 1) {
                c = n + 6;
            }
            c = SuccessBoost_FindPitchUpgrade(p, (u8)Player_GetPitchType(p->sub, (u8)(c + 1)));
            if (c >= 0x67 && n != 0) {
                c = (((s32 (*)(void *))Player_GetThrowingHand)(p->sub) & 1) ? 0x72 : 0x68;
                c += (n - 1) * 2;
            }
            if ((u32)SuccessBoost_IsSecondPitch(p, id) == 1) {
                c++;
            }
        }
    }
    if (t->a == 0 && t->lv <= 0x11) {
        x = 0x60;
        x2 = 0x125;
    } else {
        x = 0x6E;
        x2 = 0x132;
    }
    y = 0x4B;
    if (*(s8 *)((u8 *)arg0 + 0x75) == 0) {
        y = 0x60;
    }
    if (d != 0) {
        SuccessBoostMenu_DrawPlate(p, 1, d, f, x, y);
    } else {
        SuccessBoostMenu_DrawName(p, 1, c, f, x, y, h);
    }
    if (e != 0) {
        SuccessBoostMenu_DrawPlate(p, 1, e, g, x2, y);
    } else {
        SuccessBoostMenu_DrawName(p, 1, id, g, x2, y, 0);
    }
    ((u8 *)arg0)[0x1DB] = 0;
}

#pragma cplusplus on
extern "C" void SuccessBoostMenu_CalcPitching(void *, s32);
extern "C" u8 Player_GetThrowingHand(u8 *);
/* Draws the pitching values before and after and lights the one that grows. */
extern "C" void SuccessBoostMenu_ComparePitching(void *arg0, s32 id) {
    typedef struct { u8 a[0xC8]; u16 flags; u8 b[0x111]; s8 shown; s8 cursor; u8 c; s16 x; } S;
    s32 n;
    s32 col;
    SuccessBoostMenu_CalcPitching(arg0, id);
    ((S *)arg0)->flags |= 0x180;
    ((S *)arg0)->shown = 0;
    if ((u32)(id - 0x2F) <= 0x4C) {
        ((S *)arg0)->shown = 1;
        ((S *)arg0)->x = 0x48;
        if (id < 0x32) {
            ((S *)arg0)->cursor = 0;
            ((S *)arg0)->x = (id - 0x2F) * 0x3D + 0x48;
        } else {
            n = SuccessBoost_GetPitchSlot(id);
            ((S *)arg0)->x += 0xB6;
            col = n % 6;
            if ((Player_GetThrowingHand((u8 *)arg0 + 0x83C) & 1) == 0) {
                col = n != 0 ? 6 - col : 0;
            }
            ((S *)arg0)->x += col % 6 * 0x29;
            if ((u32)SuccessBoost_IsSecondPitch(arg0, id) == 1) {
                if (n == 0) {
                    ((S *)arg0)->cursor = 1;
                } else {
                    ((S *)arg0)->cursor = 2;
                    ((S *)arg0)->x += 0x14;
                }
            } else {
                u32 item = n + 7;
                if (lbl_1_bss_B95C[item + 13] != 0) {
                    ((S *)arg0)->cursor = 2;
                } else {
                    ((S *)arg0)->cursor = 1;
                }
            }
        }
    }
}
#pragma cplusplus reset

/* Gives the direction of break a pitch upgrade belongs to. */
s32 SuccessBoost_GetPitchSlot(u32 arg0) {
    u32 i = arg0 - 0x32;
    if (i <= 0x49) {
        return lbl_1_rodata_18B68[i * 2];
    }
    return -1;
}

/* Gives the pitch that an upgrade teaches or improves. */
u8 SuccessBoost_GetPitchType(u32 arg0) {
    u32 i = arg0 - 0x32;
    if (i <= 0x49) {
        return lbl_1_rodata_18B68[i * 2 + 1];
    }
    return 0;
}

#pragma function_align 4
/* Finds the upgrade that belongs to a pitch. */
s32 SuccessBoost_FindPitchUpgrade(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 74; i++) {
        if (arg1 == lbl_1_rodata_18B68[i * 2 + 1]) {
            break;
        }
    }
    if (i >= 74) {
        i = 0;
    }
    return i + 0x32;
}
#pragma function_align reset
/* Tells whether an upgrade is for a second pitch in the same direction. */
s32 SuccessBoost_IsSecondPitch(void *arg0, s32 arg1) {
    if (arg1 == 0x34) {
        return 1;
    }
    if ((u32)(arg1 - 0x36) <= 0x45) {
        u32 idx = arg1 - 1;
        if ((s8)gSuccessBoostTable[idx * 0x1C + 0xE] != 0) {
            return 1;
        }
    }
    return 0;
}

/* Works out the pitching values before and after the upgrade. */
void SuccessBoostMenu_CalcPitching(void *arg0, s32 id) {
    extern u8 lbl_1_bss_B958[];
    extern u8 lbl_1_bss_B954[];
    extern u8 lbl_1_bss_B950[];
    typedef struct { s16 a, b; } H;
    u8 *p = (u8 *)arg0;
    s32 n;
    s32 max;
    s32 j;
    u8 v;
    s32 i;
    ((H *)&lbl_1_bss_B950)->b = ((H *)&lbl_1_bss_B950)->a;
    ((H *)&lbl_1_bss_B954)->b = ((H *)&lbl_1_bss_B954)->a;
    ((H *)&lbl_1_bss_B958)->b = ((H *)&lbl_1_bss_B958)->a;
    if (id == 0x2F) {
        ((s16 *)&lbl_1_bss_B950)[1]++;
    } else if (id == 0x30) {
        ((s16 *)&lbl_1_bss_B954)[1]++;
    } else if (id == 0x31) {
        ((s16 *)&lbl_1_bss_B958)[1]++;
    }
    n = SuccessBoost_GetPitchSlot(id);
    if (n >= 0) {
        n++;
        if ((u32)SuccessBoost_IsSecondPitch(p, id) == 1) {
            n += 6;
        }
    }
    for (j = 1; j < 13; j++) {
        ((s8 (*)[13])&lbl_1_bss_B95C)[1][j] = ((s8 (*)[13])&lbl_1_bss_B95C)[0][j];
        if (j == n) {
            if (j == 1 || j == 7) {
                max = 3;
            } else {
                max = 7;
            }
            if (((s8 (*)[13])&lbl_1_bss_B95C)[1][j] < max) {
                ((s8 (*)[13])&lbl_1_bss_B95C)[1][j]++;
            }
        }
    }
    v = Pitch_KmhToMph(0xAA);
    for (i = 0; i < 2; i++) {
        if (((s16 *)&lbl_1_bss_B950)[i] < 0) {
            ((s16 *)&lbl_1_bss_B950)[i] = 0;
        } else if (((s16 *)&lbl_1_bss_B950)[i] > v) {
            ((s16 *)&lbl_1_bss_B950)[i] = v;
        }
        if (((s16 *)&lbl_1_bss_B954)[i] < 0) {
            ((s16 *)&lbl_1_bss_B954)[i] = 0;
        } else if (((s16 *)&lbl_1_bss_B954)[i] > 0xFF) {
            ((s16 *)&lbl_1_bss_B954)[i] = 0xFF;
        }
        p[i + 0x834] = Ability_GetLetter(3, ((u16 *)&lbl_1_bss_B954)[i]);
        if (((s16 *)&lbl_1_bss_B958)[i] < 0) {
            ((s16 *)&lbl_1_bss_B958)[i] = 0;
        } else if (((s16 *)&lbl_1_bss_B958)[i] > 0xFF) {
            ((s16 *)&lbl_1_bss_B958)[i] = 0xFF;
        }
        p[i + 0x836] = Ability_GetLetter(4, ((u16 *)&lbl_1_bss_B958)[i]);
        SuccessBoostMenu_DrawPitchingRow(p, i);
    }
}
extern const s16 lbl_1_rodata_18C00[2][6];
#pragma pool_data off
/* Draws one row of pitching values: before or after. */
void SuccessBoostMenu_DrawPitchingRow(u8 *self, s32 team) {
    s32 x;
    s32 i;
    s32 y;
    s32 flag;
    s32 k;
    s32 lim;
    y = team * 0x27 + 0x48;
    SuccessBoostMenu_DrawValue((int)self, 8, ((s16 *)lbl_1_bss_B950)[team], 0x4f, y, lbl_1_bss_B978[8]);
    SuccessBoostMenu_DrawLetter(self, 8, self[0x834 + team], 0x8a, y, ((s16 *)lbl_1_bss_B954)[team]);
    SuccessBoostMenu_DrawValue((int)self, 8, ((s16 *)lbl_1_bss_B954)[team], 0x96, y, lbl_1_bss_B978[10]);
    SuccessBoostMenu_DrawLetter(self, 8, self[0x836 + team], 0xc7, y, ((s16 *)lbl_1_bss_B958)[team]);
    SuccessBoostMenu_DrawValue((int)self, 8, ((s16 *)lbl_1_bss_B958)[team], 0xd3, y, lbl_1_bss_B978[9]);
    flag = Player_GetThrowingHand((u8 *)self + 0x83c) & 1;
    for (i = 1; i <= 6; i++) {
        lim = i == 1 ? 3 : 7;
        if (((s8 (*)[13])lbl_1_bss_B95C)[team][i] > lim) ((s8 (*)[13])lbl_1_bss_B95C)[team][i] = lim;
        k = i - 1;
        x = lbl_1_rodata_18C00[flag][k];
        if (i >= 2 && (((s8 (*)[13])lbl_1_bss_B95C)[0][i + 6] != 0 || ((s8 (*)[13])lbl_1_bss_B95C)[1][i + 6] != 0)) {
            if (((s8 (*)[13])lbl_1_bss_B95C)[team][i + 6] > 7) ((s8 (*)[13])lbl_1_bss_B95C)[team][i + 6] = 7;
            if (team == 0) {
                if (flag) k = 6 - k;
                ((void (*)(void *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)(self, 7, 0x16, x, y - 5);
                ((void (*)(void *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)(self, 7, 0x16, x + 0x14, y - 5);
                ((void (*)(void *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)(self, 7, 0x13, x + 3, y + 0x1b);
                ((void (*)(void *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)(self, 7, 0x13, x + 0x17, y + 0x1b);
                ((void (*)(void *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)(self, 7, k + 0x1e, 0, 0);
            }
            SuccessBoostMenu_DrawValue((int)self, 8, ((s8 (*)[13])lbl_1_bss_B95C)[team][i], x - 0xb, y, 0);
            SuccessBoostMenu_DrawValue((int)self, 8, ((s8 (*)[13])lbl_1_bss_B95C)[team][i + 6], x + 9, y, 0);
        } else {
            if (team == 0) {
                if (flag && k != 0) k = 6 - k;
                ((void (*)(void *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)(self, 7, 0x14, x, y - 5);
                ((void (*)(void *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)(self, 7, 0x13, x + 0xe, y + 0x1b);
                ((void (*)(void *, s32, s32, s32, s32))SuccessBoostMenu_DrawPicture)(self, 7, k + 0x18, 0, 0);
            }
            SuccessBoostMenu_DrawValue((int)self, 8, i == 1 ? ((s8 (*)[13])lbl_1_bss_B95C)[team][7] : ((s8 (*)[13])lbl_1_bss_B95C)[team][i], x, y, 0);
        }
    }
}
#pragma pool_data on
#pragma pool_data off

/* Reads the pitching values with the gear bonus. */
void SuccessBoostMenu_LoadPitching(u8 * arg0_) {
    void * arg0 = (void *)arg0_;
    s32 k;
    s32 i;
    u8 *p = (u8 *)arg0;
    (*(s16 *)lbl_1_bss_B950) = ((s32 (*)(void *, u8 *))SuccessParam_GetTopSpeedMph)(lbl_1_bss_E854, p);
    k = Player_GetPitchSpeed(p);
    if (k < 0x51 || k > 0xA9) {
        lbl_1_bss_B978[8] = 0;
    }
    (*(s16 *)lbl_1_bss_B954) = Player_GetControl(p);
    (*(s16 *)lbl_1_bss_B954) = SuccessBoostMenu_AddBonus(10, (*(s16 *)lbl_1_bss_B954), 0, 0xFF);
    (*(s16 *)lbl_1_bss_B958) = Player_GetStamina(p);
    (*(s16 *)lbl_1_bss_B958) = SuccessBoostMenu_AddBonus(9, (*(s16 *)lbl_1_bss_B958), 0, 0xFF);
    for (i = 1; i < 13; i++) {
        lbl_1_bss_B95C[i] = Player_GetPitchLevel(p, (u8)i);
        if (lbl_1_bss_B95C[i] > 7) {
            lbl_1_bss_B95C[i] = 7;
        }
    }
    if (lbl_1_bss_B95C[7] > 3) {
        lbl_1_bss_B95C[7] = 3;
    }
    lbl_1_bss_B95C[1] = lbl_1_bss_B95C[7];
}
#pragma pool_data on


/* Draws the batting values before and after and lights the one that grows. */
void SuccessBoostMenu_CompareBatting(void *arg0, s32 arg1) {
    ((void (*)(void *))SuccessBoostMenu_CalcBatting)(arg0);
    M2C_FIELD(arg0, u16 *, 0xC8) |= 0x100;
    M2C_FIELD(arg0, u8 *, 0x1DB) = 0;
    if ((u32)(arg1 - 1) <= 6) {
        M2C_FIELD(arg0, u8 *, 0x1DB) = 1;
        M2C_FIELD(arg0, u8 *, 0x1DC) = 0;
        M2C_FIELD(arg0, u16 *, 0x1DE) = (arg1 - 1) * 0x3D + 0x48;
    }
}
#define D318 ((void (*)(void *, s32, s32, s32, s32, s32))SuccessBoostMenu_DrawLetter)
#define D4A8 ((void (*)(void *, s32, s32, s32, s32, s32))SuccessBoostMenu_DrawValue)
#pragma pool_data off
/* Works out and draws the seven batting values before and after. */
void SuccessBoostMenu_CalcBatting(void *self_, s32 sel) {
    s32 y;
    s32 i;
    u8 *self;
    self = (u8 *)self_;
    lbl_1_bss_B934[1] = lbl_1_bss_B934[0];
    lbl_1_bss_B938[1] = lbl_1_bss_B938[0];
    lbl_1_bss_B93C[1] = lbl_1_bss_B93C[0];
    lbl_1_bss_B940[1] = lbl_1_bss_B940[0];
    lbl_1_bss_B944[1] = lbl_1_bss_B944[0];
    lbl_1_bss_B948[1] = lbl_1_bss_B948[0];
    lbl_1_bss_B94C[1] = lbl_1_bss_B94C[0];
    switch (sel) {
    case 1:
        lbl_1_bss_B934[1]++;
        break;
    case 2:
        lbl_1_bss_B938[1]++;
        break;
    case 3:
        lbl_1_bss_B93C[1]++;
        break;
    case 4:
        lbl_1_bss_B940[1]++;
        break;
    case 5:
        lbl_1_bss_B944[1]++;
        break;
    case 6:
        lbl_1_bss_B948[1]++;
        break;
    case 7:
        lbl_1_bss_B94C[1]++;
        break;
    }
    for (i = 0; i < 2; i++) {
        if (lbl_1_bss_B934[i] < 0) {
            lbl_1_bss_B934[i] = 0;
        } else if (lbl_1_bss_B934[i] > 3) {
            lbl_1_bss_B934[i] = 3;
        }
        if (lbl_1_bss_B938[i] < 1) {
            lbl_1_bss_B938[i] = 1;
        } else if (lbl_1_bss_B938[i] > 15) {
            lbl_1_bss_B938[i] = 15;
        }
        self[i + 0x828] = Ability_GetLetter(2, lbl_1_bss_B938[i]);
        if (lbl_1_bss_B93C[i] < 0) {
            lbl_1_bss_B93C[i] = 0;
        } else if (lbl_1_bss_B93C[i] > 255) {
            lbl_1_bss_B93C[i] = 255;
        }
        self[i + 0x82a] = Ability_GetLetter(0, lbl_1_bss_B93C[i]);
        if (lbl_1_bss_B940[i] < 1) {
            lbl_1_bss_B940[i] = 1;
        } else if (lbl_1_bss_B940[i] > 15) {
            lbl_1_bss_B940[i] = 15;
        }
        self[i + 0x82c] = Ability_GetLetter(1, lbl_1_bss_B940[i]);
        if (lbl_1_bss_B944[i] < 1) {
            lbl_1_bss_B944[i] = 1;
        } else if (lbl_1_bss_B944[i] > 15) {
            lbl_1_bss_B944[i] = 15;
        }
        self[i + 0x82e] = Ability_GetLetter(1, lbl_1_bss_B944[i]);
        if (lbl_1_bss_B948[i] < 1) {
            lbl_1_bss_B948[i] = 1;
        } else if (lbl_1_bss_B948[i] > 15) {
            lbl_1_bss_B948[i] = 15;
        }
        self[i + 0x830] = Ability_GetLetter(1, lbl_1_bss_B948[i]);
        if (lbl_1_bss_B94C[i] < 1) {
            lbl_1_bss_B94C[i] = 1;
        } else if (lbl_1_bss_B94C[i] > 15) {
            lbl_1_bss_B94C[i] = 15;
        }
        self[i + 0x832] = Ability_GetLetter(1, lbl_1_bss_B94C[i]);
        D318(self, 8, lbl_1_bss_B934[i] % 4 + 7, 0x4d, i * 0x27 + 0x48, 0);
        D4A8(self, 8, lbl_1_bss_B934[i] + 1, 0x59, i * 0x27 + 0x48, lbl_1_bss_B978[3]);
        D318(self, 8, self[i + 0x828], 0x8a, i * 0x27 + 0x48, lbl_1_bss_B938[i]);
        D4A8(self, 8, lbl_1_bss_B938[i], 0x96, i * 0x27 + 0x48, lbl_1_bss_B978[1]);
        D318(self, 8, self[i + 0x82a], 0xc7, i * 0x27 + 0x48, lbl_1_bss_B93C[i]);
        D4A8(self, 8, lbl_1_bss_B93C[i], 0xd3, i * 0x27 + 0x48, lbl_1_bss_B978[2]);
        D318(self, 8, self[i + 0x82c], 0x104, i * 0x27 + 0x48, lbl_1_bss_B940[i]);
        D4A8(self, 8, lbl_1_bss_B940[i], 0x110, i * 0x27 + 0x48, lbl_1_bss_B978[4]);
        D318(self, 8, self[i + 0x82e], 0x141, i * 0x27 + 0x48, lbl_1_bss_B944[i]);
        D4A8(self, 8, lbl_1_bss_B944[i], 0x14d, i * 0x27 + 0x48, lbl_1_bss_B978[5]);
        D318(self, 8, self[i + 0x830], 0x17e, i * 0x27 + 0x48, lbl_1_bss_B948[i]);
        D4A8(self, 8, lbl_1_bss_B948[i], 0x18a, i * 0x27 + 0x48, lbl_1_bss_B978[6]);
        D318(self, 8, self[i + 0x832], 0x1bb, i * 0x27 + 0x48, lbl_1_bss_B94C[i]);
        D4A8(self, 8, lbl_1_bss_B94C[i], 0x1c7, i * 0x27 + 0x48, lbl_1_bss_B978[7]);
    }
}
#pragma pool_data on


s32 SuccessBoostMenu_AddBonus(s32 idx, s32 a, s32 b, s32 c);
#pragma pool_data off
/* Reads the seven batting values with the gear bonus. */
void SuccessBoostMenu_LoadBatting(u8 *arg0) {
    lbl_1_bss_B934[0] = Player_GetTrajectory(arg0);
    lbl_1_bss_B934[0] = SuccessBoostMenu_AddBonus(3, lbl_1_bss_B934[0], 0, 3);
    lbl_1_bss_B938[0] = Player_GetContact(arg0);
    lbl_1_bss_B938[0] = SuccessBoostMenu_AddBonus(1, lbl_1_bss_B938[0], 1, 15);
    lbl_1_bss_B93C[0] = Player_GetPower(arg0);
    lbl_1_bss_B93C[0] = SuccessBoostMenu_AddBonus(2, lbl_1_bss_B93C[0], 0, 255);
    lbl_1_bss_B940[0] = Player_GetRunSpeed(arg0);
    lbl_1_bss_B940[0] = SuccessBoostMenu_AddBonus(4, lbl_1_bss_B940[0], 1, 15);
    lbl_1_bss_B944[0] = Player_GetArmStrength(arg0);
    lbl_1_bss_B944[0] = SuccessBoostMenu_AddBonus(5, lbl_1_bss_B944[0], 1, 15);
    lbl_1_bss_B948[0] = Player_GetFielding(arg0);
    lbl_1_bss_B948[0] = SuccessBoostMenu_AddBonus(6, lbl_1_bss_B948[0], 1, 15);
    lbl_1_bss_B94C[0] = Player_GetErrorResistance(arg0);
    lbl_1_bss_B94C[0] = SuccessBoostMenu_AddBonus(7, lbl_1_bss_B94C[0], 1, 15);
}
#pragma pool_data on

void SuccessGamble_DrawAnswers(void *);
extern s8 lbl_1_bss_B978[];
/* Adds the gear bonus to a value within its limits. */
s32 SuccessBoostMenu_AddBonus(s32 idx, s32 a, s32 b, s32 c) {
    s8 v = lbl_1_bss_B978[idx];
    if (v < 0) {
        if (a <= b) {
            lbl_1_bss_B978[idx] = 0;
        }
    } else if (v > 0) {
        if (a >= c) {
            lbl_1_bss_B978[idx] = 0;
        }
    }
    {
        s32 r = a + (s8)lbl_1_bss_B978[idx];
        if (r < b) {
            return b;
        }
        if (r > c) {
            return c;
        }
        return r;
    }
}

extern void* gSuccessGamble[];
extern void *Memory_New(s32);
extern void *SuccessGamble_Create(void *, s32);
extern void Task_Start(void *, void *, s32);
/* Opens the gamble board for an ability the points cannot pay in full. */
s32 SuccessGamble_Open(void *arg0, s32 arg1) {
    void *obj;
    if (gSuccessGamble[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x29C);
    if (obj != 0) {
        obj = SuccessGamble_Create(obj, arg1);
    }
    gSuccessGamble[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return (s32)gSuccessGamble[0];
}

void* SuccessGamble_Get(void);
#pragma dont_inline on
/* Gives the gamble board if it is open. */
void* SuccessGamble_Get(void) { return gSuccessGamble[0]; }
#pragma dont_inline reset

struct Unk20CA1C;
int SuccessGamble_StartEntry(void *);
int SuccessGamble_WaitEntry(void *);
s32 SuccessGamble_UpdateUse(u8 *);
s32 SuccessGamble_UpdateExit(struct Unk20CA1C *);
int SuccessGamble_Finish(void *);
#pragma cplusplus on
class V20C7E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};
#pragma cplusplus reset

/* Destroys the gamble board. */
void* SuccessGamble_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessGamble[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Prepares the gamble board. */
void *SuccessGamble_Create(void *arg0, s32 arg1) {
    SuccessBlinkWindow_Create(arg0);
    *(s32 *)((u8 *)arg0 + 0xEC) = arg1;
    *(void **)arg0 = ((u8 *)lbl_1_data_599D8);
    SuccessGamble_Init(arg0);
    ((struct Unk21E318 *)arg0)->vf1C(1);
    return arg0;
}

void fn_1_20C78C(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
/* Runs the gamble board through its steps. */
extern "C" void SuccessGamble_Update(void *arg0) {
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 1:
        if ((u32)SuccessGamble_StartEntry(arg0) == 1) ((V20C7E0 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessGamble_WaitEntry(arg0) == 1) ((V20C7E0 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessGamble_UpdateUse((u8 *)arg0) == 1) ((V20C7E0 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessGamble_UpdateExit((struct Unk20CA1C *)arg0) == 1) ((V20C7E0 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessGamble_Finish(arg0) == 1) ((V20C7E0 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

extern u32 SuccessGamble_Slide(void*, int);
extern void SuccessGamble_Build(void *);
/* Builds the gamble board and starts sliding it in. */
int SuccessGamble_StartEntry(void *arg0) {
    SuccessGamble_Build(arg0);
    SuccessGamble_Slide(arg0, 1);
    return 1;
}

/* Waits until the gamble board has finished sliding in. */
int SuccessGamble_WaitEntry(void* arg0) {
    return SuccessGamble_Slide(arg0, 0) == 0;
}

#pragma cplusplus on
class V20C968 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
extern "C" {
s32 SuccessGamble_ReadButtons(u8 *);
void SuccessGamble_UpdateLights(void *);
u32 SuccessGamble_UpdatePlay(void *);
void SuccessGamble_UpdateTopPicture(void *);
u32 SuccessGamble_Slide(void *, int);
#pragma cplusplus on
/* One frame: choose to gamble or not, then the wheel. */
extern "C" s32 SuccessGamble_UpdateUse(u8 *arg0) {
    if ((s8)arg0[0xF8] == 0) {
        s32 r = SuccessGamble_ReadButtons(arg0);
        if (r == 1) {
            arg0[0xF8] += 1;
        } else if (r == -1) {
            SuccessGamble_Slide(arg0, -1);
            return 1;
        }
    } else {
        SuccessGamble_UpdateLights(arg0);
        if (SuccessGamble_UpdatePlay(arg0) == 1) {
            SuccessGamble_Slide(arg0, -2);
            return 1;
        }
    }
    ((V20C968 *)arg0)->vf28();
    SuccessGamble_UpdateTopPicture(arg0);
    return 0;
}
#pragma cplusplus reset
}
#pragma cplusplus reset

extern s32 SuccessGamble_FadeMessage(void *);
extern void SuccessGamble_DrawAnswers(void *);
extern void Sound_Post(int);
typedef struct Unk20CA1C { u8 pad[0x1EE]; s16 f1EE; } Unk20CA1C;
/* Fades the final message and slides the board out. */
s32 SuccessGamble_UpdateExit(struct Unk20CA1C * arg0_) {
    void * arg0 = (void *)arg0_;
    s32 on = 0;
    u8 *p = (u8 *)arg0;
    if (*(s16 *)(p + 0x1EE) > 0) {
        *(s16 *)(p + 0x1EE) -= 0x20;
        if (*(s16 *)(p + 0x1EE) <= 0) {
            *(s16 *)(p + 0x1EE) = 0;
            on = 1;
        }
        SuccessGamble_FadeMessage(p);
    } else {
        on = 1;
    }
    on += SuccessGamble_Slide(p, 0) ^ 1;
    if (on >= 2) {
        return 1;
    }
    return 0;
}

/* Ends the task of the gamble board. */
int SuccessGamble_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

extern void SuccessGamble_DestroyParts(void *);
/* Frees what the gamble board made. */
void SuccessGamble_Release(void *arg0) {
    extern void* gSuccessGamble[];
    extern void SuccessGamble_DestroyParts(void *);
    SuccessGamble_DestroyParts(arg0);
    gSuccessGamble[0] = 0;
}

extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);
extern void SuccessGamble_MoveCursor(u8 *, s32);
extern s32 SuccessGamble_Confirm(u8 *);
/* Reads the buttons of the question to gamble. */
s32 SuccessGamble_ReadButtons(u8 *arg0) {
    if (Input_IsAcceptPressed(0)) {
        return SuccessGamble_Confirm(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsUpPressed(0)) {
        SuccessGamble_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessGamble_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessGamble_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessGamble_MoveCursor(arg0, 2);
    }
    return 0;
}

#pragma cplusplus on
/* Moves the cursor between yes and no. */
extern "C" void SuccessGamble_MoveCursor(u8 *arg0, s32 arg1) {
    s8 old = arg0[0x3C];
    switch (arg1) {
    case 1:
        if (old == 0) {
            arg0[0x3C] ^= 1;
        }
        break;
    case 2:
        if (old != 0) {
            arg0[0x3C] ^= 1;
        }
        break;
    }
    if (old != (s8)arg0[0x3C]) {
        Sound_Post(0x1000);
        SuccessGamble_DrawAnswers(arg0);
        ((V20C968 *)arg0)->vf24();
    }
}
#pragma cplusplus reset

/* Takes the answer: gamble or leave. */
s32 SuccessGamble_Confirm(u8 *arg0) {
    if ((s8)arg0[0x3C] == 0) {
        Sound_Post(0x2351);
        return 1;
    }
    Sound_Post(0x1001);
    return -1;
}

/* Runs the gamble: turn the wheel, stop it, give the result and wait. */
u32 SuccessGamble_UpdatePlay(void * p_) {
    s32 SuccessGamble_UpdateMessage(u8 *arg0);
    void SuccessGamble_SetLamp(u8 *p, s32 value);
    u8 * p = (u8 *)p_;
    switch (*(s8 *)(p + 0xF8)) {
    case 0:
        break;
    case 1:
        ((s32 (*)(void *, s32))SuccessGamble_Slide)(p, 2);
        p[0xF8]++;
        break;
    case 2:
        if (((s32 (*)(void *, s32))SuccessGamble_Slide)(p, 0) == 0) {
            *(s16 *)(p + 0x232) = 0;
            p[0x234] = 0;
            p[0x235] = 0;
            p[0xF8]++;
        }
        break;
    case 3:
        if (SuccessGamble_UpdateWheel(p) == 1u) {
            p[0xF8]++;
        }
        break;
    case 4: {
        void *q;
        *(s8 *)(p + 0x1ED) = -1;
        q = (void *)SuccessBoostMenu_Get();
        if (q != 0) {
            p[0x1ED] = SuccessGamble_ApplyResult(q, *(s8 *)(p + 0x236) != 0);
        }
        SuccessGamble_SetLamp(p, 2 - *(s8 *)(p + 0x236));
        p[0xF8]++;
        break;
    }
    case 0x3C:
        if (*(s8 *)(p + 0x1ED) == -1) {
            p[0xF8]++;
        } else {
            p[0xF8] += 2;
        }
        break;
    case 0x3D:
        if (Input_IsAcceptPressed(0) != 0) {
            return 1;
        }
        break;
    case 0x3E:
        p[0x1EC] = 0;
        p[0xF8]++;
        break;
    case 0x3F:
        return SuccessGamble_UpdateMessage(p);
    default:
        p[0xF8]++;
        break;
    }
    return 0;
}

/* Clears the parts of the gamble board. */
void SuccessGamble_Init(void *arg0) {
    s32 *p = (s32 *) arg0;
    p[0x3F] = 0; p[0x40] = 0; p[0x41] = 0; p[0x42] = 0; p[0x43] = 0;
    p[0x44] = 0; p[0x45] = 0; p[0x46] = 0; p[0x47] = 0; p[0x48] = 0;
    p[0x61] = 0; p[0x62] = 0;
    p[0x49] = 0; p[0x4A] = 0; p[0x4B] = 0; p[0x4C] = 0; p[0x4D] = 0;
    p[0x4E] = 0; p[0x4F] = 0; p[0x50] = 0; p[0x51] = 0; p[0x52] = 0;
    p[0x53] = 0; p[0x54] = 0; p[0x55] = 0; p[0x56] = 0; p[0x57] = 0;
    p[0x58] = 0; p[0x59] = 0; p[0x5A] = 0; p[0x5B] = 0; p[0x5C] = 0;
    p[0x5D] = 0; p[0x5E] = 0; p[0x5F] = 0; p[0x60] = 0;
    p[0x63] = 0; p[0x64] = 0; p[0x65] = 0; p[0x66] = 0; p[0x67] = 0;
    p[0x68] = 0; p[0x69] = 0; p[0x6A] = 0; p[0x6B] = 0; p[0x6C] = 0;
    p[0x6D] = 0; p[0x6E] = 0; p[0x6F] = 0; p[0x70] = 0; p[0x71] = 0;
    p[0x76] = 0; p[0x72] = 0; p[0x77] = 0; p[0x73] = 0; p[0x78] = 0;
    p[0x74] = 0; p[0x79] = 0; p[0x75] = 0; p[0x7A] = 0;
    p[0x7C] = 0; p[0x7D] = 0; p[0x7E] = 0;
    *(s16 *)((u8 *)p + 0x1EE) = -1;
    p[0x7F] = 0; p[0x80] = 0;
    p[0x3C] = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        p[0x3D] = 1;
    } else {
        p[0x3D] = 0;
    }
    *((u8 *)p + 0x3C) = 1;
    *((u8 *)p + 0xF8) = 0;
    *((s8 *)p + 0x236) = -1;
}
#pragma cplusplus on
/* Deletes the pictures and texts of the gamble board. */
extern "C" void SuccessGamble_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { s16 y, x; u8 kind, u; } E;
    typedef struct {
        u8 a[0x3C]; s8 x3C; u8 b[0xAF]; void *xEC; u8 c[0xC]; V *xFC[7]; V *x118, *x11C, *x120, *x124; V *x128[2]; V *x130[20]; V *x180, *x184, *x188, *x18C; V *x190[2]; V *x198[8]; V *x1B8, *x1BC, *x1C0; V *x1C4[5]; V *x1D8[5]; u8 d[2]; s16 x1EE; V *x1F0, *x1F4, *x1F8, *x1FC, *x200; s8 x204; u8 e; s16 x206, x208; u8 f[3]; s8 x20D; u16 x20E; s16 x210; s8 x212; u8 g; E x214[5]; s16 x232; s8 x234, x235, x236; u8 x237[1];
    } S;
    s32 i;
    S *p = (S *)arg0;
    if (p->xFC[0] == 0) {
        return;
    }
    for (i = 0; i < 7; i++) {
        if (p->xFC[i] != 0) {
            p->xFC[i]->v10(0);
        }
    }
    ((V *)p)->v2C();
    if (p->x200 != 0) {
        V *o = p->x200;
        if (o != 0) {
            o->v08(1);
        }
        p->x200 = 0;
    }
    if (p->x1FC != 0) {
        V *o = p->x1FC;
        if (o != 0) {
            o->v08(1);
        }
        p->x1FC = 0;
    }
    if (p->x1F8 != 0) {
        V *o = p->x1F8;
        if (o != 0) {
            o->v08(1);
        }
        p->x1F8 = 0;
    }
    if (p->x1F4 != 0) {
        V *o = p->x1F4;
        if (o != 0) {
            o->v08(1);
        }
        p->x1F4 = 0;
    }
    if (p->x1F0 != 0) {
        V *o = p->x1F0;
        if (o != 0) {
            o->v08(1);
        }
        p->x1F0 = 0;
    }
    for (i = 0; i < 5; i++) {
        if (p->x1C4[i] != 0) {
            V *o = p->x1C4[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x1C4[i] = 0;
        }
        if (p->x1D8[i] != 0) {
            V *o = p->x1D8[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x1D8[i] = 0;
        }
    }
    if (p->x1C0 != 0) {
        V *o = p->x1C0;
        if (o != 0) {
            o->v08(1);
        }
        p->x1C0 = 0;
    }
    if (p->x1BC != 0) {
        V *o = p->x1BC;
        if (o != 0) {
            o->v08(1);
        }
        p->x1BC = 0;
    }
    if (p->x1B8 != 0) {
        V *o = p->x1B8;
        if (o != 0) {
            o->v08(1);
        }
        p->x1B8 = 0;
    }
    for (i = 0; i < 8; i++) {
        if (p->x198[i] != 0) {
            V *o = p->x198[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x198[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x190[i] != 0) {
            V *o = p->x190[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x190[i] = 0;
        }
    }
    if (p->x18C != 0) {
        V *o = p->x18C;
        if (o != 0) {
            o->v08(1);
        }
        p->x18C = 0;
    }
    if (p->x180 != 0) {
        V *o = p->x180;
        if (o != 0) {
            o->v08(1);
        }
        p->x180 = 0;
    }
    for (i = 0; i < 20; i++) {
        if (p->x130[i] != 0) {
            V *o = p->x130[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x130[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->x128[i] != 0) {
            V *o = p->x128[i];
            if (o != 0) {
                o->v08(1);
            }
            p->x128[i] = 0;
        }
    }
    if (p->x124 != 0) {
        V *o = p->x124;
        if (o != 0) {
            o->v08(1);
        }
        p->x124 = 0;
    }
    if (p->x188 != 0) {
        V *o = p->x188;
        if (o != 0) {
            o->v08(1);
        }
        p->x188 = 0;
    }
    if (p->x184 != 0) {
        V *o = p->x184;
        if (o != 0) {
            o->v08(1);
        }
        p->x184 = 0;
    }
    if (p->x120 != 0) {
        V *o = p->x120;
        if (o != 0) {
            o->v08(1);
        }
        p->x120 = 0;
    }
    if (p->x11C != 0) {
        V *o = p->x11C;
        if (o != 0) {
            o->v08(1);
        }
        p->x11C = 0;
    }
    if (p->x118 != 0) {
        V *o = p->x118;
        if (o != 0) {
            o->v08(1);
        }
        p->x118 = 0;
    }
    for (i = 0; i < 7; i++) {
        if (p->xFC[i] != 0) {
            V *o = p->xFC[i];
            if (o != 0) {
                o->v08(1);
            }
            p->xFC[i] = 0;
        }
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern u8 lbl_1_rodata_18C18[];

const u8 lbl_1_rodata_18B68[152] = {
    0, 1, 0, 1, 0, 2, 1, 3, 1, 3, 1, 4, 1, 4, 1, 5, 1, 5, 1, 5, 1, 5, 2, 6, 2, 6, 2, 7, 2, 7, 2, 8, 2, 8, 2, 9, 2,
    9, 2, 10, 2, 10, 2, 11, 2, 11, 3, 12, 3, 12, 3, 13, 3, 13, 3, 14, 3, 14, 3, 15, 3, 15, 3, 16, 3, 16, 3, 17, 3,
    17, 3, 18, 3, 18, 3, 18, 3, 18, 3, 19, 3, 19, 4, 20, 4, 20, 4, 21, 4, 21, 4, 22, 4, 22, 5, 23, 5, 23, 5, 24, 5,
    24, 5, 25, 5, 25, 0, 28, 1, 28, 1, 28, 2, 28, 2, 28, 3, 28, 3, 28, 4, 28, 4, 28, 5, 28, 5, 28, 1, 28, 1, 28, 2,
    28, 2, 28, 3, 28, 3, 28, 4, 28, 4, 28, 5, 28, 5, 28, 0, 0, 0, 0
};
const s16 lbl_1_rodata_18C00[2][6] = { { 253, 458, 417, 376, 335, 294 }, { 253, 294, 335, 376, 417, 458 } };
void *lbl_1_data_599D8[22] = {
    0, 0, (void *)SuccessGamble_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_20C78C, (void *)SuccessGamble_Update,
    (void *)SuccessGamble_Release, (void *)SuccessBlinkWindow_SetState, (void *)SuccessBlinkWindow_CreateCursor,
    (void *)SuccessGamble_DrawCursor, (void *)SuccessBlinkWindow_BlinkCursor,
    (void *)SuccessBlinkWindow_DestroyCursor, (void *)SuccessBlinkWindow_StartSlide,
    (void *)SuccessBlinkWindow_UpdateSlides, (void *)SuccessBlinkWindow_InitBlinks,
    (void *)SuccessBlinkWindow_SetBlinkGroup, (void *)SuccessBlinkWindow_StopBlink,
    (void *)SuccessBlinkWindow_SetBlinkOn, (void *)SuccessBlinkWindow_IsBlinkOn,
    (void *)SuccessBlinkWindow_StartBlink, (void *)SuccessBlinkWindow_UpdateBlinks, 0
};
s8 lbl_1_bss_B978[11];
s8 lbl_1_bss_B983;
s16 gSuccessBoostCosts[6];
void * gSuccessGamble[2];
u32 gSuccessPrologue[2];
s8 lbl_1_bss_B95C[28];
u8 lbl_1_bss_B958[4];
u8 lbl_1_bss_B954[4];
u8 lbl_1_bss_B950[4];
