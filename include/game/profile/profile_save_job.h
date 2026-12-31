/* Functions of src/game/profile/profile_save_job.c that other files use. */
#ifndef GAME_PROFILE_PROFILE_SAVE_JOB_H
#define GAME_PROFILE_PROFILE_SAVE_JOB_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ProfileSaveJob_Start(void *);
void ProfileSaveJob_Stop(void);
void *ProfileSaveJob_GetCurrent(void);
void ProfileSaveJob_UnpackAll(void *);
void ProfileSaveJob_PackOne(void *, void *);
void ProfileSaveJob_UnpackOne(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
