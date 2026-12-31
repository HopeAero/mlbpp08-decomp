/* Functions from 0x006D589C to 0x006E0FD0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
extern void *Memory_NewInHeap(s32, s32);

extern void *Memory_NewArrayInHeap(s32, s32);
void fn_1_6E0D08(void *, s32);
void SaveJob_SetSection(void *, s32);
void SaveJob_SetBuffer(void *, void *, s32);
extern void SaveJob_Write(void *);
extern void SaveJob_Read(void *);
extern void *lbl_1_data_1644F8[];
void *CardList_Init(void *);
void *CardList_DestroyBase(void *, int);
int CardList_FreeBlocks(void *);
extern void* gExtrasSave[];
#pragma cplusplus on
class VObj_6D5BE0 {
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
    virtual s32 vf40();
    virtual void vf44();
};
#pragma cplusplus reset
extern void *lbl_1_data_164528[];
void CardEntry_Init(void *);
#pragma cplusplus on
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
extern "C" void Memory_Delete(void *);
struct Del_6E0C6C {
    static void operator delete(void *p) { Memory_Delete(p); }
};
static inline void Free_6E0C6C(void *p) {
    if (p != 0) Memory_Delete(p);
}
#pragma cplusplus reset
void *ShopRowList_Init(void *);
extern void *Task_Start(void *, void *, s32);

extern void Memory_Delete(void *);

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
extern "C" void CardList_ClearPlace(void *);
extern "C" void CardList_GetFirstPlace(void *, u32);
extern "C" void CardList_CopyPlace(void *, void *);
extern "C" void CardList_GetEndPlace(void *, void *);
extern "C" int CardList_HasMore(void *, void *);
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma scheduling off

#pragma scheduling reset

void CardList_GetEndPlace(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma function_align 4
#pragma push
#pragma scheduling 7400
#pragma scheduling once

#pragma scheduling reset
#pragma pop

void *Memory_NewInHeap(s32, s32);

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6DAA8C;
/* builds the parts of the menu and sets every pointer and counter to its first value */

void *CardList_Destroy(void *, int);

void *ShopRowList_DestroyBase(void *, int);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
struct Part6DAEEC { virtual ~Part6DAEEC(); };
/* the menu seen from entry i of its pointer lists */
struct Slot6DAEEC {
    u8 pad0[0x33BC];
    Part6DAEEC *arrowBack;
    u8 pad33C0[8];
    Part6DAEEC *arrow;
    u8 pad33CC[0x38A0 - 0x33CC];
    Part6DAEEC *mark;
};
extern "C" {
}
/* deletes the parts made by the menu, then takes down its own members; frees the menu when mode is above 0 */

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

int ShopRowList_ReadCount(int *);

extern int ShopRowList_Append();

s32 *ShopRowList_FindEntry(void *, u32);
int ShopRowList_FreeBlocks(void *);

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma fp_contract off
/* puts the cursor mark of the list in use on its row and hides the others */

#pragma fp_contract reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off
#pragma cplusplus on
/* shows the hand, the arrows and the marks that go with the list in use */

#pragma cplusplus reset
#pragma fp_contract reset

#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
static inline s32 more6DE7F4(void *it, void *list) {
    s32 end[2];
    CardList_GetEndPlace(end, list);
    return CardList_HasMore(it, end);
}
static inline void first6DE7F4(void *it, void *list) {
    s32 begin[2];
    CardList_ClearPlace(it);
    CardList_GetFirstPlace(begin, (u32)list);
    CardList_CopyPlace(it, begin);
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* 16-bit text of 0x1B0 bytes, made with GlyphText_CreateFromNumber and ended with GlyphText_Destroy */
typedef struct { u16 code[0xD8]; } Text6DED84;
/* picks the help text for what is on screen and shows it when it changes */

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

/* two lists of five rows; the cursor of each one is in cursor[1] and cursor[2] */
typedef struct {
    u8 pad0[0x2948];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
} Lists6DF2CC;
/* moves the cursor of the list in use down one row, or five */

/* moves the cursor of the list in use up one row, or five */

void *ShopNoticeValue_Copy(void *, void *);

extern void *lbl_1_data_164504[];
void *ShopRowList_Init(void *);
void *ShopRowList_InitBlock(void *);

void *ShopRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_164504);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ShopRowList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int ShopRowList_FreeBlocks(void *);
void *ShopRowList_DestroyBlock(void *, s32);
void *ShopRowList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_164504);
        ShopRowList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        ShopRowList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int ShopRowList_AddBlock(void *);
