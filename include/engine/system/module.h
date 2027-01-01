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
s32 PolygonRender_QueryType(s32, void *, s32 *);
void *PolygonRender_Init(void *);
void *PolygonRender_Destroy(void *, s32);
s32 Module_IsLoaded(void *, s32);
void *ModuleThread_Create(void *);
s32 ModuleThread_Start(void *);
void *ArchiveThread_Create(void *);
s32 ArchiveThread_Start(void *);
void RemoteData_Update(void *);
s32 ModuleThread_IsDone(void *);
s32 ArchiveThread_IsDone(void *);

#ifdef __cplusplus
}
#endif

#endif
