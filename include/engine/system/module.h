/* Functions of src/engine/system/module.c and src/engine/system/module_5.c that other files use. */
#ifndef ENGINE_SYSTEM_MODULE_H
#define ENGINE_SYSTEM_MODULE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Module_Load(void *, s32);
void Module_Unload(s32, s32);
void *RemoteData_Create(void *);
void *RemoteData_Destroy(void *, s32);
s32 fn_80053ABC(s32, void *, s32 *);
void *fn_80053ADC(void *);
void *fn_80053B2C(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
