/* MainSaveBlock, SlotSaveBlock and RemoteSaveBlock. Code from 0x63E38 to 0x6528C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/memory.h"
#include "game/save/life_save_layout.h"
#include "game/save/save_block.h"
#include "game/save/save_states.h"
#include "game/save/season_save_layout.h"

/* Main Save Layout: 0x208 bytes. */
typedef struct MainSaveLayout {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x100];
    /* 104 */ void *unk104;
    u8 pad108[0x100];
} MainSaveLayout;

extern void *lbl_1_bss_7338[];
extern void *lbl_1_data_6CA8[];
extern void *FileSaveBlock_Create(void *);
extern void *lbl_1_data_6D18[];
extern s32 lbl_1_bss_7340[];
extern void *MainSaveLayout_Create(void *);
s32 MainSaveLayout_Destroy(s32, int);
extern void *FileSaveBlock_Destroy(void *, s32);

extern void *lbl_1_data_6E50[];
extern void *memset(void *, int, unsigned long);
void *MainSaveBlock_Get(void *);
typedef struct MainSaveBlock {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ s32 unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ u8 obj10[0x28];
    /* 0038 */ void *unk38;
    /* 003C */ u8 pad3C[0x8C];
    /* 00C8 */ s32 unkC8[18];
    /* 0110 */ u8 obj110[0x208];
    /* 0318 */ s32 unk318;
    /* 031C */ s32 unk31C;
} MainSaveBlock;
extern void *lbl_1_data_6D90[];
void *MainSaveBlock_Create(void *arg0) {
    FileSaveBlock_Create(arg0);
    ((MainSaveBlock *)arg0)->unk38 = ((u8 *)lbl_1_data_6CA8);
    MainSaveLayout_Create(((MainSaveBlock *)arg0)->obj110);
    ((MainSaveBlock *)arg0)->unk318 = 0;
    ((MainSaveBlock *)arg0)->unk31C = 0;
    lbl_1_bss_7338[0] = arg0;
    return arg0;
}

void *MainSaveBlock_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7338[0] = 0;
        MainSaveLayout_Destroy((s32)(((MainSaveBlock *)arg0)->obj110), -1);
        FileSaveBlock_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void* MainSaveBlock_Get(void *arg0) { return lbl_1_bss_7338[0]; }

extern void FileSaveBlock_FillHeader(void);
void MainSaveBlock_FillHeader(void) {
    FileSaveBlock_FillHeader();
}

#pragma cplusplus on
struct Obj63F14Sub {
    u8 pad[0x104];
    virtual void vf08(); virtual s32 *vf0C(u32);
};
struct Obj63F14 {
    u8 pad[0x8];
    s32 unk8;
    u8 padC[0xC8 - 0xC];
    s32 unkC8[16];
    u8 pad108[0x110 - 0x108];
    Obj63F14Sub unk110;
    u8 pad218[0x318 - 0x218];
    s32 unk318;
    void set(s32 idx, s32 a, s32 b) { SaveBlock_CalcChecksum(this, (u8 *)a, b, &unkC8[idx]); }
    s32 check(s32 idx, s32 a, s32 b) { return SaveBlock_IsChecksumGood(this, (u8 *)(unk8 + a), b, unkC8[idx]); }
    s32 checkr(s32 idx, s32 *r) { return SaveBlock_IsChecksumGood(this, (u8 *)(unk8 + r[0]), r[1], unkC8[idx]); }
};
extern "C" void MainSaveBlock_CalcChecksums(Obj63F14 *arg0) {
    s32 idx = arg0->unk318;
    if (idx == 0xF) {
        u32 i;
        for (i = 0; i < 0xF; i++) {
            s32 *r = arg0->unk110.vf0C(i);
            arg0->set(i, arg0->unk8 + r[0], r[1]);
        }
    } else {
        arg0->set(idx, arg0->unk8, SaveBlock_GetSizeOfSection(arg0, idx));
    }
}

