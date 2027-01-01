/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/file/disc_queue.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_heap.h"
#include "engine/sound/sound_voice.h"
#include "engine/sound/kss_stream.h"
#include "engine/sound/sound_work.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void SoundBank_ForgetWaveBanks(void);
void SoundBank_FreeAllSamples(void);
intptr_t SoundBank_GetWaveAddress(s32, s32);
intptr_t SoundBank_GetWaveBankData(s32);
s32 SoundBank_GetWaveBankSize(s32);
void SoundFile_FindAll(void);
s32 SoundFile_GetDataSize(s32);
s32 SoundFile_GetDir(void);
s32 SoundFile_GetStreamEntry(s32);
s32 SoundFile_GetStreamFlags(s32);
s32 SoundFile_GetStreamOffset(s32);
s32 SoundFile_GetVoiceEntry(s32);
s32 SoundFile_GetVoiceFlags(s32);
s32 SoundFile_GetVoiceOffset(s32);
s32 SoundLoad_IsBusy(void);
void SoundLoad_LoadResident(s32);
void SoundLoad_RequestMode(s32, s32);
s32 SoundLoad_RequestSampleBank(s32, s32);
s32 SoundLoad_RequestWaveBank(s32, s32, intptr_t);
#ifdef __cplusplus
}
#endif
struct VoiceBankDesc;
extern char gSoundDir[];
extern char *strcpy(char *, const char *);
extern struct VoiceBankDesc *gVoiceFiles;
extern struct VoiceBankDesc *gStreamFiles;
extern char gDefaultVoiceFiles[];
extern char gDefaultStreamFiles[];
extern char *gSoundDirName;
extern char *gSoundDirAltName;
extern void *memset(void *, int, u32);
extern volatile s32 gSoundLoadBusy;
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];

extern WaveHeaders gWaveHeaders[180];
extern WaveBank gWaveBanks[0xB4];
extern WaveBank gDrumSet[1];
extern void *gWaveTableData;
extern void *gSoundBankData;
extern SndBank gSoundBanks[16];
extern intptr_t gWaveBankAddresses[180];
extern u8 gRemoteSpeakerAlarm[];

extern u8 gSoundHeapBuffer[];

extern s32 gSoundPaused, gSoundTempoBoost, gSoundTempoStep;
extern u32 gSoundFadeAll;
extern s32 gSoundFadeAllStep, gSoundPhraseLevel, gSoundPhraseLevelStep;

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

#pragma optimization_level 2

#pragma optimization_level reset
#pragma dont_inline on

