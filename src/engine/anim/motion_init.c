#include "common.h"

/* static objects of the previous file: two empty objects with a destructor and the identity table of bone numbers */
typedef struct BoneTable_8005DD00 {
    void *vtable;
} BoneTable_8005DD00;

void __register_global_object(void *, void *, void *);
void *fn_8005B46C(void *, s32);
void *BoneTable_Destroy(void *, s32);
/* .bss of the original file, in this order (0x802B57E8, 0x802B57F4, 0x802B5800) */
#pragma push
#pragma cplusplus on
u32 poseLink[3];
u32 tableLink[3];
u16 identityBones[70];
#pragma pop
extern void *lbl_801687F0[];
extern u8 gIdentityBonesReady;
extern s32 gBoneTableCount;
extern u8 lbl_8031AF4C[4];
extern BoneTable_8005DD00 gBoneTable;

#pragma push

static inline void Construct_8005DD00(BoneTable_8005DD00 *table) {
    u16 i;
    table->vtable = ((u32 *)lbl_801687F0);
    if (gIdentityBonesReady == 0) {
        for (i = 0; i < 70; i++) {
            identityBones[i] = i;
        }
        gIdentityBonesReady = 1;
    }
    gBoneTableCount++;
}

void Motion_InitStatics(void) {
    __register_global_object(lbl_8031AF4C, fn_8005B46C, poseLink);
    Construct_8005DD00(&gBoneTable);
    __register_global_object(&gBoneTable, BoneTable_Destroy, tableLink);
}
#pragma pop

// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

void *lbl_801687F0[4] = { 0, 0, (void *)BoneTable_Destroy, 0 };
u32 gMtxIdentity[12];
u32 gMtxZero[12];

__declspec(section ".ctors") static void (*const fn_8005DD00_ctor)(void) = Motion_InitStatics;

BoneTable_8005DD00 gBoneTable;
u8 lbl_8031AF4C[4];
u8 gBoneTreeHasScale;
