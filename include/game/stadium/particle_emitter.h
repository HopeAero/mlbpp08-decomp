/* Functions of src/game/stadium/particle_emitter.c that other files use. */
#ifndef GAME_STADIUM_PARTICLE_EMITTER_H
#define GAME_STADIUM_PARTICLE_EMITTER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ParticleEmitter_Destroy(void *, s32);
s32 ParticleEmitter_Build(u8 *);
s32 ParticleEmitter_UpdateLife(void *);
void ParticleEmitter_UpdateParticles(void *);
void ParticleEmitter_Stop(void *);
void ParticleEmitter_MoveParticles(void *, void *);
void *RecordWatch_Open(void);

#ifdef __cplusplus
}
#endif

#endif
