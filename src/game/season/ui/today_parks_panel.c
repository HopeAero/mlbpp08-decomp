/* TodayParksPanel, TodayParkStore and TodayParkList. Code from 0x5C94B0 to 0x5C9C80 of ovl_main. */
#include "common.h"
#include "game/season/today_park_entry_data.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/season/today_park_store_data.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/edit/looks_editor.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/season_character.h"

extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;
extern void *lbl_1_data_150518[];
s32 *TodayParkChunk_GetAt(void *, u32);
void TodayParkEntry_Clear(void *);
s32 *TodayParkStore_GetAt(void *, u32);
int TodayParkStore_GetCount(int *);
u32 TodayParkList_GetCount(void *);
void TodayParksPanel_ShowCurrent(void *);

#pragma cplusplus on
class VObj5C9930 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14(); virtual void vf18(); virtual int vf1C(); };

class Obj5D3D7C;
typedef void (Obj5D3D7C::*Obj5D3D7CFn)();

class Obj5D3D7C {
public:
    char pad[0x38];
    Obj5D3D7CFn pmf;
    char pad2[0x16C - 0x38 - 12];
    char sub[4];
};

class Obj5C96F8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *);
};
#pragma cplusplus reset

#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)

#undef A
#undef D0
#undef D1
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#undef A
#undef D0
#undef D1
#undef A
#undef D0
#undef D1

#undef A
#undef D0
#undef D1
#undef A
#undef D0
#undef D1

extern void *lbl_1_data_1504C0[];
extern void *lbl_1_data_150500[];
extern void *TodayParkStore_Create(void *);
void *TodayParkList_Create(void *);
extern void *TodayParkPicture_New(void *);

typedef struct TodayParksPanel {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ u8 objE4[0x220];
    /* 0304 */ void *unk304;
    /* 0308 */ u32 unk308;
} TodayParksPanel;
void *TodayParksPanel_Create(void *arg0) {
    Pane_Create(arg0);
    ((TodayParksPanel *)arg0)->unk0 = ((u8 *)lbl_1_data_1504C0);
    TodayParkList_Create(((TodayParksPanel *)arg0)->objE4);
    *(s32 *)&((TodayParksPanel *)arg0)->unk304 = 0;
    *(s32 *)&((TodayParksPanel *)arg0)->unk308 = 0;
    *(s32 *)&((TodayParksPanel *)arg0)->unkDC = 0;
    *(s32 *)&((TodayParksPanel *)arg0)->unkE0 = 0;
    return arg0;
}

typedef struct TodayParkList {
    /* 0000 */ u8 pad0[0x21C];
    /* 021C */ u32 unk21C;
} TodayParkList;
void *TodayParkList_Create(void *arg0) {
    ((TodayParkList *)arg0)->unk21C = (u32)((u8 *)lbl_1_data_150500);
    TodayParkStore_Create(arg0);
    return arg0;
}

void *TodayParkStore_Destroy(void *, int);

void *TodayParkList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TodayParkStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void *TodayParksPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        ((TodayParksPanel *)arg0)->unk0 = ((u8 *)lbl_1_data_1504C0);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((TodayParksPanel *)arg0)->unkDC + off)) {
                delete *(VObjDel44E4D4 **)((u8 *)&((TodayParksPanel *)arg0)->unkDC + off);
                *(VObjDel44E4D4 * *)((u8 *)&((TodayParksPanel *)arg0)->unkDC + off) = 0;
            }
        }
        if (((VObjDel44E4D4 *)((TodayParksPanel *)arg0)->unk304)) {
            delete ((VObjDel44E4D4 *)((TodayParksPanel *)arg0)->unk304);
            *(VObjDel44E4D4 **)((u8 *)&((TodayParksPanel *)arg0)->unk304) = 0;
        }
        TodayParkList_Destroy(((TodayParksPanel *)arg0)->objE4, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset

extern "C" void *TodayParksPanel_New(void *arg0) {
    Obj5E0628 *p = (Obj5E0628 *)Memory_New(0x310);
    if (p != 0) p = (Obj5E0628 *)TodayParksPanel_Create(p);
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf3C();
    }
    return p;
}
#pragma dont_inline reset

