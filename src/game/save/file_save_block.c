/* FileSaveBlock, NandFile and SaveLayout. Code from 0x63630 to 0x63E10 of ovl_main. */
#include "common.h"
#include "game/arrange/set_frame_data.h"
#include "game/roster/offset_of.h"
#include "game/types.h"
#include "game/save/types.h"
#include "engine/memory.h"
#include "game/arrange/arrange_team.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/save/life_save_layout.h"
#include "game/save/save_block.h"
#include "game/save/save_blocks.h"
#include "game/save/save_states.h"
#include "game/save/season_save_layout.h"
#include "engine/file/file_data.h"

struct L5D0D0_Node;
#pragma cplusplus on
class V63794_Ret { public: u8 pad0[0x10]; u32 unk10; };
class V63794_Mid {
public:
    u8 pad0[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual u32 vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual V63794_Ret *vf34();
};
class V63794_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual V63794_Mid *vf4C();
    u8 pad3C[0x80 - 0x3C];
    s8 name[0x40];
    u32 unkC0;
    u32 unkC4;
};
extern "C" unsigned long strlen(const char *);
extern "C" s8 *lbl_1_data_6BEC;
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
static inline u8 *Get_5A404(s32 i) {
    return (u8 *)&((E_5A404 *)Arrange_GetEditedSlot())[i];
}

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

static inline void SetFrame_5A84C(u8 *arg0, s32 arg1) {
    u8 *p;
    if (((SetFrame *)arg0)->unk1E4 != (u32)arg1) {
        p = (u8 *)ButtonIcon_GetKindData(((SetFrame *)arg0)->unk1E0);
        if ((u32)arg1 < p[4]) {
            ((SetFrame *)arg0)->unk1E4 = arg1;
            ((SetFrame *)arg0)->unk1F8 = (s32)FileData_LoadPalette(*(s32 *)p, ((s32 *)(p + 0xC))[(u8)arg1]);
        }
    }
}

#pragma cplusplus reset

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

typedef struct L5D0D0_Node L5D0D0_Node;
typedef struct L5D0D0_NodeVT {
    void *unk0;
    void *unk4;
    void (*unk8)(L5D0D0_Node *, int);
} L5D0D0_NodeVT;
struct L5D0D0_Node {
    L5D0D0_NodeVT *vt;
    L5D0D0_Node *unk4;
    L5D0D0_Node *unk8;
};
static inline void L5D0D0_Delete(L5D0D0_Node *node) {
    if (node != 0) {
        node->vt->unk8(node, 1);
    }
}
#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling on
#pragma fp_contract off

#pragma scheduling reset
#pragma fp_contract reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma scheduling on

#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0

#pragma pop
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma scheduling on

#pragma scheduling reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