#pragma cplusplus on
#pragma ppc_iro_level 1
extern "C" s32 MainSaveBlock_AreChecksumsGood(Obj63F14 *arg0) {
    if (arg0->unk318 == 0xF) {
        u32 i;
        for (i = 0; i < 0xF; i++) {
            s32 *r = arg0->unk110.vf0C(i);
            s32 off = r[0];
            s32 len = r[1];
            if (SaveBlock_IsChecksumGood(arg0, (u8 *)(arg0->unk8 + off), len, ((MainSaveBlock *)arg0)->unkC8[i]) == 0) {
                return 0;
            }
        }
        return 1;
    } else {
        s32 len = SaveBlock_GetSizeOfSection(arg0, arg0->unk318);
        return SaveBlock_IsChecksumGood(arg0, (u8 *)arg0->unk8, len, arg0->unkC8[arg0->unk318]);
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus reset

void MainSaveBlock_FindMissingKinds(char *arg0) {
    if (((MainSaveBlock *)arg0)->unk31C == 9) {
        SaveStates_FindMissingKinds(((MainSaveBlock *)arg0)->obj10, 7);
    } else {
        SaveStates_FindMissingKinds(((MainSaveBlock *)arg0)->obj10, 1);
    }
}

int MainSaveBlock_SetRead(void *arg0, s32 arg1, void *arg2_, s32 arg3) {
    s32 arg2 = (s32)arg2_;
    int ok;
    if (arg1 >= 0x10) {
        ok = 0;
    } else {
        ((MainSaveBlock *)arg0)->unk31C = 0;
        SaveBlock_BeginRequest(arg0);
        ((MainSaveBlock *)arg0)->unk318 = arg1;
        ((MainSaveBlock *)arg0)->unk8 = arg2;
        ok = 1;
    }
    if (ok) {
        return 1;
    }
    return 0;
}

int MainSaveBlock_SetQuietRead(void *arg0, s32 arg1, void *arg2_, s32 arg3) {
    s32 arg2 = (s32)arg2_;
    int ok;
    if (arg1 >= 0x10) {
        ok = 0;
    } else {
        ((MainSaveBlock *)arg0)->unk31C = 1;
        SaveBlock_BeginRequest(arg0);
        ((MainSaveBlock *)arg0)->unk318 = arg1;
        ((MainSaveBlock *)arg0)->unk8 = arg2;
        ok = 1;
    }
    if (ok) {
        return 1;
    }
    return 0;
}

int MainSaveBlock_SetPastRead(void *arg0, s32 arg1, s32 arg2) {
    ((MainSaveBlock *)arg0)->unk31C = 3;
    SaveBlock_BeginRequest(arg0);
    ((MainSaveBlock *)arg0)->unk318 = 0xE;
    ((MainSaveBlock *)arg0)->unk8 = arg1;
    return 1;
}

int MainSaveBlock_SetWrite(void *arg0, s32 arg1, void *arg2_, s32 arg3) {
    s32 arg2 = (s32)arg2_;
    if (arg1 < 0x10) {
        ((MainSaveBlock *)arg0)->unk31C = 4;
        SaveBlock_BeginRequest(arg0);
        ((MainSaveBlock *)arg0)->unk318 = arg1;
        ((MainSaveBlock *)arg0)->unk8 = arg2;
    }
    return 1;
}

int MainSaveBlock_SetDirectWrite(void *arg0, s32 arg1, void *arg2_, s32 arg3) {
    s32 arg2 = (s32)arg2_;
    if (arg1 < 0x10) {
        ((MainSaveBlock *)arg0)->unk31C = 5;
        SaveBlock_BeginRequest(arg0);
        ((MainSaveBlock *)arg0)->unk318 = arg1;
        ((MainSaveBlock *)arg0)->unk8 = arg2;
    }
    return 1;
}

int MainSaveBlock_SetCheck(void *arg0) {
    ((MainSaveBlock *)arg0)->unk31C = 8;
    SaveBlock_BeginRequest(arg0);
    return 1;
}

int MainSaveBlock_SetReadAll(void *arg0, s32 arg1, s32 arg2) {
    ((MainSaveBlock *)arg0)->unk31C = 9;
    SaveBlock_BeginRequest(arg0);
    ((MainSaveBlock *)arg0)->unk318 = 0xF;
    ((MainSaveBlock *)arg0)->unk8 = arg1;
    return 1;
}

void fn_1_6434C(void) {
}

int fn_1_64350(void *arg0) { return 1; }

extern void FileSaveBlock_StartKinds(void *, int);
void MainSaveBlock_PickKinds(char *arg0) {
    if (((MainSaveBlock *)arg0)->unk31C == 9) {
        FileSaveBlock_StartKinds(arg0, 7);
    } else {
        FileSaveBlock_StartKinds(arg0, 0);
    }
}

s32 MainSaveBlock_GetFile(void) { return 0; }

char *MainSaveBlock_GetOwnLayout(char *arg0) { return arg0 + OFFSET_OF(MainSaveBlock, obj110); }

int MainSaveBlock_IsDirectWrite(char *arg0) { return ((MainSaveBlock *)arg0)->unk31C == 5; }

int MainSaveBlock_HasData(char *arg0) { return *(s32 *)(arg0 + ((MainSaveBlock *)arg0)->unk318 * 4 + OFFSET_OF(MainSaveBlock, unkC8)) != 0; }

s32 MainSaveBlock_GetSection(void *arg0) {
    return ((MainSaveBlock *)arg0)->unk318;
}

typedef struct SlotSaveBlock {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 obj10[0x28];
    /* 0038 */ void *unk38;
    /* 003C */ u8 pad3C[0x4];
    /* 0040 */ s32 *unk40;
    /* 0044 */ u8 pad44[0x84];
    /* 00C8 */ s32 unkC8;
    /* 00CC */ s32 unkCC;
    /* 00D0 */ u8 padD0[0x40];
    /* 0110 */ void *unk110;
    /* 0114 */ s32 unk114;
    /* 0118 */ s32 unk118;
    /* 011C */ s32 unk11C;
    /* 0120 */ s32 unk120;
    /* 0124 */ s32 unk124;
    /* 0128 */ s32 unk128;
} SlotSaveBlock;
void *SlotSaveBlock_Create(u8 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    void *p;
    FileSaveBlock_Create(arg0);
    ((SlotSaveBlock *)arg0)->unk38 = ((u8 *)lbl_1_data_6D18);
    *(s32 *)((u8 *)&((SlotSaveBlock *)arg0)->unk110) = 0;
    ((SlotSaveBlock *)arg0)->unk114 = 3;
    ((SlotSaveBlock *)arg0)->unk118 = 5;
    ((SlotSaveBlock *)arg0)->unk11C = 0;
    lbl_1_bss_7340[0] = (s32)arg0;
    switch (arg1) {
    case 1:
        p = Memory_NewInHeap(0x208, 1);
        if (p != 0) {
            p = SeasonSaveLayout_Create(p);
        }
        ((SlotSaveBlock *)arg0)->unk110 = p;
        break;
    case 2:
        p = Memory_NewInHeap(0x208, 1);
        if (p != 0) {
            p = LifeSaveLayout_Create(p);
        }
        ((SlotSaveBlock *)arg0)->unk110 = p;
        break;
    default:
        p = Memory_NewInHeap(0x208, 1);
        if (p != 0) {
            p = SeasonSaveLayout_Create(p);
        }
        ((SlotSaveBlock *)arg0)->unk110 = p;
        break;
    }
    ((SlotSaveBlock *)arg0)->unk120 = 0;
    ((SlotSaveBlock *)arg0)->unk124 = 0;
    ((SlotSaveBlock *)arg0)->unk128 = 0;
    return arg0;
}

extern void *lbl_1_data_6D18[];
extern s32 lbl_1_bss_7340[];
extern void *FileSaveBlock_Destroy(void *, s32);
#pragma cplusplus on
struct Obj644AC {
    u8 pad[0x104];
    virtual void vf08(s32); virtual void vf0C(); virtual s32 vf10();
};
struct Obj64564 {
    u8 pad[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual s32 vf20();
    u8 pad3C[0xC8 - 0x3C];
    struct { s32 v; } unkC8[2];
    void set(s32 idx, s32 a, s32 b) { SaveBlock_CalcChecksum(this, (u8 *)a, b, &unkC8[idx]); }
};
extern "C" void *SlotSaveBlock_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        Obj644AC *obj;
        ((SlotSaveBlock *)arg0)->unk38 = ((u8 *)lbl_1_data_6D18);
        lbl_1_bss_7340[0] = 0;
        obj = ((Obj644AC *)((SlotSaveBlock *)arg0)->unk110);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj644AC **)((u8 *)&((SlotSaveBlock *)arg0)->unk110) = 0;
        }
        FileSaveBlock_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 SlotSaveBlock_GetData(u8 *arg0) {
    return ((s32 *)((u8 *)&((SlotSaveBlock *)arg0)->unk120))[*((SlotSaveBlock *)arg0)->unk40];
}

extern "C" void SlotSaveBlock_CalcChecksums(Obj64564 *arg0) {
    u32 i;
    for (i = 0; i < 2; i++) {
        arg0->set(i, arg0->vf20(), SaveBlock_GetSizeOfSection(arg0, i));
    }
}

extern "C" void SlotSaveBlock_FindMissingKinds(u8 *arg0) {
    s32 mode;
    switch (((SlotSaveBlock *)arg0)->unk118) {
    case 2:
        if ((((Obj644AC *)((SlotSaveBlock *)arg0)->unk110))->vf10() == 1) {
            mode = 2;
        } else {
            mode = 4;
        }
        break;
    case 3:
        if ((((Obj644AC *)((SlotSaveBlock *)arg0)->unk110))->vf10() == 1) {
            mode = 2;
        } else {
            mode = 4;
        }
        break;
    default:
        mode = 0;
        break;
    }
    SaveStates_FindMissingKinds(((SlotSaveBlock *)arg0)->obj10, mode);
}
#pragma cplusplus reset

int SlotSaveBlock_SetRead(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 3) {
        return 0;
    }
    ((SlotSaveBlock *)arg0)->unk118 = 0;
    SaveBlock_BeginRequest(arg0);
    *(u32 *)&((SlotSaveBlock *)arg0)->unk11C = arg1;
    ((SlotSaveBlock *)arg0)->unk114 = 1;
    ((s32 *)((u8 *)&((SlotSaveBlock *)arg0)->unk120))[arg1] = arg2;
    return 1;
}

