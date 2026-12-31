/* Functions from 0x00689648 to 0x006912CC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
extern void Memory_Delete(void *);
#pragma cplusplus on
class VObj68D8A4 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
extern void Season_AddArrangeTeam(void *, u32, void *);
extern void ArrangeImport_KeepClub(void *, u32);
extern void *Season_GetLeagueData(void);
extern void Season_SetTeamInfo(void *, void *, int, int, int);
extern void Season_SetArrangeRecord(void *, s32);
extern int SpringCamp_GetSite_631194(int);
extern void Season_SetCampSite(int, int);
extern void *gExpansionTeams[];
typedef struct S69051C { char pad[0x108]; void *u108; f32 u10C; f32 u110; } S69051C;
void *Memory_New(s32);
extern void Memory_Delete(void *);
extern void *lbl_1_data_15EF38[];
void Pane_Destroy(void *, int);
extern void Pane_SetScaleY(void *, f32);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class VCls40 {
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
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(void *);
    virtual void vf44();
    virtual int vf48(int);
    virtual void vf4C();
};
#pragma cplusplus reset
void Pane_SetPos(void *, void *);
void SeasonLayout_GetPicturePosition(void *, s32, u32);
void __destroy_arr(void *, void *, int, int);

void* SeasonTeamFilter_Init(void*);
extern void PlayerFilter_Free(void);
extern void* gPlayerFilter[];
extern void CleanupList_Add(void *, void (*)(void));
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;

#pragma cplusplus on
struct VObj690564 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
};
struct VObj6905E4 {
    virtual void vf08(int);
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern s32 lbl_1_data_15EF10[10];
typedef struct Res69032C {
    void *unk0[3];
    void *unkC[3];
    u32 unk18;
    u32 unk1C;
    u32 unk20;
} Res69032C;
typedef struct Slot69032C {
    s32 unk0;
    void **unk4;
} Slot69032C;
typedef struct Obj69032C {
    u8 pad0[0xDC];
    void *unkDC[3];
    Slot69032C unkE8[3];
    void *unk100;
    void *unk104;
    void *unk108;
} Obj69032C;
extern void *lbl_1_data_15EF78[];
void Picture_Load(void *, s32, void *);
void Picture_SetPalettes(void *, void *);
void ClubSetup_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *memset(void *, int, u32);
void ArrangeTeam_CreatePlayers(void);
void fn_1_2CF18(void);
typedef struct O6905F8 {
    void *vt;
    u8 pad4[4];
    u8 unk8[0x4890];
} O6905F8;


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

#pragma cplusplus on
extern "C" {
        void *Picture_AddEmpty(void *);
            void Pane_SetPos(void *, void *);
            void SeasonLayout_GetPicturePosition(void *, s32, u32);
    }

#pragma cplusplus reset


void Memory_Delete(void *);


void *SeasonHelpRow_New(void *);
void SeasonHelpRow_SetBackground(void *, int, int);
s32 SeasonHelpRow_GetPicture(void *);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void SeasonHelpRow_ResetMark(S69051C *arg0);
extern "C" void SeasonHelpRow_SetTitle(u8 *arg0);
extern "C" void SeasonHelpRow_ShowMark(u8 *arg0, int arg1);
#pragma dont_inline off
#pragma auto_inline on

#pragma auto_inline reset
#pragma cplusplus reset
#pragma dont_inline reset


#pragma scheduling off

#pragma scheduling reset


#pragma cplusplus on
extern "C" void SeasonHelpRow_AnimateMark(u8 *);

#pragma cplusplus reset


#pragma cplusplus on

extern "C" void *SeasonHelpRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj6905E4 *a = *(VObj6905E4 **)((u8 *)arg0 + 0x108);
        *(void **)arg0 = ((u32 *)lbl_1_data_15EF38);
        if (a != 0) {
            if (a != 0) {
                a->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x108) = 0;
        }
        VObj6905E4 *b = *(VObj6905E4 **)((u8 *)arg0 + 0x104);
        if (b != 0) {
            if (b != 0) {
                b->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x104) = 0;
        }
        VObj6905E4 *c = *(VObj6905E4 **)((u8 *)arg0 + 0x100);
        if (c != 0) {
            if (c != 0) {
                c->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x100) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *Memory_New(s32);
#pragma cplusplus on
extern "C" void *SeasonHelpRow_New(void *arg0) {
    u8 *obj = (u8 *)Memory_New(0x120);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u32 *)lbl_1_data_15EF38);
        *(s32 *)(obj + 0x100) = 0;
        *(s32 *)(obj + 0x104) = 0;
        *(s32 *)(obj + 0x108) = 0;
        *(f32 *)(obj + 0x10C) = 1.0f;
        *(f32 *)(obj + 0x110) = 0.01f;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((VCls40 *)obj)->vf3C();
    }
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *FileData_LoadPalette(s32, void *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Pane_AddPos(void *, void *);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void SeasonLayout_GetPicturePixelSize(void *, s32, u32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" const u32 lbl_1_rodata_14CE8;
#pragma use_lmw_stmw on
extern "C" void SeasonHelpRow_Build(Obj69032C *arg0) {
    Res69032C *res = (Res69032C *)lbl_1_data_15EF10;
    f32 diff[4] __attribute__((aligned(16)));
    f32 to[4] __attribute__((aligned(16)));
    f32 from[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 size[4] __attribute__((aligned(16)));
    Obj69032C *slotObj = arg0;
    void **src = res->unkC;
    Obj69032C *texObj = arg0;
    void **tex = arg0->unkDC;
    u32 i;
    for (i = 0; i < 3; i++) {
        slotObj->unkE8[0].unk0 = 1;
        texObj->unkDC[0] = FileData_LoadPalette(0x844, *src);
        slotObj->unkE8[0].unk4 = tex;
        src++;
        slotObj = (Obj69032C *)((u8 *)slotObj + sizeof(Slot69032C));
        tex++;
        texObj = (Obj69032C *)((u8 *)texObj + sizeof(void *));
    }
    arg0->unk100 = Picture_AddEmpty(arg0);
    Picture_SetAutoPos(arg0->unk100, 0);
    arg0->unk104 = Label_Add(arg0, 0x80, lbl_1_rodata_14CE8);
    Pane_SetRoot(arg0->unk104, 0);
    SeasonLayout_GetPicturePosition(from, 0x844, res->unk1C);
    SeasonLayout_GetPicturePosition(to, 0x844, res->unk18);
    Vec_Subtract(diff, to, from);
    Pane_SetPos(arg0->unk104, diff);
    arg0->unk108 = Picture_AddEmpty(arg0);
    Picture_SetAutoPos(arg0->unk108, 0);
    Picture_Load(arg0->unk108, 0x844, res->unk0[2]);
    SeasonLayout_GetPicturePosition(pos, 0x844, res->unk20);
    Pane_SetPos(arg0->unk108, pos);
    SeasonLayout_GetPicturePixelSize(size, 0x844, (u32)res->unk0[2]);
    Pane_AddPos(arg0->unk108, size);
    ((VObj6905E4 *)arg0->unk108)->vf10(0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonHelpRow_AnimateMark(u8 *self) {
    if (((*(u8 *)(*(u8 **)(self + 0x108) + 0x24) >> 6) & 1) == 0) return;
    *(f32 *)(self + 0x10C) += *(f32 *)(self + 0x110);
    if (*(f32 *)(self + 0x10C) < 0.8f) {
        *(f32 *)(self + 0x10C) = 0.8f;
        *(f32 *)(self + 0x110) *= -1.0f;
    }
    if (*(f32 *)(self + 0x10C) > 1.05f) {
        *(f32 *)(self + 0x10C) = 1.05f;
        *(f32 *)(self + 0x110) *= -1.0f;
    }
    Pane_SetScaleY(*(void **)(self + 0x108), *(f32 *)(self + 0x10C));
}


extern void Pane_SetScaleY(void *, f32);
void *ClubSetup_Destroy(void *, int);
#pragma cplusplus on
extern "C" void SeasonHelpRow_ResetMark(S69051C *arg0) {
    arg0->u10C = 1.0f;
    Pane_SetScaleY(arg0->u108, arg0->u10C);
    arg0->u110 = 0.01f;
}
#pragma cplusplus reset
void SeasonHelpRow_SetBackground(void *arg0, int arg1, int arg2) {
    Picture_Load(M2C_FIELD(arg0, void **, 0x100), 0x844, (void *)lbl_1_data_15EF10[arg1]);
    Picture_SetPalettes(M2C_FIELD(arg0, void **, 0x100), (char *)arg0 + arg2 * 8 + 0xE8);
}

#pragma cplusplus on
extern "C" void SeasonHelpRow_SetTitle(u8 *arg0) {
    (*(VObj690564 **)(arg0 + 0x104))->vf40();
}
#pragma cplusplus reset

s32 Picture_GetData(void *arg0);
s32 SeasonHelpRow_GetPicture(void *arg0) {
    return Picture_GetData(M2C_FIELD(arg0, void **, 0x100));
}

#pragma cplusplus on
extern "C" void SeasonHelpRow_ShowMark(u8 *arg0, int arg1) {
    (*(VObj6905E4 **)(arg0 + 0x108))->vf10(arg1);
}
#pragma cplusplus reset

O6905F8 *ExpansionTeams_Create(O6905F8 *arg0) {
    ClubSetup_Create(arg0);
    arg0->vt = ((u8 *)lbl_1_data_15EF78);
    __construct_array(&arg0->unk8, ArrangeTeam_CreatePlayers, fn_1_2CF18, 0x2448, 2);
    memset(&arg0->unk8, 0, 0x4890);
    return arg0;
}

void *ExpansionTeams_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 8, fn_1_2CF18, 0x2448, 2);
        ClubSetup_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *ExpansionTeams_New(void) {
    O6905F8 *p = (O6905F8 *)Memory_New(0x4898);
    if (p != 0) {
        p = ExpansionTeams_Create(p);
    }
    gExpansionTeams[0] = p;
    if (p != 0) {
        ((VCls40 *)p)->vf0C();
    }
    return gExpansionTeams[0];
}
#pragma cplusplus reset

void* ExpansionTeams_Get(void);
extern void* gExpansionTeams[];
void* ExpansionTeams_Get(void) { return gExpansionTeams[0]; }

#pragma cplusplus on
extern "C" void ExpansionTeams_Free(void) {
    VObj68D8A4 *p = *(VObj68D8A4 **)gExpansionTeams;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gExpansionTeams[0] = 0;
    }
}
#pragma cplusplus reset

void *Season_GetArrangeRecord(s32 arg0);
void Arrange_CopyRecord(void *arg0, void *arg1);
void ExpansionTeams_Init(void *arg0) {
    u8 *p = (u8 *)arg0 + 0x4A;
    s32 i;
    for (i = 0; i < 2; i++) {
        Arrange_CopyRecord(p, Season_GetArrangeRecord(i + 0x1E));
        p += 0x2448;
    }
}

u8 *ExpansionTeams_GetTeam(u8 *arg0, s32 arg1) {
    return arg0 + (arg1 - 0x1e) * 0x2448 + 8;
}

void ExpansionTeams_StorePlace(u8 *arg0, s32 arg1) {
    Season_SetArrangeRecord((void *)arg1, (s32)(arg0 + (arg1 - 0x1e) * 0x2448 + 0x4a));
    Season_SetCampSite(arg1, SpringCamp_GetSite_631194(arg1));
}

extern void ArrangeImport_New();
void ExpansionTeams_StartImport() {
    ArrangeImport_New();
}

void *ArrangeImport_Get(void);
void Season_BringArrangePlayers(void);
void ArrangeImport_Free(void);
/* Brings the players of the Arrange teams into the season being created. */
void Season_ImportArrangeTeams(void) {
    ArrangeImport_Get();
    Season_BringArrangePlayers();
    ArrangeImport_Free();
}