int ShopRowList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ShopRowList_AddBlock(arg0);
    }
    return 1;
}

s32 *ShopRowList_FindEntry(void *, u32);
s32 *ShopRowList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int ShopRowList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ShopRowList_FreeBlocks(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int ShopRowList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ShopRowList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_16451C[];
void *CardList_Init(void *);
void *CardList_InitBlock(void *);
void *CardList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_16451C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    CardList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

void *CardList_DestroyBase(void *, int);
int CardList_FreeBlocks(void *);
void *CardList_DestroyBlock(void *, s32);
void *CardList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_16451C);
        CardList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        CardList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int CardList_FreeBlocks(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(fn_1_4071D8_cls **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

void *CardList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x20c;
    char *p = (char *)arg0 + 0xc;
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_164528);
    do {
        CardEntry_Init(p);
        p += 8;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

void CardEntry_Init(void *arg0) {
    *(s32 *)((char *)arg0 + 0) = 0x92;
    *(s32 *)((char *)arg0 + 4) = -1;
}

#pragma cplusplus on
extern "C" void *CardList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_164528);
        p = *(fn_1_4072EC_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_4072EC_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_164510[];
extern u8 lbl_1_data_164588[120];
extern void *SaveJob_Create(void *);
extern void fn_1_6E0A60(void *, void *);
#pragma cplusplus on
class VObj_6E0990 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
void *ShopRowList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_164510);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ShopRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj_6E0990 *obj = *(VObj_6E0990 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_164510);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj_6E0990 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *ShopNoticeValue_Copy(void *arg0, void *arg1) {
    fn_1_6E0A60(arg0, arg1);
    *(u32 *)((char *)arg0 + 4) = *(u32 *)((char *)arg1 + 4);
    return arg0;
}

void fn_1_6E0A60(void *arg0, void *arg1) {
}

void *ExtrasSave_Create(void *arg0) {
    SaveJob_Create(arg0);
    *(void **)arg0 = lbl_1_data_164588;
    *(s32 *)((char *)arg0 + 0x68) = -1;
    *(s32 *)((char *)arg0 + 0xA0) = 0;
    *(u8 *)((char *)arg0 + 0xA4) = 0;
    return arg0;
}

extern void SaveJob_Destroy(void *, int);
extern void *ExtrasSave_Create(void *);
s32 ExtrasSave_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveJob_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *ExtrasSave_Start(void *arg0) {
    void *p;
    if (gExtrasSave[0] != 0) {
        return gExtrasSave[0];
    }
    p = Memory_NewInHeap(0xA8, 1);
    if (p != 0) {
        p = ExtrasSave_Create(p);
    }
    Task_Start(p, arg0, -1);
    gExtrasSave[0] = p;
    return p;
}

void *ExtrasSave_Get(void);
extern void fn_800224D4(void *, s32);
extern void SaveJob_Release(void *);
extern void *ExtrasSave_Create(void *);
extern void Save_UnpackUnlockedExtras(void *);
void *ExtrasSave_Start(void *);
extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);
void ExtrasSave_Stop(void) {
    if (ExtrasSave_Get() != 0) {
        fn_800224D4(ExtrasSave_Get(), 1);
    }
}

void* ExtrasSave_Get(void);
void* ExtrasSave_Get(void) { return gExtrasSave[0]; }

void ExtrasSave_Release(void *arg0) {
    SaveJob_Release(arg0);
    if (M2C_FIELD(arg0, void **, 0xA0) != 0) {
        Memory_Delete(M2C_FIELD(arg0, void **, 0xA0));
        M2C_FIELD(arg0, void **, 0xA0) = 0;
    }
    gExtrasSave[0] = 0;
}

void SaveScreen_UnpackExtras(void *arg0) {
    u8 buf[0x34];
    memset(buf, 0, 0x34);
    memcpy(buf, arg0, 0x34);
    Save_UnpackUnlockedExtras(buf);
}

#pragma cplusplus on
extern "C" void ExtrasSave_StartSave(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0xA0);
    if (p != 0) {
        if (p != 0) {
            Memory_Delete(p);
            *(void **)((u8 *)arg0 + 0xA0) = 0;
        }
    }
    *(void **)((u8 *)arg0 + 0xA0) = Memory_NewArrayInHeap(0x16A, 1);
    fn_1_6E0D08(arg0, 0);
    SaveJob_SetSection(arg0, 1);
    *(u8 *)((u8 *)arg0 + 0xA4) = 0;
    SaveJob_SetBuffer(arg0, *(void **)((u8 *)arg0 + 0xA0), 0x16A);
    ((VObj_6D5BE0 *)arg0)->vf1C();
}
#pragma cplusplus reset