int SlotSaveBlock_SetWrite(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 3) {
        return 0;
    }
    ((SlotSaveBlock *)arg0)->unk118 = 1;
    SaveBlock_BeginRequest(arg0);
    *(u32 *)&((SlotSaveBlock *)arg0)->unk11C = arg1;
    ((SlotSaveBlock *)arg0)->unk114 = 1;
    ((s32 *)((u8 *)&((SlotSaveBlock *)arg0)->unk120))[arg1] = arg2;
    return 1;
}

int SlotSaveBlock_SetSummaryRead(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((SlotSaveBlock *)arg0)->unk118 = 2;
    SaveBlock_BeginRequest(arg0);
    ((SlotSaveBlock *)arg0)->unk11C = 0;
    ((SlotSaveBlock *)arg0)->unk114 = 0;
    ((SlotSaveBlock *)arg0)->unk120 = arg1;
    ((SlotSaveBlock *)arg0)->unk124 = arg2;
    ((SlotSaveBlock *)arg0)->unk128 = arg3;
    return 1;
}

int SlotSaveBlock_SetFilesCheck(void *arg0) {
    ((SlotSaveBlock *)arg0)->unk118 = 3;
    SaveBlock_BeginRequest(arg0);
    return 1;
}

int SlotSaveBlock_SetCheck(void *arg0) {
    ((SlotSaveBlock *)arg0)->unk118 = 4;
    SaveBlock_BeginRequest(arg0);
    return 1;
}

