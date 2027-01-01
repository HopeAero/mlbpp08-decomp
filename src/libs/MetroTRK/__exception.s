# Exception vectors of the Metrowerks debugger (MetroTRK). __TRK_copy_vectors copies them to the
# start of the memory. Written in assembly in the original too: each handler has to be at the offset of its exception.

.include "macros.inc"

# Calls TRK_InterruptHandler with address translation on: r2 = old pc, r3 = number of the exception, r4 = old msr
.macro TRK_EXCEPTION number
    mtsprg 1, r2
    mtsprg 2, r3
    mtsprg 3, r4
    mfsrr0 r2
    mfsrr1 r4
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    lis r3, TRK_InterruptHandler@h
    ori r3, r3, TRK_InterruptHandler@l
    mtsrr0 r3
    li r3, \number
    rfi
.endm

# The processor gives the three misses of the address translation another set of r0-r3 (bit TGPR of msr, 0x20000):
# goes back to the normal one before anything else
.macro TRK_TLB_MISS number
    mtsprg 1, r2
    mfcr r2
    mtsprg 2, r2
    mfmsr r2
    andis. r2, r2, 0x2
    beq 1f
    mfmsr r2
    xoris r2, r2, 0x2
    sync
    mtmsr r2
    sync
    mtsprg 1, r2
1:
    mfsprg r2, 2
    mtcrf 255, r2
    mfsprg r2, 1
    TRK_EXCEPTION \number
.endm

.section .init, "ax"
.balign 4

.fn gTRKInterruptVectorTable, global
    .asciz "Metrowerks Target Resident Kernel for PowerPC"

.org 0x100 # reset
    b __TRKreset

.org 0x200 # machine check
    mtsprg 1, r2
    mfsrr0 r2
    icbi r0, r2
    mfdar r2
    dcbi r0, r2
    mfsprg r2, 1
    TRK_EXCEPTION 0x200

.org 0x300 # data access
    TRK_EXCEPTION 0x300

.org 0x400 # instruction access
    TRK_EXCEPTION 0x400

.org 0x500 # external interrupt
    TRK_EXCEPTION 0x500

.org 0x600 # alignment
    TRK_EXCEPTION 0x600

.org 0x700 # program
    TRK_EXCEPTION 0x700

.org 0x800 # floating point unavailable
    TRK_EXCEPTION 0x800

.org 0x900 # decrementer
    TRK_EXCEPTION 0x900

.org 0xC00 # system call
    TRK_EXCEPTION 0xC00

.org 0xD00 # trace
    TRK_EXCEPTION 0xD00

.org 0xE00 # floating point assist
    TRK_EXCEPTION 0xE00

.org 0xF00 # performance monitor
    b .Lperformance_monitor

.org 0xF20 # AltiVec unavailable
    TRK_EXCEPTION 0xF20

.Lperformance_monitor:
    TRK_EXCEPTION 0xF00

.org 0x1000 # instruction translation miss
    TRK_TLB_MISS 0x1000

.org 0x1100 # data translation miss, load
    TRK_TLB_MISS 0x1100

.org 0x1200 # data translation miss, store
    TRK_TLB_MISS 0x1200

.org 0x1300 # instruction address breakpoint
    TRK_EXCEPTION 0x1300

.org 0x1400 # system management interrupt
    TRK_EXCEPTION 0x1400

.org 0x1600
    TRK_EXCEPTION 0x1600

.org 0x1700 # thermal management
    TRK_EXCEPTION 0x1700

.org 0x1C00
    TRK_EXCEPTION 0x1C00

.org 0x1D00
    TRK_EXCEPTION 0x1D00

.org 0x1E00
    TRK_EXCEPTION 0x1E00

.org 0x1F00
    TRK_EXCEPTION 0x1F00
.endfn gTRKInterruptVectorTable

.sym gTRKInterruptVectorTableEnd, global
