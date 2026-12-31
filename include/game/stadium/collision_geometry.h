/* Functions of src/game/stadium/collision_geometry.c that other files use. */
#ifndef GAME_STADIUM_COLLISION_GEOMETRY_H
#define GAME_STADIUM_COLLISION_GEOMETRY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

f32 Math_GetLengthOfPair(f32, f32);
void *Plane_MakeFromPoints(void *, void *, void *, void *);
void *Plane_MakeFlipped(void *, void *, void *, void *);
f32 Plane_GetDistance(void *, void *);
void *Line_FindNearestPoint(void *, void *, void *, void *);
s32 Plane_CrossLine(void *, void *, void *, void *);
s32 Plane_CrossSegment(void *, void *, void *, void *);
s32 Triangle_CrossSegment(void *, void *, void *, void *);
s32 Triangle_CrossSegmentFrontWithPlane(void *, void *, void *, void *, void *);
s32 Triangle_CrossSegmentFront(void *, void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
