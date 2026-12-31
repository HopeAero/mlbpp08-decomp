/* Functions of src/engine/anim/motion.c that other files use. */
#ifndef ENGINE_ANIM_MOTION_H
#define ENGINE_ANIM_MOTION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *fn_8005B46C(void *, s32);
void MotionCache_InitAll(void);
void *BoneTable_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
