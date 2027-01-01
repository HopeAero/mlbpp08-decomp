/* Functions of src/engine/model/loading_sign.c that other files use. */
#ifndef ENGINE_MODEL_LOADING_SIGN_H
#define ENGINE_MODEL_LOADING_SIGN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LoadingSign_Create(void *, intptr_t);
void LoadingSign_Hide(void *);
void Node_Detach_80010AEC(void *);
void LoadingSign_Start(void *);

#ifdef __cplusplus
}
#endif

#endif
