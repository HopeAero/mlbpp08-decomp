/* Functions from 0x001A1B84 to 0x001A3DA4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *NumberPaneList_DestroyLink(void*, int);
extern void NumberPaneList_FreeLink(void*);
void *BoxScoreTable_CreateNumber(s32 arg0, s32 arg1, f32 arg2, f32 arg3, s32 arg4, s32 arg5);
void NumberText_SetAverage(void *arg0, u16 arg1, s32 arg2);
extern unsigned char lbl_1_data_3F958[24];
void NumberPaneList_ClearLinks(void *);
void *NumberPaneList_DestroyEnd(void *, int);
void NumberPaneList_InitPlace(int *, int);
void *NumberPaneList_CreateEnd(void *);
void NumberPaneList_InitLink(void *);
extern u8 lbl_1_data_3F928[32];
void *NumberPaneList_Create(void *);
void *NumberPaneList_CreateItems(void *);
extern void Memory_Delete(void*);
extern void* gRemoteShake[];
extern unsigned char lbl_1_data_3F970[];
extern unsigned char lbl_1_data_3F808[];
extern const f32 lbl_1_rodata_13F80[];
extern void *BoxScoreTable_Create(void *);
extern void *PictureList_Create(void *);
extern void *Scene_GetManager(void);
extern s32 Scene_GetPrevious(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
void *BattingBoxScore_Create(void *);
void *NumberPaneList_Destroy(void *, s32);
void *PictureList_Destroy(void *, s32);
void *BoxScoreTable_Destroy(void *, int);
s32 BoxScoreTable_SwitchTeam(void);
void Match_SwitchMenuSide(void);
extern void Picture_Load(void *, s32, u32);
extern s16 *Layout_GetPlace(s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Memory_NewInHeap(u32, s32);
extern void Pane_Create(void *);
extern void Picture_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern u8 lbl_1_data_3F744[60];

void *RemoteShake_Allocate(void) {
    s32 *p;
    if (gRemoteShake[0] != 0) {
        return gRemoteShake[0];
    }
    p = Memory_New(0x50);
    if (p != 0) {
        p[0] = 0; p[8] = 0; p[1] = 0; p[9] = 0; p[2] = 0; p[10] = 0; p[3] = 0; p[11] = 0;
        p[18] = 0; ((f32 *)p)[16] = 1.0f;
        p[4] = 0; p[12] = 0; p[5] = 0; p[13] = 0; p[6] = 0; p[14] = 0; p[7] = 0; p[15] = 0;
        p[19] = 0; ((f32 *)p)[17] = 1.0f;
    }
    gRemoteShake[0] = p;
    return p;
}

void RemoteShake_Free(void) {
    extern void Memory_Delete(void*);
    if (gRemoteShake[0] != 0) {
        Memory_Delete(gRemoteShake[0]);
        gRemoteShake[0] = 0;
    }
}

void RemoteShake_Reset(u8 *arg0) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            ((s32 (*)[4])arg0)[i][j] = 0;
            ((s32 (*)[4])(arg0 + 0x20))[i][j] = 0;
        }
        ((s32 *)(arg0 + 0x48))[i] = 0;
        ((f32 *)(arg0 + 0x40))[i] = 1.0f;
    }
}

s32 RemoteShake_GetStrongCount(u8 *arg0, u8 arg1, s32 arg2) {
    return ((s32 (*)[4])arg0)[arg1][arg2];
}

s32 RemoteShake_GetWeakCount(u8 *arg0, u8 arg1, s32 arg2) {
    return ((s32 (*)[4])(arg0 + 0x20))[arg1][arg2];
}

void RemoteShake_CountStrong(u8 *arg0, u8 arg1, s32 arg2) {
    ((s32 (*)[4])arg0)[arg1][arg2]++;
}

void RemoteShake_CountWeak(u8 *arg0, u8 arg1, s32 arg2) {
    ((s32 (*)[4])(arg0 + 0x20))[arg1][arg2]++;
}

static inline f64 Abs1A210C(f64 x) { return __fabs(x); }
void RemoteShake_Detect(void *arg0, u8 arg1, f32 *arg2) {
    f32 size;
    f32 product;
    s32 r = 0;
    product = *arg2 * ((f32 *)((u8 *)arg0 + 0x40))[arg1];
    size = Abs1A210C(*arg2);
    if (product < 0.0f) {
        if (size > 2.9f) {
            ((f32 *)((u8 *)arg0 + 0x40))[arg1] = *arg2;
            r = 2;
        } else if (size > 1.5f) {
            r = 1;
            ((f32 *)((u8 *)arg0 + 0x40))[arg1] = *arg2;
        }
    }
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x48) = r;
}
