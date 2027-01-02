/* ExtrasSave, ShopRowList and CardList. Code from 0x6E0458 to 0x6E0FD0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/menu/card_entry_data.h"
#include "game/menu/shop_notice_value_base_data.h"
#include "game/menu/shop_row_list_data.h"
#include "game/season/ui/save_job_data.h"
#include "game/types.h"
#include "game/menu/types.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/menu/card_collection.h"
#include "game/save/saved_player_browser.h"
#include "game/season/ui/shop_notices.h"
#include "engine/2d/palette_anim.h"
#include "game/menu/shop_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/menu/card_list_data.h"

void fn_1_6E0D08(void *, s32);
extern void SaveJob_Write(void *);
extern void SaveJob_Read(void *);
extern void *lbl_1_data_1644F8[];
void *CardList_Init(void *);
void *CardList_DestroyBase(void *, int);
int CardList_FreeBlocks(void *);
extern void* gExtrasSave[];
extern void *lbl_1_data_164528[];
void CardEntry_Init(void *);
#pragma cplusplus on
struct Del_6E0C6C {
    static void operator delete(void *p) { Memory_Delete(p); }
};
static inline void Free_6E0C6C(void *p) {
    if (p != 0) Memory_Delete(p);
}
#pragma cplusplus reset
void *ShopRowList_Init(void *);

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
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma scheduling off

#pragma scheduling reset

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

void *ShopRowList_DestroyBase(void *, int);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* the menu seen from entry i of its pointer lists */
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
/* picks the help text for what is on screen and shows it when it changes */

#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

/* two lists of five rows; the cursor of each one is in cursor[1] and cursor[2] */
/* moves the cursor of the list in use down one row, or five */

/* moves the cursor of the list in use up one row, or five */

void *ShopNoticeValue_Copy(void *, void *);

extern void *lbl_1_data_164504[];
void *ShopRowList_Init(void *);
void *ShopRowList_InitBlock(void *);

void *ShopRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((ShopRowList *)fields)->vtable = (u32)((u8 *)lbl_1_data_164504);
    ((ShopRowList *)fields)->unk4 = 0;
    *(u32 *)&((ShopRowList *)fields)->unk8 = 1;
    ((ShopRowList *)fields)->unkC = 0;
    ShopRowList_InitBlock(((ShopRowList *)arg0)->shopRowList);
    return arg0;
}

