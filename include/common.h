/* Basic types for this decompilation (CodeWarrior conventions). Agents add structs and prototypes here or in
 * new headers next to it. */
#ifndef COMMON_H
#define COMMON_H

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
#ifdef __MWERKS__
typedef signed long s32;
typedef unsigned long u32;
#else /* long has 64 bits on 64-bit Linux and macOS */
typedef signed int s32;
typedef unsigned int u32;
#endif
typedef signed long long s64;
typedef unsigned long long u64;
/* Integers that hold an address: 32 bits on the Wii, 64 on a 64-bit machine. Use them, not s32 and u32, when an
 * address has to be handled as a number. */
#if defined(_WIN64) || (defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 8)
typedef signed long long sptr;
typedef unsigned long long uptr;
#else
typedef signed long sptr;
typedef unsigned long uptr;
#endif
typedef float f32;
typedef double f64;
typedef int BOOL;
#define TRUE 1
#define FALSE 0
#ifndef NULL
#define NULL ((void*)0)
#endif


/* What machine drafts (m2c) use for what they can't tell yet: autopilot tries them as they are. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

#endif
