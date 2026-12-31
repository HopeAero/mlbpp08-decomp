/* Functions from 0x000BABA0 to 0x000D14B4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct DtorBAD98 { virtual void vf08(s32); };
#pragma cplusplus reset

extern void UpdateTask_Create(void *);
extern void Scene_Init(void *);
extern void Camera_Create(void *);
extern void Quad_Create(void *);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Node3D_Init(void *);
extern void Node3D_Destroy(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_10920[];

extern void Pane_SetPosXY(void *, f32, f32);

extern void Screen_AttachNode(void *, s32);
extern void* Memory_New(u32);
extern void* Task_Start(void*, void*, s32);

extern u8 *gMatch;
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, int);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void Picture_SetData(void *, void *);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void *SideChangeWipe_Create(void *, void *);
extern void SideChangeWipe_Build(void *, void *);
/* Creates the curtain that covers the change of sides in the first inning. */
void *SideChangeWipe_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x1030);
    if (p != 0) {
        p = SideChangeWipe_Create(p, arg2);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    SideChangeWipe_Build(p, arg1);
    return p;
}

/* Prepares the empty curtain of the change of sides. */
void *SideChangeWipe_Create(void *arg0, void *arg1) {
    u8 *p;
    UpdateTask_Create(arg0);
    p = (u8 *)arg0;
    *(void **)p = ((char *)lbl_1_data_10920);
    Scene_Init(p + 0x40);
    Camera_Create(p + 0x140);
    Quad_Create(p + 0x400);
    Pane_Create(p + 0x500);
    *(s32 *)(p + 0x5E0) = 0;
    Picture_Create(p + 0x5F0);
    *(s32 *)(p + 0x6F0) = 0;
    Picture_Create(p + 0x700);
    *(s32 *)(p + 0x800) = 0;
    Picture_Create(p + 0x810);
    __construct_array(p + 0x910, Node3D_Init, Node3D_Destroy, 0xF0, 2);
    Node3D_Init(p + 0xB10);
    Node3D_Init(p + 0xC10);
    Node3D_Init(p + 0xD10);
    Node3D_Init(p + 0xE10);
    Node3D_Init(p + 0xF10);
    *(f32 *)(p + 0x1024) = 0.0f;
    *(u8 *)(p + 0x1029) = 1;
    *(void **)(p + 0x102C) = arg1;
    *(u8 *)(p + 0x1028) = 0;
    *(s32 *)(p + 0xAF0) = 0;
    *(s32 *)(p + 0xB00) = 0;
    *(s32 *)(p + 0xAF4) = 0;
    *(s32 *)(p + 0xB04) = 0;
    *(s32 *)(p + 0xAF8) = 0;
    *(s32 *)(p + 0xB08) = 0;
    *(s32 *)(p + 0xAFC) = 0;
    *(s32 *)(p + 0xB0C) = 0;
    *(s32 *)(p + 0xD00) = 0;
    *(s32 *)(p + 0xD04) = 0;
    *(s32 *)(p + 0xD08) = 0;
    *(s32 *)(p + 0xD0C) = 0;
    *(s32 *)(p + 0xE00) = 0;
    *(s32 *)(p + 0xE04) = 0;
    *(s32 *)(p + 0xE08) = 0;
    *(s32 *)(p + 0x1000) = 0;
    *(s32 *)(p + 0x1004) = 0;
    *(s32 *)(p + 0x1008) = 0;
    *(s32 *)(p + 0x100C) = 0;
    *(s32 *)(p + 0x1010) = 0;
    *(s32 *)(p + 0x1014) = 0;
    *(s32 *)(p + 0x1018) = 0;
    *(s32 *)(p + 0x101C) = 0;
    *(s32 *)(p + 0x1020) = 0;
    *(s32 *)(p + 0xF00) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Frees the curtain of the change of sides. */
extern "C" void *SideChangeWipe_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void Picture_Destroy(void *, s32);
    extern void Pane_Destroy(void *, int);
    extern void Quad_Destroy(void *, s32);
    extern void Camera_Destroy(void *, s32);
    extern void Scene_Destroy(void *, s32);
    extern void UpdateTask_Destroy(void *, s32);
    extern void Memory_Delete(void *);
    u8 *self = (u8 *)arg0;
    DtorBAD98 *obj;
    u32 off;
    s32 i;
    s32 j;
    u32 joff;
    s32 k;
    u32 koff;
    s32 l;
    u32 loff;
    if (arg0 != 0) {
        obj = *(DtorBAD98 **)(self + 0x5E0);
        *(void **)self = ((char *)lbl_1_data_10920);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x5E0) = 0;
        }
        obj = *(DtorBAD98 **)(self + 0x6F0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x6F0) = 0;
        }
        obj = *(DtorBAD98 **)(self + 0x800);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x800) = 0;
        }
        for (i = 0, off = 0; i < 4; i++, off += 4) {
            u8 *slot = self + off;
            obj = *(DtorBAD98 **)(slot + 0xAF0);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                slot = self + off;
                *(DtorBAD98 **)(slot + 0xAF0) = 0;
            }
            obj = *(DtorBAD98 **)(slot + 0xB00);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(DtorBAD98 **)(self + off + 0xB00) = 0;
            }
        }
        for (j = 0, joff = 0; j < 4; j++, joff += 4) {
            u8 *slot = self + joff;
            obj = *(DtorBAD98 **)(slot + 0xC00);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                slot = self + joff;
                *(DtorBAD98 **)(slot + 0xC00) = 0;
            }
            obj = *(DtorBAD98 **)(slot + 0xD00);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(DtorBAD98 **)(self + joff + 0xD00) = 0;
            }
        }
        for (k = 0, koff = 0; k < 3; k++, koff += 4) {
            obj = *(DtorBAD98 **)(self + koff + 0xE00);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(DtorBAD98 **)(self + koff + 0xE00) = 0;
            }
        }
        for (l = 0, loff = 0; l < 9; l++, loff += 4) {
            obj = *(DtorBAD98 **)(self + loff + 0x1000);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(DtorBAD98 **)(self + loff + 0x1000) = 0;
            }
        }
        obj = *(DtorBAD98 **)(self + 0xF00);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0xF00) = 0;
        }
        ((void (*)(void *, s32))Node3D_Destroy)(self + 0xF10, -1);
        ((void (*)(void *, s32))Node3D_Destroy)(self + 0xE10, -1);
        ((void (*)(void *, s32))Node3D_Destroy)(self + 0xD10, -1);
        ((void (*)(void *, s32))Node3D_Destroy)(self + 0xC10, -1);
        ((void (*)(void *, s32))Node3D_Destroy)(self + 0xB10, -1);
        __destroy_arr(self + 0x910, (void *)Node3D_Destroy, 0xF0, 2);
        Picture_Destroy(self + 0x810, -1);
        Picture_Destroy(self + 0x700, -1);
        Picture_Destroy(self + 0x5F0, -1);
        Pane_Destroy(self + 0x500, -1);
        Quad_Destroy(self + 0x400, -1);
        Camera_Destroy(self + 0x140, -1);
        Scene_Destroy(self + 0x40, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
/* screen that presents one team: rays, halo, ring, name plate, its emblem and the falling leaves */
#pragma cplusplus on
struct Image_BB0DC { virtual ~Image_BB0DC(); };
struct Camera_BB0DC { virtual void vf08(); virtual void vf0C(); virtual void show(s32); u8 pad4[0x2BC]; };
struct Sprite_BB0DC { u8 pad0[0xE0]; };
struct Node_BB0DC { u8 pad0[0xF0]; };
struct Plane_BB0DC { u8 pad0[0x100]; };
struct Presentation_BB0DC {
    void *vt;
    u8 pad4[0x3C];
    Plane_BB0DC view;            /* 0x40 */
    Camera_BB0DC camera;         /* 0x140 */
    Plane_BB0DC back;            /* 0x400 */
    Sprite_BB0DC title;          /* 0x500 */
    Image_BB0DC *titleImage;     /* 0x5E0 */
    u8 pad5E4[0xC];
    Plane_BB0DC titleText;       /* 0x5F0 */
    Image_BB0DC *upperImage;     /* 0x6F0 */
    u8 pad6F4[0xC];
    Plane_BB0DC upper;           /* 0x700 */
    Image_BB0DC *lowerImage;     /* 0x800 */
    u8 pad804[0xC];
    Plane_BB0DC lower;           /* 0x810 */
    Node_BB0DC ray[2];           /* 0x910 */
    Image_BB0DC *rayQuad[2][4];  /* 0xAF0 */
    Node_BB0DC halo;             /* 0xB10 */
    Image_BB0DC *haloQuad[4];    /* 0xC00 */
    Node_BB0DC ring;             /* 0xC10 */
    Image_BB0DC *ringQuad[4];    /* 0xD00 */
    Node_BB0DC plate;            /* 0xD10 */
    Image_BB0DC *plateQuad[3];   /* 0xE00 */
    u8 padE0C[4];
    Node_BB0DC emblem;           /* 0xE10 */
    Image_BB0DC *emblemQuad;     /* 0xF00 */
    u8 padF04[0xC];
    Node_BB0DC leaf;             /* 0xF10 */
    Image_BB0DC *leafQuad[9];    /* 0x1000 */
    f32 time;                    /* 0x1024 */
    u8 fading;                   /* 0x1028 */
    u8 finished;                 /* 0x1029 */
    u8 pad102A[2];
    s32 side;                    /* 0x102C */
};
struct Leaf_BB0DC { f32 width, height, scale, lastScale, x, y, moveX, moveY, alpha; };
struct Emblem_BB0DC { s32 file; u32 image, palette; };
struct Made_BB0DC { s32 file; u32 image, palette[4]; };
#pragma cplusplus off
typedef struct Color_BB0DC { f32 r, g, b, a; } __attribute__((aligned(16))) Color_BB0DC;
#pragma cplusplus reset
Leaf_BB0DC leaves_BB0DC[9] = {
    { 317.0f, 248.0f, 1.0f, 1.892f, -161.5f, -151.0f, -75.2f, 37.6f, 0.25f },
    { 235.0f, 184.0f, 1.0f, 1.892f, -90.5f, -143.0f, -75.2f, 37.6f, 0.5f },
    { 326.0f, 254.0f, 1.0f, 1.892f, -234.0f, -56.0f, -75.2f, 37.6f, 0.5f },
    { 293.0f, 228.0f, 1.0f, 2.094f, -36.5f, 186.0f, -47.5f, 95.0f, 0.25f },
    { 194.0f, 174.0f, 1.0f, 2.094f, -133.0f, 148.0f, -47.5f, 95.0f, 0.5f },
    { 249.0f, 194.0f, 1.0f, 2.094f, -59.5f, 218.0f, -47.5f, 95.0f, 0.5f },
    { 335.0f, 262.0f, 1.0f, 1.868f, 155.5f, 26.0f, 130.5f, 95.0f, 0.25f },
    { 314.0f, 257.0f, 1.0f, 1.868f, 176.0f, -80.5f, 130.5f, 95.0f, 0.5f },
    { 252.0f, 198.0f, 1.0f, 1.868f, 267.0f, -127.0f, 130.5f, 95.0f, 0.5f },
};
Emblem_BB0DC teamEmblems_BB0DC[32] = {
    { 0xe0, 0x40000360, 0x400105a0 },
    { 0xe4, 0x40000360, 0x400105a0 },
    { 0xe5, 0x40000360, 0x400105a0 },
    { 0xe6, 0x40000360, 0x400105a0 },
    { 0xe7, 0x40000360, 0x400105a0 },
    { 0xe8, 0x40000360, 0x400105a0 },
    { 0xe9, 0x40000360, 0x400105a0 },
    { 0xea, 0x40000360, 0x400105a0 },
    { 0xeb, 0x40000360, 0x400105a0 },
    { 0xec, 0x40000360, 0x400105a0 },
    { 0xed, 0x40000360, 0x400105a0 },
    { 0xee, 0x40000360, 0x400105a0 },
    { 0xef, 0x40000360, 0x400105a0 },
    { 0xf0, 0x40000360, 0x400105a0 },
    { 0xf1, 0x40000360, 0x400105a0 },
    { 0xf2, 0x40000360, 0x400105a0 },
    { 0xf3, 0x40000360, 0x400105a0 },
    { 0xf4, 0x40000360, 0x400105a0 },
    { 0xf5, 0x40000360, 0x400105a0 },
    { 0xf6, 0x40000360, 0x400105a0 },
    { 0xf7, 0x40000360, 0x400105a0 },
    { 0xf8, 0x40000360, 0x400105a0 },
    { 0xf9, 0x40000360, 0x400105a0 },
    { 0xfa, 0x40000360, 0x400105a0 },
    { 0xfb, 0x40000360, 0x400105a0 },
    { 0xfc, 0x40000360, 0x400105a0 },
    { 0xfd, 0x40000360, 0x400105a0 },
    { 0xfe, 0x40000360, 0x400105a0 },
    { 0xff, 0x40000360, 0x400105a0 },
    { 0x100, 0x40000360, 0x400105a0 },
    { 0x101, 0x40000360, 0x400105a0 },
    { 0x102, 0x40000360, 0x400105a0 },
};
Emblem_BB0DC otherEmblems_BB0DC[30] = {
    { 0x1018, 0x400003c0, 0x40010600 },
    { 0x1019, 0x400003c0, 0x40010600 },
    { 0x101a, 0x400003c0, 0x40010600 },
    { 0x101b, 0x400003a0, 0x400105e0 },
    { 0x101c, 0x400003c0, 0x40010600 },
    { 0x101d, 0x400003c0, 0x40010600 },
    { 0x101e, 0x400003c0, 0x40010600 },
    { 0x101f, 0x400003c0, 0x40010600 },
    { 0x1020, 0x400003a0, 0x400105e0 },
    { 0x1021, 0x400003c0, 0x40010600 },
    { 0x1022, 0x400003c0, 0x40010600 },
    { 0x1023, 0x400003c0, 0x40010600 },
    { 0x1024, 0x400003c0, 0x40010600 },
    { 0x1025, 0x400003c0, 0x40010600 },
    { 0x1026, 0x400003c0, 0x40010600 },
    { 0x1027, 0x400003c0, 0x40010600 },
    { 0x1028, 0x400003c0, 0x40010600 },
    { 0x1029, 0x400003c0, 0x40010600 },
    { 0x102a, 0x400003c0, 0x40010600 },
    { 0x102b, 0x400003c0, 0x40010600 },
    { 0x102c, 0x400003c0, 0x40010600 },
    { 0x102d, 0x400003c0, 0x40010600 },
    { 0x102e, 0x400003c0, 0x40010600 },
    { 0x102f, 0x400003c0, 0x40010600 },
    { 0x1030, 0x400003c0, 0x40010600 },
    { 0x1031, 0x400003c0, 0x40010600 },
    { 0x1032, 0x400003c0, 0x40010600 },
    { 0x1033, 0x400003c0, 0x40010600 },
    { 0x1034, 0x400003a0, 0x400105e0 },
    { 0x1035, 0x400003a0, 0x400105e0 },
};
Emblem_BB0DC leagueEmblems_BB0DC[9] = {
    { 0x476, 0x40000380, 0x400105c0 },
    { 0x477, 0x40000380, 0x400105c0 },
    { 0x478, 0x40000380, 0x400105c0 },
    { 0x479, 0x40000380, 0x400105c0 },
    { 0x47a, 0x40000380, 0x400105c0 },
    { 0x47b, 0x40000380, 0x400105c0 },
    { 0x47c, 0x40000380, 0x400105c0 },
    { 0x47d, 0x40000380, 0x400105c0 },
    { 0x47e, 0x40000380, 0x400105c0 },
};
f32 emblemSize_BB0DC[2] = { 145.0f, 170.0f };
f32 emblemArea_BB0DC[4] = { 0.0f, 0.0f, 145.0f, 170.0f };
f32 madeArea_BB0DC[4] = { 0.0f, 0.0f, 158.0f, 190.0f };
Made_BB0DC madeEmblems_BB0DC[38] = {
    { 0x158, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x159, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15a, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15b, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15c, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15d, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15e, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x15f, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x160, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x161, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x162, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x163, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x164, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x165, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x166, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x167, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x168, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x169, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16a, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16b, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16c, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16d, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16e, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0x16f, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { 0xf05, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf06, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf07, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf08, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf09, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0a, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0b, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0c, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0d, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0e, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf0f, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf10, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf11, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { 0xf12, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
};
extern "C" Color_BB0DC *Math_SetFourFloats(Color_BB0DC *, f32, f32, f32, f32);
extern "C" Color_BB0DC *Math_SetVec4(Color_BB0DC *, f32, f32, f32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, Color_BB0DC *);
extern "C" void Quad_SetRect(void *, Color_BB0DC *);
extern "C" void Node_SetChildrenAlpha(void *, f32);
extern "C" void Node3D_SetRotationZ(void *, f32);
extern "C" void Node3D_SetUniformScale(void *, f32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" void Quad_SetX(u8 *, f32);
extern "C" void Quad_SetY(u8 *, f32);
extern "C" void Quad_SetScaleX(u8 *, f32);
extern "C" void Quad_SetScaleY(u8 *, f32);
extern "C" f32 SideChangeWipe_GetProgress(void *, f32, f32);
/* moves the presentation one frame: it appears, the ring and the plate shrink into place, it turns, grows and fades out */
#pragma push
#pragma fp_contract off
/* Moves the curtain of the change of sides: covers, shows the emblem and opens. */
extern "C" void SideChangeWipe_Update(Presentation_BB0DC *self) {
    f32 value;
    self->fading = 0;
    if (self->finished == 0 && self->time <= 80.0f) {
        f32 alpha1 = SideChangeWipe_GetProgress(self, 0.0f, 20.0f);
        { Color_BB0DC color; Quad_SetCornerColor(&self->back, 0, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_BB0DC color; Quad_SetCornerColor(&self->back, 1, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_BB0DC color; Quad_SetCornerColor(&self->back, 2, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_BB0DC color; Quad_SetCornerColor(&self->back, 3, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        Node_SetChildrenAlpha(&self->title, alpha1);
        Node_SetAlpha(&self->upper, alpha1);
        Node_SetAlpha(&self->lower, alpha1);
        Node_SetChildrenAlpha(&self->ray[0], alpha1);
        Node_SetChildrenAlpha(&self->ray[1], alpha1);
        Node_SetChildrenAlpha(&self->ring, alpha1);
        Node_SetChildrenAlpha(&self->plate, alpha1);
        Node_SetChildrenAlpha(&self->leaf, alpha1);
        if (1.0f != alpha1) {
            self->fading = 1;
        }
        f32 done1 = SideChangeWipe_GetProgress(self, 0.0f, 80.0f);
        for (s32 i = 0; i < 9; i++) {
            Quad_SetX((u8 *)self->leafQuad[i], leaves_BB0DC[i].x + done1 * leaves_BB0DC[i].moveX);
            Quad_SetY((u8 *)self->leafQuad[i], leaves_BB0DC[i].y + done1 * leaves_BB0DC[i].moveY);
            f32 grow = leaves_BB0DC[i].lastScale - leaves_BB0DC[i].scale;
            f32 scale1 = leaves_BB0DC[i].scale + grow * done1;
            Quad_SetScaleX((u8 *)self->leafQuad[i], scale1);
            Quad_SetScaleY((u8 *)self->leafQuad[i], scale1);
        }
        f32 done2 = SideChangeWipe_GetProgress(self, 0.0f, 20.0f);
        Node3D_SetUniformScale(&self->ring, 5.0f - 3.7f * done2);
        Node3D_SetUniformScale(&self->plate, 5.0f - 4.0f * done2);
        f32 done3 = SideChangeWipe_GetProgress(self, 20.0f, 60.0f);
        Node_SetChildrenAlpha(&self->halo, done3);
        Node3D_SetUniformScale(&self->halo, 1.3f - 0.3f * done3);
        if (0.0f != done3) {
            Node3D_SetUniformScale(&self->ring, 1.3f - 0.3f * done3);
        }
        f32 done4 = SideChangeWipe_GetProgress(self, 65.0f, 80.0f);
        if (0.0f != done4) {
            Node3D_SetUniformScale(&self->halo, 1.0f + 2.0f * done4);
            Node3D_SetUniformScale(&self->ring, 1.0f + 2.0f * done4);
            Node3D_SetUniformScale(&self->plate, 1.0f + 1.6f * done4);
        }
        f32 grow0 = SideChangeWipe_GetProgress(self, 30.0f, 80.0f);
        Node3D_SetUniformScale(&self->ray[0], 3.5f * grow0);
        f32 turn0 = SideChangeWipe_GetProgress(self, 30.0f, 80.0f);
        Node3D_SetRotationZ(&self->ray[0], -(3.1415927f * turn0));
        f32 grow1 = SideChangeWipe_GetProgress(self, 30.0f, 80.0f);
        Node3D_SetUniformScale(&self->ray[1], 2.5f * grow1);
        f32 turn1 = SideChangeWipe_GetProgress(self, 30.0f, 80.0f);
        Node3D_SetRotationZ(&self->ray[1], 3.1415927f * turn1);
        f32 grown = 1.0f + 2.0f * SideChangeWipe_GetProgress(self, 60.0f, 80.0f);
        Pane_SetScaleXY(&self->title, grown, grown);
        f32 done5 = SideChangeWipe_GetProgress(self, 50.0f, 80.0f);
        if (0.0f != done5) {
            value = 1.0f - done5;
            { Color_BB0DC color; Quad_SetCornerColor(&self->back, 0, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_BB0DC color; Quad_SetCornerColor(&self->back, 1, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_BB0DC color; Quad_SetCornerColor(&self->back, 2, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_BB0DC color; Quad_SetCornerColor(&self->back, 3, Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            Node_SetChildrenAlpha(&self->title, value);
            Node_SetAlpha(&self->upper, value);
            Node_SetAlpha(&self->lower, value);
            Node_SetChildrenAlpha(&self->ray[0], value);
            Node_SetChildrenAlpha(&self->ray[1], value);
            Node_SetChildrenAlpha(&self->ring, value);
            Node_SetChildrenAlpha(&self->plate, value);
            Node_SetChildrenAlpha(&self->leaf, value);
        }
        if (0.0f != done5) {
            self->fading = 1;
        }
        self->time += 1.0f;
        if (self->time >= 80.0f) {
            self->camera.show(0);
            self->finished = 1;
        }
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Camera_SetLookAt(void *, Color_BB0DC *, Color_BB0DC *, Color_BB0DC *);
extern "C" void *TexQuad_New(void *, void *, void *, s32, Color_BB0DC *, Color_BB0DC *, Color_BB0DC *, Color_BB0DC *);
extern "C" void TexQuad_SetIgnoreParent(void *, s32);
extern "C" void TexQuad_SetSize(void *, f32, f32);
extern "C" void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
extern "C" f32 Angle_WrapOnce(f32);
extern "C" void *TexQuad_GetRenderState(void *);
extern "C" void RenderState_SetBlendMode(void *, s32);
extern "C" void Node3D_SetIgnoreParent(void *, s32);
extern "C" void Node3D_SetScale(void *, Color_BB0DC *);
extern "C" void Quad_SetAngle(u8 *, f32);
extern "C" void Screen_SetQuadAlpha(u8 *, f32);
extern "C" s32 Team_IsMii(s32);
extern "C" s32 Team_IsSuccess(s32);
extern "C" s32 Team_IsMlb(s32);
extern "C" s32 fn_1_9CE74(void *);
#pragma push
#pragma dont_inline off
#pragma auto_inline on
/* the emblem and the colours that the player chose for a created team */
static inline u8 madePattern_BB0DC(const u8 *team) { return team[0x17]; }
static inline u8 madeColor_BB0DC(const u8 *team) { return team[0x18]; }
#pragma pop
/* builds the presentation of one team */
#pragma push
/* Creates the background, the emblem of the team, the rays and the leaves of the curtain. */
extern "C" void SideChangeWipe_Build(void *arg0, void *parent) {
    Presentation_BB0DC *self = (Presentation_BB0DC *)arg0;
    Color_BB0DC eye, target, up, rect, back0, back1, back2, back3;
    Color_BB0DC rayD, d0, rayC, c0, rayB, b0, rayA, a0;
    Color_BB0DC cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    s32 i;
    s32 j;
    void *palette;
    void *image;
    u8 emblem;
    Screen_AttachNode(&self->view, (s32)parent);
    Screen_AttachNode(&self->camera, (s32)&self->view);
    Camera_SetLookAt(&self->camera, Math_SetVec4(&eye, 0.0f, 0.0f, 1400.0f), Math_SetVec4(&target, 0.0f, 0.0f, -1.0f), Math_SetVec4(&up, 0.0f, 1.0f, 0.0f));
    self->camera.show(0);
    Screen_AttachNode(&self->back, (s32)&self->camera);
    Quad_SetRect(&self->back, (Color_BB0DC *)Math_SetRect(&rect, 0.0f, 0.0f, 512.0f, 448.0f));
    Quad_SetCornerColor(&self->back, 0, Math_SetFourFloats(&back0, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 1, Math_SetFourFloats(&back1, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 2, Math_SetFourFloats(&back2, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 3, Math_SetFourFloats(&back3, 0.0f, 0.2f, 0.4f, 1.0f));
    Screen_AttachNode(&self->title, (s32)&self->camera);
    Pane_SetPosXY(&self->title, 256.0f, 224.0f);
    self->titleImage = (Image_BB0DC *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->titleImage, 0x84F, 0x40000948);
    SurfBuilder_AddGroup(self->titleImage, 0x84F, 0x40000BC8);
    Screen_AttachNode(&self->titleText, (s32)&self->title);
    Pane_SetRoot(&self->titleText, 0);
    Picture_SetData(&self->titleText, SurfBuilder_Build(self->titleImage, 1));
    Pane_SetPosXY(&self->titleText, -256.0f, -224.0f);
    self->upperImage = (Image_BB0DC *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->upperImage, 0x84F, 0x40000C80);
    Screen_AttachNode(&self->upper, (s32)&self->camera);
    Picture_SetData(&self->upper, SurfBuilder_Build(self->upperImage, 1));
    self->lowerImage = (Image_BB0DC *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->lowerImage, 0x84F, 0x40000D38);
    Screen_AttachNode(&self->lower, (s32)&self->camera);
    Picture_SetData(&self->lower, SurfBuilder_Build(self->lowerImage, 1));
    {
    void *image = FileData_LoadTexture(0x84F, 0x40000D60);
    void *palette = FileData_LoadPalette(0x84F, 0x40001FA0);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->ray[i], (s32)&self->camera);
        for (j = 0; j < 4; j++) {
            rayA = *Math_SetFourFloats(&a0, 1.0f, 1.0f, 1.0f, 0.5f);
            rayB = *Math_SetFourFloats(&b0, 1.0f, 1.0f, 1.0f, 1.0f);
            rayC = *Math_SetFourFloats(&c0, 1.0f, 1.0f, 1.0f, 0.5f);
            rayD = *Math_SetFourFloats(&d0, 1.0f, 1.0f, 1.0f, 1.0f);
            self->rayQuad[i][j] = (Image_BB0DC *)TexQuad_New(&self->ray[i], image, palette, 0x22, &rayD, &rayC, &rayB, &rayA);
            TexQuad_SetIgnoreParent(self->rayQuad[i][j], 0);
            TexQuad_SetSize(self->rayQuad[i][j], 10.0f, 128.0f);
            TexQuad_SetTexelRect(self->rayQuad[i][j], 0, 0, 10, 128);
            Quad_SetAngle((u8 *)self->rayQuad[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->rayQuad[i][j]), 1);
        }
    }
    }
    image = FileData_LoadTexture(0x84F, 0x4000A480);
    palette = FileData_LoadPalette(0x84F, 0x4000E6C0);
    Screen_AttachNode(&self->halo, (s32)&self->camera);
    for (j = 0; j < 4; j++) {
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->haloQuad[j] = (Image_BB0DC *)TexQuad_New(&self->halo, image, palette, 0x24, &cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_SetIgnoreParent(self->haloQuad[j], 0);
        TexQuad_SetSize(self->haloQuad[j], 128.0f, 128.0f);
        TexQuad_SetTexelRect(self->haloQuad[j], 1, 1, 63, 63);
        Quad_SetAngle((u8 *)self->haloQuad[j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
        RenderState_SetBlendMode(TexQuad_GetRenderState(self->haloQuad[j]), 1);
    }
    image = FileData_LoadTexture(0x84F, 0x40006220);
    palette = FileData_LoadPalette(0x84F, 0x4000A460);
    Screen_AttachNode(&self->ring, (s32)&self->camera);
    for (j = 0; j < 4; j++) {
        Color_BB0DC d, c, b, a;
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->ringQuad[j] = (Image_BB0DC *)TexQuad_New(&self->ring, image, palette, 0x24, &cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_SetIgnoreParent(self->ringQuad[j], 0);
        TexQuad_SetSize(self->ringQuad[j], 108.0f, 108.0f);
        TexQuad_SetTexelRect(self->ringQuad[j], 0, 0, 107, 107);
        Quad_SetAngle((u8 *)self->ringQuad[j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
        RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringQuad[j]), 1);
    }
    s32 area[3][4] = { { 0, 0, 47, 190 }, { 47, 0, 49, 190 }, { 49, 0, 100, 190 } };
    s32 size[3][2] = { { 47, 180 }, { 74, 180 }, { 47, 180 } };
    image = FileData_LoadTexture(0x84F, 0x4001AB80);
    palette = FileData_LoadPalette(0x84F, 0x40022DC0);
    Screen_AttachNode(&self->plate, (s32)&self->camera);
    for (j = 0; j < 3; j++) {
        Color_BB0DC d, c, b, a;
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->plateQuad[j] = (Image_BB0DC *)TexQuad_New(&self->plate, image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_SetIgnoreParent(self->plateQuad[j], 0);
        TexQuad_SetSize(self->plateQuad[j], size[j][0], size[j][1]);
        TexQuad_SetTexelRect(self->plateQuad[j], area[j][0], area[j][1], area[j][2], area[j][3]);
        if (j == 0) {
            Quad_SetX((u8 *)self->plateQuad[j], -(size[0][0] / 2 + size[1][0] / 2));
        } else if (j == 2) {
            Quad_SetX((u8 *)self->plateQuad[j], size[2][0] / 2 + size[1][0] / 2);
        }
    }
    Screen_AttachNode(&self->emblem, (s32)&self->plate);
    Node3D_SetIgnoreParent(&self->emblem, 0);
    u8 *side;
    if (self->side == 0) {
        side = *(u8 **)(gMatch + 0x20000 - 0x6108);
    } else {
        side = *(u8 **)(gMatch + 0x20000 - 0x6104);
    }
    u8 *team = *(u8 **)(side + 0x894);
    if (team != 0) {
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            emblem = side[0];
        } else {
            emblem = side[1];
        }
    } else {
        emblem = side[0];
    }
    { Color_BB0DC scale; Node3D_SetScale(&self->emblem, Math_SetVec4(&scale, 1.0f, 0.8571f, 1.0f)); }
    if (Team_IsMii(emblem) != 0) {
        u8 away = (gMatch[3] ^ gMatch[2]) != 0;
        image = FileData_LoadTexture(madeEmblems_BB0DC[12].file, madeEmblems_BB0DC[12].image);
        palette = FileData_LoadPalette(madeEmblems_BB0DC[12].file, madeEmblems_BB0DC[12].palette[away]);
            {
                Color_BB0DC d, c, b, a;
                cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad = (Image_BB0DC *)TexQuad_New(&self->emblem, image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad, 0);
                TexQuad_SetSize(self->emblemQuad, emblemSize_BB0DC[0], emblemSize_BB0DC[1]);
                TexQuad_SetTexelRect(self->emblemQuad, (u32)madeArea_BB0DC[0], (u32)madeArea_BB0DC[1], (u32)madeArea_BB0DC[2], (u32)madeArea_BB0DC[3]);
            }
    } else if (Team_IsSuccess(emblem) != 0) {
        image = FileData_LoadTexture(leagueEmblems_BB0DC[emblem - 0x43].file, leagueEmblems_BB0DC[emblem - 0x43].image);
        palette = FileData_LoadPalette(leagueEmblems_BB0DC[emblem - 0x43].file, leagueEmblems_BB0DC[emblem - 0x43].palette);
            {
                Color_BB0DC d, c, b, a;
                cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad = (Image_BB0DC *)TexQuad_New(&self->emblem, image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad, 0);
                TexQuad_SetSize(self->emblemQuad, emblemSize_BB0DC[0], emblemSize_BB0DC[1]);
                TexQuad_SetTexelRect(self->emblemQuad, (u32)emblemArea_BB0DC[0], (u32)emblemArea_BB0DC[1], (u32)emblemArea_BB0DC[2], (u32)emblemArea_BB0DC[3]);
            }
    } else if (team != 0 && fn_1_9CE74(team) != 0) {
        s32 pattern = madePattern_BB0DC(team);
        u8 color = madeColor_BB0DC(team);
        image = FileData_LoadTexture(madeEmblems_BB0DC[pattern].file, madeEmblems_BB0DC[pattern].image);
        palette = FileData_LoadPalette(madeEmblems_BB0DC[pattern].file, madeEmblems_BB0DC[pattern].palette[color]);
            {
                Color_BB0DC d, c, b, a;
                cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad = (Image_BB0DC *)TexQuad_New(&self->emblem, image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad, 0);
                TexQuad_SetSize(self->emblemQuad, emblemSize_BB0DC[0], emblemSize_BB0DC[1]);
                TexQuad_SetTexelRect(self->emblemQuad, (u32)madeArea_BB0DC[0], (u32)madeArea_BB0DC[1], (u32)madeArea_BB0DC[2], (u32)madeArea_BB0DC[3]);
            }
    } else {
        if (Team_IsMlb(emblem) != 0 || Team_IsSuccess(emblem) != 0 || Team_IsMii(emblem) != 0) {
            image = FileData_LoadTexture(teamEmblems_BB0DC[emblem - 1].file, teamEmblems_BB0DC[emblem - 1].image);
            palette = FileData_LoadPalette(teamEmblems_BB0DC[emblem - 1].file, teamEmblems_BB0DC[emblem - 1].palette);
        } else {
            image = FileData_LoadTexture(otherEmblems_BB0DC[emblem - 0x5E].file, otherEmblems_BB0DC[emblem - 0x5E].image);
            palette = FileData_LoadPalette(otherEmblems_BB0DC[emblem - 0x5E].file, otherEmblems_BB0DC[emblem - 0x5E].palette);
        }
            {
                Color_BB0DC d, c, b, a;
                cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad = (Image_BB0DC *)TexQuad_New(&self->emblem, image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad, 0);
                TexQuad_SetSize(self->emblemQuad, emblemSize_BB0DC[0], emblemSize_BB0DC[1]);
                TexQuad_SetTexelRect(self->emblemQuad, (u32)emblemArea_BB0DC[0], (u32)emblemArea_BB0DC[1], (u32)emblemArea_BB0DC[2], (u32)emblemArea_BB0DC[3]);
            }
    }
    image = FileData_LoadTexture(0x84F, 0x4000E6E0);
    palette = FileData_LoadPalette(0x84F, 0x40012920);
    Screen_AttachNode(&self->leaf, (s32)&self->camera);
    for (i = 0; i < 9; i++) {
        Color_BB0DC d, c, b, a;
        cornerA = *Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->leafQuad[i] = (Image_BB0DC *)TexQuad_New(&self->leaf, image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_SetIgnoreParent(self->leafQuad[i], 0);
        TexQuad_SetSize(self->leafQuad[i], leaves_BB0DC[i].width, leaves_BB0DC[i].height);
        TexQuad_SetTexelRect(self->leafQuad[i], 0, 0, 128, 128);
        Quad_SetX((u8 *)self->leafQuad[i], leaves_BB0DC[i].x);
        Quad_SetY((u8 *)self->leafQuad[i], leaves_BB0DC[i].y);
        Quad_SetScaleX((u8 *)self->leafQuad[i], leaves_BB0DC[i].scale);
        Quad_SetScaleY((u8 *)self->leafQuad[i], leaves_BB0DC[i].scale);
        Screen_SetQuadAlpha((u8 *)self->leafQuad[i], leaves_BB0DC[i].alpha);
    }
}
#pragma pop
#pragma cplusplus reset

/* Tells how much of a stretch of the curtain of the change of sides has gone by, from 0 to 1. */
f32 SideChangeWipe_GetProgress(void *arg0, f32 a, f32 b) {
    f32 range;
    f32 pos;
    if (a > b) {
        a = b;
    }
    range = b - a;
    if (range < 0.0f) {
        range = 0.0f;
    }
    pos = *(f32 *)((char *)arg0 + 0x1024) - a;
    if (pos < 0.0f) {
        pos = 0.0f;
    }
    if (pos > range) {
        pos = range;
    }
    return pos / range;
}

#pragma cplusplus on
struct VObjBCB9CCls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
/* Starts the curtain of the change of sides. */
extern "C" s32 SideChangeWipe_Start(u8 *arg0) {
    if (arg0[0x1029] != 0) {
        ((VObjBCB9CCls *)(arg0 + 0x140))->vf10(1);
        arg0[0x1029] = 0;
        *(f32 *)(arg0 + 0x1024) = 0.0f;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

/* Tells whether the curtain of the change of sides already covers the screen. */
s32 SideChangeWipe_IsCovering(u8 *arg0) {
    return !(*(f32 *)(arg0 + 0x1024) < 40.0f);
}

extern void UpdateTask_End_4B1C(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_10920[8] = {
    0, 0, (void *)SideChangeWipe_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SideChangeWipe_Update,
    (void *)UpdateTask_End_4B1C, 0
};
s32 lbl_1_data_10940[3] = { 0, 5, 20 };
s32 lbl_1_data_1094C[3] = { 2, 1, 20 };
s32 lbl_1_data_10958[4] = { 3, 1, 20, 0 };
s32 lbl_1_data_10968[4] = { 4, 3, 1, 20 };
s32 lbl_1_data_10978[3] = { 6, 11, 20 };
s32 lbl_1_data_10984[3] = { 8, 7, 20 };
s32 lbl_1_data_10990[4] = { 9, 7, 20, 0 };
s32 lbl_1_data_109A0[4] = { 10, 9, 7, 20 };
s32 lbl_1_data_109B0[2] = { 12, 20 };
s32 lbl_1_data_109B8[3] = { 14, 13, 20 };
s32 lbl_1_data_109C4[3] = { 15, 13, 20 };
s32 lbl_1_data_109D0[2] = { 16, 20 };
s32 lbl_1_data_109D8[3] = { 18, 17, 20 };
s32 lbl_1_data_109E4[3] = { 19, 17, 20 };