/* Puts a team in a place of the season being created: a club, an Arrange team or an expansion one. */
void Season_PlaceTeam(s32 *arg0, int arg1, u32 arg2, int arg3, int arg4) {
    s32 player = arg1;
    s32 kind = 0x92;
    if (arg2 - 0x21 <= 0x1f) {
        Season_AddArrangeTeam(ArrangeImport_Get(), arg2, (void *)player);
        kind = arg2;
    } else if (arg2 - 0x41 <= 1) {
        ExpansionTeams_StorePlace((u8 *)arg0, player);
        kind = 0x41;
    } else if (arg2 - 1 <= 0x1d) {
        ArrangeImport_KeepClub(ArrangeImport_Get(), arg2);
        kind = arg2;
    }
    Season_SetTeamInfo(Season_GetLeagueData(), (void *)player, kind, arg3, arg4);
    arg0[1]++;
}

extern void *lbl_1_data_15EF88[];
extern Unk8003E330* fn_1_5FC5C8(Unk8003E330*);
Unk8003E330* SeasonModeTools_Create(register Unk8003E330* arg0) {
    fn_1_5FC5C8(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_15EF88);
    return arg0;
}

extern void fn_1_5FC604(void*, int);
extern void Memory_Delete(void*);
void* SeasonModeTools_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_5FC604(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void* fn_1_573FA8(void);
void* Memory_New(s32);
extern void* SeasonTeamFilter_New(void*);
void SeasonModeTools_CreatePlayerFilter(void) { SeasonTeamFilter_New(fn_1_573FA8()); }

void* SeasonTeamFilter_New(void *arg0) {
    void *p = Memory_New(4);
    if (p != 0) {
        p = SeasonTeamFilter_Init(p);
    }
    gPlayerFilter[0] = p;
    if (arg0 != 0) {
        CleanupList_Add(arg0, PlayerFilter_Free);
    }
    return gPlayerFilter[0];
}

s32 fn_1_690A50(void) {
    return 0x20;
}

void fn_1_690A58(void) {
}

extern void* SeasonWork_New(void*);
void* SeasonModeTools_NewData(void* arg0, void* arg1) {
    return SeasonWork_New(arg1);
}

void* Memory_New(s32);
void* SeasonDayWork_Create(void*);
void* SeasonGameRecorder_Create(void*);
void* SeasonUserGameTime_Create(void*);
void* SeasonCalendar_Create(void*);
void* SeasonPostseasonCheck_Create(void*);
#pragma cplusplus on
struct VObj690B24 {
    virtual void vf08(void *);
};
#pragma cplusplus reset
void fn_1_60AA08(void*, void*);
void* SeasonTeamFilter_Init(void*);
extern void PlayerFilter_Free(void);
extern void* gPlayerFilter[];
#pragma cplusplus on
struct VObj5C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void *vf5C();
};
#pragma cplusplus reset
void* fn_1_687C7C(void*);
void* fn_1_690A64(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = fn_1_687C7C(p);
    }
    return p;
}

