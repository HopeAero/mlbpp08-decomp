/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/disc_queue.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_heap.h"
#include "engine/sound/sound_voice.h"
#include "engine/sound/kss_stream.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void SoundBank_ForgetWaveBanks(void);
void SoundBank_FreeAllSamples(void);
s32 SoundBank_GetWaveAddress(s32, s32);
s32 SoundBank_GetWaveBankData(s32);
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
s32 SoundLoad_RequestWaveBank(s32, s32, s32);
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
extern char *lbl_8031A1C0;
extern char *lbl_8031A1C4;
extern void *memset(void *, int, u32);
extern volatile s32 gSoundLoadBusy;
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];

typedef struct WaveHeader WaveHeader;
typedef struct WaveHeaders {
    u16 count;
    u8 unk2[2];
    WaveHeader *waves;
} WaveHeaders;
extern WaveHeaders lbl_8023F760[180];
typedef struct SndSeqEntry { s16 kind; s16 id; s32 ptr; s32 offset; s32 size; } SndSeqEntry;
extern SndSeqEntry lbl_8023EC20[0xB4];
extern u8 lbl_8023EC10[];
extern void *lbl_8031AD5C;
extern void *lbl_8031AD60;
/* Voice bank pieces: start pointer and byte size. */
typedef struct VoicePiece {
    u8 *ptr;
    s32 size;
} VoicePiece;
extern VoicePiece lbl_802418B8[16];
extern u8 lbl_8023E940[];
extern u8 gRemoteSpeakerAlarm[];

/* code is where the channel reads its sequence; it moves while the sound plays. */
typedef struct Obj80030470 { u8 pad0[8]; s32 id; u8 padC[0x18]; u8 *volatile code; } Obj80030470;
extern u8 gSoundHeapBuffer[];

extern s32 gSoundPaused, gSoundTempoBoost, gSoundTempoStep;
extern u32 lbl_8031ACB4;
extern s32 lbl_8031ACB8, gSoundPhraseLevel, gSoundPhraseLevelStep;

static inline s32 Abs8002FFF8(s32 value) {
    return value < 0 ? -value : value;
}

extern void* gPhraseStreams[4];
static inline s32 fn_800352B4_value(u32 index) {
    void* object;
    void** slots = gPhraseStreams;
    s32 value;
    if (index > 3) return 0;
    object = slots[index];
    if (object == NULL) return 0;
    value = M2C_FIELD(object, s32*, 0x878);
    if (value != 0) return value;
    if (M2C_FIELD(object, s32*, 0x808) == 0) return 0;
    return M2C_FIELD(object, s32*, 0x810);
}
static inline void fn_80034DFC_set(u32 index, s32 value) {
    void* object;
    if (index > 3) return;
    object = gPhraseStreams[index];
    if (object == NULL) return;
    M2C_FIELD(object, s32*, 0x86C) = value;
}
/* Buffered amount of commentator stream `index`, 0 when it isn't valid (same body as KssStream_GetQueuedCount). */
static inline s32 CommentStream_Buffered(s32 index) {
    extern s32 Ring_GetDistance(void *, void *, s32);
    extern void* gKssStreams[4];
    struct S {
        u8 pad0[0x824];
        u32 f824;
        u8 pad1[0x1130 - 0x828];
        s32 f1130;
        s32 f1134;
        u8 pad2[0x1960 - 0x1138];
        u32 f1960;
    };
    s32 valid;
    struct S* object;
    if ((u32)index > 3) return 0;
    object = (struct S*)gKssStreams[index];
    if (object == NULL) valid = 0;
    else if (object->f824 != 0x5A5A5A5AU) valid = 0;
    else valid = object->f1960 == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (object->f1130 == object->f1134) return 0;
    return Ring_GetDistance(&object->f1130, &object->f1134, 0x20);
}

static inline s32 fn_800352B4_busy(s32 id) {
    u32 i;
    void* object;
    void** slots = gPhraseStreams;
    for (i = 0; i < 4; i++, slots++) {
        object = *slots;
        if (object != NULL && M2C_FIELD(object, s32*, 0x808) != 0 && id == M2C_FIELD(object, s32*, 0x810) && M2C_FIELD(object, s32*, 0x8A4) != 0 && M2C_FIELD(object, s32*, 0x8A8) < 0) return 1;
    }
    return 0;
}

