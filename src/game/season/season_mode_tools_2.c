/* Functions from 0x00689648 to 0x006912CC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
extern void Memory_Delete(void *);
s32 Season_GetUserTeam(void);
extern void Memory_Delete(void *);
void Pane_Destroy(void *, int);
extern void Pane_Create(void *);
extern void *Window_New(void);
extern void Window_AddPicture(void *, s32, u32, s32, s32);

typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;

#pragma cplusplus on
struct VObj6905E4 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset


extern void Memory_Delete(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


extern void Memory_Delete(void *);

#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
struct Obj68A530_Sub {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
};
struct Obj68A530 {
    u8 pad0[0x2C64];
    u8 m2C64[44][0xA20];
    u8 m1E9E4[0x10];
    Obj68A530_Sub *m1E9F4;
    s32 *m1E9F8;
    s32 m1E9FC;
    u16 m1EA00;
    u16 pad1EA02;
    s32 m1EA04;
    s32 m1EA08;
    void *m1EA0C;
    void *m1EA10;
    s32 m1EA14;
    s32 m1EA18;
    s32 m1EA1C;
    s32 m1EA20;
    s32 m1EA24;
    u8 pad1EA28[8];
    void *m1EA30;
};
#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj68A530::*Obj68A530Fn)();
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_common_subs off


#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset


extern void Pane_SetRoot(void *, s32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma cplusplus on
extern "C" {
void Memory_Delete(void *);
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset


void Memory_Delete(void *);


#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
extern void Window_Clear(void *);

#pragma auto_inline reset
#pragma cplusplus reset
#pragma dont_inline reset


#pragma scheduling off

#pragma scheduling reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void Memory_Delete(void*);


s32 Finance_GetBalanceTier(void);
void *OfficeStadiumPicture_GetTierFile(s32);
extern const s32 gOfficeTierFiles[];
extern void *lbl_1_data_15F0C0[];
void *OfficeStadiumPicture_Create(void *);
void Pane_Destroy(void *, int);
void OfficeStadiumPicture_BuildWindow(O3A *);


extern const u32 gOfficeStadiumFiles[];
u32 data_691160_tbl0[3] = { 0x400000B0, 0x400000B0, 0x400000B0 };
static u32 data_691160_tbl1[37] = {
    0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0,
    0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0,
    0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0,
    0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C4, 0x400000C4,
    0x400000C4, 0x400000C4, 0x400000EC, 0x400000EC, 0x400000F0
};
static u32 data_691160_tbl2[4] = { 0x4000014C, 0x40000194, 0x400001DC, 0x40000224 };
static u32 data_691160_unkB0 = 0x40000044;
static u32 data_691160_unkB4 = 0x40000040;
typedef struct Info691160 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
} Info691160;
void Window_Clear(void *);
void Window_SetImmediateDraw(void *, s32);
void Window_FlushBatch(void *);
void Pane_SetRoot(void *, s32);
s32 Season_GetUserTeam(void);
s32 Season_GetTeamStadium(s32);
s32 SeasonTrophies_GetDivisionTitles(void);
s32 SeasonTrophies_GetDivisionSeries(void);
s32 SeasonTrophies_GetPennants(void);
s32 SeasonTrophies_GetWorldSeries(void);
void OfficeStadiumPicture_Draw(void *, void *);
u32 OfficeStadiumPicture_GetStadiumFile(u32 arg0) {
    u32 i = arg0 - 1;
    return gOfficeStadiumFiles[i];
}

#pragma dont_inline on
void *OfficeStadiumPicture_GetTierFile(s32 arg0) {
    return (void *)gOfficeTierFiles[arg0];
}
#pragma dont_inline reset

void OfficeStadiumPicture_GetCurrentTierFile(void) { OfficeStadiumPicture_GetTierFile(Finance_GetBalanceTier()); }

extern void Pane_Create(void *);
void *OfficeStadiumPicture_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15F0C0);
    *(s32 *)((u8 *)arg0 + 0xDC) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *OfficeStadiumPicture_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj6905E4 *obj = *(VObj6905E4 **)((u8 *)arg0 + 0xDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_15F0C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *Window_New(void);
void OfficeStadiumPicture_BuildWindow(O3A *);
void Pane_SetRoot(void *, s32);
void OfficeStadiumPicture_BuildWindow(O3A *arg0) {
    arg0->f_dc = Window_New();
    Pane_SetRoot(arg0->f_dc, 0);
}

void OfficeStadiumPicture_ShowCurrent(void *arg0) {
    struct {
        s32 unk0;
        s32 unk4;
        u8 unk8;
        u8 unk9;
        u8 unkA;
        u8 unkB;
    } info;
    info.unk0 = Finance_GetBalanceTier();
    info.unk4 = Season_GetTeamStadium(Season_GetUserTeam());
    info.unk8 = SeasonTrophies_GetDivisionTitles() != 0;
    info.unk9 = SeasonTrophies_GetDivisionSeries() != 0;
    info.unkA = SeasonTrophies_GetPennants() != 0;
    info.unkB = SeasonTrophies_GetWorldSeries() != 0;
    OfficeStadiumPicture_Draw(arg0, &info);
}

void OfficeStadiumPicture_Draw(void *arg0, void *arg1) {
    Info691160 *info = (Info691160 *)arg1;
    u8 *self = (u8 *)arg0;
    s32 idx = info->unk4 - 1;
    Window_Clear(*(void **)(self + 0xDC));
    Window_SetImmediateDraw(*(void **)(self + 0xDC), 0);
    Pane_SetRoot(*(void **)(self + 0xDC), 0);
    Window_AddPicture(*(void **)(self + 0xDC), gOfficeStadiumFiles[idx], data_691160_tbl1[idx], 0x919, data_691160_unkB0);
    Window_AddPicture(*(void **)(self + 0xDC), (s32)gOfficeTierFiles[info->unk0], data_691160_tbl0[info->unk0], 0, 0);
    if (info->unk8 != 0) {
        Window_AddPicture(*(void **)(self + 0xDC), 0x919, data_691160_tbl2[0], 0x919, data_691160_unkB4);
    }
    if (info->unk9 != 0) {
        Window_AddPicture(*(void **)(self + 0xDC), 0x919, data_691160_tbl2[1], 0x919, data_691160_unkB4);
    }
    if (info->unkA != 0) {
        Window_AddPicture(*(void **)(self + 0xDC), 0x919, data_691160_tbl2[2], 0x919, data_691160_unkB4);
    }
    if (info->unkB != 0) {
        Window_AddPicture(*(void **)(self + 0xDC), 0x919, data_691160_tbl2[3], 0x919, data_691160_unkB4);
    }
    Window_FlushBatch(*(void **)(self + 0xDC));
}
extern void Screen_AttachNodeAt(void);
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
const u32 gOfficeStadiumFiles[37] = {
    2330, 2331, 2339, 2332, 2348, 2344, 2349, 2350, 2335, 2333, 2351, 2334, 2347, 2342, 2352, 2340, 2353, 2341,
    2336, 2337, 2343, 2354, 2338, 2355, 2356, 2357, 2358, 2359, 2346, 2360, 2361, 2362, 3504, 3505, 4342, 4343, 4341
};
const s32 gOfficeTierFiles[3] = { 0xda6, 0xda5, 0xda4 };
void *lbl_1_data_15F0C0[34] = {
    0, 0, (void *)OfficeStadiumPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0
};