void *memcpy(void *, const void *, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset


/* defined here so RemoteSpeaker_Init reaches the three from one base */
extern u8 gRemoteSpeakerAlarm[0x30];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma peephole on

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(smart)

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma optimization_level 1
#pragma peephole off

#pragma pop

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma push
#pragma peephole off
#pragma scheduling on

#pragma pop

#pragma push
#pragma optimization_level 1
#pragma peephole off
#pragma scheduling off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

/* Request to load a group of sounds. */
typedef struct SndGroupLoad {
    s32 folder; s32 index; s32 size; s32 offset; s32 handle; s32 state; s32 errors; s32 f1c;
    char path[0x100];
} SndGroupLoad;
/* Request to load the waves of a bank, in pieces. */
typedef struct WaveBankLoad {
    s32 mode; s32 index; s32 left; s32 piece; intptr_t dest; intptr_t cursor; intptr_t wait; s32 offset;
    s32 handle; s32 f24; s32 errors; s32 state; s32 f30;
    char path[0x100];
} WaveBankLoad;
struct VoiceSlot { void *ptr; s32 count; };
typedef struct DurTable { s16 *ms; s32 count; } DurTable;

/* Work data of this file, one after another in memory. */
#pragma cplusplus on
char gSoundDir[0xC0];
char gSoundDirAlt[0xC0];
struct VoiceSlot gStreamIndexes[4];
s32 gStreamSectorLimits[4][0x20];
KssSecTable gKssSectorTables[26];
s32 gVoiceSectorLimits[24][0x20];
DurTable gVoiceDurations[26];
WaveBankLoad gWaveBankLoads[32];
SndGroupLoad gSampleBankLoads[32];
s32 gSoundModeRequests[8];
s32 gSoundModeRequestArgs[8];
#pragma cplusplus reset
extern s32 gWaveBankLoadHead, gWaveBankLoadTail, gSampleBankLoadHead, gSampleBankLoadTail;

void SoundLoad_Init(void) {
    int i;
    strcpy(gSoundDir, gSoundDirName);
    strcpy(gSoundDirAlt, gSoundDirAltName);
    gVoiceFiles = (struct VoiceBankDesc *)gDefaultVoiceFiles;
    gStreamFiles = (struct VoiceBankDesc *)gDefaultStreamFiles;
    memset(gWaveBankLoads, 0, sizeof(gWaveBankLoads[0]));
    memset(gSampleBankLoads, 0, sizeof(gSampleBankLoads[0]));
    memset(gStreamSectorLimits, 0, sizeof(gStreamSectorLimits));
    memset(gVoiceSectorLimits, 0, 0x200);
    for (i = 0; i < 8; i++) {
        gSoundModeRequestArgs[i] = -1;
        gSoundModeRequests[i] = -1;
    }
    SoundWork_Init();
    SoundHeap_Init();
}

#pragma dont_inline on
#pragma use_lmw_stmw on
void SoundLoad_Update(s32 arg0) {
    extern s32 gSoundDirIndex;
    extern s32 gSampleBankLoadTail;
    extern s32 gSampleBankLoadHead;
    extern s32 gWaveBankLoadTail;
    extern s32 gWaveBankLoadHead;
    extern s32 gVoiceHeadersReady;
    void SoundLoad_LoadModeSet(s32, s32, s32);
    void SoundLoad_LoadVoiceHeaders(s32);
    void SoundLoad_UpdateSampleBank(SndGroupLoad *);
    void SoundLoad_UpdateWaveBank(WaveBankLoad *);
    s32 *ids;
    s32 *args;
    s32 i;

    ids = gSoundModeRequests;
    args = gSoundModeRequestArgs;
    for (i = 0; i < 8; i++, ids++, args++) {
        if (*ids != -1 && gSoundFadeAll == 0) {
            SoundLoad_LoadModeSet(*ids, gSoundDirIndex, *args);
            *args = -1;
            *ids = -1;
        }
    }
    if (gSampleBankLoadHead != gSampleBankLoadTail) {
        gSoundLoadBusy |= 4;
        SoundLoad_UpdateSampleBank(&gSampleBankLoads[gSampleBankLoadTail]);
    } else {
        gSoundLoadBusy &= ~4;
    }
    if (gWaveBankLoadHead != gWaveBankLoadTail) {
        gSoundLoadBusy |= 2;
        if (!(gSoundLoadBusy & 4)) SoundLoad_UpdateWaveBank(&gWaveBankLoads[gWaveBankLoadTail]);
    } else {
        gSoundLoadBusy &= ~2;
    }
    if (gVoiceHeadersReady == 0 && !(gSoundLoadBusy & 6)) SoundLoad_LoadVoiceHeaders(gSoundDirIndex);
    if (gSoundLoadBusy == 8) {
        for (i = 0; i < 8; i++) {
            if (gSoundModeRequests[i] != -1) break;
        }
        if (i >= 8) gSoundLoadBusy &= ~8;
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma function_align 4
/* Leaves a request to load the sounds of a mode in the first free place. */
void SoundLoad_RequestMode(s32 mode, s32 wait) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (gSoundModeRequests[i] == -1) {
            gSoundModeRequests[i] = mode;
            gSoundModeRequestArgs[i] = wait;
            gSoundLoadBusy |= 8;
            return;
        }
    }
}
#pragma pop

extern char gSoundDir[];
extern char gSoundDirAlt[];
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];
extern volatile s32 gSoundLoadBusy;

s32 SoundLoad_IsBusy(void) {
    extern volatile s32 gSoundLoadBusy;
    return gSoundLoadBusy & 0xF;
}

#pragma auto_inline off
void SoundFile_MakePath(char *arg0, char *arg1, s32 arg2) {
    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    if (arg2 == 0) {
        strcpy(arg0, gSoundDir);
    } else {
        strcpy(arg0, gSoundDirAlt);
    }
    strcpy(arg0 + strlen(arg0), arg1);
}
#pragma auto_inline reset


static inline void VoicePath(char *buf, char *name, s32 alt) {
    s32 len;
    if (name == NULL) {
        return;
    }
    if (alt == 0) {
        strcpy(buf, gSoundDir);
    } else {
        strcpy(buf, gSoundDirAlt);
    }
    len = strlen(buf);
    strcpy(buf + len, name);
}

extern s32 gSoundDirIndex;
extern s32 DVDConvertPathToEntrynum(const char *);
extern s32 DVDFastOpen(s32, void *);
s32 DVDClose();

#pragma auto_inline off
s32 SoundFile_GetDir(void) {
    extern s32 gSoundDirIndex;
    return gSoundDirIndex;
}
#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on
void SoundFile_FindEntries(VoiceBankDesc *table, s32 count) {
    struct {
        u8 pad0[0x34];
        s32 length;
        u8 pad38[0x8];
    } info;
    char path[0xC0];
    VoiceBankDesc *p;
    s32 i;

    if (table == NULL) {
        return;
    }
    for (p = table, i = 0; i < count; p++, i++) {
        VoicePath(path, p->name, gSoundDirIndex);
        if ((p->entrynum = DVDConvertPathToEntrynum(path)) != -1) {
            p->offset = 0;
            if (DVDFastOpen(p->entrynum, &info) == 1) {
                p->size = info.length;
                DVDClose(&info);
            }
        } else {
            p->offset = -1;
            p->size = 0;
            p->entrynum = -1;
        }
    }
}
#pragma pop
extern VoiceBankDesc gSoundDataFiles[3];
extern s32 gVoiceFileCount;
extern VoiceBankDesc* gVoiceFiles;
extern s32 gStreamFileCount;
extern VoiceBankDesc* gStreamFiles;
extern s32 gSoundFilesFound;
extern void SoundFile_FindEntries(VoiceBankDesc *, s32);