void* SeasonModeData_Create(void*);
void* SeasonModeTools_NewModeData(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = SeasonModeData_Create(p);
    }
    return p;
}

void* SeasonGrowthPolicy_Create(void*);
void* SeasonModeTools_NewGrowthPolicy(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = SeasonGrowthPolicy_Create(p);
    }
    return p;
}

#pragma cplusplus on
extern "C" void* SeasonModeTools_NewDayWork(void) {
    void* p = Memory_New(8);
    void* q;
    if (p != 0) {
        p = SeasonDayWork_Create(p);
    }
    q = Memory_New(4);
    if (q != 0) {
        q = SeasonPostseasonCheck_Create(q);
    }
    ((VObj690B24 *)p)->vf08(q);
    return p;
}
#pragma cplusplus reset

void* SeasonRosterManager_Create(void*);
void* SeasonModeTools_NewRosterManager(void) {
    void* p = Memory_New(0x34D4);
    if (p != 0) {
        p = SeasonRosterManager_Create(p);
    }
    return p;
}

extern u8 lbl_1_data_156A88[72];
extern void DayWork_Create(void*);
void* SeasonDayWork_Create(register void* arg0) {
    DayWork_Create(arg0);
    M2C_FIELD(arg0, void**, 0) = lbl_1_data_156A88;
    return arg0;
}