static inline void fn_1_60C3C_d0(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        SaveStep_DeleteNext(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d1(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d0(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d2(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d1(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d3(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d2(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}

#pragma inline_depth(4)
#pragma always_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma inline_depth(3)
#pragma always_inline on

#pragma always_inline reset
#pragma inline_depth(smart)

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma peephole off

#pragma peephole reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
class L63688_Obj {
public:
    u8 pad0[0x104];
    virtual void vf08(s32);
};
class L63734_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual s32 vf5C(); virtual void vf60(); virtual s32 vf64();
};
class L63C9C_Item {
public:
    u8 pad0[0x104];
    virtual ~L63C9C_Item();
};
#pragma cplusplus reset
void FileSaveBlock_SetLayout(void *arg0, s32 arg1);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset

extern u8 lbl_1_data_6C40[104];
extern void *lbl_1_bss_7330[];

#pragma cplusplus on
#pragma function_align 4

#pragma function_align reset
#pragma cplusplus reset

typedef struct FileSaveBlock {
    /* 0000 */ s32 unk0;
    /* 0004 */ u8 pad4[0x8];
    /* 000C */ u8 unkC;
    /* 000D */ u8 padD[0x2B];
    /* 0038 */ void *unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ u8 pad44[0x3C];
    /* 0080 */ u8 obj80[0x88];
    /* 0108 */ s32 unk108;
    /* 010C */ u8 unk10C;
} FileSaveBlock;
void *FileSaveBlock_Create(void *arg0) {
    SaveBlock_Create(arg0);
    ((FileSaveBlock *)arg0)->unk38 = lbl_1_data_6C40;
    ((FileSaveBlock *)arg0)->unk3C = 0;
    ((FileSaveBlock *)arg0)->unk40 = 0;
    ((FileSaveBlock *)arg0)->unk108 = 0;
    ((FileSaveBlock *)arg0)->unk10C = 0;
    lbl_1_bss_7330[0] = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *FileSaveBlock_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((FileSaveBlock *)arg0)->unk38 = lbl_1_data_6C40;
        lbl_1_bss_7330[0] = 0;
        L63688_Obj *p = ((L63688_Obj *)((FileSaveBlock *)arg0)->unk3C);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            ((FileSaveBlock *)arg0)->unk3C = 0;
        }
        SaveBlock_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *FileSaveBlock_Get(void *);
void* FileSaveBlock_Get(void *arg0) { return lbl_1_bss_7330[0]; }

#pragma cplusplus on
extern "C" void FileSaveBlock_Init(L63734_Obj *arg0) {
    arg0->vf58();
    SaveBlock_Clear(arg0);
}

extern "C" void FileSaveBlock_Prepare(L63734_Obj *arg0) {
    arg0->vf60();
}
#pragma cplusplus reset

typedef struct NandFile {
    /* 0000 */ u8 pad0[0x3FFF];
    /* 3FFF */ u8 obj3FFF[0x4];
} NandFile;
u32 NandFile_SizeToBlocks(u32 arg0) {
    return (arg0 + OFFSET_OF(NandFile, obj3FFF)) >> 14;
}

void fn_1_63790(void) {
}

#pragma cplusplus on
#pragma ppc_iro_level 0
extern "C" int FileSaveBlock_IsHeaderGood(V63794_Obj *obj) {
    u32 i;
    if (SaveStates_Get((u8 *)obj + 0x10, ((int (*)(void *))SaveBlock_GetKind)(obj), ((int (*)(void *))SaveBlock_GetFile)(obj)) == 1) {
        return 0;
    }
    for (i = 0; i < strlen((const char *)lbl_1_data_6BEC); i++) {
        if (obj->name[i] != lbl_1_data_6BEC[i]) {
            return 0;
        }
    }
    if (obj->unkC0 != obj->vf4C()->vf34()->unk10) {
        return 0;
    }
    if (obj->unkC4 != obj->vf4C()->vf20()) {
        return 0;
    }
    return 1;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

s32 FileSaveBlock_GetFileLayout(void *arg0) {
    return ((FileSaveBlock *)arg0)->unk40;
}
#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
#pragma opt_strength_reduction off
#pragma ppc_iro_level 0
#pragma function_align 4
struct R638C4 { u8 pad0[0x10]; s32 unk10; };
class M638C4 {
public:
    u8 pad0[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual u32 vf14();
    virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual R638C4 *vf34();
};
class O638C4 {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual M638C4 *vf4C();
};
extern "C" void FileSaveBlock_FillHeader(O638C4 *self) {
    u32 n;
    u32 i;
    SaveBlock_Clear((u8 *)self);
    memcpy((u8 *)self + 0x80, lbl_1_data_6BEC, strlen((const char *)lbl_1_data_6BEC));
    *(s32 *)((u8 *)self + 0xC0) = self->vf4C()->vf34()->unk10;
    *(s32 *)((u8 *)self + 0xC4) = self->vf4C()->vf20();
    n = (*(M638C4 **)((u8 *)self + 0x40))->vf14();
    for (i = 0; i < n; i++) {
        ((s32 *)((u8 *)self + 0xC8))[i] = 0;
    }
}
#pragma opt_strength_reduction reset
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma cplusplus reset
#pragma opt_propagation off
static inline s32 bit_63A18(s32 f, s32 k) { return f & (1 << k); }
static inline s32 one_63A18(s32 k) { return 1 << k; }
#pragma cplusplus on
extern "C" void SaveLayout_SetFile(int* arg0, int arg1);
extern "C" void FileSaveBlock_SetFailed(void *arg0, u8 arg1);
#pragma function_align 4
class L63A18_List {
public:
    u8 pad0[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual u32 vf18();
};
extern "C" int FileSaveBlock_NextFile(L63734_Obj *arg0) {
    u32 count = ((L63A18_List *)((FileSaveBlock *)arg0)->unk40)->vf18();
    u32 idx = SaveBlock_GetFile((L602FC_Obj *)arg0);
    s32 k = ((s32 (*)(void *))SaveBlock_GetKind)(arg0);
    idx += 1;
    if (idx >= count) {
        for (k = k + 1; (u32)k < 3; k++) {
            s32 mask = 1 << k;
            if (((FileSaveBlock *)arg0)->unk108 & mask) {
                L63C9C_Item *item = ((L63C9C_Item *)((FileSaveBlock *)arg0)->unk3C);
                if (item != 0) {
                    delete item;
                    ((FileSaveBlock *)arg0)->unk3C = 0;
                }
                switch (k) {
                case 0: {
                    void *p = Memory_NewInHeap(0x208, 1);
                    if (p != 0) {
                        p = MainSaveLayout_Create(p);
                    }
                    *(void * *)&((FileSaveBlock *)arg0)->unk3C = p;
                    break;
                }
                case 1: {
                    void *p = Memory_NewInHeap(0x208, 1);
                    if (p != 0) {
                        p = SeasonSaveLayout_Create(p);
                    }
                    *(void * *)&((FileSaveBlock *)arg0)->unk3C = p;
                    break;
                }
                case 2: {
                    void *p = Memory_NewInHeap(0x208, 1);
                    if (p != 0) {
                        p = LifeSaveLayout_Create(p);
                    }
                    *(void * *)((s8 *)(arg0) + OFFSET_OF(FileSaveBlock, unk3C)) = p;
                    break;
                }
                default:
                    FileSaveBlock_SetFailed(arg0, 0);
                    return 0;
                }
                SaveLayout_SetFile(((int *)((FileSaveBlock *)arg0)->unk3C), 0);
                FileSaveBlock_SetLayout(arg0, ((FileSaveBlock *)arg0)->unk3C);
                return 1;
            }
        }
        ((FileSaveBlock *)arg0)->unk108 = 0;
        SaveLayout_SetFile((int *)arg0->vf5C(), (arg0->vf64()));
        arg0->vf58();
        return 0;
    }
    SaveLayout_SetFile(((int *)((FileSaveBlock *)arg0)->unk3C), idx);
    return 1;
}
#pragma function_align reset
#pragma cplusplus reset

#pragma opt_propagation reset

void FileSaveBlock_SetFailed(void *arg0, u8 arg1) {
    ((FileSaveBlock *)arg0)->unk0 = 2;
    ((FileSaveBlock *)arg0)->unkC = arg1;
}

void SaveLayout_SetFile(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void FileSaveBlock_UseOwnLayout(L63734_Obj *arg0) {
    FileSaveBlock_SetLayout(arg0, arg0->vf5C());
}
#pragma cplusplus reset

void FileSaveBlock_Clear(void *arg0) {
    SaveBlock_Clear(arg0);
}

void FileSaveBlock_ClearRequest(void *arg0) {
    SaveBlock_ClearRequest(arg0);
}

#pragma cplusplus on
extern "C" void FileSaveBlock_Reset(L63734_Obj *arg0) {
    arg0->vf60();
    SaveBlock_Reset(arg0);
}

#pragma cplusplus on
extern "C" void FileSaveBlock_StartKinds(L63734_Obj *arg0, s32 arg1) {
    ((FileSaveBlock *)arg0)->unk108 = arg1;
    if (arg1 & 7) {
        L63C9C_Item *item = ((L63C9C_Item *)((FileSaveBlock *)arg0)->unk3C);
        if (item != 0) {
            delete item;
            ((FileSaveBlock *)arg0)->unk3C = 0;
        }
        if (((FileSaveBlock *)arg0)->unk108 & 1) {
            void *p = Memory_NewInHeap(0x208, 1);
            if (p != 0) {
                p = MainSaveLayout_Create(p);
            }
            *(void * *)&((FileSaveBlock *)arg0)->unk3C = p;
        } else if (((FileSaveBlock *)arg0)->unk108 & 2) {
            void *p = Memory_NewInHeap(0x208, 1);
            if (p != 0) {
                p = SeasonSaveLayout_Create(p);
            }
            *(void * *)&((FileSaveBlock *)arg0)->unk3C = p;
        } else if (((FileSaveBlock *)arg0)->unk108 & 4) {
            void *p = Memory_NewInHeap(0x208, 1);
            if (p != 0) {
                p = LifeSaveLayout_Create(p);
            }
            *(void * *)((s8 *)(arg0) + OFFSET_OF(FileSaveBlock, unk3C)) = p;
        } else {
            FileSaveBlock_SetFailed(arg0, 0);
            ((FileSaveBlock *)arg0)->unk108 = 0;
            return;
        }
        SaveLayout_SetFile(((int *)((FileSaveBlock *)arg0)->unk3C), 0);
        FileSaveBlock_SetLayout(arg0, ((FileSaveBlock *)arg0)->unk3C);
    } else {
        s32 r = arg0->vf64();
        SaveLayout_SetFile((int *)arg0->vf5C(), r);
        arg0->vf58();
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void FileSaveBlock_SetLayout(void *arg0, s32 arg1) {
    ((FileSaveBlock *)arg0)->unk40 = arg1;
}

void *FileSaveBlock_GetHeader(void *arg0) {
    return ((FileSaveBlock *)arg0)->obj80;
}

s32 FileSaveBlock_GetLayout(void *arg0) {
    return ((FileSaveBlock *)arg0)->unk40;
}
void * lbl_1_bss_7330[2];