extern void FileSaveBlock_ClearRequest(void *);
void SlotSaveBlock_ClearRequest(void *arg0) {
    ((SlotSaveBlock *)arg0)->unk120 = 0;
    ((SlotSaveBlock *)arg0)->unk124 = 0;
    ((SlotSaveBlock *)arg0)->unk128 = 0;
    FileSaveBlock_ClearRequest(arg0);
}

#pragma cplusplus on
struct Obj64870 {
    u8 pad[0x104];
    virtual void vf08(); virtual void vf0C(); virtual s32 vf10();
};
extern "C" void SlotSaveBlock_PickKinds(char *arg0) {
    s32 mode;
    switch (((SlotSaveBlock *)arg0)->unk118) {
    case 2:
        if ((((Obj64870 *)((SlotSaveBlock *)arg0)->unk110))->vf10() == 1) {
            mode = 2;
        } else {
            mode = 4;
        }
        break;
    case 3:
        if ((((Obj64870 *)((SlotSaveBlock *)arg0)->unk110))->vf10() == 1) {
            mode = 2;
        } else {
            mode = 4;
        }
        break;
    default:
        mode = 0;
        break;
    }
    FileSaveBlock_StartKinds(arg0, mode);
}
#pragma cplusplus reset

extern char *lbl_1_data_6D8C;
extern s32 lbl_1_bss_7348[];
extern unsigned long strlen(const char *);
extern void *memcpy(void *, const void *, unsigned long);
s32 SlotSaveBlock_GetFile(char *arg0) { return ((SlotSaveBlock *)arg0)->unk11C; }

s32 SlotSaveBlock_GetOwnLayout(char *arg0) { return *(s32 *)((u8 *)&((SlotSaveBlock *)arg0)->unk110); }

#pragma cplusplus on
extern "C" void SlotSaveBlock_IsChecksumGood(Obj64564 *arg0) {
    s32 a = SaveBlock_GetSizeOfSection(arg0, ((SlotSaveBlock *)arg0)->unk114);
    s32 b = arg0->vf20();
    SaveBlock_IsChecksumGood(arg0, (u8 *)b, a, arg0->unkC8[((SlotSaveBlock *)arg0)->unk114].v);
}
#pragma cplusplus reset

s32 SlotSaveBlock_HasData(char *arg0) {
    s32 result = 1;
    if (((SlotSaveBlock *)arg0)->unkC8 == 0 && ((SlotSaveBlock *)arg0)->unkCC == 0) {
        result = 0;
    }
    return result;
}

s32 SlotSaveBlock_GetSection(char *arg0) { return ((SlotSaveBlock *)arg0)->unk114; }

