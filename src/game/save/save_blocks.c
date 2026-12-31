/* Functions from 0x00063E38 to 0x0006528C of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *lbl_1_bss_7338[];
extern void *lbl_1_data_6CA8[];
extern void FileSaveBlock_Create(void *);
extern void *lbl_1_data_6D18[];
extern s32 lbl_1_bss_7340[];
extern void *Memory_NewInHeap(s32, s32);
extern void *SeasonSaveLayout_Create(void *);
extern void *LifeSaveLayout_Create(void *);
extern void *MainSaveLayout_Create(void *);
s32 MainSaveLayout_Destroy(s32, int);
extern void FileSaveBlock_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern s32 SaveBlock_GetSizeOfSection(void *, s32);
extern void SaveBlock_CalcChecksum(void *, s32, s32, void *);

extern void *lbl_1_data_6E50[];
extern void *SaveLayout_Create(void *);
extern void *memset(void *, int, unsigned long);
void* MainSaveBlock_Get(void);
extern void* lbl_1_bss_7338[];
extern void SaveBlock_Create(void *);
extern void RemoteSaveLayout_Create(void *);
extern s32 SaveBlock_IsChecksumGood(void *, s32, s32, s32);
extern void *lbl_1_data_6D90[];
extern void SaveBlock_BeginRequest(void *);
extern s32 SaveStates_FindMissingKinds(void *, u32);
void *MainSaveBlock_Create(void *arg0) {
    FileSaveBlock_Create(arg0);
    M2C_FIELD(arg0, void **, 0x38) = ((u8 *)lbl_1_data_6CA8);
    MainSaveLayout_Create((u8 *)arg0 + 0x110);
    M2C_FIELD(arg0, s32 *, 0x318) = 0;
    M2C_FIELD(arg0, s32 *, 0x31C) = 0;
    lbl_1_bss_7338[0] = arg0;
    return arg0;
}

void *MainSaveBlock_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        lbl_1_bss_7338[0] = 0;
        MainSaveLayout_Destroy((s32)((u8 *)arg0 + 0x110), -1);
        FileSaveBlock_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void* MainSaveBlock_Get(void) { return lbl_1_bss_7338[0]; }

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
    void set(s32 idx, s32 a, s32 b) { SaveBlock_CalcChecksum(this, a, b, &unkC8[idx]); }
    s32 check(s32 idx, s32 a, s32 b) { return SaveBlock_IsChecksumGood(this, unk8 + a, b, unkC8[idx]); }
    s32 checkr(s32 idx, s32 *r) { return SaveBlock_IsChecksumGood(this, unk8 + r[0], r[1], unkC8[idx]); }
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
            if (SaveBlock_IsChecksumGood(arg0, arg0->unk8 + off, len, *(s32 *)((u8 *)arg0 + i * 4 + 0xC8)) == 0) {
                return 0;
            }
        }
        return 1;
    } else {
        s32 len = SaveBlock_GetSizeOfSection(arg0, arg0->unk318);
        return SaveBlock_IsChecksumGood(arg0, arg0->unk8, len, arg0->unkC8[arg0->unk318]);
    }
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus reset

void MainSaveBlock_FindMissingKinds(char *arg0) {
    if (*(s32 *)(arg0 + 0x31C) == 9) {
        SaveStates_FindMissingKinds(arg0 + 0x10, 7);
    } else {
        SaveStates_FindMissingKinds(arg0 + 0x10, 1);
    }
}

int MainSaveBlock_SetRead(void *arg0, s32 arg1, s32 arg2) {
    int ok;
    if (arg1 >= 0x10) {
        ok = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x31C) = 0;
        SaveBlock_BeginRequest(arg0);
        M2C_FIELD(arg0, s32 *, 0x318) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
        ok = 1;
    }
    if (ok) {
        return 1;
    }
    return 0;
}

int MainSaveBlock_SetQuietRead(void *arg0, s32 arg1, s32 arg2) {
    int ok;
    if (arg1 >= 0x10) {
        ok = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x31C) = 1;
        SaveBlock_BeginRequest(arg0);
        M2C_FIELD(arg0, s32 *, 0x318) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
        ok = 1;
    }
    if (ok) {
        return 1;
    }
    return 0;
}

int MainSaveBlock_SetPastRead(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x31C) = 3;
    SaveBlock_BeginRequest(arg0);
    M2C_FIELD(arg0, s32 *, 0x318) = 0xE;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    return 1;
}

int MainSaveBlock_SetWrite(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0x10) {
        M2C_FIELD(arg0, s32 *, 0x31C) = 4;
        SaveBlock_BeginRequest(arg0);
        M2C_FIELD(arg0, s32 *, 0x318) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
    }
    return 1;
}

int MainSaveBlock_SetDirectWrite(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0x10) {
        M2C_FIELD(arg0, s32 *, 0x31C) = 5;
        SaveBlock_BeginRequest(arg0);
        M2C_FIELD(arg0, s32 *, 0x318) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
    }
    return 1;
}

extern void SaveBlock_BeginRequest(void *);
int MainSaveBlock_SetCheck(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x31C) = 8;
    SaveBlock_BeginRequest(arg0);
    return 1;
}

int MainSaveBlock_SetReadAll(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x31C) = 9;
    SaveBlock_BeginRequest(arg0);
    M2C_FIELD(arg0, s32 *, 0x318) = 0xF;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    return 1;
}

void fn_1_6434C(void) {
}

int fn_1_64350(void) { return 1; }

extern void FileSaveBlock_StartKinds(void *, int);
void MainSaveBlock_PickKinds(char *arg0) {
    if (*(s32 *)(arg0 + 0x31C) == 9) {
        FileSaveBlock_StartKinds(arg0, 7);
    } else {
        FileSaveBlock_StartKinds(arg0, 0);
    }
}

s32 MainSaveBlock_GetFile(void) { return 0; }

char *MainSaveBlock_GetOwnLayout(char *arg0) { return arg0 + 0x110; }

int MainSaveBlock_IsDirectWrite(char *arg0) { return *(s32 *)(arg0 + 0x31C) == 5; }

int MainSaveBlock_HasData(char *arg0) { return *(s32 *)(arg0 + *(s32 *)(arg0 + 0x318) * 4 + 0xC8) != 0; }

s32 MainSaveBlock_GetSection(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x318);
}

void *SlotSaveBlock_Create(u8 *arg0, s32 arg1) {
    void *p;
    FileSaveBlock_Create(arg0);
    *(void **)(arg0 + 0x38) = ((u8 *)lbl_1_data_6D18);
    *(s32 *)(arg0 + 0x110) = 0;
    *(s32 *)(arg0 + 0x114) = 3;
    *(s32 *)(arg0 + 0x118) = 5;
    *(s32 *)(arg0 + 0x11C) = 0;
    lbl_1_bss_7340[0] = (s32)arg0;
    switch (arg1) {
    case 1:
        p = Memory_NewInHeap(0x208, 1);
        if (p != 0) {
            p = SeasonSaveLayout_Create(p);
        }
        *(void **)(arg0 + 0x110) = p;
        break;
    case 2:
        p = Memory_NewInHeap(0x208, 1);
        if (p != 0) {
            p = LifeSaveLayout_Create(p);
        }
        *(void **)(arg0 + 0x110) = p;
        break;
    default:
        p = Memory_NewInHeap(0x208, 1);
        if (p != 0) {
            p = SeasonSaveLayout_Create(p);
        }
        *(void **)(arg0 + 0x110) = p;
        break;
    }
    *(s32 *)(arg0 + 0x120) = 0;
    *(s32 *)(arg0 + 0x124) = 0;
    *(s32 *)(arg0 + 0x128) = 0;
    return arg0;
}

extern void *lbl_1_data_6D18[];
extern s32 lbl_1_bss_7340[];
extern void FileSaveBlock_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern s32 SaveBlock_GetSizeOfSection(void *, s32);
extern void SaveBlock_CalcChecksum(void *, s32, s32, void *);
extern s32 SaveStates_FindMissingKinds(void *, u32);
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
    void set(s32 idx, s32 a, s32 b) { SaveBlock_CalcChecksum(this, a, b, &unkC8[idx]); }
};
extern "C" void *SlotSaveBlock_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        Obj644AC *obj;
        *(void **)(arg0 + 0x38) = ((u8 *)lbl_1_data_6D18);
        lbl_1_bss_7340[0] = 0;
        obj = *(Obj644AC **)(arg0 + 0x110);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Obj644AC **)(arg0 + 0x110) = 0;
        }
        FileSaveBlock_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" s32 SlotSaveBlock_GetData(u8 *arg0) {
    return ((s32 *)(arg0 + 0x120))[**(s32 **)(arg0 + 0x40)];
}

extern "C" void SlotSaveBlock_CalcChecksums(Obj64564 *arg0) {
    u32 i;
    for (i = 0; i < 2; i++) {
        arg0->set(i, arg0->vf20(), SaveBlock_GetSizeOfSection(arg0, i));
    }
}

extern "C" void SlotSaveBlock_FindMissingKinds(u8 *arg0) {
    s32 mode;
    switch (*(s32 *)(arg0 + 0x118)) {
    case 2:
        if ((*(Obj644AC **)(arg0 + 0x110))->vf10() == 1) {
            mode = 2;
        } else {
            mode = 4;
        }
        break;
    case 3:
        if ((*(Obj644AC **)(arg0 + 0x110))->vf10() == 1) {
            mode = 2;
        } else {
            mode = 4;
        }
        break;
    default:
        mode = 0;
        break;
    }
    SaveStates_FindMissingKinds(arg0 + 0x10, mode);
}
#pragma cplusplus reset

int SlotSaveBlock_SetRead(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 3) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    SaveBlock_BeginRequest(arg0);
    M2C_FIELD(arg0, u32 *, 0x11C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x114) = 1;
    ((s32 *)((u8 *)arg0 + 0x120))[arg1] = arg2;
    return 1;
}

int SlotSaveBlock_SetWrite(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 3) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x118) = 1;
    SaveBlock_BeginRequest(arg0);
    M2C_FIELD(arg0, u32 *, 0x11C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x114) = 1;
    ((s32 *)((u8 *)arg0 + 0x120))[arg1] = arg2;
    return 1;
}

int SlotSaveBlock_SetSummaryRead(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x118) = 2;
    SaveBlock_BeginRequest(arg0);
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = arg1;
    M2C_FIELD(arg0, s32 *, 0x124) = arg2;
    M2C_FIELD(arg0, s32 *, 0x128) = arg3;
    return 1;
}

int SlotSaveBlock_SetFilesCheck(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x118) = 3;
    SaveBlock_BeginRequest(arg0);
    return 1;
}

int SlotSaveBlock_SetCheck(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x118) = 4;
    SaveBlock_BeginRequest(arg0);
    return 1;
}

extern void FileSaveBlock_ClearRequest(void *);
void SlotSaveBlock_ClearRequest(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    FileSaveBlock_ClearRequest(arg0);
}

#pragma cplusplus on
struct Obj64870 {
    u8 pad[0x104];
    virtual void vf08(); virtual void vf0C(); virtual s32 vf10();
};
extern "C" void SlotSaveBlock_PickKinds(char *arg0) {
    s32 mode;
    switch (*(s32 *)(arg0 + 0x118)) {
    case 2:
        if ((*(Obj64870 **)(arg0 + 0x110))->vf10() == 1) {
            mode = 2;
        } else {
            mode = 4;
        }
        break;
    case 3:
        if ((*(Obj64870 **)(arg0 + 0x110))->vf10() == 1) {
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
extern void SaveBlock_Clear(void *);
extern void *RemoteSaveLayout_GetVersion(void *, s32);
extern void RemoteSaveLayout_Destroy(void *, s32);
extern void SaveBlock_Destroy(void *, s32);
extern void Memory_Delete(void *);
s32 SlotSaveBlock_GetFile(char *arg0) { return *(s32 *)(arg0 + 0x11C); }

s32 SlotSaveBlock_GetOwnLayout(char *arg0) { return *(s32 *)(arg0 + 0x110); }

#pragma cplusplus on
extern "C" void SlotSaveBlock_IsChecksumGood(Obj64564 *arg0) {
    s32 a = SaveBlock_GetSizeOfSection(arg0, *(s32 *)((u8 *)arg0 + 0x114));
    s32 b = arg0->vf20();
    SaveBlock_IsChecksumGood(arg0, b, a, arg0->unkC8[*(s32 *)((u8 *)arg0 + 0x114)].v);
}
#pragma cplusplus reset

s32 SlotSaveBlock_HasData(char *arg0) {
    s32 result = 1;
    if (*(s32 *)(arg0 + 0xC8) == 0 && *(s32 *)(arg0 + 0xCC) == 0) {
        result = 0;
    }
    return result;
}

s32 SlotSaveBlock_GetSection(char *arg0) { return *(s32 *)(arg0 + 0x114); }

void *RemoteSaveBlock_Create(char *arg0) {
    u8 *p;
    u32 i;
    SaveBlock_Create(arg0);
    *(void **)(arg0 + 0x38) = ((u8 *)lbl_1_data_6D90);
    RemoteSaveLayout_Create(arg0 + 0xBC);
    *(s32 *)(arg0 + 0x1D4) = 1;
    *(s32 *)(arg0 + 0x1D8) = 0;
    *(s32 *)(arg0 + 0x1DC) = 0;
    lbl_1_bss_7348[0] = (s32)arg0;
    memset(arg0 + 0x1C4, 0, 0x10);
    p = (u8 *)arg0 + 0x3C;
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
        RemoteSaveLayout_Destroy((u8 *)arg0 + 0xBC, -1);
        SaveBlock_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *Memory_NewInHeap(s32, s32);
void *RemoteSaveBlock_Get(void) {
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

extern u32 RemoteSaveLayout_CalcFileSize(void *, u32);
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
    if (*(void **)(arg0 + 0xAC) != RemoteSaveLayout_GetVersion(arg0 + 0xBC, *(s32 *)(arg0 + 0xB4))) {
        return 0;
    }
    return *(u32 *)(arg0 + 0xB0) == RemoteSaveLayout_CalcFileSize(arg0 + 0xBC, *(u32 *)(arg0 + 0xB4));
}

#pragma cplusplus on
struct Sub64C98 {
    u8 pad[0x104];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual s32 vf20();
};
extern "C" void RemoteSaveBlock_FillHeader(u8 *arg0) {
    char *str = lbl_1_data_6D8C;
    memcpy(arg0 + 0x6C, str, strlen(str));
    *(s32 *)(arg0 + 0xB4) = *(s32 *)(arg0 + 0x1D4);
    *(void **)(arg0 + 0xAC) = RemoteSaveLayout_GetVersion(arg0 + 0xBC, *(s32 *)(arg0 + 0xB4));
    *(s32 *)(arg0 + 0xB0) = ((Sub64C98 *)(arg0 + 0xBC))->vf20();
    *(s32 *)(arg0 + 0xB8) = 0;
}
#pragma cplusplus reset

int RemoteSaveBlock_SetWrite(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    struct Entry { u8 cur[6]; u8 prev[6]; } *e;
    if (arg1 >= 3) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1D8) = 2;
    SaveBlock_BeginRequest(arg0);
    e = &((struct Entry *)((u8 *)arg0 + 0x3C))[arg4];
    memcpy(e->prev, e->cur, 6);
    memset(e->cur, 0, 6);
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1D4) = arg1;
    return 1;
}

int RemoteSaveBlock_SetRead(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    struct Entry { u8 cur[6]; u8 prev[6]; } *e;
    if (arg1 >= 3) {
        return 0;
    }
    if (arg5 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1D8) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    }
    SaveBlock_BeginRequest(arg0);
    e = &((struct Entry *)((u8 *)arg0 + 0x3C))[arg4];
    memcpy(e->prev, e->cur, 6);
    memset(e->cur, 0, 6);
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1D4) = arg1;
    return 1;
}

extern void SaveBlock_ClearRequest(void *);
void RemoteSaveBlock_ClearRequest(char *arg0) {
    SaveBlock_ClearRequest(arg0);
    memset(arg0 + 0x1C4, 0, 0x10);
    *(s32 *)(arg0 + 0x1DC) = 0;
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

extern s32 SaveBlock_GetSizeOfSection(void *, s32);
void RemoteSaveBlock_IsChecksumGood(void *arg0) {
    SaveBlock_IsChecksumGood(arg0, M2C_FIELD(arg0, s32 *, 8), SaveBlock_GetSizeOfSection(arg0, M2C_FIELD(arg0, s32 *, 0xB4)), M2C_FIELD(arg0, s32 *, 0xB8));
}

extern void SaveBlock_CalcChecksum(void *, s32, s32, void *);
void RemoteSaveBlock_CalcChecksum(char *arg0) {
    SaveBlock_CalcChecksum(arg0, *(s32 *)(arg0 + 8), SaveBlock_GetSizeOfSection(arg0, *(s32 *)(arg0 + 0xB4)), arg0 + 0xB8);
}

int RemoteSaveBlock_HasSection(char *arg0) { return *(s32 *)(arg0 + 0xB4) == *(s32 *)(arg0 + 0x1D4); }

char *RemoteSaveBlock_GetHeader(char *arg0) { return arg0 + 0x6C; }

s32 RemoteSaveBlock_GetSection(char *arg0) { return *(s32 *)(arg0 + 0x1D4); }

char *RemoteSaveBlock_GetRemoteLayout(char *arg0) { return arg0 + 0xBC; }

char *RemoteSaveBlock_GetLayout(char *arg0) { return arg0 + 0xBC; }

#pragma dont_inline on
void *FileSaveLayout_Create(void *arg0) {
    char *p = arg0;
    SaveLayout_Create(p);
    *(void **)(p + 0x104) = ((u8 *)lbl_1_data_6E50);
    memset(p + 0x108, 0, 0x100);
    return p;
}
#pragma dont_inline reset

extern void SaveLayout_Destroy(void *, int);
extern void Memory_Delete(void *);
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

int fn_1_650F8(void) { return 1; }

s32 FileSaveLayout_GetBannerSize(void) { return 0x72A0; }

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
    M2C_FIELD(arg0, void **, 0x104) = lbl_1_data_6EE0;
    return arg0;
}

extern void Memory_Delete(void*);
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
    extern void SaveLayout_ClearPath(char *);
    extern int sprintf(char *, const char *, ...);
    extern char lbl_1_data_6ED8[];
    u8 *p = Save_GetMainFileInfo();
    SaveLayout_ClearPath(arg0);
    sprintf(arg0 + 4, lbl_1_data_6ED8, *(char **)(p + 0x1c), *(char **)(p + 0x20));
    return arg0 + 4;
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


extern void SaveBlock_IsPartEmpty(void);
extern void fn_1_5FEFC(void);
extern void SaveBlock_Reset(void);
extern void SaveBlock_GetData(void);
extern void SaveBlock_Prepare(void);
extern void SaveLayout_GetHeaderOffset(void);
extern void FileSaveBlock_Init(void);
extern void FileSaveBlock_Prepare(void);
extern void fn_1_63790(void);
extern void FileSaveBlock_IsHeaderGood(void);
extern void FileSaveBlock_GetFileLayout(void);
extern void FileSaveBlock_UseOwnLayout(void);
extern void FileSaveBlock_Reset(void);
extern void FileSaveBlock_GetHeader(void);
extern void FileSaveBlock_GetLayout(void);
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
