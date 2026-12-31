/* Functions from 0x001D7BAC to 0x001F43A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

/* a picture and the place where it is drawn */
typedef struct PictureAt { u32 picture; f32 x; f32 y; } PictureAt;

typedef void (*MenuCallback)(void);

#include "item_data.h"
extern void SuccessMates_Add(s32, s32);
extern void SuccessWindow_DrawButton(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void* gSuccessEquipMenu[];
extern const u8 lbl_1_rodata_17F90[4][12];
extern void SuccessItem_ShowIcon(void *, s32, s32, s32);
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E854[4];
extern s32 SuccessParam_AddVitality(void *, s32);
extern void *SuccessEquipList_Open(void *, void *, s32, s32);
extern void *SuccessEquipList_Get(void);
extern void SuccessItem_RemoveBagPlace(void *, s32);
extern s32 SuccessItem_GetPrice(void *, s32, s32);
extern ItemData5EB70 gSuccessItemTable[];
#pragma cplusplus on
class Obj1F01B0 {
public:
    virtual ~Obj1F01B0();
};
#pragma cplusplus reset
extern s32 SuccessEquipList_FadeBackground(void*);
extern s32 SuccessItem_AddGearToSlot(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern const u8 lbl_1_rodata_17E50[40][8];
#pragma cplusplus on
class EC8BCObj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
#pragma cplusplus reset
extern void *lbl_1_data_50060[];
void *ShortBag_CreateEndNode(void *);
#pragma cplusplus on
struct MenuStateObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32 arg);
    u8 pad[0x31];
    s8 state;
};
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
extern s32 SuccessEquipList_ReadButtons(void *);
extern void SuccessEquipList_UpdateDiscard(void *);
extern void Sound_Post(s32);
extern void SuccessEquipList_DrawSelected(void *);
extern void SuccessEquipList_RefreshOthers(void);
extern void *SuccessWindow_Create(void *);
extern void SuccessEquipList_Init(void *);
extern u8 Player_GetMainPosition(void *);
extern MenuCallback lbl_1_data_50278[];
extern void SurfBuilder_AddGroupAt(s32, s32, s32, s16, s16);
extern s32 SurfBuilder_Build(s32, s32);
extern void Picture_SetData(void *, s32);


extern void *Picture_AddEmpty(void *);
extern void *SuccessWindow_CreateText(void *, s32, s32, s32);
extern s32 SuccessStage_Get(void);
#pragma cplusplus on
class L1EFCA8_Obj {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(s32, s32 = 0);
};
#pragma cplusplus reset
#pragma cplusplus on
class Menu1E92EC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
    u8 pad4[0x40 - 0x4];
    s8 sel;
    u8 pad41[0x5C - 0x41];
    void *res;
    u8 pad60[0x6C - 0x60];
    void *text;
    u8 pad70[0x80 - 0x70];
    void *window[5];
    u8 pad94[0x98 - 0x94];
    void *sub[3];
    void *icon[3];
};
#pragma cplusplus reset
extern void Pane_SetRoot(void *, s32);
extern s16 *Layout_GetPlace(s32, s32);
extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
extern void Memory_Delete(void *);
extern s32 lbl_1_data_50174[];
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern s32 lbl_1_data_50190[];
extern void Pane_SetPosXY(void *, f32, f32);
extern s32 Rand_Range(s32);
extern void SuccessWindow_ShowText(void *, void *, s32, s32);
#pragma cplusplus on
class Obj1EBD04 {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32);
};
#pragma cplusplus reset
extern void *gSuccessEquipList[];
extern void *Memory_New(s32);
extern void Task_Start(void *, void *, s32);
extern void *SurfBuilder_Create(s32);
void SuccessEquipMenu_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
#pragma cplusplus on
extern "C" void *SuccessEquipList_Create(Obj1EA *, void *, s32, s32);
class Obj1E951 {
public:
    virtual void vf08(s32);
};
class VObj1E9440 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(s32, s32, s32, s32); virtual s32 vf34();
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
/* Texts in the game's character codes, each ended by 0x0009 0xFFFF. */

extern "C" void *ShortBag_Destroy(void *arg0, int arg1);
extern "C" void* ShortBag_DestroyNode(register void* arg0, register int arg1);
extern "C" s32 ShortBag_GetNextNode(void *arg0);
extern "C" void *ShortBag_GetNodeValue(void *arg0);
extern "C" int ShortBag_GetPreviousNode(int* arg0);
extern "C" void* SuccessEquipList_Destroy(void* arg0, int arg1);
extern "C" void SuccessEquipList_DrawCursor(u8 *arg0);
extern "C" void SuccessEquipList_Release(void *arg0);
extern "C" void SuccessEquipList_Update(MenuStateObj *arg0);
extern "C" void* SuccessEquipMenu_Destroy(void* arg0, int arg1);
extern "C" void SuccessEquipMenu_DrawCursor(u8 *arg0);
extern "C" void SuccessEquipMenu_ForgetChild(void *arg0, void *arg1);
extern "C" void SuccessEquipMenu_Release(void);
extern "C" void SuccessEquipMenu_Update(void *arg0);
extern "C" void SuccessWindow_BlinkCursor(void);
extern "C" void SuccessWindow_CreateCursor(void);
extern "C" void SuccessWindow_DestroyCursor(void);
extern "C" void SuccessWindow_SetState(void);
extern "C" void SuccessWindow_StartSlide(void);
extern "C" void SuccessWindow_UpdateSlides(void);
extern "C" void fn_1_1EA234(void *arg0, void *arg1);
extern "C" void UpdateTask_TryCast(void);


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
extern "C" int Input_IsDownPressed(int);
extern "C" int Input_IsUpPressed(int);
extern "C" int Input_IsCancelPressed(int);
extern "C" int Input_IsAcceptPressed(int);

#pragma cplusplus reset


#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" s32 SuccessItem_Count(void *arg0, s32 id);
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


#pragma cplusplus on


class V1DF354 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


s32 SuccessMate_IsUsed(u8 *arg0);

#pragma dont_inline on

#pragma dont_inline reset
extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_E850[];
s32 SuccessItem_CountInBag(void*, s32);

#pragma dont_inline on

#pragma dont_inline reset

void* Memory_New(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 SuccessItem_CanAdd(void *, s32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


extern void fn_800224D4(void*, int);

extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);


#pragma cplusplus reset


extern s32 SuccessStatusPanel_Get();
extern void SuccessWindow_DrawPictureList(void *, s32, s32, void *);


extern void Memory_Delete(void*);


#pragma cplusplus on
extern "C" void SuccessMates_RollConditions(void);
extern "C" void SuccessMate_SetCondition(void *arg0, u8 arg1);
extern "C" void *ShortBag_Assign(void *arg0, void *arg1);
extern "C" void ShortBag_Remove(void *arg0, void *arg1, u16 arg2);
extern "C" void *ShortBag_Destroy(void *arg0, int arg1);
extern "C" u16 ShortBag_PickRandom(void *arg0);
extern "C" void *ShortBag_CreateCopy(void *arg0, void *arg1);
extern "C" int ShortBag_IsEmpty(void *arg0);
extern "C" void ShortBag_Add(void *arg0, void *arg1);
extern "C" void *ShortBag_Create(void *arg0);
/* Makes up the team mates at the start of the story: random players for each position and the fixed characters. */
extern "C" void SuccessMates_CreateFirstTeam(void) {
    typedef void (*Push)(void *, const u16 &);
    typedef struct { s32 w[6]; } List;
    List list;
    List a;
    List b;
    List c;
    s32 i;
    u16 r;
    for (i = 0; i < 40; i++) {
        *(u16 *)(lbl_1_bss_BA58 + i * 0x104 + 0x260) = 0;
        *(u16 *)(lbl_1_bss_BA58 + i * 0x104 + 0x278) = 0xFFFF;
    }
    ShortBag_Create(&list);
    for (i = 0; i < 5; i++) {
        ((Push)ShortBag_Add)(&list, 1);
    }
    for (i = 2; i <= 9; i++) {
        ((Push)ShortBag_Add)(&list, i);
    }
    ((Push)ShortBag_Add)(&list, 0);
    ((Push)ShortBag_Add)(&list, 0);
    ((Push)ShortBag_Add)(&list, 0);
    while (!ShortBag_IsEmpty(&list)) {
        ShortBag_CreateCopy(&a, &list);
        r = ShortBag_PickRandom(&a);
        ShortBag_Destroy(&a, -1);
        ShortBag_CreateCopy(&b, &list);
        ShortBag_Remove(&c, &b, r);
        ShortBag_Assign(&list, &c);
        ShortBag_Destroy(&c, -1);
        ShortBag_Destroy(&b, -1);
        if (r == 0) {
            SuccessMates_Add(0x42, (u8)(Rand_Range(2) + 7));
        } else {
            SuccessMates_Add(0x42, (u8)r);
        }
    }
    SuccessMates_Add(2, 0);
    SuccessMates_Add(6, 0);
    SuccessMates_Add(7, 0);
    SuccessMates_Add(8, 0);
    for (i = 0; i < 40; i++) {
        if (SuccessMate_IsUsed(lbl_1_bss_BA58 + 0x17C + i * 0x104)) {
            SuccessMate_SetCondition(lbl_1_bss_BA58 + 0x17C + i * 0x104, 2);
        }
    }
    ((s32 (*)(void))SuccessMates_RollConditions)();
    ShortBag_Destroy(&list, -1);
}
#pragma cplusplus reset


/* Sets the condition (mood face) of a team mate. */
void SuccessMate_SetCondition(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0xE6) = arg1;
}