#include "game/save/remote_save_block_data.h"
void *RemoteSaveBlock_Create(char *arg0, void *arg1) {
    u8 *p;
    u32 i;
    SaveBlock_Create(arg0);
    ((RemoteSaveBlock *)arg0)->unk38 = ((u8 *)lbl_1_data_6D90);
    RemoteSaveLayout_Create(((RemoteSaveBlock *)arg0)->objBC);
    ((RemoteSaveBlock *)arg0)->unk1D4 = 1;
    ((RemoteSaveBlock *)arg0)->unk1D8 = 0;
    ((RemoteSaveBlock *)arg0)->unk1DC = 0;
    lbl_1_bss_7348[0] = (s32)arg0;
    memset(((RemoteSaveBlock *)arg0)->obj1C4, 0, 0x10);
    p = ((RemoteSaveBlock *)arg0)->obj3C;
    for (i = 0; i < 4; i++) {
        memset(p, 0, 6);
        memset(p + 6, 0, 6);
        p += 12;
    }
    return arg0;
}

void *RemoteSaveBlock_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7348[0] = 0;
        RemoteSaveLayout_Destroy(((RemoteSaveBlock *)arg0)->objBC, -1);
        SaveBlock_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *RemoteSaveBlock_Get(void *arg0) {
    if (lbl_1_bss_7348[0] == 0) {
        char *p = Memory_NewInHeap(0x1E0, 1);
        if (p != 0) {
            u32 i;
            u8 *q;
            SaveBlock_Create(p);
            *(void **)(p + 0x38) = ((u8 *)lbl_1_data_6D90);
            RemoteSaveLayout_Create(p + 0xBC);
            *(s32 *)(p + 0x1D4) = 1;
            *(s32 *)(p + 0x1D8) = 0;
            *(s32 *)(p + 0x1DC) = 0;
            lbl_1_bss_7348[0] = (s32)p;
            memset(p + 0x1C4, 0, 0x10);
            q = (u8 *)p + 0x3C;
            for (i = 0; i < 4; i++) {
                memset(q, 0, 6);
                memset(q + 6, 0, 6);
                q += 12;
            }
        }
    }
    return (void *)lbl_1_bss_7348[0];
}

void RemoteSaveBlock_Init(void *arg0) {
    SaveBlock_Clear(arg0);
}

void fn_1_64BC8(void) {
}

int RemoteSaveBlock_IsHeaderGood(char *arg0) {
    char *str;
    char *p;
    u32 i;
    p = lbl_1_data_6D8C;
    str = p;
    for (i = 0; i < strlen(str); p++, i++) {
        char a = arg0[0x6C + i];
        if (a != *p) {
            return 0;
        }
    }
    if (((RemoteSaveBlock *)arg0)->unkAC != RemoteSaveLayout_GetVersion(((RemoteSaveBlock *)arg0)->objBC, ((RemoteSaveBlock *)arg0)->unkB4)) {
        return 0;
    }
    return ((RemoteSaveBlock *)arg0)->unkB0 == RemoteSaveLayout_CalcFileSize(arg0 + OFFSET_OF(RemoteSaveBlock, objBC), ((u32)((RemoteSaveBlock *)arg0)->unkB4));
}

#pragma cplusplus on
struct Sub64C98 {
    u8 pad[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual s32 vf20();
};
extern "C" void RemoteSaveBlock_FillHeader(u8 *arg0) {
    char *str = lbl_1_data_6D8C;
    memcpy(((RemoteSaveBlock *)arg0)->obj6C, str, strlen(str));
    ((RemoteSaveBlock *)arg0)->unkB4 = ((RemoteSaveBlock *)arg0)->unk1D4;
    ((RemoteSaveBlock *)arg0)->unkAC = RemoteSaveLayout_GetVersion(((RemoteSaveBlock *)arg0)->objBC, ((RemoteSaveBlock *)arg0)->unkB4);
    *(s32 *)((u8 *)&((RemoteSaveBlock *)arg0)->unkB0) = ((Sub64C98 *)(arg0 + OFFSET_OF(RemoteSaveBlock, objBC)))->vf20();
    ((RemoteSaveBlock *)arg0)->unkB8 = 0;
}
#pragma cplusplus reset

int RemoteSaveBlock_SetWrite(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    struct Entry { u8 cur[6]; u8 prev[6]; } *e;
    if (arg1 >= 3) {
        return 0;
    }
    ((RemoteSaveBlock *)arg0)->unk1D8 = 2;
    SaveBlock_BeginRequest(arg0);
    e = &((struct Entry *)(((RemoteSaveBlock *)arg0)->obj3C))[arg4];
    memcpy(e->prev, e->cur, 6);
    memset(e->cur, 0, 6);
    ((RemoteSaveBlock *)arg0)->unk8 = arg2;
    ((RemoteSaveBlock *)arg0)->unk1D4 = arg1;
    return 1;
}

int RemoteSaveBlock_SetRead(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    struct Entry { u8 cur[6]; u8 prev[6]; } *e;
    if (arg1 >= 3) {
        return 0;
    }
    if (arg5 != 0) {
        ((RemoteSaveBlock *)arg0)->unk1D8 = 1;
    } else {
        ((RemoteSaveBlock *)arg0)->unk1D8 = 0;
    }
    SaveBlock_BeginRequest(arg0);
    e = &((struct Entry *)(((RemoteSaveBlock *)arg0)->obj3C))[arg4];
    memcpy(e->prev, e->cur, 6);
    memset(e->cur, 0, 6);
    ((RemoteSaveBlock *)arg0)->unk8 = arg2;
    ((RemoteSaveBlock *)arg0)->unk1D4 = arg1;
    return 1;
}

void RemoteSaveBlock_ClearRequest(char *arg0) {
    SaveBlock_ClearRequest(arg0);
    memset(((RemoteSaveBlock *)arg0)->obj1C4, 0, 0x10);
    ((RemoteSaveBlock *)arg0)->unk1DC = 0;
}

extern s32 memcmp(void *, void *, s32);
int RemoteAddress_IsSame(char *arg0) {
    return memcmp(arg0, arg0 + 6, 6) == 0;
}

int RemoteAddress_IsSet(u8 *arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (arg0[i] != 0) return 1;
    }
    return 0;
}