void* SeasonModeTools_NewGameRecorder(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = SeasonGameRecorder_Create(p);
    }
    return p;
}

extern u8 lbl_1_data_15FE78[16];
extern void fn_1_492F14(void*);
void* SeasonGameRecorder_Create(register void* arg0) {
    fn_1_492F14(arg0);
    M2C_FIELD(arg0, void**, 0) = lbl_1_data_15FE78;
    return arg0;
}

void* SeasonModeTools_NewGameTime(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = SeasonUserGameTime_Create(p);
    }
    return p;
}

void* SeasonModeTools_NewCalendar(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = SeasonCalendar_Create(p);
    }
    return p;
}

void* SeasonPlayerForgetter_Create(void**);
void* SeasonStatsKeeper_Create(void*);
void* SeasonModeTools_NewPlayerForgetter(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = SeasonPlayerForgetter_Create(p);
    }
    return p;
}

extern u8 lbl_1_data_160050[16];
extern void fn_1_492FF0(void*);
void* SeasonPlayerForgetter_Create(register void** arg0) {
    fn_1_492FF0(arg0);
    *arg0 = lbl_1_data_160050;
    return arg0;
}

void* SeasonModeTools_NewStatsKeeper(void) {
    void* p = Memory_New(4);
    if (p != 0) {
        p = SeasonStatsKeeper_Create(p);
    }
    return p;
}

