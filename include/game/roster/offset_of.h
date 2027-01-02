/* The offset of a field as a number, where the compiled code needs "address + offset" and not a field access. */
#ifndef GAME_ROSTER_OFFSET_OF_H
#define GAME_ROSTER_OFFSET_OF_H

#define OFFSET_OF(type, field) ((s32)&((type *)0)->field)

#endif