extern "C" void TodayParksPanel_Build(void *arg0) {
    void *p = Memory_New(0x58);
    u32 i;
    if (p != 0) p = Fader_Create(p);
    ((TodayParksPanel *)arg0)->unk304 = p;
    Fader_SetForgetsAtEnd(p, 0);
    for (i = 0; i < 2; i++) {
        void *q = TodayParkPicture_New(arg0);
        ((void * *)&((TodayParksPanel *)arg0)->unk0)[0x37 + i] = q;
        Pane_SetRoot(q, 0);
    }
    ((Obj5C96F8 *)((TodayParksPanel *)arg0)->unk304)->vf18(((TodayParksPanel *)arg0)->unkE0);
}

extern "C" void TodayParkPicture_ListToday(void *);

struct V5C97A4 {
    virtual void vf08(); virtual void vf0C(s32, f32); virtual void vf10(); virtual void vf14(f32);
};
extern "C" void *fn_1_5C98B8(void *);
extern "C" s32 fn_1_5C98C0(void *);
extern "C" s32 *TodayParkList_GetAt(void *, u32);
extern "C" void TodayParkPicture_Show(void *, s32, s32);
#pragma cplusplus reset

void TodayParksPanel_ListToday(void *arg0) {
    *(s32 *)&((TodayParksPanel *)arg0)->unk308 = 0;
    TodayParkPicture_ListToday(((TodayParksPanel *)arg0)->objE4);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TodayParksPanel_ShowCurrent(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (TodayParkList_GetAt(((TodayParksPanel *)self)->objE4, ((TodayParksPanel *)self)->unk308)[0] != (s32)fn_1_5C98B8(((TodayParksPanel *)self)->unkDC) ||
        TodayParkList_GetAt(self + OFFSET_OF(TodayParksPanel, objE4), ((TodayParksPanel *)self)->unk308)[1] != fn_1_5C98C0(((TodayParksPanel *)self)->unkDC)) {
        TodayParkPicture_Show(((TodayParksPanel *)self)->unkE0, (s32)fn_1_5C98B8(((TodayParksPanel *)self)->unkDC), fn_1_5C98C0(((TodayParksPanel *)self)->unkDC));
        (((Obj5C9E40 *)((TodayParksPanel *)self)->unkE0))->vf10(1);
        u32 n = ((TodayParksPanel *)self)->unk308;
        TodayParkPicture_Show(((TodayParksPanel *)self)->unkDC, TodayParkList_GetAt(self + OFFSET_OF(TodayParksPanel, objE4), n)[0], n >> 1);
        (((V5C97A4 *)((TodayParksPanel *)self)->unk304))->vf14(1.0f);
        (((V5C97A4 *)((TodayParksPanel *)self)->unk304))->vf0C(5, 0.0f);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

void *fn_1_5C98B8(void *arg0) {
    return M2C_FIELD(arg0, void **, 0xE0);
}

s32 fn_1_5C98C0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

s32 *TodayParkList_GetAt(void *arg0, u32 arg1) {
    return TodayParkStore_GetAt(arg0, arg1);
}

void TodayParksPanel_Step(u8 *arg0) {
    if (TodayParkList_GetCount(((TodayParksPanel *)arg0)->objE4) == 1 ||
        TodayParkList_GetCount(arg0 + OFFSET_OF(TodayParksPanel, objE4)) > ((TodayParksPanel *)arg0)->unk308) {
        TodayParksPanel_ShowCurrent(arg0);
    }
    (*(s32 *)&((TodayParksPanel *)arg0)->unk308)++;
}

u32 TodayParkList_GetCount(void *arg0) {
    return TodayParkStore_GetCount((int *)arg0);
}

#pragma cplusplus on
extern "C" int TodayParksPanel_IsFadeDone(u8 *arg0) {
    if ((((VObj5C9930 *)((TodayParksPanel *)arg0)->unk304))->vf1C()) {
        (((VObj5C9930 *)((TodayParksPanel *)arg0)->unkE0))->vf10(0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

extern void *lbl_1_data_15050C[];
void *TodayParkStore_Create(void *);
void *TodayParkChunk_Create(void *);

void *TodayParkStore_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15050C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    TodayParkChunk_Create(((TodayParkStore *)arg0)->firstBlock);
    return arg0;
}

int TodayParkStore_Clear(void *);
void *TodayParkChunk_Destroy(void *, s32);

void *TodayParkStore_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((TodayParkStore *)arg0)->vtable = ((u8 *)lbl_1_data_15050C);
        TodayParkStore_Clear(arg0);
        *(int *)(((TodayParkStore *)arg0)->lastBlock + 4) = 0;
        *(int *)&((TodayParkStore *)arg0)->lastBlock = 0;
        TodayParkChunk_Destroy(((TodayParkStore *)arg0)->firstBlock, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 *TodayParkStore_GetAt(void *arg0, u32 arg1) {
    return TodayParkChunk_GetAt(arg0, arg1);
}

int TodayParkStore_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int TodayParkStore_Clear(void *arg0) {
    Cls5C9A74 *p;
    *(s32 *)(((TodayParkStore *)arg0)->lastBlock + 4) = 0;
    *(s32 *)&((TodayParkStore *)arg0)->lastBlock = 0;
    p = ((Cls5C9A74 *)((TodayParkStore *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((void *)((TodayParkStore *)arg0)->lastBlock) = ((TodayParkStore *)arg0)->firstBlock;
    ((TodayParkStore *)arg0)->unk14 = ((TodayParkStore *)arg0)->firstBlock;
    ((TodayParkStore *)arg0)->count = 0;
    ((TodayParkStore *)arg0)->blockCount = 1;
    ((TodayParkStore *)arg0)->lastCount = 0;
    return 1;
}
#pragma cplusplus reset

typedef struct TodayParkChunk {
    /* 0000 */ void *unk0;
    /* 0004 */ void *unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ u8 objC[0x4];
    /* 0010 */ u8 obj10[0x1FC];
    /* 020C */ u8 obj20C[0x4];
} TodayParkChunk;
void *TodayParkChunk_Create(void *arg0) {
    char *end = (char *)arg0 + OFFSET_OF(TodayParkChunk, obj20C);
    char *p = (char *)arg0 + OFFSET_OF(TodayParkChunk, objC);
    ((TodayParkChunk *)arg0)->unk0 = ((u8 *)lbl_1_data_150518);
    do {
        TodayParkEntry_Clear(p);
        p += 8;
    } while (p < end);
    ((TodayParkChunk *)arg0)->unk8 = (s32)arg0;
    *(s32 *)&((TodayParkChunk *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

void TodayParkEntry_Clear(void *arg0) {
    ((TodayParkEntry *)arg0)->unk0 = 0;
    ((TodayParkEntry *)arg0)->unk4 = 0;
}

#pragma cplusplus on
extern "C" void *TodayParkChunk_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Cls5C9B70 *p;
        ((TodayParkChunk *)arg0)->unk0 = ((u8 *)lbl_1_data_150518);
        p = ((Cls5C9B70 *)((TodayParkChunk *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(Cls5C9B70 **)((u8 *)&((TodayParkChunk *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *TodayParkChunk_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(TodayParkChunk, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 8 + OFFSET_OF(ListBlock, items));
}
/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);

void *lbl_1_data_1504C0[16] = {
    0, 0, (void *)TodayParksPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TodayParksPanel_Build
};

void *lbl_1_data_150500[3] = { 0, 0, (void *)TodayParkList_Destroy };

void *lbl_1_data_15050C[3] = { 0, 0, (void *)TodayParkStore_Destroy };

void *lbl_1_data_150518[4] = { 0, 0, (void *)TodayParkChunk_Destroy, 0 };
