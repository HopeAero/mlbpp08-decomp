/* Functions of src/engine/model/skin_model.c that other files use. */
#ifndef ENGINE_SYSTEM_ENGINE_H
#define ENGINE_SYSTEM_ENGINE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Engine_GetSound(void);
void *Engine_GetFiles(void);
void *Engine_GetPad(void);
void *Engine_GetGraphics(void);
void *Engine_GetRootNode(void);

#ifdef __cplusplus
}
#endif

#endif