void RemoteSaveBlock_IsChecksumGood(void *arg0) {
    SaveBlock_IsChecksumGood(arg0, (u8 *)((RemoteSaveBlock *)arg0)->unk8, SaveBlock_GetSizeOfSection(arg0, ((RemoteSaveBlock *)arg0)->unkB4), ((RemoteSaveBlock *)arg0)->unkB8);
}

void RemoteSaveBlock_CalcChecksum(char *arg0) {
    SaveBlock_CalcChecksum(arg0, (u8 *)(((RemoteSaveBlock *)arg0)->unk8), SaveBlock_GetSizeOfSection(arg0, ((RemoteSaveBlock *)arg0)->unkB4), (u8 *)&((RemoteSaveBlock *)arg0)->unkB8);
}

int RemoteSaveBlock_HasSection(char *arg0) { return ((RemoteSaveBlock *)arg0)->unkB4 == ((RemoteSaveBlock *)arg0)->unk1D4; }

char *RemoteSaveBlock_GetHeader(char *arg0) { return arg0 + OFFSET_OF(RemoteSaveBlock, obj6C); }

s32 RemoteSaveBlock_GetSection(char *arg0) { return ((RemoteSaveBlock *)arg0)->unk1D4; }

char *RemoteSaveBlock_GetRemoteLayout(char *arg0) { return arg0 + OFFSET_OF(RemoteSaveBlock, objBC); }

char *RemoteSaveBlock_GetLayout(char *arg0) { return arg0 + OFFSET_OF(RemoteSaveBlock, objBC); }

typedef struct FileSaveLayout {
    /* 0000 */ u8 pad0[0x104];
    /* 0104 */ void *unk104;
    /* 0108 */ u8 obj108[0x4];
} FileSaveLayout;
#pragma dont_inline on
void *FileSaveLayout_Create(void *arg0) {
    char *p = arg0;
    SaveLayout_Create(p);
    ((FileSaveLayout *)p)->unk104 = ((u8 *)lbl_1_data_6E50);
    memset(((FileSaveLayout *)p)->obj108, 0, 0x100);
    return p;
}
#pragma dont_inline reset

s32 FileSaveLayout_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SaveLayout_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

int FileSaveLayout_GetInodeCount(void) { return 1; }

void* FileSaveLayout_GetBannerPath(void);
extern void* lbl_1_data_6E48[];
void* FileSaveLayout_GetBannerPath(void) { return lbl_1_data_6E48[0]; }

void* FileSaveLayout_GetGameTitle(void);
extern void* lbl_1_data_6E0C[];
void* FileSaveLayout_GetGameTitle(void) { return lbl_1_data_6E0C[0]; }

void* FileSaveLayout_GetGameComment(void);
extern void* lbl_1_data_6E38[];
void* FileSaveLayout_GetGameComment(void) { return lbl_1_data_6E38[0]; }

int fn_1_650F8(void *arg0) { return 1; }

s32 FileSaveLayout_GetBannerSize(void *arg0) { return 0x72A0; }