extern u8 lbl_1_data_162A40[48];
extern void fn_1_49306C(void*);
void* SeasonStatsKeeper_Create(void* arg0) {
    void* result = arg0;
    fn_1_49306C(result);
    M2C_FIELD(result, void**, 0) = &lbl_1_data_162A40;
    return result;
}

void* SeasonMessageQueue_Create(void*);
void* SeasonModeTools_NewMessageQueue(void) {
    void* p = Memory_New(0xB20);
    if (p != 0) {
        p = SeasonMessageQueue_Create(p);
    }
    return p;
}

void* DayEvents_Create(void*);
void* SeasonModeTools_NewDayEvents(void) {
    void* p = Memory_New(8);
    if (p != 0) {
        p = DayEvents_Create(p);
    }
    return p;
}

void* SeasonSkipTarget_Create(void*);
void* SeasonModeTools_NewSkipTarget(void) {
    void* p = Memory_New(0xC);
    if (p != 0) {
        p = SeasonSkipTarget_Create(p);
    }
    return p;
}

extern void CleanupList_Add(void *, void (*)(void));
void* SeasonRegularMatch_New();
#pragma cplusplus on
extern "C" void SeasonModeTools_CreateMatch(VObj5C *self) {
    fn_1_573FA8();
    void *a = SeasonRegularMatch_New();
    fn_1_60AA08(a, self->vf5C());
}
#pragma cplusplus reset
extern void *SeasonRegularMatch_Init(void *);
extern void ModeMatch_Free(void);
void* SeasonRegularMatch_New();
void *SeasonRegularMatch_New(void *arg0) {
    extern void *gModeMatch[];
    void *p = Memory_New(0x20);
    if (p != NULL) {
        p = SeasonRegularMatch_Init(p);
    }
    gModeMatch[0] = p;
    if (arg0 != NULL) {
        CleanupList_Add(arg0, ModeMatch_Free);
    }
    return gModeMatch[0];
}

s32 SeasonModeTools_GetPlayerCapacity(void) {
    return 0x696;
}

