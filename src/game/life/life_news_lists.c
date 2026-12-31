/* Functions from 0x00477F8C to 0x0047E348 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct UnkBits_1_3A0 {
    u32 unk0;
    u32 unk4_0 : 12;
    u32 unk4_12 : 1;
    u32 unk4_13 : 15;
    u32 unk4_28 : 1;
    u32 unk4_29 : 3;
} UnkBits_1_3A0;

typedef struct UnkBits_1_47B72C {
    u32 unk0_0 : 6;
    u32 unk0_6 : 1;
    u32 unk0_7 : 1;
    u32 unk0_8 : 24;
} UnkBits_1_47B72C;

void LifeTalk_QueueStory(s32, s32);
extern void *LifeDay_GetFlags(void);
int LifeDayFlags_IsFormHeld(void *);
void LifeDayFlags_SetFormHeld(void *, int);
extern u8 lbl_1_data_13AEF8[96];
extern void *TimedTalkPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void PictureHolder_InitNull(void);
extern void PictureHolder_Destroy(void);
void *LifeUsedItemsPanel_Create(void *, int, int);
extern void *lbl_1_data_13AEA0[];
extern void *lbl_1_data_13AEAC[];
extern void Memory_Delete(void *);
void *LifeDivisionWinnerBlocks_Create(void *);
void *LifeWildCardBlocks_Destroy(void *, int);
void *LifeDivisionWinnerBlocks_Destroy(void *, int);
extern u8 lbl_1_data_13B018[96];
extern void TalkPanel_Create(void*);
extern void *Screen_CreatePanel(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void TalkPanel_Build(void *);
typedef struct VTbl47C2CC { void *pad[15]; void (*vf3C)(void *, f32, f32); } VTbl47C2CC;
typedef struct Obj47C2CC { VTbl47C2CC *vtbl; } Obj47C2CC;
typedef struct Wrap47C2CC { char pad[0x19C]; char sub[4]; } Wrap47C2CC;
extern void *TalkPanel_GetContent(void *);
extern int TalkPanel_GetKind(void *);
extern void PanelHolder_Set(void *, void *);
extern void *PanelHolder_Access(void *);
extern void Panel_SetPalette(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern const f32 lbl_1_rodata_2C0C0;
extern const f32 lbl_1_rodata_2C0C4;
extern u8 lbl_1_data_13AFB8[96];
extern void LifeDayPlanHolder_Init(void *, int);
extern void LifeCommandBarHolder_Init(void *, int);
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, int);
extern void LifeCommandBarHolder_Destroy(void *, int);
extern void LifeDayPlanHolder_Destroy(void *, int);
extern void *Memory_New(int);
extern void Task_Start(void *, void *, int);
void *LifeTourPanel_Create(void *, int, int);
extern void TalkPanel_Destroy(void *, int);
extern void LifeItemList_Clear(void *);
extern void Math_GetAbsoluteFloat(f32);
s32 *LifeAwardLineList_FindEntry(void *, u32);
typedef struct Pts479AA0 { u8 v[10]; } Pts479AA0;
typedef struct Msgs479AA0 { s32 v[6]; } Msgs479AA0;
extern const Pts479AA0 dateCosts_479AA0;
extern const Msgs479AA0 dateTalks_479AA0;

extern void *lbl_1_data_13AEB8[];
typedef struct Unk16_47C82C { s32 a; s32 b; s32 c; s32 d; } Unk16_47C82C;
extern Unk16_47C82C lbl_1_rodata_2C0F8;
extern u8 lbl_1_data_13B098[64];
extern void InsertPanel_LoadFiles(void *, void *);
extern void *Pane_Create(void *);
extern void RosterRow_Create(void *);
extern void fn_1_45E880(void *);
extern void Math_ClearVec4(void *);
s32 *LifeItemList_FindEntry(void *, u32);
extern int LifeItemList_Append();
extern void *LifeClubOfferRow_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void *LifeFamilyCard_Create(void *);
extern void LifeFamilyCard_BuildPanel(void *, void *);
extern void LifeFamilyCard_BuildFrame(void *);
extern void LifeFamilyCard_BuildName(void *, void *);
extern void LifeFamilyCard_BuildBirthDate(void *, void *);
extern void LifeFamilyCard_BuildKind(void *, void *);
extern void LifeFamilyCard_BuildFace(void *, void *);
typedef struct UnkDate_47E300 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 rest : 15;
} UnkDate_47E300;
extern u8 lbl_1_data_13B1A8[64];
extern s32 lbl_1_data_13B0DC;
extern void Picture_Load(void *, s32, s32);
extern void Screen_DetachNode(void *);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
class VObj47C9C0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
#pragma cplusplus reset
void *LifeWildCardBlocks_Create(void *);
void LifeWildCardBlock_Create(void *);
void *LifeDivisionWinnerList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x34) = (u32)((u8 *)lbl_1_data_13AEAC);
    LifeDivisionWinnerBlocks_Create(arg0);
    return arg0;
}

void *LifeDivisionWinnerList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeDivisionWinnerBlocks_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeWildCardList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x24) = (u32)((u8 *)lbl_1_data_13AEA0);
    LifeWildCardBlocks_Create(arg0);
    return arg0;
}

void *LifeWildCardList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeWildCardBlocks_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeWildCardBlocks_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13AEB8);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeWildCardBlock_Create((char *)arg0 + 0x10);
    return arg0;
}

int LifeWildCardBlocks_Clear(void *);
void *LifeWildCardBlock_Destroy(void *, s32);
void *LifeWildCardBlocks_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AEB8);
        LifeWildCardBlocks_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeWildCardBlock_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_13AEC4[];
void *LifeDivisionWinnerBlocks_Create(void *);
void LifeDivisionWinnerBlock_Create(void *);
void *LifeDivisionWinnerBlocks_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13AEC4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeDivisionWinnerBlock_Create((char *)arg0 + 0x10);
    return arg0;
}

int LifeDivisionWinnerBlocks_Clear(void *);
void *LifeDivisionWinnerBlock_Destroy(void *, s32);
void *LifeDivisionWinnerBlocks_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AEC4);
        LifeDivisionWinnerBlocks_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeDivisionWinnerBlock_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 Math_GetSmallerU8_478E1C(s32 a, s32 b);

void *lbl_1_data_13AEA0[3] = { 0, 0, (void *)LifeWildCardList_Destroy };
void *lbl_1_data_13AEAC[3] = { 0, 0, (void *)LifeDivisionWinnerList_Destroy };
void *lbl_1_data_13AEB8[3] = { 0, 0, (void *)LifeWildCardBlocks_Destroy };
void *lbl_1_data_13AEC4[3] = { 0, 0, (void *)LifeDivisionWinnerBlocks_Destroy };