void SoundFile_FindAll(void) {
    SoundFile_FindEntries(gSoundDataFiles, 3);
    SoundFile_FindEntries(gVoiceFiles, gVoiceFileCount);
    SoundFile_FindEntries(gStreamFiles, gStreamFileCount);
    gSoundFilesFound = 1;
}

s32 SoundFile_GetDataSize(s32 arg0) {
    VoiceBankDesc* table = gSoundDataFiles;
    if (table != NULL) {
        return table[arg0].size;
    }
    return 0;
}

char* SoundFile_GetVoiceName(s32 arg0) {
    if (arg0 >= gVoiceFileCount) {
        return NULL;
    }
    return gVoiceFiles[arg0].name;
}

#pragma auto_inline off
s32 SoundFile_GetVoiceOffset(s32 arg0) {
    if (arg0 >= gVoiceFileCount) {
        return 0;
    }
    return gVoiceFiles[arg0].offset;
}
#pragma auto_inline reset

s32 SoundFile_GetVoiceFlags(s32 arg0) {
    if (arg0 >= gVoiceFileCount) {
        return 0;
    }
    return gVoiceFiles[arg0].flags;
}

void SoundFile_SetVoiceTable(VoiceBankDesc* arg0, s32 arg1) {
    gVoiceFiles = arg0;
    gVoiceFileCount = arg1;
}

static inline s32 VoiceBankOffset(VoiceBankDesc *table, s32 i) {
    return table != NULL ? table[i].offset : 0;
}


#pragma auto_inline off
char* SoundFile_GetStreamName(s32 arg0) {
    if (arg0 >= gStreamFileCount) {
        return NULL;
    }
    return gStreamFiles[arg0].name;
}

s32 SoundFile_GetStreamOffset(s32 arg0) {
    if (arg0 >= gStreamFileCount) {
        return 0;
    }
    return gStreamFiles[arg0].offset;
}

s32 SoundFile_GetStreamFlags(s32 arg0) {
    if (arg0 >= gStreamFileCount) {
        return 0;
    }
    return gStreamFiles[arg0].flags;
}
#pragma auto_inline reset

void SoundFile_SetStreamTable(VoiceBankDesc* arg0, s32 arg1) {
    gStreamFiles = arg0;
    gStreamFileCount = arg1;
}

s32 SoundFile_GetVoiceEntry(s32 arg0) {
    if (arg0 >= gVoiceFileCount) {
        return -1;
    }
    return gVoiceFiles[arg0].entrynum;
}