extern u8 lbl_80236930[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 gSoundEnvelopes[];
static inline s32 fn_8002C7CC_get(s32 i) {
    if (i < 0x37) {
        return gSoundEnvelopes[i << 5];
    }
    return -1;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma optimization_level 2

#pragma optimization_level reset
static inline u32 getVoiceAddr(s32 idx) {
    u8 *rec;
    u16 v;
    u32 val;

    if (idx >= 0x37) {
        return 0;
    }
    rec = lbl_80236930 + idx * 0x254;
    v = *(u16 *)(rec + 0x10);
    val = v;
    if ((s32)v >= 0x80) {
        val = v - 0x80;
    }
    if (v >= 0x80U) {
        val += *(u16 *)(rec + 0x20) << 16;
    }
    return val;
}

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

/* Empty hook: SoundChannel_HandleVoice calls it with (channel, &priority) before clamping the AX voice priority. */

/* defined here so fn_8002F15C reaches the three from one base */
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

/* Block of sound data loaded on request (180 of them): where it lies in the file and its samples. */
typedef struct SndBank {
    struct SndSample *samples;
    volatile s32 offset;
    volatile s32 count;
    volatile s32 size;
    volatile u16 first; /* numbers of its first and last sample, counting all the blocks */
    volatile u16 last;
} SndBank;
typedef struct SndSample { s32 f0; s32 f4; s32 f8; s32 addr; } SndSample;
/* Request to load one of those blocks. */
typedef struct SndBankLoad {
    s32 folder; s32 index; s32 size; s32 offset; s32 handle; s32 state; s32 errors; s32 f1c;
    char path[0x100];
} SndBankLoad;
/* Request to load a sequence, in pieces. */
typedef struct SndSeqLoad {
    s32 mode; s32 index; s32 left; s32 piece; s32 dest; s32 cursor; s32 wait; s32 offset;
    s32 handle; s32 f24; s32 errors; s32 state; s32 f30;
    char path[0x100];
} SndSeqLoad;
/* Entry of the sequence table. */
struct VoiceSlot { void *ptr; s32 count; };
typedef struct KssSecTable { u16 *sectors; s32 count; s32 pad; } KssSecTable;
typedef struct DurTable { s16 *ms; s32 count; } DurTable;

/* Work data of this file, one after another in memory. */
#pragma cplusplus on
char gSoundDir[0xC0];
char gSoundDirAlt[0xC0];
struct VoiceSlot lbl_8029BF80[4];
s32 lbl_8029BFA0[4][0x20];
KssSecTable gKssSectorTables[26];
s32 lbl_8029C2D8[24][0x20];
DurTable lbl_8029CED8[26];
SndSeqLoad lbl_8029CFA8[32];
SndBankLoad lbl_8029F628[32];
s32 gSoundModeRequests[8];
s32 gSoundModeRequestArgs[8];
#pragma cplusplus reset
extern s32 gWaveBankLoadHead, gWaveBankLoadTail, gSampleBankLoadHead, gSampleBankLoadTail;

void SoundLoad_Init(void) {
    int i;
    strcpy(gSoundDir, lbl_8031A1C0);
    strcpy(gSoundDirAlt, lbl_8031A1C4);
    gVoiceFiles = (struct VoiceBankDesc *)gDefaultVoiceFiles;
    gStreamFiles = (struct VoiceBankDesc *)gDefaultStreamFiles;
    memset(lbl_8029CFA8, 0, sizeof(lbl_8029CFA8[0]));
    memset(lbl_8029F628, 0, sizeof(lbl_8029F628[0]));
    memset(lbl_8029BFA0, 0, sizeof(lbl_8029BFA0));
    memset(lbl_8029C2D8, 0, 0x200);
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
    extern s32 lbl_8031A1D0;
    void SoundLoad_LoadModeSet(s32, s32, s32);
    void SoundLoad_LoadVoiceHeaders(s32);
    void SoundLoad_UpdateSampleBank(SndBankLoad *);
    void SoundLoad_UpdateWaveBank(SndSeqLoad *);
    s32 *ids;
    s32 *args;
    s32 i;

    ids = gSoundModeRequests;
    args = gSoundModeRequestArgs;
    for (i = 0; i < 8; i++, ids++, args++) {
        if (*ids != -1 && lbl_8031ACB4 == 0) {
            SoundLoad_LoadModeSet(*ids, gSoundDirIndex, *args);
            *args = -1;
            *ids = -1;
        }
    }
    if (gSampleBankLoadHead != gSampleBankLoadTail) {
        gSoundLoadBusy |= 4;
        SoundLoad_UpdateSampleBank(&lbl_8029F628[gSampleBankLoadTail]);
    } else {
        gSoundLoadBusy &= ~4;
    }
    if (gWaveBankLoadHead != gWaveBankLoadTail) {
        gSoundLoadBusy |= 2;
        if (!(gSoundLoadBusy & 4)) SoundLoad_UpdateWaveBank(&lbl_8029CFA8[gWaveBankLoadTail]);
    } else {
        gSoundLoadBusy &= ~2;
    }
    if (lbl_8031A1D0 == 0 && !(gSoundLoadBusy & 6)) SoundLoad_LoadVoiceHeaders(gSoundDirIndex);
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

/* Voice bank descriptor: docs ingenieria-inversa.md, stride 0x14. */
typedef struct VoiceBankDesc {
    char* name;
    s32 offset;
    s32 size;
    s32 entrynum;
    s32 flags;
} VoiceBankDesc;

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

/* Voice work area at gSoundDir: two base directories, then bank slots and tables. */
typedef struct VoiceWork {
    char dir0[0xC0];
    char dir1[0xC0];
    struct {
        void *ptr;
        s32 count;
    } slot[4];
    s32 data[4][0x20];
} VoiceWork;

static inline void VoiceWorkPath(VoiceWork *w, char *buf, char *name, s32 alt) {
    if (name == NULL) {
        return;
    }
    if (alt == 0) {
        strcpy(buf, w->dir0);
    } else {
        strcpy(buf, w->dir1);
    }
    strcpy(buf + strlen(buf), name);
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
    typedef struct VoiceSeqEntry {
        u16 id;
        s32 ptr;
    } VoiceSeqEntry;
    typedef struct VoiceSeqHeader {
        u8 pad0[0x24];
        s32 bodySize;
        s32 tableSize;
        s32 unk2C;
        s32 dataSize;
        u8 pad34[0x1048 - 0x34];
        VoiceSeqEntry ents[0xB4];
    } VoiceSeqHeader;
    s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);
    void DiscQueue_CancelRequest(s32 *, s32);
    void SoundEngine_WaitTick(s32);
    void *SoundWork_GetTail(s32);
    void *SoundWork_Alloc(s32);
    void *SoundWork_GetReadBuffer(void);
    void SoundEngine_RunFrame(void);
    void Sound_SwapByteOrder(s32 *, s32, s32);
    void fn_800271A4(void);
    void SoundBank_ReadEffectTable(void *);
    void SoundBank_ReadWaveTable(void *);
    void SoundBank_ReadSampleIndex(void *);
    extern s32 lbl_8031A1D0;
    extern s32 gSoundDirIndex;
    extern void *lbl_8031AD5C;
    extern void *lbl_8031AD60;
    extern u8 *lbl_8031AD64;
    char path[0xC0];
    VoiceBankHeader hdr;
    s32 sequenceOffset;
    char *sequenceName;
    void *tableData;
    s32 tableSize;
    void *data;
    s32 dataSize;
    s32 dataPos;
    VoiceSeqHeader *head;
    s32 indexOffset;
    char *indexName;
    VoiceSeqHeader *indexHeader;
    s32 off;
    char *bodyName;
    VoiceSeqHeader *bodyHeader;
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
    lbl_8031A1D0 = 0;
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
                    body = lbl_8031AD60 = SoundWork_Alloc(alloc);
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
            sequenceOffset = gSoundDataFiles[0].offset;
        } else {
            sequenceOffset = 0;
        }
        if (sequenceOffset >= 0) {
            head = SoundWork_GetTail(0x2000);
            if (head != NULL) {
                sequenceName = ((const VoiceBankDesc *)gSoundDataFiles)->name;
                VoicePath(path, sequenceName, gSoundDirIndex);
                if (DiscQueue_StartRead(DiscQueue_Get(), handle, sequenceOffset, 0x2000, head, path, 0x20000, gSoundDataFiles[0].entrynum, 0, 0)) {
                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                        SoundEngine_WaitTick(5);
                    }
                    tableSize = head->tableSize;
                    tableData = lbl_8031AD5C = SoundWork_Alloc(tableSize);
                    if (tableData != NULL && tableSize != 0) {
                        dataPos = sequenceOffset;
                        dataPos += 0x2000;
                        if (DiscQueue_StartRead(DiscQueue_Get(), handle, dataPos, tableSize, tableData, path, 0x20000, gSoundDataFiles[0].entrynum, 0, 0)) {
                            while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                SoundEngine_WaitTick(5);
                            }
                            SoundBank_ReadWaveTable(head);
                            dataSize = head->dataSize;
                            data = lbl_8031AD64 = SoundWork_Alloc(dataSize);
                            if (data != NULL) {
                                dataPos += head->tableSize;
                                DiscQueue_StartRead(DiscQueue_Get(), handle, dataPos, dataSize, data, path, 0x20000, gSoundDataFiles[0].entrynum, 0, 0);
                                while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                    SoundEngine_WaitTick(5);
                                }
                                for (i = 0; i < 0xB4; i++) {
                                    lbl_8023F760[i].count = ((const VoiceSeqHeader *)head)->ents[i].id;
                                    lbl_8023F760[i].waves = (WaveHeader *)(lbl_8031AD64 +
                                        ((const VoiceSeqHeader *)head)->ents[i].ptr -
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
            indexHeader = SoundWork_Alloc(0x800);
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
    fn_800271A4();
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
                        memcpy(lbl_8029BFA0[bank], hdr.data, sizeof(hdr.data));
                        if (lbl_8029BFA0[bank][0] == 0x80) {
                            Sound_SwapByteOrder(lbl_8029BFA0[bank], 4, 0x20);
                        }
                        for (j = 0; j < 0x20; j++) {
                            if (lbl_8029BFA0[bank][j] == 0) {
                                lbl_8029BFA0[bank][j] = -1;
                            }
                        }
                        gStreamFiles[bank].flags = 0;
                        if (hdr.extOffset != 0) {
                            gStreamFiles[bank].flags |= 1;
                            lbl_8029BF80[bank].count = hdr.count;
                            size = hdr.count * 0x10;
                            p = SoundWork_Alloc((size + 0x7FF) & ~0x7FF);
                            if (p != NULL) {
                                pos = off + hdr.extOffset;
                                if (DiscQueue_StartRead(DiscQueue_Get(), handle, pos, size, p, path, 0x20000, bankEntry80032F2C(bank), 0, 0)) {
                                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                        SoundEngine_RunFrame();
                                        SoundVoice_UpdateFrame();
                                        SoundEngine_WaitTick(5);
                                    }
                                    lbl_8029BF80[bank].ptr = p;
                                }
                            }
                        } else {
                            size = (hdr.size + 0x7FF) & ~0x7FF;
                            p = SoundWork_Alloc(size);
                            if (p != NULL) {
                                lbl_8029BF80[bank].count = hdr.count;
                                pos = off + hdr.sector;
                                if (DiscQueue_StartRead(DiscQueue_Get(), handle, pos << 11, size, p, path, 0x20000, bankEntry80032F2C(bank), 0, 0)) {
                                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                        SoundEngine_RunFrame();
                                        SoundVoice_UpdateFrame();
                                        SoundEngine_WaitTick(5);
                                    }
                                    lbl_8029BF80[bank].ptr = p;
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
    s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);
    void DiscQueue_CancelRequest(s32 *, s32);
    void SoundEngine_WaitTick(s32);
    void *SoundWork_Alloc(s32);
    void *SoundWork_GetReadBuffer(void);
    void SoundEngine_RunFrame(void);
    void Sound_SwapByteOrder(s32 *, s32, s32);
    s32 fn_80026724(s32);
    s32 fn_8002672C(s32);
    extern s32 lbl_8031A1D0;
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
                        memcpy(lbl_8029C2D8[i], hdr.data, sizeof(hdr.data));
                        if (lbl_8029C2D8[i][0] == 0x80) {
                            Sound_SwapByteOrder(lbl_8029C2D8[i], 4, 0x20);
                        }
                        for (j = 0; j < 0x20; j++) {
                            if (lbl_8029C2D8[i][j] == 0) {
                                lbl_8029C2D8[i][j] = -1;
                            }
                        }
                        gKssSectorTables[i].count = hdr.count;
                        gKssSectorTables[i].pad = off + hdr.sector;
                        if (hdr.extOffset != 0) gVoiceFiles[i].flags |= 1;
                        if (fn_80026724(i) != 0) {
                            size = hdr.size;
                            if (hdr.hasTimes != 0 && fn_8002672C(i) == 0) size -= hdr.count * 2;
                            alloc = (size + 0x7FF) & ~0x7FF;
                            p = SoundWork_Alloc(alloc);
                            if (p != NULL) {
                                pos = off + hdr.sector;
                                if (DiscQueue_StartRead(DiscQueue_Get(), handle, pos << 11, alloc, p, path, 0x20000, SoundFile_GetVoiceEntry(i), 0, 0)) {
                                    while (DiscQueue_GetRequestState(DiscQueue_Get(), handle)) {
                                        SoundEngine_RunFrame();
                                        SoundVoice_UpdateFrame();
                                        SoundEngine_WaitTick(5);
                                    }
                                    gKssSectorTables[i].sectors = p;
                                    if (fn_8002672C(i) != 0 && hdr.hasTimes != 0) {
                                        lbl_8029CED8[i].count = hdr.count;
                                        lbl_8029CED8[i].ms = (s16 *)(gKssSectorTables[i].sectors + hdr.count);
                                    }
                                }
                            }
                        }
                    } else {
                        lbl_8029C2D8[i][1] = -1;
                    }
                }
            }
        }
    }
    DiscQueue_CancelRequest(DiscQueue_Get(), handle);
    lbl_8031A1D0++;
    gSoundLoadBusy &= ~1;
}
#pragma pop

s32 SoundBank_GetWaveBankSize(s32 arg0) {
    u8 *e;
    if (arg0 >= 0xB4) {
        return 0;
    }
    e = (u8 *)lbl_8023EC20 + arg0 * 0x10;
    if (*(s16 *)(e + 2) != 0) {
        return *(s32 *)(e + 0xC);
    }
    return 0;
}

s32 SoundBank_GetWaveBankData(s32 arg0) {
    u8 *e;
    if (arg0 >= 0xB4) {
        return 0;
    }
    e = (u8 *)lbl_8023EC20 + arg0 * 0x10;
    if (*(s16 *)(e + 2) != 0) {
        return *(s32 *)(lbl_8023E940 + arg0 * 4);
    }
    return 0;
}

s32 SoundBank_GetWaveAddress(s32 arg0, s32 arg1) {
    u8 *e;
    if (arg0 >= 0xB4) {
        return 0;
    }
    e = (u8 *)lbl_8023EC20 + arg0 * 0x10;
    if (*(s16 *)(e + 2) != 0) {
        return *(s32 *)(*(u8 **)(e + 4) + arg1 * 0xC) + *(s32 *)(lbl_8023E940 + arg0 * 4);
    }
    return 0;
}

#pragma optimize_for_size on
/* Bank 0 keeps its address. */
void SoundBank_ForgetWaveBanks(void) {
    s32 i;
    for (i = 1; i < 0xB4; i++) {
        u8 *e = (u8 *)lbl_8023EC20 + i * 0x10;
        if (*(s16 *)(e + 2) != 0) {
            *(s32 *)(lbl_8023E940 + i * 4) = 0;
        }
    }
}
#pragma optimize_for_size reset
extern SndSeqEntry lbl_8023EC20[0xB4];
extern u8 lbl_8023E940[];
#pragma push
extern SndBank lbl_80241938[0xB4];

static inline void SndBank_Free(s32 index) {
    if (index < 0xB4 && lbl_80241938[index].count != 0) {
        if (lbl_80241938[index].samples != NULL) {
            void *samples = lbl_80241938[index].samples;
            lbl_80241938[index].samples = NULL;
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
s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);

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
    SndBankLoad *load;
    s32 slot;
    s32 size;

    if (index >= 0xB4) return 0;
    if (lbl_80241938[index].count == 0) return 0;
    if (lbl_80241938[index].samples != NULL) return 1;
    if (lbl_80241938[index].size == 0) return 0;
    size = lbl_80241938[index].size;
    lbl_80241938[index].samples = SoundHeap_Alloc((size + 0x7FF) & ~0x7FF);
    if (lbl_80241938[index].samples == NULL) return 0;
    slot = gSampleBankLoadHead++;
    if (gSampleBankLoadHead >= 32) gSampleBankLoadHead = 0;
    if (gSampleBankLoadHead == gSampleBankLoadTail) return 0;
    load = &lbl_8029F628[slot];
    load->offset = lbl_80241938[index].offset;
    SndPath(load->path, gSoundDataFiles[1].name, folder);
    load->state = 0;
    load->folder = folder;
    load->index = index;
    load->size = (lbl_80241938[index].size + 0x7FF) & ~0x7FF;
    load->state = 1;
    load->errors = 0;
    return 1;
}
#pragma pop
extern u8 gSoundHeapBuffer[];
/* The samples of these blocks have to end up inside the sound memory. */
static inline s32 SndPool_Contains(u32 addr) {
    if ((u32)gSoundHeapBuffer > addr) return 0;
    if ((u32)(gSoundHeapBuffer + 0x50040) < addr) return 0;
    return 1;
}
static inline s32 SndPool_Contains3(u8 *pool, u32 addr) {
    if ((u32)pool > addr) return 0;
    if ((u32)(pool + 0x50040) < addr) return 0;
    return 1;
}
static inline s32 SndPool_IsOutside(u32 addr) {
    return (u32)gSoundHeapBuffer > addr || (u32)(gSoundHeapBuffer + 0x50040) < addr;
}
static inline s32 SndPool_Contains2(u8 *addr) {
    u8 *pool = gSoundHeapBuffer;
    return addr >= pool && addr <= pool + 0x50040;
}
#pragma push
void SoundLoad_UpdateSampleBank(SndBankLoad *load) {
    extern u8 gSoundHeapBuffer[];
    SndSample *samples;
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
        if (DiscQueue_StartRead(DiscQueue_Get(), load->handle, load->offset, load->size, lbl_80241938[load->index].samples, load->path, 0x20000, gSoundDataFiles[1].entrynum, 0, 0) != 0) {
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
            samples = lbl_80241938[load->index].samples;
            if (samples != NULL) {
                pool = gSoundHeapBuffer;
                for (i = 0; i < lbl_80241938[load->index].count; i++) {
                    samples[i].addr += (s32)samples;
                    end = pool + 0x50040; if ((u32)pool > (u32)samples[i].addr || (u32)end < (u32)samples[i].addr) {
                        SndBank_Free(load->index);
                        break;
                    }
                }
            }
        }
        fn_8002729C(load);
        load->state = 0;
        break;
    }
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
s32 SoundLoad_RequestWaveBank(s32 mode, s32 index, s32 dest) {
    s32 Sound_GetWaveMemory(void);
    SndSeqLoad *load;
    s32 size;
    s32 slot;
    s32 full;
    s32 whole;

    if (index >= 0xB4) return 0;
    if (lbl_8023EC20[index].id == 0) return 0;
    Sound_GetWaveMemory();
    full = lbl_8023EC20[index].size;
    if (full == 0) return 0;
    whole = mode & 0x80000000;
    if (whole == 0) full = SoundLoad_ClampToWaveMemory(dest, full);
    size = full < 0 ? 0 : full;
    if (size == 0) return 0;
    slot = gWaveBankLoadHead++;
    if (gWaveBankLoadHead >= 32) gWaveBankLoadHead = 0;
    if (gWaveBankLoadHead == gWaveBankLoadTail) return 0;
    load = &lbl_8029CFA8[slot];
    memset(load, 0, sizeof(SndSeqLoad));
    load->left = size;
    if (whole == 0) {
        load->piece = 0x20000;
        load->piece = fn_800271A8(0x20000, load->piece);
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
    load->offset = lbl_8023EC20[index].offset;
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
void SoundLoad_UpdateWaveBank(SndSeqLoad *load) {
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
            load->piece = piece = fn_800271A8(0x20000, load->piece);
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
        ((s32 *)lbl_8023E940)[load->index] = load->dest;
        fn_8002724C(load);
        break;
    }
}
#pragma pop

void SoundBank_ReadWaveTable(void *arg0)
{
  u8 *new_var;
  typedef struct VoiceSeqSlot
  {
    s16 kind;
    s16 id;
    s32 ptr;
    s32 unk8;
    s32 unkC;
  } VoiceSeqSlot;
  typedef struct VoiceSeqSrc
  {
    s16 id;
    s16 kind;
    s32 ptr;
    s32 unk8;
    s32 unkC;
  } VoiceSeqSrc;
  typedef struct VoiceSeqHead
  {
    u8 pad0[0x40];
    s16 id;
    s16 pad42;
    s32 ptr;
    VoiceSeqSrc ents[0xB4];
  } VoiceSeqHead;
  VoiceSeqHead *head = arg0;
  VoiceSeqSlot *dst;
  s32 i;
  if (head == NULL)
  {
    return;
  }
  ((VoiceSeqSlot *) lbl_8023EC10)->id = head->id;
  new_var = (u8 *) lbl_8031AD5C;
  ((VoiceSeqSlot *) lbl_8023EC10)->kind = 3;
  ((VoiceSeqSlot *) lbl_8023EC10)->unk8 = 0;
  ((VoiceSeqSlot *) lbl_8023EC10)->unkC = 0;
  ((VoiceSeqSlot *) lbl_8023EC10)->ptr = (s32) ((((u8 *) lbl_8031AD5C) + head->ptr) - 0x2000);
  dst = (VoiceSeqSlot *) lbl_8023EC20;
  for (i = 0; i < 0xB4; i++)
  {
    dst[i].id = head->ents[i].id;
    dst[i].kind = head->ents[i].kind;
    dst[i].unk8 = head->ents[i].unk8;
    dst[i].unkC = head->ents[i].unkC;
    dst[i].ptr = (s32) ((new_var + head->ents[i].ptr) - 0x2000);
  }

}

void SoundBank_ReadEffectTable(void *arg0) {
    typedef struct VoiceBankHead {
        u8 pad0[0x28];
        struct {
            s32 size;
            s32 offset;
        } pieces[16];
    } VoiceBankHead;
    typedef struct VoiceBankEntry {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s32 offset;
    } VoiceBankEntry;
    VoiceBankHead *head = arg0;
    s32 total = 0;
    s32 i;

    if (head == NULL) {
        return;
    }
    for (i = 0; i < 16; i++) {
        lbl_802418B8[i].ptr = (u8 *)lbl_8031AD60 + head->pieces[i].offset;
        lbl_802418B8[i].size = head->pieces[i].size;
        total += lbl_802418B8[i].size;
    }
    for (i = 0; i < total; i++) {
        ((VoiceBankEntry *)lbl_8031AD60)[i].offset = (s32)((u8 *)lbl_8031AD60 + ((VoiceBankEntry *)lbl_8031AD60)[i].offset);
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
        lbl_80241938[i].samples = NULL;
        lbl_80241938[i].offset = head->banks[i].offset;
        lbl_80241938[i].count = head->banks[i].count;
        lbl_80241938[i].size = head->banks[i].size;
        if ((u32)lbl_80241938[i].size > most) most = lbl_80241938[i].size;
    }
    if (lbl_80241938[0].count != 0) {
        lbl_80241938[0].first = 0x2000;
        lbl_80241938[0].last = lbl_80241938[0].count + 0x1FFF;
    } else {
        lbl_80241938[0].first = 0;
        lbl_80241938[0].last = 0x1FFF;
    }
    for (j = 1; j < 0xB4; j++) {
        if (lbl_80241938[j].count != 0) {
            lbl_80241938[j].first = lbl_80241938[(s32)(j - 1)].last + 1;
            lbl_80241938[j].last = lbl_80241938[j].first + lbl_80241938[j].count - 1;
        } else {
            lbl_80241938[j].first = 0;
            lbl_80241938[j].last = lbl_80241938[(s32)(j - 1)].last;
        }
    }
}
#pragma pop

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

/* Stream of the second kind (index 0x800 base layout): fields used while starting a bank phrase. */
typedef struct PhraseStream {
    s32 f0;
    u8 pad4[0x810 - 4];
    s32 phrase;
    s32 volume;
    u8 pad818[4];
    s32 playRate;
    s32 ratio;
    u8 pad824[0x830 - 0x824];
    s32 f830;
    u8 pad834[0x840 - 0x834];
    s32 voiceL;
    s32 voiceR;
    u8 pad848[0x878 - 0x848];
    s32 pending;
    u8 pad87c[0x8AC - 0x87C];
    s32 f8ac;
    s32 f8b0;
    s32 f8b4;
    s32 f8b8;
    s32 f8bc;
    u8 pad8c0[4];
    s32 hRight;
    s32 hLeft;
    u8 pad8cc[0x8D8 - 0x8CC];
    s32 f8d8;
    u8 pad8dc[4];
    s32 f8e0;
    s32 f8e4;
    s32 f8e8;
    s32 f8ec;
    s32 f8f0;
    s32 f8f4;
    s32 f8f8;
    s32 f8fc;
    s8 *bufL[2];
    s8 *bufR[2];
    void *dst[4];
} PhraseStream;

static inline s32 PhraseCategory(s32 id) {
    if (id == 0) return 0;
    if ((u32)(id - 0x3c00) <= 0x1d5U) return 0;
    if ((u32)(id - 0x3c00) <= 0x3ffU) return 1;
    if ((u32)(id - 0x3c00) <= 0x3ffU) return 2;
    return 0;
}

static inline s32 PhraseLocal(s32 id) {
    s32 base = id;
    if ((u32)(id - 0x3c00) <= 0x1d5U) base = 0x3c00;
    if ((u32)(id - 0x3c00) <= 0x3ffU) base = 0x3c00;
    if ((u32)(id - 0x3c00) <= 0x3ffU) base = 0x3c00;
    return id - base;
}

static inline s32 PhrasePos(s32 id) {
    u16 *ptr;
    s32 loc;
    s32 c2;
    s32 *tbl;
    s32 i;
    c2 = PhraseCategory(id);
    loc = PhraseLocal(id);
    ptr = lbl_8029BF80[c2].ptr;
    if (ptr == NULL) {
        return 0;
    } else {
        tbl = lbl_8029BFA0[c2];
        for (i = 0; i < 0x20; i++) {
            if ((tbl[i + 1] & 0xFFFFFF) > loc) {
                break;
            }
        }
        return ptr[loc] + (i << 16);
    }
}

static inline void PhraseSplit(s32 id, s32 *cat, s32 *local) {
    *cat = PhraseCategory(id);
    *local = PhraseLocal(id);
}

static inline void PhraseSplitR(s32 id, s32 *local, s32 *cat) {
    *local = PhraseLocal(id);
    *cat = PhraseCategory(id);
}

extern s32 gSoundPaused;
s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);

#pragma push
#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma pop

s32 Ring_GetDistance(void *, void *, s32);

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma function_align 4

#pragma pop
/* Statics of the original audio-thread file (thread, its stack, two queues and their messages),
   still merged into this one. */


typedef struct KssStreamBlk { u8 data[0x800]; s32 a; s32 b; } KssStreamBlk;
typedef struct KssStream {
    u8 pad0[0x820];
    u32 index; u32 magic; u32 state; s32 f82c; s32 paused; s32 voice; s32 f838; s32 endReason;
    u32 flags; s32 useSecondRing; s32 phrase; s32 nextPhrase; s32 volume; s32 sampleRate; s32 elapsed; s32 f85c;
    s32 startDelay; s32 nextDelay; s32 coef; s32 f86c; s32 f870; s32 duration; s8 *f878; s32 f87c; s32 f880; s32 f884;
    s32 f888; s32 f88c; s32 f890;
    s32 dataRead; s32 nextRead; s32 headerRead; s32 indexRead;
    s32 dataSize; s32 f8a8; s32 f8ac; s32 f8b0;
    s32 f8b4; s32 f8b8; s32 f8bc; s32 timeout;
    s32 f8c4; s32 f8c8; s32 f8cc; s32 f8d0; s32 f8d4; s32 f8d8; s32 f8dc; s32 f8e0;
    s32 f8e4; u8 *f8e8;
    u16 f8ec; u16 f8ee; s32 f8f0; s32 f8f4;
    s16 f8f8; s16 f8fa;
    s32 f8fc; s32 blocks; s32 step;
    u8 pad3b[0x930 - 0x908];
    KssStreamBlk A;
    KssStreamBlk B;
    s32 f1940;
    u8 pad4[0x1960 - 0x1944];
    u32 magic2;
} KssStream;

/* Pending index-sector read of a stream (0x8CC): 1 while the DVD request is still busy; once done, frees it,
   stores the sector into the bank's index table and hands the data on. Inlined into KssStream_StartPhrase. */
typedef struct KssIndexEntry { s32 a; s32 b; } KssIndexEntry;
static inline s32 KssStream_IndexReadBusy(KssStream *s) {
    void KssStream_LoadIndexHeader(KssStream *, KssIndexEntry *);
    if (DiscQueue_GetRequestState(DiscQueue_Get(), s->indexRead) != 0) return 1;
    DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
    s->f8cc = 0;
    *(s32 *)(s->f8e8 + s->f8e0 * 8) = s->f8d8;
    KssStream_LoadIndexHeader(s, (KssIndexEntry *)(s->f8e4 + (s->f8e0 << 11)) + s->f8d4);
    return 0;
}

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

/* Per voice bank (voiceN.bin): its phrase sector table once loaded (u16 per phrase) and how many phrases. */

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern u8 lbl_80154200[];
extern u8 lbl_8015420C[];
char * lbl_8031A1C0 = (char *)&lbl_80154200;
char * lbl_8031A1C4 = (char *)&lbl_8015420C;
s32 gVoiceFileCount = 24;
s32 gStreamFileCount = 4;
s32 lbl_8031A1D0 = 0x5A5A;
s32 gSampleBankLoadTail;
s32 gSampleBankLoadHead;
s32 gWaveBankLoadTail;
s32 gWaveBankLoadHead;
struct VoiceBankDesc *gStreamFiles;
struct VoiceBankDesc *gVoiceFiles;
u8 * lbl_8031AD64;
void * lbl_8031AD60;
void * lbl_8031AD5C;
s32 gSoundFilesFound;
s32 gSoundDirIndex;
volatile s32 gSoundLoadBusy;