#pragma cplusplus on
struct Obj65108 {
    u8 pad[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual u8 *vf34();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *FileSaveLayout_GetSpaceNeeded(Obj65108 *arg0) {
    return *(void **)(arg0->vf34() + 0xC);
}
#pragma cplusplus reset
s32 FileSaveLayout_GetHeaderSize(void) { return 0x88; }

extern void *FileSaveLayout_Create(void *);
extern u8 lbl_1_data_6EE0[56];
void *MainSaveLayout_Create(void *arg0) {
    FileSaveLayout_Create(arg0);
    ((MainSaveLayout *)arg0)->unk104 = lbl_1_data_6EE0;
    return arg0;
}

#pragma dont_inline on
s32 MainSaveLayout_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FileSaveLayout_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

#pragma scheduling off

extern const u32 lbl_1_rodata_3A48[16][3];
const u32 lbl_1_rodata_3A48[16][3] = {
    { 136, 0x21828, 0 },
    { 0x218b0, 362, 0 },
    { 0x21a1a, 0x36b00, 0 },
    { 0x5851a, 4, 0 },
    { 0x5851e, 56, 0 },
    { 0x58556, 13, 0 },
    { 0x58563, 4, 0 },
    { 0x58567, 5274, 0 },
    { 0x59a01, 11624, 0 },
    { 0x5c769, 40000, 40000 },
    { 0x663a9, 54, 0 },
    { 0x663df, 80, 0 },
    { 0x6642f, 17004, 0 },
    { 0x6a69b, 0x44000, 0 },
    { 0xae69b, 0x1daa8, 0 },
    { 0, 0xd0000, 0 }
};
/* Gives the entry of one of the parts the saved game is made of. */
void* Save_GetSection(s32 arg0) {
    return (u8 *)lbl_1_rodata_3A48 + arg0 * 12;
}

extern void* Save_GetSection(s32);
#pragma dont_inline on
void* MainSaveLayout_GetSection(void* arg0, s32 arg1) {
    return Save_GetSection(arg1);
}
#pragma dont_inline reset

#pragma scheduling reset
s32 MainSaveLayout_GetKind(void) { return 0; }

extern u8 lbl_1_data_6EB4[36];
u8 *Save_GetMainFileInfo(void) {
    extern u8 lbl_1_data_6EB4[36];
    return lbl_1_data_6EB4;
}

#pragma dont_inline on
u8 *MainSaveLayout_GetFileInfo(void) {
    return Save_GetMainFileInfo();
}
#pragma dont_inline reset

s32 MainSaveLayout_GetSectionCount(void) { return 0x10; }

char *MainSaveLayout_BuildPath(char *arg0) {
    extern int sprintf(char *, const char *, ...);
    extern char lbl_1_data_6ED8[];
    u8 *p = Save_GetMainFileInfo();
    SaveLayout_ClearPath(arg0);
    sprintf(arg0 + OFFSET_OF(MainSaveLayout, obj4), lbl_1_data_6ED8, *(char **)(p + 0x1c), *(char **)(p + 0x20));
    return arg0 + OFFSET_OF(MainSaveLayout, obj4);
}

int MainSaveLayout_GetFileCount(void) { return 1; }

extern const s32 lbl_1_rodata_3B08[];
const u8 *MainSaveLayout_GetBarTimes(void *arg0, s32 arg1) {
    return ((const u8 *)lbl_1_rodata_3B08) + arg1 * 8;
}

extern u8 lbl_1_data_6F18[36];
u8 *MainSaveLayout_GetTitle(void) {
    extern u8 lbl_1_data_6F18[36];
    return lbl_1_data_6F18;
}

extern void FileSaveBlock_Init(void *);
extern void FileSaveBlock_Prepare(void *);
extern void fn_1_63790(void);
extern s32 FileSaveBlock_IsHeaderGood(void *);
extern s32 FileSaveBlock_GetFileLayout(void *);
extern void FileSaveBlock_UseOwnLayout(void *);
extern void FileSaveBlock_Reset(void *);
extern void *FileSaveBlock_GetHeader(void *);
extern s32 FileSaveBlock_GetLayout(void *);
extern char lbl_1_data_6D80[12];
extern u8 lbl_1_data_6DE0[44];
extern u8 lbl_1_data_6E10[40];
extern char lbl_1_data_6E3C[12];
const s32 lbl_1_rodata_3B08[32] = {
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 6, 2
};
void *lbl_1_data_6CA8[28] = {
    0, 0, (void *)MainSaveBlock_Destroy, (void *)FileSaveBlock_Init, (void *)FileSaveBlock_Prepare, (void *)fn_1_5FEFC, (void *)FileSaveBlock_GetLayout,
    (void *)MainSaveBlock_GetSection, (void *)SaveBlock_GetData, (void *)SaveBlock_IsPartEmpty, (void *)fn_1_63790, (void *)FileSaveBlock_IsHeaderGood,
    (void *)FileSaveBlock_GetHeader, (void *)MainSaveBlock_FillHeader, (void *)MainSaveBlock_HasData, (void *)MainSaveBlock_CalcChecksums, (void *)MainSaveBlock_AreChecksumsGood,
    (void *)FileSaveBlock_ClearRequest, (void *)FileSaveBlock_Reset, (void *)FileSaveBlock_GetFileLayout, (void *)MainSaveBlock_FindMissingKinds, (void *)MainSaveBlock_SetCheck,
    (void *)FileSaveBlock_UseOwnLayout, (void *)MainSaveBlock_GetOwnLayout, (void *)MainSaveBlock_PickKinds, (void *)MainSaveBlock_GetFile, (void *)MainSaveBlock_IsDirectWrite, 0
};
void *lbl_1_data_6D18[26] = {
    0, 0, (void *)SlotSaveBlock_Destroy, (void *)FileSaveBlock_Init, (void *)FileSaveBlock_Prepare, (void *)fn_1_5FEFC, (void *)FileSaveBlock_GetLayout,
    (void *)SlotSaveBlock_GetSection, (void *)SlotSaveBlock_GetData, (void *)SaveBlock_IsPartEmpty, (void *)fn_1_63790, (void *)FileSaveBlock_IsHeaderGood,
    (void *)FileSaveBlock_GetHeader, (void *)FileSaveBlock_FillHeader, (void *)SlotSaveBlock_HasData, (void *)SlotSaveBlock_CalcChecksums, (void *)SlotSaveBlock_IsChecksumGood,
    (void *)SlotSaveBlock_ClearRequest, (void *)FileSaveBlock_Reset, (void *)FileSaveBlock_GetFileLayout, (void *)SlotSaveBlock_FindMissingKinds, (void *)SlotSaveBlock_SetCheck,
    (void *)FileSaveBlock_UseOwnLayout, (void *)SlotSaveBlock_GetOwnLayout, (void *)SlotSaveBlock_PickKinds, (void *)SlotSaveBlock_GetFile
};
char lbl_1_data_6D80[12] = "PAWAMAJOR3";
char * lbl_1_data_6D8C = (char *)&lbl_1_data_6D80;
void *lbl_1_data_6D90[20] = {
    0, 0, (void *)RemoteSaveBlock_Destroy, (void *)RemoteSaveBlock_Init, (void *)SaveBlock_Prepare, (void *)fn_1_5FEFC, (void *)RemoteSaveBlock_GetLayout,
    (void *)RemoteSaveBlock_GetSection, (void *)SaveBlock_GetData, (void *)SaveBlock_IsPartEmpty, (void *)fn_1_64BC8, (void *)RemoteSaveBlock_IsHeaderGood,
    (void *)RemoteSaveBlock_GetHeader, (void *)RemoteSaveBlock_FillHeader, (void *)RemoteSaveBlock_HasSection, (void *)RemoteSaveBlock_CalcChecksum, (void *)RemoteSaveBlock_IsChecksumGood,
    (void *)RemoteSaveBlock_ClearRequest, (void *)SaveBlock_Reset, (void *)RemoteSaveBlock_GetRemoteLayout
};
u8 lbl_1_data_6DE0[44] = {
    0, 77, 0, 76, 0, 66, 0, 174, 0, 32, 0, 80, 0, 111, 0, 119, 0, 101, 0, 114, 0, 32, 0, 80, 0, 114, 0, 111, 0, 115,
    0, 32, 0, 50, 0, 48, 0, 48, 0, 56, 0, 0, 0, 0
};
void * lbl_1_data_6E0C[1] = { (void *)&lbl_1_data_6DE0 };
u8 lbl_1_data_6E10[40] = {
    0, 76, 0, 101, 0, 116, 0, 39, 0, 115, 0, 32, 0, 112, 0, 108, 0, 97, 0, 121, 0, 32, 0, 98, 0, 97, 0, 115, 0, 101,
    0, 98, 0, 97, 0, 108, 0, 108, 0, 0
};
void * lbl_1_data_6E38[1] = { (void *)&lbl_1_data_6E10 };
char lbl_1_data_6E3C[12] = "banner.bin";
void * lbl_1_data_6E48[2] = { (void *)&lbl_1_data_6E3C, 0 };
void *lbl_1_data_6E50[14] = {
    0, 0, (void *)FileSaveLayout_Destroy, 0, 0, 0, 0, 0, (void *)FileSaveLayout_GetSpaceNeeded, (void *)FileSaveLayout_GetHeaderSize, (void *)SaveLayout_GetHeaderOffset, 0, 0, 0
};
s32 lbl_1_bss_7348[2];
s32 lbl_1_bss_7340[2];
void * lbl_1_bss_7338[2];