/* Creates an empty list of small numbers, used to draw things at random. */
void *ShortBag_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_50060);
    ShortBag_CreateEndNode((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern MenuCallback lbl_1_data_50070[];
void *ShortBag_CreateEndNode(void *);
void ShortBag_CreateNodeBase(void *);
/* Creates the end mark of the list, linked to itself. */
void *ShortBag_CreateEndNode(void *arg0) {
    ShortBag_CreateNodeBase(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_50070);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_50088[];
/* Prepares the base of an entry of the list. */
void ShortBag_CreateNodeBase(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_50088);
}

extern void *ShortBag_DestroyNodeBase(void*, int);
extern void ShortBag_FreeNode(void*);
/* Destroys an entry of the list. */
void* ShortBag_DestroyNode(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        ShortBag_DestroyNodeBase(arg0, 0);
        if (arg1 > 0) ShortBag_FreeNode(arg0);
    }
    return arg0;
}

/* Gives back the memory of an entry of the list. */
void ShortBag_FreeNode(void *arg0) {
    Memory_Delete(arg0);
}

extern void *lbl_1_data_50060[];
void ShortBag_Clear(void *);
#pragma dont_inline on
/* Destroys a list of numbers and everything in it. */
void *ShortBag_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_50060);
        ShortBag_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        ShortBag_DestroyNode((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void ShortBag_Clear(void *);
void ShortBag_RemoveLast(void *);
void ShortBag_GetEnd(void *, void *);
void ShortBag_GetFirst(void *, void *);
/* Empties the list. */
void ShortBag_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((ShortBag_GetEnd)(&end, arg0), (ShortBag_GetFirst)(&begin, arg0), ShortBag_IsOtherPlace(&begin, &end))
        ShortBag_RemoveLast(arg0);
}

#pragma cplusplus on
/* Takes the last number out of the list and deletes it. */
extern "C" void ShortBag_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (Obj1F01B0 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

void ShortBag_InitPlace(int *, int);
extern void *Memory_NewInHeap(int, int);
void *ShortBag_CreateNode(void *, int);
/* Gives the place of the first number of the list. */
void ShortBag_GetFirst(void *arg0, void *arg1) { ShortBag_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

#pragma dont_inline on
/* Sets up a place of the list from an entry. */
void ShortBag_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

/* Gives the place after the last number of the list. */
void ShortBag_GetEnd(void *arg0, void *arg1) { ShortBag_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
/* Tells whether two places of the list are different. */
int ShortBag_IsOtherPlace(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

/* Adds a number at the end of the list. */
void ShortBag_Add(void *arg0, void *arg1) {
    void *node = Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = ShortBag_CreateNode(node, *(unsigned short *)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

/* Creates one entry of the list with its number. */
void *ShortBag_CreateNode(void *arg0, int arg1) {
    ShortBag_CreateNodeBase(arg0);
    *(short *)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = ((unsigned char *)lbl_1_data_50070);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void *ShortBag_GetValue(void *);
void *ShortBag_MoveNext(void *);
/* Creates a list as a copy of another. */
void *ShortBag_CreateCopy(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    *(void **)arg0 = ((unsigned int *)lbl_1_data_50060);
    ShortBag_CreateEndNode((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    for (ShortBag_GetFirst(&it, arg1); ShortBag_GetEnd(&end, arg1), ShortBag_IsOtherPlace(&it, &end); ShortBag_MoveNext(&it)) {
        ShortBag_Add(arg0, ShortBag_GetValue(&it));
    }
    return arg0;
}

#pragma cplusplus on
/* Gives the number at a place of the list. */
extern "C" void *ShortBag_GetValue(void *arg0) {
    return (*(EC8BCObj **)arg0)->vf14();
}
#pragma cplusplus reset

#pragma cplusplus on
class Obj1E69A4 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Moves to the next place of the list. */
extern "C" void *ShortBag_MoveNext(void *arg0) {
    *(void **)arg0 = (*(Obj1E69A4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

/* Replaces a list with a copy of another. */
void *ShortBag_Assign(void *arg0, void *arg1) {
    s32 it;
    s32 end;
    ShortBag_Clear(arg0);
    for (ShortBag_GetFirst(&it, arg1); ShortBag_GetEnd(&end, arg1), ShortBag_IsOtherPlace(&it, &end); ShortBag_MoveNext(&it)) {
        ShortBag_Add(arg0, ShortBag_GetValue(&it));
    }
    return arg0;
}

s32 ShortBag_GetCount(void *arg0);
/* Tells whether the list has nothing left. */
int ShortBag_IsEmpty(void *arg0) {
    return !ShortBag_GetCount(arg0);
}

#pragma dont_inline reset
/* Tells how many numbers the list has. */
s32 ShortBag_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}
#pragma cplusplus on
#pragma cplusplus on
/* Makes up the new team mates when the player moves to his second team. */
extern "C" void SuccessMates_CreateSecondTeam(void) {
    typedef void (*Push)(void *, const u16 &);
    typedef struct { s32 w[6]; } List;
    List list;
    List a;
    List b;
    List c;
    s32 i;
    u16 r;
    for (i = 0; i < 40; i++) {
        *(u16 *)(lbl_1_bss_BA58 + i * 0x104 + 0x260) = 0;
        *(u16 *)(lbl_1_bss_BA58 + i * 0x104 + 0x278) = 0xFFFF;
    }
    ShortBag_Create(&list);
    for (i = 0; i < 5; i++) {
        ((Push)ShortBag_Add)(&list, 1);
    }
    for (i = 2; i <= 9; i++) {
        ((Push)ShortBag_Add)(&list, i);
    }
    ((Push)ShortBag_Add)(&list, 0);
    ((Push)ShortBag_Add)(&list, 0);
    ((Push)ShortBag_Add)(&list, 0);
    while (!ShortBag_IsEmpty(&list)) {
        ShortBag_CreateCopy(&a, &list);
        r = ShortBag_PickRandom(&a);
        ShortBag_Destroy(&a, -1);
        ShortBag_CreateCopy(&b, &list);
        ShortBag_Remove(&c, &b, r);
        ShortBag_Assign(&list, &c);
        ShortBag_Destroy(&c, -1);
        ShortBag_Destroy(&b, -1);
        if (r == 0) {
            SuccessMates_Add(0x42, (u8)(Rand_Range(2) + 7));
        } else {
            SuccessMates_Add(0x42, (u8)r);
        }
    }
    SuccessMates_Add(2, 0);
    SuccessMates_Add(6, 0);
    SuccessMates_Add(9, 0);
    SuccessMates_Add(10, 0);
    for (i = 0; i < 40; i++) {
        if (SuccessMate_IsUsed(lbl_1_bss_BA58 + 0x17C + i * 0x104)) {
            SuccessMate_SetCondition(lbl_1_bss_BA58 + 0x17C + i * 0x104, 2);
        }
    }
    SuccessMates_RollConditions();
    ShortBag_Destroy(&list, -1);
}
#pragma cplusplus reset
#pragma cplusplus reset


/* Gives the entry before one of the list. */
int ShortBag_GetPreviousNode(int* arg0) { return arg0[1]; }

/* Gives the entry after one of the list. */
s32 ShortBag_GetNextNode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

/* Gives where the number of an entry is. */
void *ShortBag_GetNodeValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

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
extern "C" s32 SuccessItem_AddGear(void *, s32, s32, s32, s32, s32, s32);
extern "C" void SuccessItem_Equip(void *, s32, s32);
extern "C" s32 SuccessItem_Add(void *, s32);
#pragma cplusplus reset

/* Destroys the base of an entry of the list. */
void *ShortBag_DestroyNodeBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Starts the inventory of a new game: cheap bat, glove and spikes, a Rookie's Charm and nothing else. */
void SuccessItem_InitInventory(void *arg0) {
    typedef struct { u32 z : 8; u32 flag0 : 1; u32 flag1 : 1; u32 flag2 : 1; u32 flag3 : 1; u32 rest : 4; u32 a : 3; u32 b : 3; u32 c : 3; u32 d : 3; u32 e : 3; u32 y : 1; u32 f : 3; u32 g : 3; u32 h : 3; u32 i : 3; u32 j : 3; u32 x : 17; s16 used[9]; } Left;
    typedef struct { u8 z; u8 flag0 : 1; u8 flag1 : 1; u8 flag2 : 1; u8 flag3 : 1; u8 rest : 4; } Flags;
    typedef struct { u8 id; u8 a[8]; } Card;
    s32 i;
    for (i = 0; i < 5; i++) {
        ((Card *)(lbl_1_bss_BA58 + 0x2A5C))[i].id = 0;
    }
    for (i = 0; i < 5; i++) {
        ((Card *)(lbl_1_bss_BA58 + 0x2A89))[i].id = 0;
    }
    for (i = 0; i < 5; i++) {
        ((Card *)(lbl_1_bss_BA58 + 0x2AB6))[i].id = 0;
    }
    for (i = 0; i < 12; i++) {
        lbl_1_bss_BA58[0x2AE3 + i] = 0;
    }
    for (i = 0; i < 4; i++) {
        ((u32 *)(lbl_1_bss_BA58 + 0x2AF0))[i] = 0;
    }
    SuccessItem_AddGear(arg0, 1, 1, 0, 0, 0, 0);
    SuccessItem_Equip(lbl_1_bss_E850, 1, 0);
    SuccessItem_AddGear(arg0, 0xC, 0, 0, 0, 0, 0);
    SuccessItem_Equip(lbl_1_bss_E850, 0xC, 0);
    SuccessItem_AddGear(arg0, 0x18, 0, 0, 0, 0, 0);
    SuccessItem_Equip(lbl_1_bss_E850, 0x18, 0);
    lbl_1_bss_BA58[0x2A5B] = 0;
    SuccessItem_Add(lbl_1_bss_E850, 0x50);
    ((Flags *)(lbl_1_bss_BA58 + 0x2C2C))->flag0 = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->f = 0;
    ((Flags *)(lbl_1_bss_BA58 + 0x2C2C))->flag1 = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->g = 0;
    ((Flags *)(lbl_1_bss_BA58 + 0x2C2C))->flag2 = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->h = 0;
    ((Flags *)(lbl_1_bss_BA58 + 0x2C2C))->flag3 = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->i = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->j = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->a = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->b = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->c = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->d = 0;
    ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->e = 0;
    for (i = 0; i < 9; i++) {
        ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->used[i] = 0;
    }
}

/* Marks an item as owned or not owned. */
s32 SuccessItem_SetOwned(void *arg0, s32 id, u32 set) {
    s32 idx;
    s32 bit;
    u32 *w;
    u32 mask;
    if (id == 0 || id >= 0x80) {
        return 0;
    }
    idx = id / 32;
    bit = id % 32;
    if (set == 1) {
        w = (u32 *)(lbl_1_bss_BA58 + 0x2AF0) + idx;
        mask = 1 << bit;
        if (mask & *w) {
            return 0;
        }
        *w |= mask;
    } else {
        w = (u32 *)(lbl_1_bss_BA58 + 0x2AF0) + idx;
        mask = 1 << bit;
        if (!(mask & *w)) {
            return 0;
        }
        *w &= mask ^ 0xFFFFFFFF;
    }
    return 1;
}

/* Tells whether the player has an item. */
s32 SuccessItem_IsOwned(void *arg0, s32 id) {
    if (id == 0 || id >= 0x80) {
        return 0;
    }
    return (((u32 *)(lbl_1_bss_BA58 + 0x2AF0))[id / 32] & (1 << (id % 32))) != 0;
}

/* Finds a free place for a bat, a glove or a pair of spikes. */
s32 SuccessItem_FindFreeSlot(void *arg0, s32 id) {
    s32 i;
    if (id < 12) {
        for (i = 0; i < 5; i++) {
            if (lbl_1_bss_BA58[0x2A5C + i * 9] == 0) {
                return i;
            }
        }
    } else if (id < 24) {
        for (i = 0; i < 5; i++) {
            if (lbl_1_bss_BA58[0x2A89 + i * 9] == 0) {
                return i;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            if (lbl_1_bss_BA58[0x2AB6 + i * 9] == 0) {
                return i;
            }
        }
    }
    return -1;
}

const u8 lbl_1_rodata_17E50[40][8] = {
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 2, 0, 0, 0, 4, 0, 0, 0 },
    { 2, 0, 0, 0, 6, 0, 0, 0 },
    { 2, 1, 0, 0, 10, 254, 0, 0 },
    { 1, 0, 0, 0, 1, 0, 0, 0 },
    { 1, 0, 0, 0, 2, 0, 0, 0 },
    { 2, 1, 0, 0, 246, 3, 0, 0 },
    { 2, 0, 0, 0, 2, 0, 0, 0 },
    { 2, 0, 0, 0, 3, 0, 0, 0 },
    { 2, 3, 0, 0, 2, 1, 0, 0 },
    { 1, 0, 0, 0, 1, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 6, 0, 0, 0, 1, 0, 0, 0 },
    { 6, 7, 0, 0, 1, 1, 0, 0 },
    { 6, 0, 0, 0, 2, 0, 0, 0 },
    { 10, 0, 0, 0, 4, 0, 0, 0 },
    { 10, 0, 0, 0, 6, 0, 0, 0 },
    { 8, 10, 9, 0, 2, 251, 251, 0 },
    { 10, 0, 0, 0, 5, 0, 0, 0 },
    { 8, 10, 0, 0, 2, 251, 0, 0 },
    { 10, 9, 0, 0, 5, 5, 0, 0 },
    { 2, 6, 7, 0, 251, 2, 1, 0 },
    { 2, 6, 7, 0, 251, 1, 1, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 10, 9, 0, 0, 3, 3, 0, 0 },
    { 8, 0, 0, 0, 2, 0, 0, 0 },
    { 9, 0, 0, 0, 6, 0, 0, 0 },
    { 4, 0, 0, 0, 1, 0, 0, 0 },
    { 4, 6, 0, 0, 1, 1, 0, 0 },
    { 4, 0, 0, 0, 2, 0, 0, 0 },
    { 2, 4, 0, 0, 5, 255, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 0, 0, 0, 0, 0, 0, 0, 0 }
};
/* Gives the abilities a piece of gear raises or lowers when new. */
void *SuccessItem_GetBaseBonus(s32 arg0) {
    return (u8 *)lbl_1_rodata_17E50 + (arg0 - 1) * 8;
}

/* Adds a bat, glove or spikes and tells whether there was room. */
s32 SuccessItem_AddGear(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return SuccessItem_AddGearToSlot(a, b, c, d, e, 0, f, g, 0) >= 0;
}

/* Puts a new bat, glove or pair of spikes in a free place with its bonuses. */
s32 SuccessItem_AddGearToSlot(void * arg0, s32 id, s32 flag, s32 unused3, s32 unused4, s32 unused5, s32 unused6, s32 unused7, s32 unused8) {

    typedef struct { u8 flag : 1; u8 id : 7; u8 a[4]; u8 b[4]; } Card;
    Card *e;
    s32 i;
    u8 *s;
    if (id == 0 || id >= 0x20) {
        return 0;
    }
    i = SuccessItem_FindFreeSlot(arg0, id);
    if (i < 0) {
        return -1;
    }
    if (id < 12) {
        e = (Card *)(lbl_1_bss_BA58 + 0x2A5C) + i;
    } else if (id < 24) {
        flag = 0;
        e = (Card *)(lbl_1_bss_BA58 + 0x2A89) + i;
    } else {
        flag = 0;
        e = (Card *)(lbl_1_bss_BA58 + 0x2AB6) + i;
    }
    s = (u8 *)SuccessItem_GetBaseBonus(id);
    e->id = id;
    e->flag = flag;
    e->a[0] = s[0];
    e->b[0] = s[4];
    e->a[1] = s[1];
    e->b[1] = s[5];
    e->a[2] = s[2];
    e->b[2] = s[6];
    e->a[3] = s[3];
    e->b[3] = s[7];
    SuccessItem_SetOwned(arg0, id, 1);
    return i;
}
/* Throws away a bat, glove or pair of spikes, and takes it off if it was in use. */
s32 SuccessItem_RemoveGear(void *arg0, s32 id, s32 which) {
    typedef struct { u8 id : 7; u8 hi : 1; u8 pad[8]; } Card;
    typedef struct { u8 hi : 1; u8 id : 7; u8 pad[8]; } CardA;
    s32 found;
    s32 i;
    if (id == 0 || id >= 0x20) return 0;
    found = 0;
    if (id < 0xC) {
        if (which >= 5) return 0;
        if (which < 0) {
            for (which = 0; which < 5; which++) {
                if (id == ((CardA *)(lbl_1_bss_BA58 + 0x2A5C))[which].id) break;
            }
            if (which >= 5) return 0;
        }
        lbl_1_bss_BA58[0x2A5C + which * 9] = 0;
        if (id == lbl_1_bss_BA58[0x2A54] && which == (s8)lbl_1_bss_BA58[0x2A54 + 1]) {
            lbl_1_bss_BA58[0x2A54] = 0;
        }
        for (i = 0; i < 5; i++) {
            if (id == ((CardA *)(lbl_1_bss_BA58 + 0x2A5C))[i].id) {
                found = 1;
                break;
            }
        }
    } else if (id < 0x18) {
        if (which >= 5) return 0;
        if (which < 0) {
            for (which = 0; which < 5; which++) {
                if (id == lbl_1_bss_BA58[0x2A89 + which * 9]) break;
            }
            if (which >= 5) return 0;
        }
        lbl_1_bss_BA58[0x2A89 + which * 9] = 0;
        if (id == lbl_1_bss_BA58[0x2A56] && which == (s8)lbl_1_bss_BA58[0x2A56 + 1]) {
            lbl_1_bss_BA58[0x2A56] = 0;
        }
        for (i = 0; i < 5; i++) {
            if (id == lbl_1_bss_BA58[0x2A89 + i * 9]) {
                found = 1;
                break;
            }
        }
    } else {
        if (which >= 5) return 0;
        if (which < 0) {
            for (which = 0; which < 5; which++) {
                if (id == lbl_1_bss_BA58[0x2AB6 + which * 9]) break;
            }
            if (which >= 5) return 0;
        }
        lbl_1_bss_BA58[0x2AB6 + which * 9] = 0;
        if (id == lbl_1_bss_BA58[0x2A58] && which == (s8)lbl_1_bss_BA58[0x2A58 + 1]) {
            lbl_1_bss_BA58[0x2A58] = 0;
        }
        for (i = 0; i < 5; i++) {
            if (id == lbl_1_bss_BA58[0x2AB6 + i * 9]) {
                found = 1;
                break;
            }
        }
    }
    if (found == 0) {
        SuccessItem_SetOwned(arg0, id, 0);
    }
    return 1;
}


/* Finds in which place a bat, glove or pair of spikes is kept. */
s32 SuccessItem_FindGearSlot(void *arg0, s32 id, s32 which) {
    typedef struct { u8 flag : 1; u8 id : 7; u8 a[8]; } Card;
    s32 n = 0;
    s32 i;
    if (id < 12) {
        for (i = 0; i < 5; i++) {
            if (id == ((Card *)(lbl_1_bss_BA58 + 0x2A5C))[i].id) {
                if (n == which) {
                    return i;
                }
                n++;
            }
        }
    } else if (id < 24) {
        for (i = 0; i < 5; i++) {
            if (id == lbl_1_bss_BA58[0x2A89 + i * 9]) {
                if (n == which) {
                    return i;
                }
                n++;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            if (id == lbl_1_bss_BA58[0x2AB6 + i * 9]) {
                if (n == which) {
                    return i;
                }
                n++;
            }
        }
    }
    return 0;
}

/* Counts how many of the same bat, glove or spikes the player has. */
s32 SuccessItem_CountGear(void *arg0, s32 id) {
    typedef struct { u8 flag : 1; u8 id : 7; u8 a[8]; } Card;
    s32 n = 0;
    s32 i;
    if (id < 12) {
        for (i = 0; i < 5; i++) {
            if (id == ((Card *)(lbl_1_bss_BA58 + 0x2A5C))[i].id) {
                n++;
            }
        }
    } else if (id < 24) {
        for (i = 0; i < 5; i++) {
            if (id == lbl_1_bss_BA58[0x2A89 + i * 9]) {
                n++;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            if (id == lbl_1_bss_BA58[0x2AB6 + i * 9]) {
                n++;
            }
        }
    }
    return n;
}

extern s32 SuccessItem_AddToBag(void *, s32);
#pragma dont_inline on
/* Gives the player an item of any kind. */
s32 SuccessItem_Add(void *arg0, s32 id) {
    if (id >= 0x80) {
        return 0;
    }
    if (id < 0x20) {
        return SuccessItem_AddGear(arg0, id, 1, 0, 0, 0, 0);
    }
    if (id < 0x29) {
        return SuccessItem_SetOwned(arg0, id, 1);
    }
    return SuccessItem_AddToBag(arg0, id);
}
#pragma dont_inline off

extern s32 SuccessItem_RemoveGear(void *, s32, s32);
extern s32 SuccessItem_RemoveFromBag(void *, s32);
#pragma dont_inline on
/* Takes an item of any kind away from the player. */
s32 SuccessItem_Remove(void *arg0, s32 id, s32 which) {
    if (id < 0x20) {
        return SuccessItem_RemoveGear(arg0, id, which);
    }
    if (id < 0x29) {
        if (id == lbl_1_bss_BA58[0x2A5A]) {
            lbl_1_bss_BA58[0x2A5A] = 0;
        }
        return SuccessItem_SetOwned(arg0, id, 0);
    }
    return SuccessItem_RemoveFromBag(arg0, id);
}

#pragma function_align 4
/* Puts an item in the bag of 12 places. */
s32 SuccessItem_AddToBag(void *arg0, s32 arg1) {
    s32 i;

    if (arg1 < 0x29 || arg1 > 0x7F) {
        return 0;
    }
    for (i = 0; i < 12; i++) {
        if (lbl_1_bss_BA58[0x2AE3 + i] == 0) {
            break;
        }
    }
    if (i >= 12) {
        return 0;
    }
    lbl_1_bss_BA58[0x2AE3 + i] = arg1;
    SuccessItem_SetOwned(arg0, arg1, 1);
    return 1;
}

/* Takes out the item at one place of the bag and closes the gap. */
void SuccessItem_RemoveBagPlace(void *arg0, s32 n) {
    s32 i;
    s32 id = lbl_1_bss_BA58[0x2AE3 + n];
    for (i = n; i < 11; i++) {
        lbl_1_bss_BA58[0x2AE3 + i] = lbl_1_bss_BA58[0x2AE4 + i];
    }
    lbl_1_bss_BA58[0x2AEE] = 0;
    for (i = 0; i < 12; i++) {
        if (id == lbl_1_bss_BA58[0x2AE3 + i]) {
            break;
        }
    }
    if (i >= 12) {
        SuccessItem_SetOwned(arg0, id, 0);
    }
}

#pragma function_align reset


/* Takes one item out of the bag. */
s32 SuccessItem_RemoveFromBag(void *arg0, s32 arg1) {
    s32 i;

    if (arg1 < 0x29 || arg1 > 0x7F) {
        return 0;
    }
    for (i = 11; i >= 0; i--) {
        if (arg1 == lbl_1_bss_BA58[0x2AE3 + i]) {
            break;
        }
    }
    if (i < 0) {
        return 0;
    }
    SuccessItem_RemoveBagPlace(arg0, i);
    return 1;
}

/* Counts how many things are in the bag. */
s32 SuccessItem_CountBag(void *arg0) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 12; i++) {
        if (lbl_1_bss_BA58[0x2AE3 + i] != 0) {
            n++;
        }
    }
    return n;
}

/* Counts how many of one item are in the bag. */
s32 SuccessItem_CountInBag(void *arg0, s32 x) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < 12; i++) {
        if (x == lbl_1_bss_BA58[0x2AE3 + i]) {
            n++;
        }
    }
    return n;
}

/* Tells whether one more of an item fits: there is room and it is not over its limit. */
s32 SuccessItem_CanAdd(void *arg0, s32 id) {
    s32 SuccessItem_CountKind(void *, s32);
    typedef struct { u8 a[9]; u8 max; u8 b[6]; } E;
    s32 q;
    s32 k;
    E *e;
    if (id < 12) {
        if (((s32 (*)())SuccessItem_CountKind)(arg0, 0) >= 5) {
            return 0;
        }
        q = SuccessItem_CountGear(arg0, id);
        k = id - 1;
        e = (E *)gSuccessItemTable;
        if (q >= e[k].max) {
            return 0;
        }
    } else if (id < 24) {
        if (((s32 (*)())SuccessItem_CountKind)(arg0, 1) >= 5) {
            return 0;
        }
        q = SuccessItem_CountGear(arg0, id);
        k = id - 1;
        e = (E *)gSuccessItemTable;
        if (q >= e[k].max) {
            return 0;
        }
    } else if (id < 32) {
        if (((s32 (*)())SuccessItem_CountKind)(arg0, 2) >= 5) {
            return 0;
        }
        q = SuccessItem_CountGear(arg0, id);
        k = id - 1;
        e = (E *)gSuccessItemTable;
        if (q >= e[k].max) {
            return 0;
        }
    } else if (id < 0x29) {
        if ((u32)SuccessItem_IsOwned(arg0, id) == 1) {
            return 0;
        }
    } else {
        if (SuccessItem_CountBag(arg0) >= 12) {
            return 0;
        }
        q = SuccessItem_CountInBag(arg0, id);
        k = id - 1;
        e = (E *)gSuccessItemTable;
        if (q >= e[k].max) {
            return 0;
        }
    }
    return 1;
}

#pragma push
#pragma function_align 4
/* Counts the things of one kind: bats, gloves, spikes, wristbands, items to use or lucky charms. */
s32 SuccessItem_CountKind(void *arg0, s32 kind) {
    s32 a;
    s32 b;
    s32 n;
    s32 i;
    n = 0;
    switch (kind) {
    default:
        return 0;
    case 0:
        for (i = 0; i < 5; i++) {
            if (lbl_1_bss_BA58[0x2A5C + i * 9] != 0) {
                n++;
            }
        }
        return n;
    case 1:
        for (i = 0; i < 5; i++) {
            if (lbl_1_bss_BA58[0x2A89 + i * 9] != 0) {
                n++;
            }
        }
        return n;
    case 2:
        for (i = 0; i < 5; i++) {
            if (lbl_1_bss_BA58[0x2AB6 + i * 9] != 0) {
                n++;
            }
        }
        return n;
    case 3:
        a = 0x20;
        b = 0x29;
        break;
    case 4:
        for (i = 0; i < 12; i++) {
            if (lbl_1_bss_BA58[0x2AE3 + i] != 0 && lbl_1_bss_BA58[0x2AE3 + i] < 0x50) {
                n++;
            }
        }
        return n;
    case 5:
        a = 0x50;
        b = 0x72;
        break;
    }
    for (; a < b; a++) {
        if ((u32)SuccessItem_IsOwned(arg0, a) == 1) {
            n++;
        }
    }
    return n;
}
#pragma pop

extern s32 SuccessItem_CountGear(void *, s32);
extern const u8 lbl_1_rodata_17F90[4][12];
extern s32 SuccessEndMenu_Get(void);
extern s32 SuccessItem_CountKind(void *, s32);
#pragma dont_inline on
/* Counts how many of an item the player has, whatever its kind. */
s32 SuccessItem_Count(void *arg0, s32 id) {
    s32 ret = 0;
    if (id < 0x20) {
        ret = SuccessItem_CountGear(arg0, id);
    } else if (id < 0x29) {
        if ((u32)SuccessItem_IsOwned(arg0, id) == 1) {
            ret = 1;
        }
    } else if (id < 0x80) {
        ret = SuccessItem_CountInBag(arg0, id);
    }
    return ret;
}

extern s32 SuccessItem_GetGearBonus(void *, s32, s32, s32);
/* Adds up how much the gear in use raises or lowers one ability. */
s32 SuccessItem_GetEquippedBonus(void *arg0, s32 arg1) {
    s32 total;

    total = SuccessItem_GetGearBonus(arg0, arg1, lbl_1_bss_BA58[0x2A54], ((s8 *)lbl_1_bss_BA58)[0x2A55]);
    total += SuccessItem_GetGearBonus(arg0, arg1, lbl_1_bss_BA58[0x2A56], ((s8 *)lbl_1_bss_BA58)[0x2A57]);
    total += SuccessItem_GetGearBonus(arg0, arg1, lbl_1_bss_BA58[0x2A58], ((s8 *)lbl_1_bss_BA58)[0x2A59]);
    total += SuccessItem_GetGearBonus(arg0, arg1, lbl_1_bss_BA58[0x2A5A], 0);

    if (total < -99) {
        total = -99;
    } else if (total > 99) {
        total = 99;
    }
    return total;
}

/* Tells how much one piece of gear raises or lowers one ability. */
s32 SuccessItem_GetGearBonus(void *arg0, s32 kind, s32 id, s32 idx) {
    typedef struct { u8 id; u8 kind[4]; s8 pts[4]; } Card;
    s32 sum;
    s32 k;
    if (id == 0 || id >= 0x29) {
        return 0;
    }
    sum = 0;
    if (id < 0x20) {
        Card *e;
        if (id < 12) {
            e = (Card *)(lbl_1_bss_BA58 + 0x2A5C) + idx;
        } else if (id < 24) {
            e = (Card *)(lbl_1_bss_BA58 + 0x2A89) + idx;
        } else {
            e = (Card *)(lbl_1_bss_BA58 + 0x2AB6) + idx;
        }
        for (k = 0; k < 4; k++) {
            if (kind == e->kind[k]) {
                sum += e->pts[k];
            }
        }
    } else {
        u8 *s = (u8 *)SuccessItem_GetBaseBonus(id);
        for (k = 0; k < 4; k++) {
            if (kind == s[k]) {
                sum += (s8)s[k + 4];
            }
        }
    }
    return sum;
}

#pragma opt_lifetimes off
/* Puts on a bat, glove, spikes or wristband and changes the player's look to match. */
void SuccessItem_Equip(void *arg0, s32 id, s32 c) {
    u8 SuccessItem_GetLook(void *arg0, s32 index, s32 flag);
    s32 Player_SetGloveColor();
    s32 Player_SetBatType();
    typedef struct { u8 a : 1, b : 7; } B;
    if (id < 0xC) {
        lbl_1_bss_BA58[0x2A54] = id;
        lbl_1_bss_BA58[0x2A55] = c;
        ((void (*)(u8 *, u8))Player_SetBatType)(lbl_1_bss_BA58, SuccessItem_GetLook(arg0, id, ((B *)(lbl_1_bss_BA58 + c * 9 + 0x2A5C))->a));
    } else if (id < 0x18) {
        lbl_1_bss_BA58[0x2A57] = c;
        lbl_1_bss_BA58[0x2A56] = id;
        ((void (*)(u8 *, u8))Player_SetGloveColor)(lbl_1_bss_BA58, SuccessItem_GetLook(arg0, id, 0));
    } else if (id < 0x20) {
        lbl_1_bss_BA58[0x2A58] = id;
        lbl_1_bss_BA58[0x2A59] = c;
    } else if (id < 0x29) {
        u8 r;
        lbl_1_bss_BA58[0x2A5A] = id;
        r = SuccessItem_GetLook(arg0, id, 0);
        if (Player_GetThrowingHand(lbl_1_bss_BA58) & 1) {
            Player_SetAccessory1(lbl_1_bss_BA58, r);
        } else {
            Player_SetAccessory2(lbl_1_bss_BA58, r);
        }
    }
}
#pragma opt_lifetimes reset

#pragma dont_inline reset
const u8 lbl_1_rodata_17F90[4][12] = {
    { 0, 1, 2, 3, 4, 5, 6, 1, 2, 3, 4, 0 },
    { 7, 8, 9, 10, 7, 8, 9, 10, 7, 8, 9, 0 },
    { 0, 4, 1, 1, 3, 2, 5, 1, 3, 5, 2, 5 },
    { 2, 7, 3, 6, 4, 9, 8, 1, 5, 0, 0, 0 }
};
/* Gives the bat type, glove colour or wristband colour that shows an item on the player. */
u8 SuccessItem_GetLook(void *arg0, s32 index, s32 flag) {
    s32 kind;
    if (index < 0x18) {
        if (index == 0) {
            return 0;
        }
        if (index < 0xc) {
            index--;
            if (flag != 0) {
                kind = 0;
            } else {
                kind = 1;
            }
        } else {
            index -= 0xc;
            kind = 2;
        }
    } else if (index < 0x29) {
        if (index < 0x20) {
            return 0;
        }
        index -= 0x20;
        kind = 3;
    } else {
        return 0;
    }
    return lbl_1_rodata_17F90[kind][index];
}

#pragma dont_inline on
/* Gives the price of an item. */
s32 SuccessItem_GetPrice(void *arg0, s32 index, s32 arg2) {
    u8 *p;
    if (index == 0 || index >= 128) {
        return 0;
    }
    p = (u8 *)gSuccessItemTable;
    p += (index - 1) * 16;
    return *(s16 *)(p + 12);
}
#pragma dont_inline reset

/* Gives the price the shop starts from when it buys an item back. */
void SuccessItem_GetResalePrice(void *arg0, void *arg1, s32 arg2) {
    s32 SuccessItem_GetPrice(void *, s32, s32);
    SuccessItem_GetPrice(arg0, (s32)arg1, 1);
}

/* At the start of each week shortens the effects of the items used and lets the Recovery Necklace give a little
   vitality. */
void SuccessItem_CountDownEffects(void *arg0) {
    M2C_UNK SuccessStatusPanel_Refresh();
    typedef struct { u32 z : 16; u32 a : 3; u32 b : 3; u32 c : 3; u32 d : 3; u32 e : 3; u32 y : 1; } Left;
    typedef struct { u32 f : 3; u32 g : 3; u32 h : 3; u32 i : 3; u32 j : 3; u32 x : 17; } Left2;
    void *m;
    if (((Left *)(lbl_1_bss_BA58 + 0x2C2C))->a) {
        ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->a--;
    }
    if (((Left *)(lbl_1_bss_BA58 + 0x2C2C))->b) {
        ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->b--;
    }
    if (((Left *)(lbl_1_bss_BA58 + 0x2C2C))->c) {
        ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->c--;
    }
    if (((Left *)(lbl_1_bss_BA58 + 0x2C2C))->e) {
        ((Left *)(lbl_1_bss_BA58 + 0x2C2C))->e--;
    }
    if (((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->f) {
        ((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->f--;
    }
    if (((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->g) {
        ((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->g--;
    }
    if (((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->h) {
        ((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->h--;
    }
    if (((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->i) {
        ((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->i--;
    }
    if (((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->j) {
        ((Left2 *)(lbl_1_bss_BA58 + 0x2C30))->j--;
    }
    if (SuccessItem_IsOwned(arg0, 0x62) != 0) {
        SuccessParam_AddVitality(&lbl_1_bss_E854, 2);
    }
    m = (void *)SuccessStatusPanel_Get();
    if (m != 0) {
        ((s32 (*)())SuccessStatusPanel_Refresh)(m);
    }
}

#pragma cplusplus on
extern "C" void *SuccessEquipMenu_Create(Obj1EA *, void *);
/* Opens the equipment screen of Success. */
extern "C" void *SuccessEquipMenu_Open(void *arg0, void *arg1) {
    void *obj;
    if (gSuccessEquipMenu[0] != 0) {
        return 0;
    }
    obj = Memory_New(0xb0);
    if (obj != 0) {
        obj = SuccessEquipMenu_Create((Obj1EA *)obj, arg1);
    }
    gSuccessEquipMenu[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessEquipMenu[0];
}
#pragma cplusplus reset

void* SuccessEquipMenu_Get(void);
/* Gives the equipment screen if it is open. */
void* SuccessEquipMenu_Get(void) { return gSuccessEquipMenu[0]; }

#pragma cplusplus on
/* Prepares the equipment screen. */
extern "C" void *SuccessEquipMenu_Create(Obj1EA *obj, void *arg1) {
    extern void SuccessEquipMenu_Init(void *);
    extern MenuCallback lbl_1_data_500A0[];
    SuccessWindow_Create(obj);
    *(void **)obj = ((u8 *)lbl_1_data_500A0);
    *(void **)((u8 *)obj + 0x5C) = arg1;
    SuccessEquipMenu_Init(obj);
    obj->vf1C(0);
    *((u8 *)obj + 0x64) = 0;
    return obj;
}
#pragma cplusplus reset

extern void *SuccessWindow_Destroy(void*, int);
/* Destroys the equipment screen. */
void* SuccessEquipMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessEquipMenu[0] = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Notes that the list of gear it had opened is gone. */
void SuccessEquipMenu_ForgetChild(void *arg0, void *arg1) {
    extern s32 fn_1_B84E0(void *);
    extern void Task_GetCaller(void);
    extern void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        if (((void *(*)(void))Task_GetCaller)() == *(void **)((u8 *)arg0 + 0x60)) {
            *(void **)((u8 *)arg0 + 0x60) = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}

#pragma cplusplus on
extern "C" int fn_1_1E8C90(void *);
extern "C" s32 SuccessEquipMenu_StartEntry(void *);
extern "C" int SuccessEquipMenu_WaitEntry(void *);
extern "C" s32 SuccessEquipMenu_UpdateUse(Obj1EA *);
extern "C" int SuccessEquipMenu_WaitExit(void *);
extern "C" int SuccessEquipMenu_Finish(void *);
/* Runs the equipment screen: build, slide in, use, slide out, close. */
extern "C" void SuccessEquipMenu_Update(void *arg0) {
    switch (*(s8 *)((u8 *)arg0 + 0x35)) {
    case 0:
        if ((u32)fn_1_1E8C90(arg0) == 1) ((V1DF354 *)arg0)->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessEquipMenu_StartEntry(arg0) == 1) ((V1DF354 *)arg0)->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessEquipMenu_WaitEntry(arg0) == 1) ((V1DF354 *)arg0)->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessEquipMenu_UpdateUse((Obj1EA *)arg0) == 1) ((V1DF354 *)arg0)->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessEquipMenu_WaitExit(arg0) == 1) ((V1DF354 *)arg0)->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessEquipMenu_Finish(arg0) == 1) ((V1DF354 *)arg0)->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

int fn_1_1E8C90(void *arg0) { return 1; }

/* Builds the equipment screen and starts sliding it in. */
s32 SuccessEquipMenu_StartEntry(void *arg0) {
    extern void SuccessEquipMenu_Build(void *);
    extern u32 SuccessEquipMenu_Slide(void *, int);
    SuccessEquipMenu_Build(arg0);
    SuccessEquipMenu_Slide(arg0, 1);
    return 1;
}

#pragma cplusplus on
/* One frame of use: takes the buttons or waits for the list of gear. */
extern "C" s32 SuccessEquipMenu_UpdateUse(Obj1EA *obj) {
    extern s32 SuccessEquipMenu_ReadButtons(void *);
    extern s32 SuccessEquipMenu_UpdateList(void);
    extern u32 SuccessEquipMenu_Slide(void *, int);
    u8 *arg0 = (u8 *)obj;
    if ((s8)arg0[0x64] == 0) {
        s32 r = SuccessEquipMenu_ReadButtons(arg0);
        if (r == 1) {
            arg0[0x65] = 0;
            arg0[0x64] += 1;
        } else if (r == -1) {
            SuccessEquipMenu_Slide(arg0, -1);
            return 1;
        }
    } else {
        if (SuccessEquipMenu_UpdateList() != 0) {
            arg0[0x64] = 0;
        }
    }
    obj->vf28();
    return 0;
}
#pragma cplusplus reset

extern u32 SuccessEquipMenu_Slide(void*, int);
/* Waits until the equipment screen has finished sliding in. */
int SuccessEquipMenu_WaitEntry(void* arg0) {
    return SuccessEquipMenu_Slide(arg0, 0) == 0;
}

extern u32 SuccessEquipMenu_Slide(void*, int);
/* Waits until the equipment screen has finished sliding out. */
int SuccessEquipMenu_WaitExit(void* arg0) {
    return SuccessEquipMenu_Slide(arg0, 0) == 0;
}

/* Ends the task of the equipment screen. */
int SuccessEquipMenu_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

#pragma cplusplus on
extern "C" void SuccessEquipMenu_DestroyParts(u8 *arg0);
#pragma cplusplus reset
/* Frees what the equipment screen made. */
void SuccessEquipMenu_Release(void) {
    extern void* gSuccessEquipMenu[];
    ((void (*)(void))SuccessEquipMenu_DestroyParts)();
    gSuccessEquipMenu[0] = 0;
}

extern int Input_IsAcceptPressed(int);
extern int Input_IsCancelPressed(int);
extern int Input_IsUpPressed(int);
extern int Input_IsDownPressed(int);
extern int Input_IsRightPressed(int);
extern int Input_IsLeftPressed(int);
extern int SuccessEquipMenu_SelectKind(void *);
extern void SuccessEquipMenu_MoveCursor(void *, int);
#pragma cplusplus on
/* Reads the buttons on the equipment screen. */
extern "C" s32 SuccessEquipMenu_ReadButtons(void *arg0) {
    if (Input_IsAcceptPressed(0)) {
        return SuccessEquipMenu_SelectKind(arg0);
    }
    if (Input_IsCancelPressed(0)) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsUpPressed(0)) {
        SuccessEquipMenu_MoveCursor(arg0, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessEquipMenu_MoveCursor(arg0, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessEquipMenu_MoveCursor(arg0, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessEquipMenu_MoveCursor(arg0, 2);
    }
    return 0;
}

extern "C" void SuccessEquipMenu_DrawTab(u8 *);
/* Moves the cursor between bat, glove and spikes. */
extern "C" void SuccessEquipMenu_MoveCursor(void *p, int arg1) {
    s8 *arg0 = (s8 *)p;
    s32 old = arg0[0x40];
    switch (arg1) {
    case 3:
        arg0[0x40]--;
        if (arg0[0x40] < 0) {
            arg0[0x40] = 2;
        }
        break;
    case 4:
        arg0[0x40]++;
        arg0[0x40] %= 3;
        break;
    }
    if (old != arg0[0x40]) {
        Sound_Post(0x1000);
        ((Obj1EA *)p)->vf24();
        SuccessEquipMenu_DrawTab((u8 *)arg0);
    }
}

extern void *SuccessEquipMenu_Create(void *, void *);
/* Chooses bat, glove or spikes if the player has any. */
extern "C" int SuccessEquipMenu_SelectKind(void *arg0) {
    s32 kind = *((u8 *)arg0 + 0x40);
    if (kind == 3 && SuccessEndMenu_Get() != 0) {
        Sound_Post(0x1003);
        return 0;
    }
    if (SuccessItem_CountKind(lbl_1_bss_E850, *(s8 *)((u8 *)arg0 + 0x40)) == 0) {
        Sound_Post(0x1003);
        return 0;
    }
    Sound_Post(0x1001);
    return 1;
}

/* Opens the list of the chosen kind of gear and waits until it closes. */
extern "C" s32 SuccessEquipMenu_UpdateList(u8 *arg0) {
    if ((s8)arg0[0x65] == 0) {
        *(void **)(arg0 + 0x60) = SuccessEquipList_Open(arg0, *(void **)(arg0 + 0x5C), 0, *(s8 *)(arg0 + 0x40));
        arg0[0x65] = arg0[0x65] + 1;
    } else if (SuccessEquipList_Get() == 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus reset

/* Clears the equipment screen and notes whether the player is a pitcher. */
void SuccessEquipMenu_Init(void *p) {
    u8 *arg0 = p;
    extern u8 lbl_1_bss_BA58[];
    *(s32 *)(arg0 + 0x6C) = 0;
    *(s32 *)(arg0 + 0x70) = 0;
    *(s32 *)(arg0 + 0x74) = 0;
    *(s32 *)(arg0 + 0x78) = 0;
    *(s32 *)(arg0 + 0x7C) = 0;
    *(s32 *)(arg0 + 0x80) = 0;
    *(s32 *)(arg0 + 0x84) = 0;
    *(s32 *)(arg0 + 0x88) = 0;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = 0;
    *(s32 *)(arg0 + 0x98) = 0;
    *(s32 *)(arg0 + 0x9C) = 0;
    *(s32 *)(arg0 + 0xA0) = 0;
    *(s32 *)(arg0 + 0xA4) = 0;
    *(s32 *)(arg0 + 0xA8) = 0;
    *(s32 *)(arg0 + 0xAC) = 0;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        *(s32 *)(arg0 + 0x68) = 1;
    } else {
        *(s32 *)(arg0 + 0x68) = 0;
    }
    arg0[0x40] = 0;
}

s32 SuccessStatusPanel_Get(void);
M2C_UNK SuccessStatusPanel_Refresh(s32 manager);

#pragma cplusplus on
/* Deletes the windows, icons and texts of the equipment screen. */
extern "C" void SuccessEquipMenu_DestroyParts(u8 *arg0) {
    s32 i;
    if (*(s32 *)(arg0 + 0x80) != 0) {
        s32 manager = SuccessStatusPanel_Get();
        if (manager != 0) {
            SuccessStatusPanel_Refresh(manager);
        }
        ((L1EFCA8_Obj *)arg0)->vf2C();
        for (i = 0; i < 3; i++) {
            if (*(Obj1F01B0 **)(arg0 + i * 4 + 0xA4) != 0) {
                delete *(Obj1F01B0 **)(arg0 + i * 4 + 0xA4);
                *(Obj1F01B0 **)(arg0 + i * 4 + 0xA4) = 0;
            }
        }
        for (i = 0; i < 3; i++) {
            if (*(Obj1F01B0 **)(arg0 + i * 4 + 0x98) != 0) {
                delete *(Obj1F01B0 **)(arg0 + i * 4 + 0x98);
                *(Obj1F01B0 **)(arg0 + i * 4 + 0x98) = 0;
            }
        }
        for (i = 0; i < 5; i++) {
            if (*(Obj1F01B0 **)(arg0 + i * 4 + 0x80) != 0) {
                delete *(Obj1F01B0 **)(arg0 + i * 4 + 0x80);
                *(Obj1F01B0 **)(arg0 + i * 4 + 0x80) = 0;
            }
        }
        for (i = 0; i < 5; i++) {
            if (*(Obj1F01B0 **)(arg0 + i * 4 + 0x6C) != 0) {
                delete *(Obj1F01B0 **)(arg0 + i * 4 + 0x6C);
                *(Obj1F01B0 **)(arg0 + i * 4 + 0x6C) = 0;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void SuccessWindow_AddTitleBar(s32, void *);
extern "C" void SuccessEquipMenu_Refresh(void *);
extern "C" void SuccessStatusPanel_SetView(s32, s32);
extern "C" PictureAt lbl_1_data_500D8[13];
/* Builds the windows, icons and texts of the equipment screen. */
extern "C" void SuccessEquipMenu_Build(Menu1E92EC *self) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (i == 0) {
            self->window[0] = Picture_AddEmpty(self->res);
            Pane_SetRoot(self->window[0], 1);
        } else {
            self->window[i] = Picture_AddEmpty(self->window[0]);
        }
    }
    self->text = SurfBuilder_Create(0x40);
    s32 mgr = SuccessStage_Get();
    if (mgr != 0) {
        SuccessWindow_AddTitleBar(mgr, self->text);
    }
    SuccessWindow_DrawPictureList(self->window[0], (s32)self->text, 0x10F1, ((u8 *)lbl_1_data_500D8));
    self->sel = 0;
    SuccessEquipMenu_DrawTab((u8 *)self);
    for (i = 0; i < 3; i++) {
        self->sub[i] = Picture_AddEmpty(self->window[0]);
    }
    for (i = 0; i < 3; i++) {
        self->icon[i] = SuccessWindow_CreateText(self->window[0], 0x10, 0x10, 0);
    }
    SuccessEquipMenu_Refresh(self);
    self->vf20(self->window[0], self->sel);
    s32 p = SuccessStatusPanel_Get();
    if (p != 0) {
        SuccessStatusPanel_SetView(p, 3);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Slides the equipment screen in or out. */
extern "C" u32 SuccessEquipMenu_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj1E9440 *)arg0)->vf30(0, -0x168, 0, 0x28);
        } else {
            ((VObj1E9440 *)arg0)->vf30(0, 0, -0x168, 0x28);
        }
    }
    r = ((VObj1E9440 *)arg0)->vf34();
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x80), 0.0f, *(s16 *)((u8 *)arg0 + 0x44));
    return r != 0;
}

/* Draws the mark under the kind of gear being pointed at. */
extern "C" void SuccessEquipMenu_DrawTab(u8 *arg0) {
    Obj1E951 *obj = *(Obj1E951 **)(arg0 + 0x70);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(Obj1E951 **)(arg0 + 0x70) = 0;
    }
    *(void **)(arg0 + 0x70) = SurfBuilder_Create(0x40);
    ((void (*)(void *, s32, s32, s32, s32))SuccessEquipMenu_DrawPicture)(arg0, 1, 2, ((s8)arg0[0x40]) * 0x58 + 0x24, 0x117);
    Picture_SetData(*(void **)(arg0 + 0x84), SurfBuilder_Build(*(s32 *)(arg0 + 0x70), 1));
}

extern "C" void SuccessEquipMenu_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
/* Draws how many bats, gloves and spikes the player has and the buttons. */
extern "C" void SuccessEquipMenu_DrawCounts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0x74]; V *spr; u8 b[0x10]; void *w; } S;
    s16 *xy;
    s32 i;
    s32 n;
    s32 k;
    S *p = (S *)arg0;
    if (p->spr != 0) {
        V *o = p->spr;
        if (o != 0) {
            o->v08(1);
        }
        p->spr = 0;
    }
    p->spr = (V *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipMenu_DrawPicture)((s32)(p), (s32)(2), (s32)(6), (s32)(0), (s32)(0));
    xy = (s16 *)Layout_GetPlace(0x10F1, 0x400001A4);
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_DrawButton)((s32)(2), (s32)(p->spr), (s32)(xy[0]), (s32)(xy[1]));
    xy = (s16 *)Layout_GetPlace(0x10F1, 0x400001A8);
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_DrawButton)((s32)(3), (s32)(p->spr), (s32)(xy[0]), (s32)(xy[1]));
    for (i = 0; i < 3; i++) {
        n = 0;
        if (i == 0) {
            for (k = 0; k < 5; k++) {
                if (lbl_1_bss_BA58[0x2A5C + k * 9] != 0) {
                    n++;
                }
            }
        } else if (i == 1) {
            for (k = 0; k < 5; k++) {
                if (lbl_1_bss_BA58[0x2A89 + k * 9] != 0) {
                    n++;
                }
            }
        } else {
            for (k = 0; k < 5; k++) {
                if (lbl_1_bss_BA58[0x2AB6 + k * 9] != 0) {
                    n++;
                }
            }
        }
        if (n < 1) {
            n = 1;
        } else if (n > 5) {
            n = 5;
        }
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipMenu_DrawSymbol)((s32)(p), (s32)(2), (s32)(n - 1), (s32)(0x67 + i * 0x58), (s32)(0x119));
    }
    ((s32 (*)(s32, s32))Picture_SetData)((s32)(p->w), (s32)((void *)((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->spr), (s32)(1))));
}

/* A menu with five text slots (0x6C), their windows (0x80) and a mask of the slots in use. */
struct Menu1E9814 {
    u8 pad0[0x6C];
    Obj1E951 *text[5];
    Obj1EBD04 *window[5];
    u16 used;
};
extern "C" void SuccessEquipMenu_DrawCounts(void *);
extern "C" void SuccessEquipMenu_DrawRow(void *, s32, s32);

/* Draws again the gear in use and its bonuses. */
extern "C" void SuccessEquipMenu_Refresh(void *arg0) {
    Menu1E9814 *menu = (Menu1E9814 *)arg0;
    s32 i;
    SuccessEquipMenu_DrawCounts(menu);
    menu->used = 0;
    for (i = 3; i < 5; i++) {
        menu->window[i]->vf10(0);
        if (menu->text[i] != 0) {
            if (menu->text[i] != 0) {
                menu->text[i]->vf08(1);
            }
            menu->text[i] = 0;
        }
        menu->text[i] = (Obj1E951 *)SurfBuilder_Create(0x40);
    }
    SuccessEquipMenu_DrawRow(menu, 0, lbl_1_bss_BA58[0x2A54]);
    SuccessEquipMenu_DrawRow(menu, 1, lbl_1_bss_BA58[0x2A56]);
    SuccessEquipMenu_DrawRow(menu, 2, lbl_1_bss_BA58[0x2A58]);
    for (i = 3; i < 5; i++) {
        if (menu->used & (1 << i)) {
            Picture_SetData(menu->window[i], SurfBuilder_Build((s32)menu->text[i], 1));
            menu->window[i]->vf10(1);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SuccessEquipMenu_DrawBonus(void *arg0, s32 side, u32 kind, s32 n, s32 x, s32 y);
extern "C" void SuccessEquipMenu_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
#pragma opt_lifetimes off
/* Draws one row: icon, name and what the bat, glove or spikes in use change. */
extern "C" void SuccessEquipMenu_DrawRow(void *arg0, s32 row, s32 id) {
    typedef struct { u8 r; u8 kind[4]; s8 gain[4]; } Rec;
    typedef struct { u8 a[0x98]; void *x98[3]; void *xA4[3]; } S;
    typedef struct { u32 name; u8 r[0xC]; } D;
    s32 y = row * 64 + 0x5E;
    Rec *e;
    s32 i;
    S *q = (S *)arg0;
    s32 v;
    s32 t;
    s32 n;
    if (id == 0) {
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipMenu_DrawFramePicture)((s32)(arg0), (s32)(3), (s32)(7), (s32)(0x24), (s32)(y));
        ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipMenu_DrawFramePicture)((s32)(arg0), (s32)(3), (s32)(2), (s32)(0x50), (s32)(y));
        return;
    }
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipMenu_DrawFramePicture)((s32)(arg0), (s32)(3), (s32)(8), (s32)(0x24), (s32)(y));
    SuccessItem_ShowIcon(((S *)arg0)->x98[row], id, 0x26, y + 2);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipMenu_DrawFramePicture)((s32)(arg0), (s32)(3), (s32)(2), (s32)(0x50), (s32)(y));
    SuccessWindow_ShowText(q->xA4[row], *(void **)&gSuccessItemTable[id - 1], 0x5D, y + 8);
    if (id < 12) {
        e = &((Rec *)&lbl_1_bss_BA58[0x2A5C])[(s8)lbl_1_bss_BA58[0x2A55]];
    } else if (id < 24) {
        e = &((Rec *)&lbl_1_bss_BA58[0x2A89])[(s8)lbl_1_bss_BA58[0x2A57]];
    } else {
        e = &((Rec *)&lbl_1_bss_BA58[0x2AB6])[(s8)lbl_1_bss_BA58[0x2A59]];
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
        SuccessEquipMenu_DrawBonus(arg0, i, e->kind[i], v, 0x128, y - 3);
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset


/* Draws one picture of the common set on a layer of the equipment screen. */
void SuccessEquipMenu_DrawFramePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + 0x94);
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x6C + arg1 * 4), 0xEF5, lbl_1_data_50190[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

/* Draws one picture of its own set on a layer of the equipment screen. */
void SuccessEquipMenu_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)(arg0 + 0x94);
    SurfBuilder_AddGroupAt(*(s32 *)(arg0 + 0x6C + arg1 * 4), 0x10F1, lbl_1_data_50174[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

/* Draws a number or a small sign on a layer of the equipment screen. */
void SuccessEquipMenu_DrawSymbol(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    extern s32 lbl_1_data_501B4[];
    extern void SurfBuilder_AddFromFileAt(s32, s32, s32, s16, s16);
    u16 *flags = (u16 *)(arg0 + 0x94);
    SurfBuilder_AddFromFileAt(*(s32 *)(arg0 + 0x6C + arg1 * 4), 0x10F1, lbl_1_data_501B4[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}
#pragma use_lmw_stmw on
void *lbl_1_data_50060[4] = { 0, 0, (void *)ShortBag_Destroy, 0 };
MenuCallback lbl_1_data_50070[6] = {
    0, 0, (MenuCallback)ShortBag_DestroyNode, (MenuCallback)ShortBag_GetPreviousNode,
    (MenuCallback)ShortBag_GetNextNode, (MenuCallback)ShortBag_GetNodeValue,
};
#pragma explicit_zero_data on
s32 lbl_1_data_50088[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
MenuCallback lbl_1_data_500A0[14] = {
    0, 0, (MenuCallback)SuccessEquipMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)SuccessEquipMenu_ForgetChild, (MenuCallback)SuccessEquipMenu_Update,
    (MenuCallback)SuccessEquipMenu_Release, (MenuCallback)SuccessWindow_SetState,
    (MenuCallback)SuccessWindow_CreateCursor, (MenuCallback)SuccessEquipMenu_DrawCursor,
    (MenuCallback)SuccessWindow_BlinkCursor, (MenuCallback)SuccessWindow_DestroyCursor,
    (MenuCallback)SuccessWindow_StartSlide, (MenuCallback)SuccessWindow_UpdateSlides,
};
PictureAt lbl_1_data_500D8[13] = {
    { 0x400152E0, 0.0f, 0.0f }, { 0x40000FD8, 0.0f, 0.0f }, { 0x40001A44, 0.0f, 1.0f },
    { 0x400018F4, 36.0f, 279.0f }, { 0x400018F4, 124.0f, 279.0f }, { 0x400018F4, 212.0f, 279.0f },
    { 0x400013A8, 28.0f, 86.0f }, { 0x400013A8, 28.0f, 150.0f }, { 0x400013A8, 28.0f, 214.0f },
    { 0x4000BF34, 293.0f, 93.0f }, { 0x4000BF34, 293.0f, 157.0f }, { 0x4000BF34, 293.0f, 221.0f },
    { 0, 0.0f, 0.0f }
};
s32 lbl_1_data_50174[7] = { 0x40001ee0, 0x40002160, 0x400010dc, 0x4000c038, 0x4000c13c, 0x4000c240, 0x400017f0 };
s32 lbl_1_data_50190[9] = {
    0x40042824, 0x40042aa4, 0x40042d70, 0x4004303c, 0x400422d8, 0x4004200c, 0x400425a4, 0x40041d40, 0x40041a74
};
s32 lbl_1_data_501B4[37] = {
    0x40001a80, 0x40001aec, 0x40001b58, 0x40001bc4, 0x40001c30, 0x4000c570, 0x4000c5dc, 0x4000c648, 0x4000c27c,
    0x4000c2e8, 0x4000c354, 0x4000c3c0, 0x4000c42c, 0x4000c498, 0x4000c504, 0x4000c6b4, 0x4000c720, 0x4000c78c,
    0x4000c7f8, 0x4000c864, 0x4000c8d0, 0x4000c93c, 0x4000c9a8, 0x4000ca14, 0x4000ca80, 0x4000caec, 0x4000cb58,
    0x4000cbc4, 0x4000cc30, 0x4000cc9c, 0x4000cd08, 0x4000cd74, 0x4000cde0, 0x4000ce4c, 0x4000ceb8, 0x4000cf24,
    0x4000cf90
};

/* Draws one bonus: the ability, plus or minus, and the amount. */
void SuccessEquipMenu_DrawBonus(void *arg0, s32 side, u32 kind, s32 n, s32 x, s32 y) {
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
    ((void (*)(void *, s32, s32, s32, s32))SuccessEquipMenu_DrawPicture)(arg0, 4, pic, x, y);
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
        ((void (*)(void *, s32, s32, s32, s32))SuccessEquipMenu_DrawSymbol)(arg0, 4, id, x, y);
        if (n > 0) {
            id = 15;
        } else if (n < 0) {
            id = 16;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessEquipMenu_DrawSymbol)(arg0, 4, id, x, y);
        id = 17;
        x += 0x3E;
        if (m >= 10) {
            ((void (*)(void *, s32, s32, s32, s32))SuccessEquipMenu_DrawSymbol)(arg0, 4, m / 10 + (id = 27), x + 1, y + 4);
            x += 10;
        }
        ((void (*)(void *, s32, s32, s32, s32))SuccessEquipMenu_DrawSymbol)(arg0, 4, id + m % 10, x, y + 4);
    }
}
#pragma use_lmw_stmw reset


#pragma cplusplus on
/* Draws the cursor of the equipment screen. */
extern "C" void SuccessEquipMenu_DrawCursor(u8 *arg0) {
    Obj1F01B0 *obj = *(Obj1F01B0 **)(arg0 + 0x38);
    if (obj != 0) {
        delete obj;
        *(Obj1F01B0 **)(arg0 + 0x38) = 0;
    }
    *(void **)(arg0 + 0x38) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(arg0 + 0x38), 0x10F1, lbl_1_data_50174[(s8)arg0[0x42]]);
    Picture_SetData(*(void **)(arg0 + 0x3C), SurfBuilder_Build(*(s32 *)(arg0 + 0x38), 1));
    Pane_SetPosXY(*(void **)(arg0 + 0x3C), 28.0f, (f32)((s8)arg0[0x40] * 64 + 0x55));
    (*(Obj1EBD04 **)(arg0 + 0x3C))->vf10(1);
}
#pragma cplusplus reset

/* Opens the list of bats, gloves or spikes the player owns. */
void *SuccessEquipList_Open(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *p;
    if (gSuccessEquipList[0] != 0) {
        return 0;
    }
    p = Memory_New(0xEC);
    if (p != 0) {
        p = SuccessEquipList_Create(p, arg1, arg2, arg3);
    }
    gSuccessEquipList[0] = p;
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return gSuccessEquipList[0];
}

void* SuccessEquipList_Get(void);
extern void* gSuccessEquipList[];
/* Gives the list of gear if it is open. */
void* SuccessEquipList_Get(void) { return gSuccessEquipList[0]; }

extern s32 SuccessEquipList_FadeBackground(void*);
extern s32 SuccessEquipList_ReadButtons(void *);
extern void SuccessEquipList_UpdateDiscard(void *);
extern void Sound_Post(s32);
extern void SuccessEquipList_DrawSelected(void *);
extern void SuccessEquipList_Init(void *);
extern u8 Player_GetMainPosition(void *);
extern MenuCallback lbl_1_data_50278[];
#pragma cplusplus on
/* Prepares the list of gear for one kind. */
extern "C" void *SuccessEquipList_Create(Obj1EA *obj, void *arg1, s32 arg2, s32 arg3) {
    extern u8 lbl_1_bss_BA58[];
    u8 *arg0 = (u8 *)obj;
    s32 zero;
    SuccessWindow_Create(arg0);
    zero = 0;
    *(void **)arg0 = ((u8 *)lbl_1_data_50278);
    *(void **)(arg0 + 0x5C) = arg1;
    *(s32 *)(arg0 + 0x64) = arg2;
    arg0[0xE4] = zero;
    arg0[0x6C] = arg3 % 3;
    if (Player_GetMainPosition(lbl_1_bss_BA58) == 1) {
        *(s32 *)(arg0 + 0x68) = 1;
    } else {
        *(s32 *)(arg0 + 0x68) = zero;
    }
    SuccessEquipList_Init(arg0);
    obj->vf1C(0);
    return arg0;
}
#pragma cplusplus reset
/* Destroys the list of gear. */
void* SuccessEquipList_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessEquipList[0] = 0;
        SuccessWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_1EA234(void *arg0, void *arg1) {
    s32 fn_1_B84E0(void *);
    void Task_GetCaller(void);
    void UpdateTask_OnMessage(void *, void *);
    if (fn_1_B84E0(arg1) == 4) {
        Task_GetCaller();
    }
    UpdateTask_OnMessage(arg0, arg1);
}

int fn_1_1EA3D4(void);
int SuccessEquipList_StartEntry(void *);
int SuccessEquipList_WaitEntry(void *);
int SuccessEquipList_WaitExit(void *);
int SuccessEquipList_Finish(void *);
#pragma cplusplus on
extern "C" int SuccessEquipList_UpdateUse(Obj1EA *);
/* Runs the list of gear through its steps. */
extern "C" void SuccessEquipList_Update(MenuStateObj *arg0) {
    switch (arg0->state) {
    case 0:
        if ((u32)fn_1_1EA3D4() == 1) arg0->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessEquipList_StartEntry(arg0) == 1) arg0->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessEquipList_WaitEntry(arg0) == 1) arg0->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessEquipList_UpdateUse((Obj1EA *)arg0) == 1) arg0->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessEquipList_WaitExit(arg0) == 1) arg0->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessEquipList_Finish(arg0) == 1) arg0->vf1C(6);
        break;
    }
}
#pragma cplusplus reset

int fn_1_1EA3D4(void) { return 1; }

extern u32 SuccessEquipList_Slide(void*, int);
/* Builds the list of gear and starts sliding it in. */
int SuccessEquipList_StartEntry(void *arg0) {
    extern void SuccessEquipList_Build(void *);
    SuccessEquipList_Build(arg0);
    SuccessEquipList_Slide(arg0, 1);
    return 1;
}

/* Waits until the list of gear and the shade behind it have finished coming in. */
int SuccessEquipList_WaitEntry(void *arg0) {
    if (SuccessEquipList_Slide(arg0, 0) == 0 && SuccessEquipList_FadeBackground(arg0) == 0) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
/* One frame of use of the list of gear. */
extern "C" int SuccessEquipList_UpdateUse(Obj1EA *arg0) {
    if (SuccessEquipList_ReadButtons(arg0) != 0) {
        SuccessEquipList_Slide(arg0, -1);
        if (*(s32 *)((u8 *)arg0 + 0x64) == 1) {
            ((u8 *)arg0)[0xCE] = 2;
        }
        return 1;
    }
    arg0->vf28();
    SuccessEquipList_UpdateDiscard(arg0);
    return 0;
}
#pragma cplusplus reset
/* Waits until the list of gear and the shade behind it have finished going away. */
int SuccessEquipList_WaitExit(void *arg0) {
    if (SuccessEquipList_Slide(arg0, 0) == 0 && SuccessEquipList_FadeBackground(arg0) == 0) {
        return 1;
    }
    return 0;
}

/* Ends the task of the list of gear. */
int SuccessEquipList_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
    return 1;
}

extern void SuccessEquipList_DestroyParts(void *);
/* Frees what the list of gear made. */
void SuccessEquipList_Release(void *arg0) {
    extern void* gSuccessEquipList[];
    extern void SuccessEquipList_DestroyParts(void *);
    SuccessEquipList_DestroyParts(arg0);
    gSuccessEquipList[0] = 0;
}

extern int Input_IsDeletePressed(int);
extern s32 SuccessEquipList_EquipSelected(u8 *);
#pragma cplusplus on
extern "C" void SuccessEquipList_MoveCursor(Obj1EA *, s32);
extern "C" void SuccessEquipList_AskDiscard(u8 *);
#pragma cplusplus on
/* Reads the buttons in the list of gear: put on, discard, move or leave. */
extern "C" s32 SuccessEquipList_ReadButtons(void *arg0) {
    u8 *menu = (u8 *)arg0;
    if ((s8)menu[0xE4] != 0) {
        return 0;
    }
    if (Input_IsAcceptPressed(0)) {
        return SuccessEquipList_EquipSelected(menu);
    }
    if (Input_IsCancelPressed(0)) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsDeletePressed(0)) {
        if (*(s32 *)(menu + 0x64) == 0) {
            s32 entry = (menu + (s8)menu[0x40] * 2)[0x9C];
            if ((s8)menu[0xA6] <= 1 || entry == 1 || entry == 12 || entry == 24) {
                Sound_Post(0x1003);
                return 0;
            }
            Sound_Post(0x1001);
            SuccessEquipList_AskDiscard(menu);
            return 0;
        }
    } else if (Input_IsUpPressed(0)) {
        SuccessEquipList_MoveCursor((Obj1EA *)menu, 3);
    } else if (Input_IsDownPressed(0)) {
        SuccessEquipList_MoveCursor((Obj1EA *)menu, 4);
    } else if (Input_IsRightPressed(0)) {
        SuccessEquipList_MoveCursor((Obj1EA *)menu, 1);
    } else if (Input_IsLeftPressed(0)) {
        SuccessEquipList_MoveCursor((Obj1EA *)menu, 2);
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Moves the cursor along the pieces of gear. */
extern "C" void SuccessEquipList_MoveCursor(Obj1EA *obj, s32 arg1) {
    u8 *arg0 = (u8 *)obj;
    u8 raw = arg0[0x40];
    s8 old = raw;
    switch (arg1) {
    case 1:
        arg0[0x40] = (s8)(u8)(raw + 1) % (s8)arg0[0xA6];
        break;
    case 2:
        if (old != 0) {
            arg0[0x40] = raw - 1;
        } else {
            arg0[0x40] = arg0[0xA6] - 1;
        }
        break;
    }
    if (old != (s8)arg0[0x40]) {
        Sound_Post(0x1000);
        obj->vf24();
        SuccessEquipList_DrawSelected(obj);
    }
}
#pragma cplusplus reset

#ifdef __cplusplus
extern "C" {
#endif
void SuccessItem_Equip(void *, s32, s32);
void SuccessEquipList_DrawEntries(void *);
#ifdef __cplusplus
}
#endif

/* Puts on the piece of gear being pointed at. */
s32 SuccessEquipList_EquipSelected(u8 *arg0) {
    extern u8 lbl_1_bss_E850[];
    if ((s8)arg0[0xA6] == 0 || (arg0[0xA7] == (arg0 + ((s8)arg0[0x40] << 1))[0x9C] && (s8)arg0[0xA8] == (s8)(arg0 + ((s8)arg0[0x40] << 1))[0x9D])) {
        Sound_Post(0x1003);
        return 0;
    }
    Sound_Post(0x1001);
    arg0[0xA7] = (arg0 + ((s8)arg0[0x40] << 1))[0x9C];
    arg0[0xA8] = (arg0 + ((s8)arg0[0x40] << 1))[0x9D];
    SuccessItem_Equip(lbl_1_bss_E850, arg0[0xA7], ((s8 *)arg0)[0xA8]);
    SuccessEquipList_DrawEntries(arg0);
    ((void (*)(void *))SuccessEquipList_RefreshOthers)(arg0);
    return 0;
}

#pragma cplusplus reset
extern void SuccessEquipMenu_Refresh(void *);
extern void SuccessStatusPanel_SetView(s32, s32);
/* Refreshes the equipment screen and the ability panel after a change of gear. */
void SuccessEquipList_RefreshOthers(void) {
    s32 SuccessStatusPanel_Get();
    void SuccessStatusPanel_SetView(s32, s32);
    void *SuccessEquipMenu_Get(void);
    s32 p;
    void *m = SuccessEquipMenu_Get();
    if (m != 0) {
        SuccessEquipMenu_Refresh(m);
    }
    p = SuccessStatusPanel_Get();
    if (p != 0) {
        SuccessStatusPanel_SetView(p, 0);
    }
}

#pragma cplusplus on
extern "C" void SuccessEquipList_Fill(u8 *);
/* Clears the list of gear and fills it. */
extern "C" void SuccessEquipList_Init(void *p) {
    u8 *arg0 = (u8 *)p;
    *(s32 *)(arg0 + 0xC8) = 0;
    arg0[0xCE] = 0;
    *(s32 *)(arg0 + 0x70) = 0;
    *(s32 *)(arg0 + 0x74) = 0;
    *(s32 *)(arg0 + 0x78) = 0;
    *(s32 *)(arg0 + 0x7C) = 0;
    *(s32 *)(arg0 + 0x80) = 0;
    *(s32 *)(arg0 + 0x84) = 0;
    *(s32 *)(arg0 + 0x88) = 0;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0xAC) = 0;
    *(s32 *)(arg0 + 0xB0) = 0;
    *(s32 *)(arg0 + 0xB4) = 0;
    *(s32 *)(arg0 + 0xB8) = 0;
    *(s32 *)(arg0 + 0xBC) = 0;
    *(s32 *)(arg0 + 0xC0) = 0;
    *(s32 *)(arg0 + 0xC4) = 0;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x98) = 0;
    *(s32 *)(arg0 + 0xD0) = 0;
    *(s32 *)(arg0 + 0xD4) = 0;
    *(s32 *)(arg0 + 0xE0) = 0;
    *(s32 *)(arg0 + 0xD8) = 0;
    *(s32 *)(arg0 + 0xDC) = 0;
    SuccessEquipList_Fill(arg0);
}
#pragma function_align 4
/* Collects the bats, gloves or spikes the player owns and points at the one in use. */
void SuccessEquipList_Fill(u8 * arg0_) {
    void * arg0 = (void *)arg0_;
    typedef struct { u8 id; s8 idx; } E;
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x2B]; u8 x6C; u8 c[0x2F]; E e[5]; s8 n; u8 xA7; s8 xA8; } S;
    typedef struct { u8 f : 1, v : 7; u8 r[8]; } R;
    S *p = (S *)arg0;
    s32 i;
    s32 v;
    switch (p->x6C) {
    default:
        p->xA7 = lbl_1_bss_BA58[0x2A54];
        p->xA8 = lbl_1_bss_BA58[0x2A55];
        break;
    case 1:
        p->xA7 = lbl_1_bss_BA58[0x2A56];
        p->xA8 = lbl_1_bss_BA58[0x2A57];
        break;
    case 2:
        p->xA7 = lbl_1_bss_BA58[0x2A58];
        p->xA8 = lbl_1_bss_BA58[0x2A59];
        break;
    }
    for (i = 0; i < 5; i++) {
        p->e[i].id = 0;
        p->e[i].idx = 0;
    }
    p->n = 0;
    for (i = 0; i < 5; i++) {
        switch (p->x6C) {
        case 0:
            v = ((R *)&lbl_1_bss_BA58[0x2A5C])[i].v;
            break;
        case 1:
            v = ((R *)&lbl_1_bss_BA58[0x2A89])[i].v;
            break;
        case 2:
            v = ((R *)&lbl_1_bss_BA58[0x2AB6])[i].v;
            break;
        }
        if (v != 0) {
            p->e[p->n].id = v;
            p->e[p->n].idx = i;
            p->n++;
        }
    }
    p->x40 = 0;
    if (p->n == 0 || p->xA7 == 0) {
        return;
    }
    {
        for (p->x40 = 0; p->x40 < 5; p->x40++) {
            if (p->xA7 == p->e[p->x40].id && p->xA8 == p->e[p->x40].idx) {
                break;
            }
        }
        if (p->x40 >= 5) {
            p->x40 = 0;
        }
    }
}
#pragma function_align reset


/* Deletes the windows, icons and texts of the list of gear. */
extern "C" void SuccessEquipList_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(void *, s32) = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { u8 a[0x70]; V *x70[4]; V *x80[4]; u8 b[4]; V *x94[2]; u8 c[0x10]; V *xAC[5]; V *xC0[2]; V *xC8; u8 d[4]; V *xD0, *xD4, *xD8, *xDC, *xE0; } S;
    s32 i, j, k, l, m;
    S *p = (S *)arg0;
    if (p->x80[0] != 0) {
        ((V *)p)->v2C();
        if (p->xDC != 0) {
            V *o = p->xDC;
            if (o != 0) {
                o->v08(1);
            }
            p->xDC = 0;
        }
        if (p->xD8 != 0) {
            V *o = p->xD8;
            if (o != 0) {
                o->v08(1);
            }
            p->xD8 = 0;
        }
        if (p->xE0 != 0) {
            V *o = p->xE0;
            if (o != 0) {
                o->v08(1);
            }
            p->xE0 = 0;
        }
        if (p->xD4 != 0) {
            V *o = p->xD4;
            if (o != 0) {
                o->v08(1);
            }
            p->xD4 = 0;
        }
        if (p->xD0 != 0) {
            V *o = p->xD0;
            if (o != 0) {
                o->v08(1);
            }
            p->xD0 = 0;
        }
        for (i = 0; i < 2; i++) {
            if (p->x94[i] != 0) {
                V *o = p->x94[i];
                if (o != 0) {
                    o->v08(1);
                }
                p->x94[i] = 0;
            }
        }
        for (j = 0; j < 2; j++) {
            if (p->xC0[j] != 0) {
                V *o = p->xC0[j];
                if (o != 0) {
                    o->v08(1);
                }
                p->xC0[j] = 0;
            }
        }
        for (k = 0; k < 5; k++) {
            if (p->xAC[k] != 0) {
                V *o = p->xAC[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->xAC[k] = 0;
            }
        }
        for (l = 0; l < 4; l++) {
            if (p->x80[l] != 0) {
                V *o = p->x80[l];
                if (o != 0) {
                    o->v08(1);
                }
                p->x80[l] = 0;
            }
        }
        for (m = 0; m < 4; m++) {
            if (p->x70[m] != 0) {
                V *o = p->x70[m];
                if (o != 0) {
                    o->v08(1);
                }
                p->x70[m] = 0;
            }
        }
        if (p->xC8 != 0) {
            V *o = p->xC8;
            if (o != 0) {
                o->v08(1);
            }
            p->xC8 = 0;
        }
    }
}

extern "C" void SuccessEquipList_BuildDiscardWindow(u8 *arg0);
extern "C" void SuccessEquipList_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);
extern PictureAt lbl_1_data_502B0[8];
extern PictureAt lbl_1_data_50310[8];
extern "C" void SuccessWindow_SetupShade(void *, void *, s32, s32);
extern "C" s32 Quad_Create(...);
/* Builds the windows, icons and texts of the list of gear. */
extern "C" void SuccessEquipList_Build(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20(void *, s32) = 0;
    };
    typedef struct { u8 a[0x40]; s8 cur; u8 b[0x1B]; void *g; u8 c[4]; s32 kind; u8 d[4]; u8 page; u8 e[3]; void *p70, *p74; u8 f[8]; void *m[5]; void *t[6]; void *ac[5]; void *c0[2]; void *c8; s16 cc; u8 ce; } S;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s16 *xy;
    S *p = (S *)arg0;
    if (p->kind == 1) {
        void *o;
        p->cc = 0;
        o = (void *)Memory_New(0x100);
        if (o != 0) {
            o = ((void *(*)(void *))Quad_Create)(o);
        }
        p->c8 = o;
        ((s32 (*)(s32, s32, s32, s32))SuccessWindow_SetupShade)((s32)(p->g), (s32)(p->c8), (s32)(0x200), (s32)(0x1C0));
        p->ce = 1;
    } else {
        p->ce = 0;
    }
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            p->m[0] = (void *)Picture_AddEmpty(p->g);
            Pane_SetRoot(p->m[0], 1);
        } else {
            p->m[i] = (void *)Picture_AddEmpty(p->m[0]);
        }
    }
    p->p70 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_DrawPictureList)((s32)(p->m[0]), (s32)(p->p70), (s32)(0x10F1), (s32)(p->kind == 1 ? (u8 *)((u8 *)lbl_1_data_50310) : (u8 *)((u8 *)lbl_1_data_502B0)));
    p->p74 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessEquipList_DrawPicture)((s32)(p), (s32)(1), (s32)(p->page + 6), (s32)(0), (s32)(0));
    xy = (s16 *)Layout_GetPlace(0x10F1, 0x400001AC);
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_DrawButton)((s32)(2), (s32)(p->p74), (s32)(xy[0] - 2), (s32)(xy[1]));
    xy = (s16 *)Layout_GetPlace(0x10F1, 0x400001B0);
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_DrawButton)((s32)(p->kind == 1 ? 3 : 5), (s32)(p->p74), (s32)(xy[0] - 2), (s32)(xy[1]));
    ((s32 (*)(s32, s32))Picture_SetData)((s32)(p->m[1]), (s32)((void *)((s32 (*)(s32, s32))SurfBuilder_Build)((s32)(p->p74), (s32)(1))));
    for (j = 0; j < 5; j++) {
        p->ac[j] = (void *)Picture_AddEmpty(p->m[0]);
    }
    for (k = 0; k < 2; k++) {
        p->c0[k] = (void *)Picture_AddEmpty(p->m[0]);
    }
    for (l = 0; l < 2; l++) {
        p->t[l] = (void *)SuccessWindow_CreateText(p->m[0], 0x10, 0x10, 0);
    }
    SuccessEquipList_DrawEntries(p);
    SuccessEquipList_DrawSelected(p);
    ((V *)p)->v20(p->m[0], p->cur);
    ((s32 (*)(s32))SuccessEquipList_BuildDiscardWindow)((s32)(p));
}

#pragma cplusplus on
/* Slides the list of gear in or out. */
extern "C" u32 SuccessEquipList_Slide(void *arg0, int arg1);
#pragma cplusplus reset

/* Darkens or clears the background behind the list of gear. */
extern "C" s32 SuccessEquipList_FadeBackground(void *p);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* Draws the piece in use and the icons of the five places. */
extern "C" void SuccessEquipList_DrawEntries(void *arg);
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma opt_propagation on
#pragma opt_common_subs on
/* Draws the piece being pointed at with its bonuses. */
extern "C" void SuccessEquipList_DrawSelected(void *arg);

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma cplusplus reset


/* Draws one picture of its own set on a layer of the list of gear. */
void SuccessEquipList_DrawPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);

#pragma use_lmw_stmw on
MenuCallback lbl_1_data_50278[14] = {
    0, 0, (MenuCallback)SuccessEquipList_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)fn_1_1EA234,
    (MenuCallback)SuccessEquipList_Update, (MenuCallback)SuccessEquipList_Release,
    (MenuCallback)SuccessWindow_SetState, (MenuCallback)SuccessWindow_CreateCursor,
    (MenuCallback)SuccessEquipList_DrawCursor, (MenuCallback)SuccessWindow_BlinkCursor,
    (MenuCallback)SuccessWindow_DestroyCursor, (MenuCallback)SuccessWindow_StartSlide,
    (MenuCallback)SuccessWindow_UpdateSlides,
};
PictureAt lbl_1_data_502B0[8] = {
    { 0x40000FD8, 0.0f, 0.0f }, { 0x4000242C, 0.0f, 0.0f }, { 0x40002790, 0.0f, 0.0f },
    { 0x40003034, 0.0f, 0.0f }, { 0x4000BF34, 293.0f, 104.0f }, { 0x40002CD0, 0.0f, 0.0f },
    { 0x4000BF34, 293.0f, 251.0f }, { 0, 0.0f, 0.0f }
};
PictureAt lbl_1_data_50310[8] = {
    { 0x40000FD8, 0.0f, 0.0f }, { 0x4000242C, 0.0f, 0.0f }, { 0x40002790, 0.0f, 0.0f },
    { 0x40003398, 0.0f, 0.0f }, { 0x4000BF34, 293.0f, 104.0f }, { 0x40002CD0, 0.0f, 0.0f },
    { 0x4000BF34, 293.0f, 251.0f }, { 0, 0.0f, 0.0f }
};

#pragma use_lmw_stmw reset


#pragma cplusplus on
/* Draws the cursor of the list of gear. */
extern "C" void SuccessEquipList_DrawCursor(u8 *arg0);

#pragma cplusplus on
/* Builds the hidden window that asks whether to discard. */
extern "C" void SuccessEquipList_BuildDiscardWindow(u8 *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Asks whether to throw away the piece of gear. */
extern "C" void SuccessEquipList_AskDiscard(u8 *arg0);

#pragma cplusplus on
/* Moves the discard question in and out and waits for the answer. */
extern "C" void SuccessEquipList_UpdateDiscard(void *p);


#pragma cplusplus reset


#pragma cplusplus reset


extern void *SuccessEquipList_Open(void *, void *, s32, s32);
extern void *SuccessEquipList_Get(void);
extern void SuccessItem_RemoveBagPlace(void *, s32);


#pragma cplusplus on
extern "C" void SuccessWindow_DrawButton(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset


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


extern "C" void SuccessWindow_BlinkCursor(void);
extern "C" void SuccessWindow_CreateCursor(void);
extern "C" void SuccessWindow_DestroyCursor(void);
extern "C" void SuccessWindow_SetState(void);
extern "C" void SuccessWindow_StartSlide(void);
extern "C" void SuccessWindow_UpdateSlides(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void *, void *);
#pragma pool_data off
void * gSuccessEquipMenu[2];
void * gSuccessEquipList[2];
#pragma pool_data reset