int ShopRowList_FreeBlocks(void *);
void *ShopRowList_DestroyBlock(void *, s32);
void *ShopRowList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ShopRowList *)arg0)->vtable = ((u8 *)lbl_1_data_164504);
        ShopRowList_FreeBlocks(arg0);
        *(int *)(((char *)((ShopRowList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((ShopRowList *)arg0)->unk18) = 0;
        ShopRowList_DestroyBlock(((ShopRowList *)arg0)->shopRowList, -1);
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
    char *node = (void *)((ShopRowList *)arg0)->shopRowList;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int ShopRowList_ReadCount(int* arg0) { return (int)((ShopRowList *)arg0)->unk4; }

#pragma cplusplus on
extern "C" int ShopRowList_FreeBlocks(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(((char *)((ShopRowList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((ShopRowList *)arg0)->unk18) = 0;
    p = ((fn_1_4071D8_cls *)((ShopRowList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ShopRowList *)arg0)->unk18 = ((ShopRowList *)arg0)->shopRowList;
    ((ShopRowList *)arg0)->unk14 = ((ShopRowList *)arg0)->shopRowList;
    ((ShopRowList *)arg0)->unk4 = 0;
    *(s32 *)&((ShopRowList *)arg0)->unk8 = 1;
    ((ShopRowList *)arg0)->unkC = 0;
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
    ((ShopRowList *)node)->unk8 = ((ShopRowList *)arg0)->unk18;
    ((ShopRowList *)node)->unk4 = ((ShopRowList *)arg0)->shopRowList;
    *(void **)((char *)((ShopRowList *)arg0)->unk18 + 4) = node;
    ((ShopRowList *)arg0)->unk18 = node;
    *(s32 *)&((ShopRowList *)arg0)->unk8 += 1;
    ((ShopRowList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_16451C[];
void *CardList_Init(void *);
void *CardList_InitBlock(void *);
void *CardList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((CardList *)fields)->vtbl = (u32)((u8 *)lbl_1_data_16451C);
    ((CardList *)fields)->entrieCount = 0;
    *(u32 *)&((CardList *)fields)->unk8 = 1;
    ((CardList *)fields)->unkC = 0;
    CardList_InitBlock(((CardList *)arg0)->cardList);
    return arg0;
}

void *CardList_DestroyBase(void *, int);
int CardList_FreeBlocks(void *);
void *CardList_DestroyBlock(void *, s32);
void *CardList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((CardList *)arg0)->vtbl = ((u8 *)lbl_1_data_16451C);
        CardList_FreeBlocks(arg0);
        *(int *)(((char *)((CardList *)arg0)->unk18) + 4) = 0;
        ((CardList *)arg0)->unk18 = 0;
        CardList_DestroyBlock(((CardList *)arg0)->cardList, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int CardList_FreeBlocks(void *arg0) {
    fn_1_4071D8_cls *p;
    *(s32 *)(((char *)((CardList *)arg0)->unk18) + 4) = 0;
    ((CardList *)arg0)->unk18 = 0;
    p = ((fn_1_4071D8_cls *)((CardList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((CardList *)arg0)->unk18 = ((CardList *)arg0)->cardList;
    ((CardList *)arg0)->unk14 = ((CardList *)arg0)->cardList;
    ((CardList *)arg0)->entrieCount = 0;
    *(s32 *)&((CardList *)arg0)->unk8 = 1;
    ((CardList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

void *CardList_InitBlock(void *arg0) {
    char *end = (void *)((CardList *)arg0)->obj20C;
    char *p = (void *)&((CardList *)arg0)->unkC;
    ((CardList *)arg0)->vtbl = ((u8 *)lbl_1_data_164528);
    do {
        CardEntry_Init(p);
        p += 8;
    } while (p < end);
    *(s32 *)&((CardList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((CardList *)arg0)->entrieCount = (s32)arg0;
    return arg0;
}

void CardEntry_Init(void *arg0) {
    ((CardEntry *)arg0)->unk0 = 0x92;
    ((CardEntry *)arg0)->unk4 = -1;
}

#pragma cplusplus on
extern "C" void *CardList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_4072EC_cls *p;
        ((CardList *)arg0)->vtbl = ((u8 *)lbl_1_data_164528);
        p = ((fn_1_4072EC_cls *)((CardList *)arg0)->entrieCount);
        if (p != 0) {
            delete p;
            ((CardList *)arg0)->entrieCount = 0;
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
    ((ShopRowList *)arg0)->vtable = ((u32 *)lbl_1_data_164510);
    *(s32 *)&((ShopRowList *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((ShopRowList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *ShopRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj_6E0990 *obj = *(VObj_6E0990 **)((u8 *)&((ShopRowList *)arg0)->unk4);
        ((ShopRowList *)arg0)->vtable = ((u32 *)lbl_1_data_164510);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj_6E0990 **)((u8 *)&((ShopRowList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* 0x8 bytes */
typedef struct ShopNoticeValue {
    /* 00 */ ShopNoticeValueBase base;
    /* 04 */ u32 unk4;
} ShopNoticeValue;

void *ShopNoticeValue_Copy(void *arg0, void *arg1) {
    fn_1_6E0A60(arg0, arg1);
    ((ShopNoticeValue *)arg0)->unk4 = ((ShopNoticeValue *)arg1)->unk4;
    return arg0;
}

void fn_1_6E0A60(void *arg0, void *arg1) {
}

/* 0xA8 bytes */
typedef struct ExtrasSave {
    /* 00 */ SaveJob job;
    /* 6C */ u8 obj6C[0x34];
    /* A0 */ void *unkA0;
    /* A4 */ u8 unkA4;
} ExtrasSave;

void *ExtrasSave_Create(void *arg0) {
    SaveJob_Create(arg0);
    *(void **)arg0 = lbl_1_data_164588;
    *(s32 *)((u8 *)((ExtrasSave *)arg0) + 0x68) = -1;
    *(s32 *)((u8 *)&((ExtrasSave *)arg0)->unkA0) = 0;
    ((ExtrasSave *)arg0)->unkA4 = 0;
    return arg0;
}

extern void *SaveJob_Destroy(void *, s32);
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
extern void SaveJob_Release(void *);
extern void *ExtrasSave_Create(void *);
extern void Save_UnpackUnlockedExtras(void *);
void *ExtrasSave_Start(void *);
extern void *memset(void *, int, unsigned long);
extern void *memcpy(void *, const void *, unsigned long);
void ExtrasSave_Stop(void) {
    if (ExtrasSave_Get() != 0) {
        UpdateTask_SetFinished(ExtrasSave_Get(), 1);
    }
}

void* ExtrasSave_Get(void);
void* ExtrasSave_Get(void) { return gExtrasSave[0]; }

void ExtrasSave_Release(void *arg0) {
    SaveJob_Release(arg0);
    if (((ExtrasSave *)arg0)->unkA0 != 0) {
        Memory_Delete(((ExtrasSave *)arg0)->unkA0);
        ((ExtrasSave *)arg0)->unkA0 = 0;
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
    void *p = ((ExtrasSave *)arg0)->unkA0;
    if (p != 0) {
        if (p != 0) {
            Memory_Delete(p);
            ((ExtrasSave *)arg0)->unkA0 = 0;
        }
    }
    ((ExtrasSave *)arg0)->unkA0 = Memory_NewArrayInHeap(0x16A, 1);
    fn_1_6E0D08(arg0, 0);
    SaveJob_SetSection(arg0, 1);
    ((ExtrasSave *)arg0)->unkA4 = 0;
    SaveJob_SetBuffer(arg0, (s32)(((ExtrasSave *)arg0)->unkA0), 0x16A);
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
    SaveJob_SetBuffer(arg0, (s32)(*(void **)((u8 *)arg0 + 0xA0)), 0x16A);
    ((VObj_6D5BE0 *)arg0)->vf1C();
}
#pragma cplusplus reset
extern void SaveJob_Close(void *);
extern void Save_PackUnlockedExtras(void *);
extern void Save_ClearUnlocksChanged(void *);
s32 fn_1_6E0E80(void *);
void fn_1_6E0E00(void *);
void fn_1_6E0EC8(void);
void ExtrasSave_Read(void *arg0) {
    SaveJob_Read(arg0);
}

void ExtrasSave_Close(void *arg0) {
    SaveJob_Close(arg0);
    if (((ExtrasSave *)arg0)->unkA0 != 0) {
        Memory_Delete(((ExtrasSave *)arg0)->unkA0);
        ((ExtrasSave *)arg0)->unkA0 = 0;
    }
    fn_1_6E0E00(arg0);
}

void fn_1_6E0E00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
}

void ExtrasSave_PackBuffer(u8 *arg0) {
    u8 *p;
    Save_PackUnlockedExtras(((ExtrasSave *)arg0)->obj6C);
    if (fn_1_6E0E80(arg0) == 0) {
        p = ((u8 *)((ExtrasSave *)arg0)->unkA0);
        memcpy(p, arg0 + OFFSET_OF(ExtrasSave, obj6C), 0x34);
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

extern u8 lbl_1_bss_232A1;
void fn_1_6E0EC8(void);
void fn_1_6E0EC8(void) {
    lbl_1_bss_232A1 = 0;
}

void ExtrasSave_ClearBuffer(u8 *arg0) {
    memset(((ExtrasSave *)arg0)->obj6C, 0, 0x34);
}

void ExtrasSave_UnpackBuffer(u8 *arg0) {
    u8 *p;
    if (fn_1_6E0E80(arg0) == 0) {
        p = ((u8 *)((ExtrasSave *)arg0)->unkA0);
        memcpy(((ExtrasSave *)arg0)->obj6C, p, 0x34);
        memcpy(SaveScreen_GetSystemBuffer(), p + 0x34, 0x136);
        CardCollection_Unpack();
    }
    Save_UnpackUnlockedExtras(((ExtrasSave *)arg0)->obj6C);
}

void ExtrasSave_QueueWrite(void *arg0) {
    extern void MainSavePort_StartDirectWrite(s32, s32, s32, s32);
    s32 b;
    s32 c;
    if (((ExtrasSave *)arg0)->unkA4 != 0) {
        c = SaveJob_GetBufferSize(arg0);
        b = SaveJob_GetBuffer(arg0);
        MainSavePort_StartDirectWrite((s32)((ExtrasSave *)arg0)->job.unk38, SaveJob_GetSection(arg0), b, c);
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
