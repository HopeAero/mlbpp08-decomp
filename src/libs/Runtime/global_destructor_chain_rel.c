/* The runtime's global_destructor_chain.c, as linked into the game module (the main executable has its own copy). */
#include "common.h"

typedef struct DestructorChain {
    struct DestructorChain *next;
    void (*destructor)(void *object, s32 mode);
    void *object;
} DestructorChain;

extern DestructorChain *__global_destructor_chain;

/* Runs the destructor of every global object, the last one made first. */
void __destroy_global_chain(void) {
    DestructorChain *link;

    while ((link = __global_destructor_chain) != 0) {
        __global_destructor_chain = link->next;
        link->destructor(link->object, -1);
    }
}

/* The list of functions that run when the module ends. */
#pragma force_active on
__declspec(section ".dtors") extern void (*const __destroy_global_chain_reference)(void) = __destroy_global_chain;
__declspec(section ".dtors") extern void (*const __destroy_global_chain_entry)(void) = __destroy_global_chain;
#pragma force_active reset