#pragma auto_inline off
s32 SoundFile_GetStreamEntry(s32 arg0) {
    if (arg0 >= gStreamFileCount) {
        return -1;
    }
    return gStreamFiles[arg0].entrynum;
}
#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma opt_lifetimes off
static inline char *bankName80032F2C(s32 bank) {
    if (bank >= gStreamFileCount) {
        return NULL;
    }
    return gStreamFiles[bank].name;
}
static inline s32 bankEntry80032F2C(s32 bank) {
    if (bank >= gStreamFileCount) {
        return -1;
    }
    return gStreamFiles[bank].entrynum;
}
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma function_align 4
/* Loads what the sound always keeps in memory (mode 0 or 1) and the indexes of the voice banks. */
void SoundLoad_LoadResident(s32 mode) {
    typedef struct VoiceBankHeader {
        s32 magic;
        s32 sector;
        s32 count;
        s32 size;
        s32 unk10;
        s32 data[0x20];
        s32 extOffset;
        s32 unk98;
    } VoiceBankHeader;
    typedef struct WaveHeaderEntry {
        u16 count;
        s32 waves;
    } WaveHeaderEntry;
    typedef struct WaveFileHeader {
        u8 pad0[0x24];
        s32 bodySize;
        s32 tableSize;
        s32 unk2C;
        s32 dataSize;
        u8 pad34[0x1048 - 0x34];
        WaveHeaderEntry ents[0xB4];
    } WaveFileHeader;
    void DiscQueue_CancelRequest(s32 *, s32);
    void SoundEngine_WaitTick(s32);
    void *SoundWork_GetTail(s32);
    void *SoundWork_GetReadBuffer(void);
    void SoundEngine_RunFrame(void);
    void Sound_SwapByteOrder(s32 *, s32, s32);
    void SoundDirector_OnResidentLoaded(void);
    void SoundBank_ReadEffectTable(void *);
    void SoundBank_ReadWaveTable(void *);
    void SoundBank_ReadSampleIndex(void *);
    extern s32 gVoiceHeadersReady;
    extern s32 gSoundDirIndex;
    extern void *gWaveTableData;
    extern void *gSoundBankData;
    extern u8 *gWaveHeaderData;
    char path[0xC0];
    VoiceBankHeader hdr;
    s32 waveOffset;
    char *waveName;
    void *tableData;
    s32 tableSize;
    void *data;
    s32 dataSize;
    s32 dataPos;
    WaveFileHeader *head;
    s32 indexOffset;
    char *indexName;
    WaveFileHeader *indexHeader;
    s32 off;
    char *bodyName;
    WaveFileHeader *bodyHeader;
    void *body;
    s32 alloc;
    s32 bodySize;
    s32 pos;
    s32 size;
    s32 bank;
    void *p;
    s32 i;
    s32 j;
    s32 handle;

    handle = 0;
    gSoundLoadBusy |= 1;
    gVoiceHeadersReady = 0;
    switch (mode) {
    case 1:
        if (gSoundFilesFound == 0) {
            SoundFile_FindAll();
        }
        break;
    case 0:
        if (gSoundFilesFound == 0) {
            SoundFile_FindAll();
        }
        break;
    }
    if ((u32)mode <= 1) {
        handle = DiscQueue_CreateRequest(DiscQueue_Get());
        if (handle == 0) {
            return;
        }
        if (gSoundDataFiles != NULL) {
            off = gSoundDataFiles[2].offset;
        } else {
            off = 0;
        }
        if (off >= 0) {
            bodyHeader = SoundWork_GetTail(0x800);
            if (bodyHeader != NULL) {
                bodyName = gSoundDataFiles[2].name;
                VoicePath(path, bodyName, gSoundDirIndex);
                if (DiscQueue_StartRead(DiscQueue_Get(), handle, off, 0x800, bodyHeader, path, 0x20000, gSoundDataFiles[2].entrynum, 0, 0)) {
                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                        SoundEngine_WaitTick(5);
                    }
                    bodySize = bodyHeader->bodySize - 0x800;
                    if (bodySize < 0) {
                        bodySize = 0;
                    }
                    alloc = (bodySize + 0x7FF) & ~0x7FF;
                    body = gSoundBankData = (void *)SoundWork_Alloc(alloc);
                    if (body != NULL && alloc != 0) {
                        if (DiscQueue_StartRead(DiscQueue_Get(), handle, off + 0x800, bodySize, body, path, 0x20000, gSoundDataFiles[2].entrynum, 0, 0)) {
                            while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                SoundEngine_WaitTick(5);
                            }
                            SoundBank_ReadEffectTable(bodyHeader);
                        }
                    }
                }
            }
        }
        if (gSoundDataFiles != NULL) {
            waveOffset = gSoundDataFiles[0].offset;
        } else {
            waveOffset = 0;
        }
        if (waveOffset >= 0) {
            head = SoundWork_GetTail(0x2000);
            if (head != NULL) {
                waveName = ((const VoiceBankDesc *)gSoundDataFiles)->name;
                VoicePath(path, waveName, gSoundDirIndex);
                if (DiscQueue_StartRead(DiscQueue_Get(), handle, waveOffset, 0x2000, head, path, 0x20000, gSoundDataFiles[0].entrynum, 0, 0)) {
                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                        SoundEngine_WaitTick(5);
                    }
                    tableSize = head->tableSize;
                    tableData = gWaveTableData = (void *)SoundWork_Alloc(tableSize);
                    if (tableData != NULL && tableSize != 0) {
                        dataPos = waveOffset;
                        dataPos += 0x2000;
                        if (DiscQueue_StartRead(DiscQueue_Get(), handle, dataPos, tableSize, tableData, path, 0x20000, gSoundDataFiles[0].entrynum, 0, 0)) {
                            while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                SoundEngine_WaitTick(5);
                            }
                            SoundBank_ReadWaveTable(head);
                            dataSize = head->dataSize;
                            data = gWaveHeaderData = (void *)SoundWork_Alloc(dataSize);
                            if (data != NULL) {
                                dataPos += head->tableSize;
                                DiscQueue_StartRead(DiscQueue_Get(), handle, dataPos, dataSize, data, path, 0x20000, gSoundDataFiles[0].entrynum, 0, 0);
                                while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                    SoundEngine_WaitTick(5);
                                }
                                for (i = 0; i < 0xB4; i++) {
                                    gWaveHeaders[i].count = ((const WaveFileHeader *)head)->ents[i].count;
                                    gWaveHeaders[i].waves = (WaveHeader *)(gWaveHeaderData +
                                        ((const WaveFileHeader *)head)->ents[i].waves -
                                        (head->tableSize + 0x2000));
                                }
                            }
                        }
                    }
                }
            }
        }
        if (gSoundDataFiles != NULL) {
            indexOffset = gSoundDataFiles[1].offset;
        } else {
            indexOffset = 0;
        }
        if (indexOffset >= 0) {
            indexHeader = (void *)SoundWork_Alloc(0x800);
            if (indexHeader != NULL) {
                indexName = gSoundDataFiles[1].name;
                VoicePath(path, indexName, gSoundDirIndex);
                if (DiscQueue_StartRead(DiscQueue_Get(), handle, indexOffset, 0x800, indexHeader, path, 0x20000, gSoundDataFiles[1].entrynum, 0, 0)) {
                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                        SoundEngine_WaitTick(5);
                    }
                }
                SoundBank_ReadSampleIndex(indexHeader);
            }
        }
    }
    SoundDirector_OnResidentLoaded();
    if (gSoundFilesFound == 0) {
        SoundFile_FindAll();
    }
    if (handle == 0) {
        handle = DiscQueue_CreateRequest(DiscQueue_Get());
    }
    for (bank = 0; bank < gStreamFileCount; bank++) {
        off = VoiceBankOffset(gStreamFiles, bank);
        if (off >= 0) {
            head = SoundWork_GetReadBuffer();
            if (head != NULL) {
                VoicePath(path, bankName80032F2C(bank), gSoundDirIndex);
                if (DiscQueue_StartRead(DiscQueue_Get(), handle, off, 0x800, head, path, 0x20000, bankEntry80032F2C(bank), 0, 0)) {
                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                        SoundEngine_RunFrame();
                        SoundVoice_UpdateFrame();
                        SoundEngine_WaitTick(5);
                    }
                    memcpy(&hdr, head, sizeof(VoiceBankHeader));
                    if (hdr.magic == 0x5A8AAB) {
                        memcpy(gStreamSectorLimits[bank], hdr.data, sizeof(hdr.data));
                        if (gStreamSectorLimits[bank][0] == 0x80) {
                            Sound_SwapByteOrder(gStreamSectorLimits[bank], 4, 0x20);
                        }
                        for (j = 0; j < 0x20; j++) {
                            if (gStreamSectorLimits[bank][j] == 0) {
                                gStreamSectorLimits[bank][j] = -1;
                            }
                        }
                        gStreamFiles[bank].flags = 0;
                        if (hdr.extOffset != 0) {
                            gStreamFiles[bank].flags |= 1;
                            gStreamIndexes[bank].count = hdr.count;
                            size = hdr.count * 0x10;
                            p = (void *)SoundWork_Alloc((size + 0x7FF) & ~0x7FF);
                            if (p != NULL) {
                                pos = off + hdr.extOffset;
                                if (DiscQueue_StartRead(DiscQueue_Get(), handle, pos, size, p, path, 0x20000, bankEntry80032F2C(bank), 0, 0)) {
                                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                        SoundEngine_RunFrame();
                                        SoundVoice_UpdateFrame();
                                        SoundEngine_WaitTick(5);
                                    }
                                    gStreamIndexes[bank].ptr = p;
                                }
                            }
                        } else {
                            size = (hdr.size + 0x7FF) & ~0x7FF;
                            p = (void *)SoundWork_Alloc(size);
                            if (p != NULL) {
                                gStreamIndexes[bank].count = hdr.count;
                                pos = off + hdr.sector;
                                if (DiscQueue_StartRead(DiscQueue_Get(), handle, pos << 11, size, p, path, 0x20000, bankEntry80032F2C(bank), 0, 0)) {
                                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                        SoundEngine_RunFrame();
                                        SoundVoice_UpdateFrame();
                                        SoundEngine_WaitTick(5);
                                    }
                                    gStreamIndexes[bank].ptr = p;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    DiscQueue_CancelRequest(DiscQueue_Get(), handle);
}
#pragma pop
#pragma pop
#pragma push
#pragma function_align 4
#pragma use_lmw_stmw on
/* Reads the header and the index of every voice bank of the commentator. */
void SoundLoad_LoadVoiceHeaders(s32 folder) {
    typedef struct VoiceBankHeader {
        s32 magic;
        s32 sector;
        s32 count;
        s32 size;
        s32 hasTimes;
        s32 data[0x20];
        s32 extOffset;
        s32 unk98;
    } VoiceBankHeader;
    void DiscQueue_CancelRequest(s32 *, s32);
    void SoundEngine_WaitTick(s32);
    void *SoundWork_GetReadBuffer(void);
    void SoundEngine_RunFrame(void);
    void Sound_SwapByteOrder(s32 *, s32, s32);
    s32 SoundDirector_KeepsVoiceIndex(s32);
    s32 SoundDirector_KeepsVoiceTimes(s32);
    extern s32 gVoiceHeadersReady;
    char path[0xC0];
    VoiceBankHeader hdr;
    s32 pos;
    void *head;
    s32 alloc;
    s32 size;
    s32 handle;
    s32 j;
    s32 i;
    s32 off;
    u16 *p;

    handle = DiscQueue_CreateRequest(DiscQueue_Get());
    if (handle == 0) return;
    gSoundLoadBusy &= ~9;
    for (i = 0; i < gVoiceFileCount; i++) {
        off = VoiceBankOffset(gVoiceFiles, i);
        if (off >= 0) {
            head = SoundWork_GetReadBuffer();
            if (head != NULL) {
                VoicePath(path, SoundFile_GetVoiceName(i), gSoundDirIndex);
                if (DiscQueue_StartRead(DiscQueue_Get(), handle, off, 0x800, head, path, 0x20000, SoundFile_GetVoiceEntry(i), 0, 0)) {
                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                        SoundEngine_RunFrame();
                        SoundVoice_UpdateFrame();
                        SoundEngine_WaitTick(5);
                    }
                    memcpy(&hdr, head, sizeof(VoiceBankHeader));
                    gVoiceFiles[i].flags = 0;
                    if (hdr.magic == 0x5A8AAB) {
                        memcpy(gVoiceSectorLimits[i], hdr.data, sizeof(hdr.data));
                        if (gVoiceSectorLimits[i][0] == 0x80) {
                            Sound_SwapByteOrder(gVoiceSectorLimits[i], 4, 0x20);
                        }
                        for (j = 0; j < 0x20; j++) {
                            if (gVoiceSectorLimits[i][j] == 0) {
                                gVoiceSectorLimits[i][j] = -1;
                            }
                        }
                        gKssSectorTables[i].count = hdr.count;
                        gKssSectorTables[i].pad = off + hdr.sector;
                        if (hdr.extOffset != 0) gVoiceFiles[i].flags |= 1;
                        if (SoundDirector_KeepsVoiceIndex(i) != 0) {
                            size = hdr.size;
                            if (hdr.hasTimes != 0 && SoundDirector_KeepsVoiceTimes(i) == 0) size -= hdr.count * 2;
                            alloc = (size + 0x7FF) & ~0x7FF;
                            p = (void *)SoundWork_Alloc(alloc);
                            if (p != NULL) {
                                pos = off + hdr.sector;
                                if (DiscQueue_StartRead(DiscQueue_Get(), handle, pos << 11, alloc, p, path, 0x20000, SoundFile_GetVoiceEntry(i), 0, 0)) {
                                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                        SoundEngine_RunFrame();
                                        SoundVoice_UpdateFrame();
                                        SoundEngine_WaitTick(5);
                                    }
                                    gKssSectorTables[i].sectors = p;
                                    if (SoundDirector_KeepsVoiceTimes(i) != 0 && hdr.hasTimes != 0) {
                                        gVoiceDurations[i].count = hdr.count;
                                        gVoiceDurations[i].ms = (s16 *)(gKssSectorTables[i].sectors + hdr.count);
                                    }
                                }
                            }
                        }
                    } else {
                        gVoiceSectorLimits[i][1] = -1;
                    }
                }
            }
        }
    }
    DiscQueue_CancelRequest(DiscQueue_Get(), handle);
    gVoiceHeadersReady++;
    gSoundLoadBusy &= ~1;
}
#pragma pop

s32 SoundBank_GetWaveBankSize(s32 arg0) {
    WaveBank *e;
    if (arg0 >= 0xB4) {
        return 0;
    }
    e = &gWaveBanks[arg0];
    if (e->count != 0) {
        return e->size;
    }
    return 0;
}

intptr_t SoundBank_GetWaveBankData(s32 arg0) {
    WaveBank *e;
    if (arg0 >= 0xB4) {
        return 0;
    }
    e = &gWaveBanks[arg0];
    if (e->count != 0) {
        return gWaveBankAddresses[arg0];
    }
    return 0;
}

intptr_t SoundBank_GetWaveAddress(s32 arg0, s32 arg1) {
    WaveBank *e;
    if (arg0 >= 0xB4) {
        return 0;
    }
    e = &gWaveBanks[arg0];
    if (e->count != 0) {
        return ((InstrumentWave *)e->waves)[arg1].address + gWaveBankAddresses[arg0];
    }
    return 0;
}

#pragma optimize_for_size on
/* Bank 0 keeps its address. */
void SoundBank_ForgetWaveBanks(void) {
    s32 i;
    for (i = 1; i < 0xB4; i++) {
        WaveBank *e = &gWaveBanks[i];
        if (e->count != 0) {
            gWaveBankAddresses[i] = 0;
        }
    }
}
#pragma optimize_for_size reset
extern WaveBank gWaveBanks[0xB4];
extern intptr_t gWaveBankAddresses[180];
#pragma push
extern SndGroup gSoundGroups[0xB4];

static inline void SndBank_Free(s32 index) {
    if (index < 0xB4 && gSoundGroups[index].count != 0) {
        if (gSoundGroups[index].sounds != NULL) {
            void *samples = gSoundGroups[index].sounds;
            gSoundGroups[index].sounds = NULL;
            SoundHeap_Free(samples);
        }
    }
}

/* Puts the folder of the sound files before a name. */
static inline void SndPath(char *path, char *name, s32 folder) {
    if (path == NULL || name == NULL) return;
    if (folder == 0) {
        strcpy(path, gSoundDir);
    } else {
        strcpy(path, gSoundDirAlt);
    }
    strcpy(path + strlen(path), name);
}

#pragma push
#pragma opt_common_subs off
#pragma push
#pragma opt_common_subs off
void SoundBank_FreeAllSamples(void) {
    s32 i;
    for (i = 0; i < 0xB4; i++) {
        SndBank_Free(i);
    }
}
#pragma pop
#pragma pop
#pragma push
#pragma use_lmw_stmw on
s32 SoundLoad_RequestSampleBank(s32 folder, s32 index) {
    SndGroupLoad *load;
    s32 slot;
    s32 size;

    if (index >= 0xB4) return 0;
    if (gSoundGroups[index].count == 0) return 0;
    if (gSoundGroups[index].sounds != NULL) return 1;
    if (gSoundGroups[index].size == 0) return 0;
    size = gSoundGroups[index].size;
    gSoundGroups[index].sounds = SoundHeap_Alloc((size + 0x7FF) & ~0x7FF);
    if (gSoundGroups[index].sounds == NULL) return 0;
    slot = gSampleBankLoadHead++;
    if (gSampleBankLoadHead >= 32) gSampleBankLoadHead = 0;
    if (gSampleBankLoadHead == gSampleBankLoadTail) return 0;
    load = &gSampleBankLoads[slot];
    load->offset = gSoundGroups[index].offset;
    SndPath(load->path, gSoundDataFiles[1].name, folder);
    load->state = 0;
    load->folder = folder;
    load->index = index;
    load->size = (gSoundGroups[index].size + 0x7FF) & ~0x7FF;
    load->state = 1;
    load->errors = 0;
    return 1;
}
#pragma pop
extern u8 gSoundHeapBuffer[];
#pragma push
void SoundLoad_UpdateSampleBank(SndGroupLoad *load) {
    extern u8 gSoundHeapBuffer[];
    SndSound *samples;
    s32 i;
    u8 *pool; u8 *end; u32 addr;

    if (load == NULL) return;
    if (load->state == 0) return;
    switch (load->state) {
    case 1:
        load->handle = DiscQueue_CreateRequest(DiscQueue_Get());
        if (load->handle == 0) {
            load->state = 4;
            load->errors++;
            break;
        }
        load->state++;
    case 2:
        if (DiscQueue_StartRead(DiscQueue_Get(), load->handle, load->offset, load->size, gSoundGroups[load->index].sounds, load->path, 0x20000, gSoundDataFiles[1].entrynum, 0, 0) != 0) {
            load->state++;
        } else {
            load->state = 4;
            load->errors++;
        }
        break;
    case 3:
        if (DiscQueue_GetRequestState(DiscQueue_Get(), load->handle) == 0) {
            load->state++;
        } else {
            return;
        }
        break;
    case 4:
        DiscQueue_CancelHandle(DiscQueue_Get(), &load->handle);
        gSampleBankLoadTail++;
        if (gSampleBankLoadTail >= 32) gSampleBankLoadTail -= 32;
        if (load->errors == 0) {
            samples = gSoundGroups[load->index].sounds;
            if (samples != NULL) {
                pool = gSoundHeapBuffer;
                for (i = 0; i < gSoundGroups[load->index].count; i++) {
                    *(s32 *)&samples[i].tracks += (intptr_t)samples;
                    end = pool + 0x50040; if ((uintptr_t)pool > (uintptr_t)samples[i].tracks || (uintptr_t)end < (uintptr_t)samples[i].tracks) {
                        SndBank_Free(load->index);
                        break;
                    }
                }
            }
        }
        SoundDirector_OnSampleBankLoaded(load);
        load->state = 0;
        break;
    }
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
s32 SoundLoad_RequestWaveBank(s32 mode, s32 index, intptr_t dest) {
    WaveBankLoad *load;
    s32 size;
    s32 slot;
    s32 full;
    s32 whole;

    if (index >= 0xB4) return 0;
    if (gWaveBanks[index].count == 0) return 0;
    Sound_GetWaveMemory();
    full = gWaveBanks[index].size;
    if (full == 0) return 0;
    whole = mode & 0x80000000;
    if (whole == 0) full = SoundLoad_ClampToWaveMemory(dest, full);
    size = full < 0 ? 0 : full;
    if (size == 0) return 0;
    slot = gWaveBankLoadHead++;
    if (gWaveBankLoadHead >= 32) gWaveBankLoadHead = 0;
    if (gWaveBankLoadHead == gWaveBankLoadTail) return 0;
    load = &gWaveBankLoads[slot];
    memset(load, 0, sizeof(WaveBankLoad));
    load->left = size;
    if (whole == 0) {
        load->piece = 0x20000;
        load->piece = SoundDirector_GetWaveReadSize(0x20000, load->piece);
        if (load->left < load->piece) load->piece = load->left;
        load->dest = dest;
        load->cursor = dest;
    } else {
        mode &= 0x7FFFFFFF;
        load->piece = load->left;
        load->dest = dest;
        load->wait = dest;
        load->cursor = dest;
    }
    load->offset = gWaveBanks[index].offset;
    SndPath(load->path, gSoundDataFiles[0].name, mode);
    load->state = 0; /* as SoundLoad_RequestSampleBank does; the compiler drops this store here */
    load->mode = mode;
    load->index = index;
    load->state = 1;
    load->f30 = 800;
    load->errors = 0;
    return 1;
}
#pragma pop
#pragma push
void SoundLoad_UpdateWaveBank(WaveBankLoad *load) {
    s32 piece;

    if (load == NULL) return;
    if (load->state == 0) return;
    switch (load->state) {
    case 1:
        load->handle = DiscQueue_CreateRequest(DiscQueue_Get());
        if (load->handle == 0) {
            load->state = 6;
            load->errors++;
        } else {
            load->state++;
        }
        break;
    case 2:
        if (DiscQueue_StartRead(DiscQueue_Get(), load->handle, load->offset, load->piece, (void *)load->cursor, load->path, 0x20000, gSoundDataFiles[0].entrynum, 0, 0) != 0) {
            load->state++;
        } else {
            load->state = 6;
            load->errors++;
        }
        break;
    case 3:
        if (DiscQueue_GetRequestState(DiscQueue_Get(), load->handle) == 0) {
            load->state++;
        } else {
            return;
        }
        if (load->wait != 0) load->state = 6;
        break;
    case 4:
        load->state++;
        break;
    case 5:
        load->left -= load->piece;
        if (load->left > 0) {
            load->offset += load->piece;
            load->cursor += load->piece;
            load->piece = piece = SoundDirector_GetWaveReadSize(0x20000, load->piece);
            if (load->left <= piece) piece = load->left;
            load->piece = piece;
            load->state = 2;
        } else {
            load->state++;
        }
        break;
    case 6:
        DiscQueue_CancelHandle(DiscQueue_Get(), &load->handle);
        gWaveBankLoadTail++;
        if (gWaveBankLoadTail >= 32) gWaveBankLoadTail -= 32;
        load->state = 0;
        gWaveBankAddresses[load->index] = load->dest;
        SoundDirector_OnWaveBankLoaded(load);
        break;
    }
}
#pragma pop

void SoundBank_ReadWaveTable(void *arg0)
{
  u8 *new_var;
  typedef struct WaveBankEntry
  {
    s16 count;
    s16 kind;
    s32 waves;
    s32 offset;
    s32 size;
  } WaveBankEntry;
  typedef struct WaveTableHead
  {
    u8 pad0[0x40];
    s16 drumCount;
    s16 pad42;
    s32 drumKeys;
    WaveBankEntry ents[0xB4];
  } WaveTableHead;
  WaveTableHead *head = arg0;
  WaveBank *dst;
  s32 i;
  if (head == NULL)
  {
    return;
  }
  gDrumSet->count = head->drumCount;
  new_var = (u8 *) gWaveTableData;
  gDrumSet->kind = 3;
  gDrumSet->offset = 0;
  gDrumSet->size = 0;
  gDrumSet->waves = (void *) ((((u8 *) gWaveTableData) + head->drumKeys) - 0x2000);
  dst = gWaveBanks;
  for (i = 0; i < 0xB4; i++)
  {
    dst[i].count = head->ents[i].count;
    dst[i].kind = head->ents[i].kind;
    dst[i].offset = head->ents[i].offset;
    dst[i].size = head->ents[i].size;
    dst[i].waves = (void *) ((new_var + head->ents[i].waves) - 0x2000);
  }

}

void SoundBank_ReadEffectTable(void *arg0) {
    typedef struct VoiceBankHead {
        u8 pad0[0x28];
        struct {
            s32 count;
            s32 offset;
        } pieces[16];
    } VoiceBankHead;
    VoiceBankHead *head = arg0;
    s32 total = 0;
    s32 i;

    if (head == NULL) {
        return;
    }
    for (i = 0; i < 16; i++) {
        gSoundBanks[i].sounds = (SndSound *)((u8 *)gSoundBankData + head->pieces[i].offset);
        gSoundBanks[i].count = head->pieces[i].count;
        total += gSoundBanks[i].count;
    }
    for (i = 0; i < total; i++) {
        ((SndSound *)gSoundBankData)[i].tracks = (s32 *)((u8 *)gSoundBankData + (intptr_t)((SndSound *)gSoundBankData)[i].tracks);
    }
}

#pragma pop
#pragma push
#pragma function_align 4
void SoundBank_ReadSampleIndex(void *arg0) {
    typedef struct Head {
        u8 pad0[0x28];
        struct { s32 count; s32 offset; s32 size; } banks[0xB4];
    } Head;
    Head *head = arg0;
    s32 i; u32 j;
    u32 most = 0;

    if (head == NULL) return;
    for (i = 0; i < 0xB4; i++) {
        gSoundGroups[i].sounds = NULL;
        gSoundGroups[i].offset = head->banks[i].offset;
        gSoundGroups[i].count = head->banks[i].count;
        gSoundGroups[i].size = head->banks[i].size;
        if ((u32)gSoundGroups[i].size > most) most = gSoundGroups[i].size;
    }
    if (gSoundGroups[0].count != 0) {
        gSoundGroups[0].first = 0x2000;
        gSoundGroups[0].last = gSoundGroups[0].count + 0x1FFF;
    } else {
        gSoundGroups[0].first = 0;
        gSoundGroups[0].last = 0x1FFF;
    }
    for (j = 1; j < 0xB4; j++) {
        if (gSoundGroups[j].count != 0) {
            gSoundGroups[j].first = gSoundGroups[(s32)(j - 1)].last + 1;
            gSoundGroups[j].last = gSoundGroups[j].first + gSoundGroups[j].count - 1;
        } else {
            gSoundGroups[j].first = 0;
            gSoundGroups[j].last = gSoundGroups[(s32)(j - 1)].last;
        }
    }
}
#pragma pop

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset


extern s32 gSoundPaused;

#pragma push
#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma pop

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma function_align 4

#pragma pop

#pragma auto_inline off

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern u8 gDefaultSoundDir[];
extern u8 gDefaultSoundDirAlt[];
char * gSoundDirName = (char *)&gDefaultSoundDir;
char * gSoundDirAltName = (char *)&gDefaultSoundDirAlt;
s32 gVoiceFileCount = 24;
s32 gStreamFileCount = 4;
s32 gVoiceHeadersReady = 0x5A5A;
s32 gSampleBankLoadTail;
s32 gSampleBankLoadHead;
s32 gWaveBankLoadTail;
s32 gWaveBankLoadHead;
struct VoiceBankDesc *gStreamFiles;
struct VoiceBankDesc *gVoiceFiles;
u8 * gWaveHeaderData;
void * gSoundBankData;
void * gWaveTableData;
s32 gSoundFilesFound;
s32 gSoundDirIndex;
volatile s32 gSoundLoadBusy;
