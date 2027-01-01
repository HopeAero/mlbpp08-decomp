/* these functions are twice in the executable; this file uses the second copy, named by its address */
#define List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv MEMAppendListObject_800CA5B4
#define List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv MEMRemoveListObject_800CA624
#define List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv MEMGetNextListObject_800CA690

#include "revolution/mem/expHeap.h"
#include "revolution/mem/heapCommon.h"
#include "revolution/mem/list.h"

extern MEMList sRootList;
extern BOOL sRootListInitialized;
extern OSMutex sRootMutex;

static MEMiHeapHead* FindContainHeap_(MEMList* pList, const void* memBlock) {
    MEMiHeapHead* pHeapHd = NULL;
    while (NULL != (pHeapHd = (MEMiHeapHead*)List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(pList, pHeapHd))) {
        if (GetUIntPtr(pHeapHd->heapStart) <= GetUIntPtr(memBlock) && GetUIntPtr(memBlock) < GetUIntPtr(pHeapHd->heapEnd)) {
            MEMiHeapHead* pChildHeapHd = FindContainHeap_(&pHeapHd->childList, memBlock);
            if (pChildHeapHd) {
                return pChildHeapHd;
            }
            return pHeapHd;
        }
    }
    return NULL;
}

static MEMList* FindListContainHeap_(const MEMiHeapHead* pHeapHd) {
    MEMList* pList = &sRootList;

    MEMiHeapHead* pContainHeap = FindContainHeap_(&sRootList, pHeapHd);

    if (pContainHeap) {
        pList = &pContainHeap->childList;
    }

    return pList;
}

#define FillNoUseMemory(pHeapHd, address, size) ((void)0)

void MEMiInitHeapHead(MEMiHeapHead* pHeapHd, u32 signature, void* heapStart, void* heapEnd, u16 optFlag) {
    pHeapHd->signature = signature;
    pHeapHd->heapStart = heapStart;
    pHeapHd->heapEnd = heapEnd;
    pHeapHd->attribute.val = 0;

    SetOptForHeap(pHeapHd, optFlag);

    FillNoUseMemory(pHeapHd, heapStart, GetOffsetFromPtr(heapStart, heapEnd));
    MEM_INIT_LIST(&pHeapHd->childList, MEMiHeapHead, link);

    if (!sRootListInitialized) {
        MEM_INIT_LIST(&sRootList, MEMiHeapHead, link);
        OSInitMutex(&sRootMutex);
        sRootListInitialized = TRUE;
    }

    OSInitMutex(&pHeapHd->mutex);
    OSLockMutex(&sRootMutex);
    List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(FindListContainHeap_(pHeapHd), pHeapHd);
    OSUnlockMutex(&sRootMutex);
}

void MEMiFinalizeHeap(MEMiHeapHead* pHeapHd) {
    MEMList* pList;
    OSLockMutex(&sRootMutex);

    pList = FindListContainHeap_(pHeapHd);
    List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(pList, pHeapHd);
    OSUnlockMutex(&sRootMutex);
    pHeapHd->signature = 0;
}

OSMutex sRootMutex;
MEMList sRootList;
u32 gap_10_8031B714_sbss;
BOOL sRootListInitialized;