void fn_1_6E0D08(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
}

void fn_1_6E0D08(void *, s32);
void ExtrasSave_Write(void *arg0) {
    SaveJob_Write(arg0);
}

#pragma cplusplus on
extern "C" void fn_1_6E0D14(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0xA0);
    if (p != 0) {
        if (p != 0) {
            Memory_Delete(p);
            *(void **)((u8 *)arg0 + 0xA0) = 0;
        }
    }
    *(void **)((u8 *)arg0 + 0xA0) = Memory_NewArrayInHeap(0x16A, 1);
    fn_1_6E0D08(arg0, 0);
    SaveJob_SetSection(arg0, 1);
    *(u8 *)((u8 *)arg0 + 0xA4) = 1;
    SaveJob_SetBuffer(arg0, *(void **)((u8 *)arg0 + 0xA0), 0x16A);
    ((VObj_6D5BE0 *)arg0)->vf1C();
}
#pragma cplusplus reset
extern void SaveJob_Close(void *);
extern void Save_PackUnlockedExtras(void *);
extern void Save_ClearUnlocksChanged(void *);
extern void *CardCollection_Pack(void);
extern void *SaveScreen_GetSystemBuffer(void);
s32 fn_1_6E0E80(void *);
void fn_1_6E0E00(void *);
void fn_1_6E0EC8(void);
void ExtrasSave_Read(void *arg0) {
    SaveJob_Read(arg0);
}

void ExtrasSave_Close(void *arg0) {
    SaveJob_Close(arg0);
    if (M2C_FIELD(arg0, void **, 0xA0) != 0) {
        Memory_Delete(M2C_FIELD(arg0, void **, 0xA0));
        M2C_FIELD(arg0, void **, 0xA0) = 0;
    }
    fn_1_6E0E00(arg0);
}

void fn_1_6E0E00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
}

void ExtrasSave_PackBuffer(u8 *arg0) {
    u8 *p;
    Save_PackUnlockedExtras(arg0 + 0x6C);
    if (fn_1_6E0E80(arg0) == 0) {
        p = *(u8 **)(arg0 + 0xA0);
        memcpy(p, arg0 + 0x6C, 0x34);
        CardCollection_Pack();
        memcpy(p + 0x34, SaveScreen_GetSystemBuffer(), 0x136);
    }
}

s32 fn_1_6E0E80(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x68);
}

void ExtrasSave_OnWriteDone(void *arg0) {
    Save_ClearUnlocksChanged(arg0);
    if (fn_1_6E0E80(arg0) == 0) {
        fn_1_6E0EC8();
    }
}

extern u8 lbl_1_bss_232A1[8];
void fn_1_6E0EC8(void);
void fn_1_6E0EC8(void) {
    lbl_1_bss_232A1[0] = 0;
}

void ExtrasSave_ClearBuffer(u8 *arg0) {
    memset(arg0 + 0x6C, 0, 0x34);
}

void ExtrasSave_UnpackBuffer(u8 *arg0) {
    u8 *p;
    if (fn_1_6E0E80(arg0) == 0) {
        p = *(u8 **)(arg0 + 0xA0);
        memcpy(arg0 + 0x6C, p, 0x34);
        memcpy(SaveScreen_GetSystemBuffer(), p + 0x34, 0x136);
        CardCollection_Unpack();
    }
    Save_UnpackUnlockedExtras(arg0 + 0x6C);
}

void ExtrasSave_QueueWrite(void *arg0) {
    extern void MainSavePort_StartDirectWrite(s32, s32, s32, s32);
    s32 b;
    s32 c;
    if (((u8 *)arg0)[0xA4] != 0) {
        c = SaveJob_GetBufferSize(arg0);
        b = SaveJob_GetBuffer(arg0);
        MainSavePort_StartDirectWrite(*(s32 *)((u8 *)arg0 + 0x38), SaveJob_GetSection(arg0), b, c);
    } else {
        fn_1_2E978(arg0);
    }
}

void *lbl_1_data_1644F8[3] = { 0, 0, (void *)CardList_Destroy };
void *lbl_1_data_164504[3] = { 0, 0, (void *)ShopRowList_DestroyBase };
void *lbl_1_data_164510[3] = { 0, 0, (void *)ShopRowList_DestroyBlock };
void *lbl_1_data_16451C[3] = { 0, 0, (void *)CardList_DestroyBase };
void *lbl_1_data_164528[4] = { 0, 0, (void *)CardList_DestroyBlock, 0 };
void * gExtrasSave[2];