s32 SeasonModeTools_GetFirstPlayerId(void) {
    return 0x1b59;
}

s32 SeasonModeTools_GetLastPlayerId(void) {
    return 9000;
}

void *OfficeStadiumPicture_Create(void *);
void Pane_Destroy(void *, int);
void OfficeStadiumPicture_BuildWindow(O3A *);
#pragma cplusplus on
struct VObj690EE8 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual VObj690EE8 *vf20(void *, int);
};
#pragma cplusplus reset

/* Tells how many seasons the mode lasts: ten. */
s32 Season_GetMaxYears(void) {
    return 10;
}

#pragma cplusplus on
extern "C" void *OfficeStadiumPicture_New(void *arg0) {
    VObj690EE8 *p;
    void *obj = Memory_New(0xE0);
    if (obj != 0) {
        obj = OfficeStadiumPicture_Create(obj);
    }
    p = (VObj690EE8 *)obj;
    if (p != 0) {
        p = p->vf20(arg0, -1);
        if (p != 0) {
            OfficeStadiumPicture_BuildWindow((O3A *)p);
        }
    }
    return p;
}
#pragma cplusplus reset

void Pane_SetRoot(void *, s32);

#pragma dont_inline on
#pragma dont_inline reset


extern void Pane_Create(void *);
void *OfficeStadiumPicture_Create(void *arg0);


void OfficeStadiumPicture_BuildWindow(O3A *);
void Pane_SetRoot(void *, s32);
void OfficeStadiumPicture_BuildWindow(O3A *arg0);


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
void * gExpansionTeams[2];

s32 lbl_1_data_15EF10[10] = {
    0x40001a2c, 0x40001a74, 0x400029ac, 0x40000220, 0x40000440, 0x40000660, 0x40000dd0, 0x40000dc8, 0x40000dd8, 0
};
void *lbl_1_data_15EF38[16] = {
    0, 0, (void *)SeasonHelpRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonHelpRow_Build
};

void *lbl_1_data_15EF78[4] = {
    0, 0, (void *)ExpansionTeams_Destroy, (void *)ExpansionTeams_Init
};

extern void fn_1_5FC65C(void);
extern void fn_1_5FC6E4(void);
extern void fn_1_5FC7A8(void);
extern void fn_1_5FC830(void);
extern void fn_1_5FC8F4(void);
extern void fn_1_5FC918(void);
extern void fn_1_5FC9A0(void);
void *lbl_1_data_15EF88[32] = {
    0, 0, (void *)fn_1_5FC65C, (void *)fn_1_5FC6E4, (void *)fn_1_5FC7A8, (void *)fn_1_5FC830, (void *)fn_1_5FC8F4,
    (void *)fn_1_5FC918, (void *)fn_1_5FC9A0, (void *)SeasonModeTools_CreatePlayerFilter, (void *)SeasonModeTools_CreateMatch, (void *)fn_1_690A50, (void
    *)SeasonModeTools_Destroy, (void *)SeasonModeTools_NewData, (void *)fn_1_690A64, (void *)SeasonModeTools_NewModeData, (void *)SeasonModeTools_NewGrowthPolicy, (void
    *)SeasonModeTools_NewRosterManager, (void *)SeasonModeTools_NewDayWork, (void *)SeasonModeTools_NewGameRecorder, (void *)SeasonModeTools_NewGameTime, (void *)SeasonModeTools_NewCalendar, (void
    *)SeasonModeTools_NewPlayerForgetter, (void *)SeasonModeTools_NewStatsKeeper, (void *)SeasonModeTools_NewMessageQueue, (void *)SeasonModeTools_NewDayEvents, (void *)SeasonModeTools_NewSkipTarget, (void
    *)SeasonModeTools_GetPlayerCapacity, (void *)SeasonModeTools_GetFirstPlayerId, (void *)SeasonModeTools_GetLastPlayerId, (void *)Season_GetMaxYears, (void *)fn_1_690A58
};
