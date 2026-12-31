/* Functions from 0x004BD37C to 0x004BF770 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *LifeRosterWork_New(void);
extern void *LifeDraftNews_New(void *);
extern void DayAdvanceLong_Setup(void *);
extern void DayAdvanceLong_Update(void *);
extern void DayAdvanceLong_Release(void *);

void LifeAmountInput_StepWait(void *);
void LifeAmountInput_StepChange(void *);
typedef struct L4BD37C_Ptmf { int this_delta; int vtbl_offset; void (*func)(void *); } L4BD37C_Ptmf;

typedef struct L4BF290_Obj {
    u8 pad0[0x48];
    u8 unk48[0x6C];
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    u8 padC4[0x10];
    int unkD4;
    int unkD8;
    u8 padDC[0x390 - 0xDC];
    void* unk390[3];
} L4BF290_Obj;

#pragma cplusplus on
struct L4BDE78_Del { virtual ~L4BDE78_Del(); };
#pragma cplusplus reset
typedef struct { s32 x, y, z; } L4BE9A0_Tri;
typedef struct { L4BE9A0_Tri e[2]; } L4BE9A0_Tbl;
typedef struct L4BE7D8_Obj {
    u8 pad0[0xE8];
    struct L4BDE78_Del *unkE8;
    struct L4BDE78_Del *unkEC;
    u8 padF0[0x390 - 0xF0];
    struct L4BDE78_Del *unk390[3];
    struct L4BDE78_Del *unk39C;
    struct L4BDE78_Del *unk3A0[2];
} L4BE7D8_Obj;
typedef struct V3_4BEA20 { s32 x, y, z; } V3_4BEA20;
extern void LifeAmountInput_CopyStep(void *, s32 *);
extern u8 lbl_1_data_13DCC0[120];
extern u8 lbl_1_data_13DD50[12];
extern u8 lbl_1_data_13DD5C[12];
extern u8 lbl_1_data_13DD68[12];
extern s32 Schedule_CountGamesByTime(s32, s32);
extern void DayAdvance_StartRecordsOnly(void *);
extern void *DayWork_GetManager(void);
typedef struct L4BDAC8_Tri { int x, y, z; } L4BDAC8_Tri;
extern void LifeSeason_SetSkipping(void *);
extern void DayAdvance_StepFinish(void *);
extern void DayAdvance_Start(void);
extern void LifeStatus_Keep(void);
extern void SeasonMessage_GetQueue(void);
extern void MessageQueue_Clear(void);
extern void fn_1_4A3A50(int);
extern void DayAdvance_MoveDate(void);
extern void LifeSeason_SetDayPart(int);
extern void *Memory_New(int);
extern void UpdateTask_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *LifeAmountInput_Create(void *, void *, void *, void *);
extern f64 sin(f64);
extern void *LifeDayAdvance_New(void *);
extern unsigned char lbl_1_data_13DD74[28];
extern int lbl_1_data_13DD38[3];
extern u8 lbl_1_data_13DD44[12];
extern int DayAdvance_IsActive(void *);
#pragma cplusplus on
struct V4BD7A0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); };
#pragma cplusplus reset
#pragma cplusplus on
struct V4BE668 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1c(void *); };
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
typedef struct L4BD99C_Vec { int x, y, z; } L4BD99C_Vec;
extern void DayAdvance_CreateLong(void*);
extern void PlayerPlate_Destroy(void*, int);
extern void Memory_Delete(void*);
typedef struct L4BD37C_Ent { s32 unk0; s32 unk4; u8 unk8; s32 unkC; u32 unk10; } L4BD37C_Ent;
const L4BD37C_Ent gLifePitchingColumns[35] = {
    { 0x23, 0x1C, 4, 7, 0x400753BC }, { 0x2A, 0x1D, 6, 9, 0x40075404 }, { 0x32, 0x1E, 4, 8, 0x4007556C },
    { 0x21, 0x1F, 3, 0, 0x40075524 }, { 0x22, 0x20, 3, 0, 0x400754DC }, { 0x28, 0x21, 3, 0, 0x40074C6C },
    { 0x29, 0x22, 3, 0, 0x40074CB4 }, { 0x3F, 0x23, 3, 0, 0x4007475C }, { 0x24, 0x24, 3, 0, 0x400757F4 },
    { 0x27, 0x25, 3, 0, 0x40074C24 }, { 0x26, 0x26, 3, 0, 0x40074BDC }, { 0x31, 0x27, 3, 0, 0x4007490C },
    { 0x30, 0x28, 3, 0, 0x400748C4 }, { 0x2F, 0x29, 3, 0, 0x4007487C }, { 0x2E, 0x2A, 3, 0, 0x40074DD4 },
    { 0x3C, 0x2B, 4, 3, 0x400746CC }, { 0x34, 0x2C, 3, 0, 0x4007499C }, { 0x2C, 0x2D, 3, 0, 0x40074D44 },
    { 0x2D, 0x2E, 3, 0, 0x40074D8C }, { 0x25, 0x2F, 3, 0, 0x40074B94 }, { 0x2B, 0x30, 3, 0, 0x40074CFC },
    { 0x33, 0x31, 3, 0, 0x40074954 }, { 0x35, 0x32, 3, 0, 0x400749E4 }, { 0x36, 0x33, 3, 0, 0x40074A2C },
    { 0x37, 0x34, 3, 0, 0x40074A74 }, { 0x38, 0x35, 3, 0, 0x40074ABC }, { 0x39, 0x36, 3, 2, 0x40074B4C },
    { 0x3A, 0x37, 3, 2, 0x40074B04 }, { 0x3B, 0x38, 3, 1, 0x40074684 }, { 0x3D, 0x39, 4, 0, 0x40074714 },
    { 0x3E, 0x3A, 4, 0, 0x40074FCC }, { 0x40, 0x3B, 3, 0, 0x4007544C }, { 0x41, 0x3C, 3, 2, 0x400747A4 },
    { 0x42, 0x3D, 3, 0, 0x400747EC }, { 0x43, 0x3E, 3, 1, 0x40075494 },
};
const L4BD37C_Ent lbl_1_rodata_2E5B4[5] = {
    { 0x3C, 0x2B, 4, 3, 0x400746CC }, { 0x3D, 0x39, 4, 0, 0x40075914 }, { 0x2B, 0x30, 3, 0, 0x40074CFC },
    { 0x2E, 0x2A, 3, 0, 0x40074DD4 }, { 0x31, 0x27, 3, 0, 0x4007490C },
};
const L4BD37C_Ent lbl_1_rodata_2E618[5] = {
    { 0x23, 0x1C, 4, 7, 0x40075B54 }, { 0x21, 0x1F, 3, 0, 0x40075B9C }, { 0x22, 0x20, 3, 0, 0x40075BE4 },
    { 0x28, 0x21, 3, 0, 0x40075C2C }, { 0x2A, 0x1D, 6, 9, 0x40075C74 },
};
const L4BD37C_Ent lbl_1_rodata_2E67C[29] = {
    { 0xF, 0x0, 4, 3, 0x400757AC }, { 0x0, 0x1, 3, 0, 0x400757F4 }, { 0x1, 0x2, 4, 0, 0x40075914 },
    { 0x3, 0x3, 3, 0, 0x400758CC }, { 0x4, 0x4, 3, 0, 0x40075134 }, { 0x5, 0x5, 3, 0, 0x4007517C },
    { 0x6, 0x6, 3, 0, 0x4007595C }, { 0x7, 0x7, 3, 0, 0x400751C4 }, { 0x2, 0x8, 3, 0, 0x400750EC },
    { 0xA, 0x9, 3, 0, 0x4007529C }, { 0x9, 0xA, 3, 0, 0x40075254 }, { 0x12, 0xB, 3, 0, 0x40074EF4 },
    { 0x11, 0xC, 3, 0, 0x40074EAC }, { 0x10, 0xD, 3, 0, 0x40074E64 }, { 0x14, 0xE, 3, 0, 0x40074F3C },
    { 0xD, 0xF, 4, 5, 0x40075374 }, { 0x8, 0x10, 3, 0, 0x4007520C }, { 0xB, 0x11, 3, 0, 0x400752E4 },
    { 0xC, 0x12, 3, 0, 0x4007532C }, { 0xE, 0x13, 4, 6, 0x40074E1C }, { 0x15, 0x14, 4, 0, 0x40074F84 },
    { 0x16, 0x15, 4, 0, 0x40074FCC }, { 0x17, 0x16, 3, 0, 0x40075014 }, { 0x18, 0x17, 4, 1, 0x4007505C },
    { 0x50, 0x40, 3, 0, 0x400755B4 }, { 0x19, 0x18, 3, 0, 0x400750A4 }, { 0x1A, 0x19, 3, 0, 0x40075884 },
    { 0x1B, 0x1A, 4, 2, 0x40074B4C }, { 0x1C, 0x1B, 4, 4, 0x4007583C },
};
const L4BD37C_Ent lbl_1_rodata_2E8C0[5] = {
    { 0xF, 0x0, 4, 3, 0x400757AC }, { 0x1, 0x2, 4, 0, 0x40075914 }, { 0x3, 0x3, 3, 0, 0x400758CC },
    { 0x6, 0x6, 3, 0, 0x4007595C }, { 0x7, 0x7, 3, 0, 0x400751C4 },
};
const L4BD37C_Ent lbl_1_rodata_2E924[3] = {
    { 0xF, 0x0, 4, 3, 0x400757AC }, { 0x1, 0x2, 4, 0, 0x40075914 }, { 0x3, 0x3, 3, 0, 0x400758CC },
};
const L4BD37C_Ent lbl_1_rodata_2E960[5] = {
    { 0x23, 0x1C, 4, 7, 0x40075B54 }, { 0x21, 0x1F, 3, 0, 0x40075B9C }, { 0x22, 0x20, 3, 0, 0x40075BE4 },
    { 0x28, 0x21, 3, 0, 0x40075C2C }, { 0x31, 0x27, 3, 0, 0x4007490C },
};
const L4BD37C_Ent lbl_1_rodata_2E9C4[5] = {
    { 0xF, 0x0, 4, 3, 0x400757AC }, { 0x6, 0x6, 3, 0, 0x4007595C }, { 0x7, 0x7, 3, 0, 0x400751C4 },
    { 0x3, 0x3, 3, 0, 0x400758CC }, { 0xB, 0x11, 3, 0, 0x400752E4 },
};
extern void *lbl_1_data_13DC68[];
extern void PlayerPlate_Create(void *);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
struct V4BD48C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(void *); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(int, int, int); };
#pragma cplusplus reset

const L4BD37C_Ent *LifeStatsGrid_GetColumn(u32 arg0, s32 arg1) {
    switch (arg0) {
    case 1: return &gLifePitchingColumns[arg1];
    case 3: case 4: case 8: case 9: case 10: return &lbl_1_rodata_2E618[arg1];
    case 5: case 6: case 7: return &lbl_1_rodata_2E5B4[arg1];
    case 2: return &lbl_1_rodata_2E67C[arg1];
    case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: return &lbl_1_rodata_2E8C0[arg1];
    case 11: return &lbl_1_rodata_2E924[arg1];
    case 20: return &lbl_1_rodata_2E960[arg1];
    case 21: return &lbl_1_rodata_2E9C4[arg1];
    }
    return 0;
}

s32 LifeStatsGrid_GetColumnCount(u32 arg0) {
    switch (arg0) {
    case 1: return 0x23;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: return 5;
    case 2: return 0x1D;
    case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: return 5;
    case 11: return 3;
    case 20: return 5;
    case 21: return 5;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void *LifeContactPlate_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x3F0);
    if (obj != 0) {
        PlayerPlate_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_13DC68);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((V4BD48C *)obj)->vf3C(arg1);
        ((V4BD48C *)obj)->vf4C(0, 0, 6);
    }
    return obj;
}
#pragma cplusplus reset

void* LifeContactPlate_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayerPlate_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" void *PlayerTable_GetById(u16);
extern "C" s32 *Life_GetFamilyMember(s32);
extern "C" void PlayerPlate_SetBack(void *, s32);
extern "C" void PlayerPlate_SetName(void *, u16 *);
extern "C" void PlayerPlate_SetForm(void *, s32);
extern "C" u16 *LifeContact_GetName(s32 *);
#pragma cplusplus on
#pragma legacy_struct_alignment on
extern "C" void LifeContactPlate_ShowContact(void *self, s32 *item) {
    struct Model { virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0; virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0; virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0; virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0; virtual void vf48(void *) = 0; };
    if (item[0] == 1) {
        ((Model *)self)->vf48(PlayerTable_GetById(*(u16 *)(item + 2)));
    } else {
        u16 id = *(u16 *)(item + 2);
        if (6 <= id && id <= 11) {
            PlayerPlate_SetBack(self, 0x15);
        } else if (12 <= id && id <= 15) {
            PlayerPlate_SetBack(self, 0x13);
        } else if (100 <= id && id <= 106) {
            if ((u8)*Life_GetFamilyMember(id - 100) == 1) {
                PlayerPlate_SetBack(self, 0x16);
            } else {
                PlayerPlate_SetBack(self, 0x15);
            }
        } else {
            PlayerPlate_SetBack(self, 0x16);
        }
        if (id == 12) {
            u16 names[] = { 0xF58, 0xFFFF };
            PlayerPlate_SetName(self, names);
        } else if (id == 14) {
            u16 names[] = { 0xF59, 0xFFFF };
            PlayerPlate_SetName(self, names);
        } else {
            PlayerPlate_SetName(self, LifeContact_GetName(item));
        }
        PlayerPlate_SetForm(self, 6);
    }
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


extern "C" void PlayerPlate_Build(void);
extern "C" void PlayerPlate_ShowInfo(void);
extern "C" void PlayerPlate_ShowPackedPlayer(void);
extern "C" void PlayerPlate_ShowPlayer(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_4E16C0(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_13DC68[22] = {
    0, 0, (void *)LifeContactPlate_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PlayerPlate_Build, (void *)fn_1_4E16C0,
    (void *)PlayerPlate_ShowPlayer, (void *)PlayerPlate_ShowPackedPlayer, (void *)PlayerPlate_ShowInfo,
    (void *)LifeContactPlate_ShowContact, 0
};
