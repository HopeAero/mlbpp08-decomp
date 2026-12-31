/* Types that several files of src/game/mii use. */
#ifndef GAME_MII_TYPES_H
#define GAME_MII_TYPES_H

#include "common.h"

typedef struct { s32 a, b; void (*run)(); } MethodDC44C;

typedef struct { void (*f)(void *, s32); s32 a; } P_D9B8C;

typedef struct { void *(*f)(void *, s32); s32 a; } Q_D9B8C;

typedef struct { MethodDC44C method; const char *name; } StepDC44C;

#endif
