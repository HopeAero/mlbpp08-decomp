/* Functions of src/game/system/quat.c that other files use. */
#ifndef GAME_SYSTEM_QUAT_H
#define GAME_SYSTEM_QUAT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_1795E8(void);
void Quat_Set(void *, f32, f32, f32, f32);
void Quat_SetIdentity(void *);
void Quat_Multiply(void *, void *, void *);
void Quat_MultiplyBy(void *, void *);
void Quat_Scale(void *, f32);
void *Quat_Normalize(void *);
void Quat_Invert(void *);
void *Quat_FromAxisAngle(void *, void *, f32);
void *Quat_FromAngles(void *, void *);
void *Quat_Slerp(void *, void *, void *, f32);
void Quat_ToMatrix(void *, void *);
void Quat_FromMatrix(void *, void *);
void Quat_Create(void *);
s32 Quat_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
