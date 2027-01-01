/* Fixed addresses of the console that the engine uses directly. A version for another machine replaces this file. */
#ifndef ENGINE_HARDWARE_H
#define ENGINE_HARDWARE_H

#include "common.h"

/* What is written here goes to the GPU; the size of the write says how many bytes. */
typedef union GxFifo {
    f32 f;
    s16 s;
    u8 b;
} GxFifo;
#define GX_FIFO ((volatile GxFifo *)0xCC008000)

/* Speed of the bus in Hz, written by the system at the start of the memory. The time base counts at a quarter of it. */
#define BUS_CLOCK (*(u32 *)0x800000F8)

#define MEM1_END 0x81800000 /* end of the 24 MB of the first memory */

#endif
