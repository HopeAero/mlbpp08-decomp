/* MetroWerks runtime (Runtime.PPCEABI.H runtime.c, Wii version with the AltiVec-style _savevr/_restorevr):
 * float<->integer conversions, register save/restore helpers and 64-bit integer arithmetic.
 * The shared REL copy: every REL whose splits.txt names `REL/runtime.c` links this object at the end of its .text
 * (37 modules). Hand-written asm, as in the MetroWerks runtime (allowed: Metrowerks runtime helpers).
 * Byte-identical to the per-module copies (src/REL/c2blib/runtime.c, m873DLL/runtime.c; source: rellink2's m805DLL
 * runtime unit). Linked from source by runtime1. */

typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

/* 0, ULONG_MAX + 1, LONG_MAX + 1 */
const unsigned long long __constants[] = { 0x0000000000000000ULL, 0x41F0000000000000ULL, 0x41E0000000000000ULL };

void _savefpr_14(void);
void _savefpr_15(void);
void _savefpr_16(void);
void _savefpr_17(void);
void _savefpr_18(void);
void _savefpr_19(void);
void _savefpr_20(void);
void _savefpr_21(void);
void _savefpr_22(void);
void _savefpr_23(void);
void _savefpr_24(void);
void _savefpr_25(void);
void _savefpr_26(void);
void _savefpr_27(void);
void _savefpr_28(void);
void _savefpr_29(void);
void _savefpr_30(void);
void _savefpr_31(void);
void _savev20(void);
void _savev21(void);
void _savev22(void);
void _savev23(void);
void _savev24(void);
void _savev25(void);
void _savev26(void);
void _savev27(void);
void _savev28(void);
void _savev29(void);
void _savev30(void);
void _savev31(void);
void _restfpr_14(void);
void _restfpr_15(void);
void _restfpr_16(void);
void _restfpr_17(void);
void _restfpr_18(void);
void _restfpr_19(void);
void _restfpr_20(void);
void _restfpr_21(void);
void _restfpr_22(void);
void _restfpr_23(void);
void _restfpr_24(void);
void _restfpr_25(void);
void _restfpr_26(void);
void _restfpr_27(void);
void _restfpr_28(void);
void _restfpr_29(void);
void _restfpr_30(void);
void _restfpr_31(void);
void _savegpr_14(void);
void _savegpr_15(void);
void _savegpr_16(void);
void _savegpr_17(void);
void _savegpr_18(void);
void _savegpr_19(void);
void _savegpr_20(void);
void _savegpr_21(void);
void _savegpr_22(void);
void _savegpr_23(void);
void _savegpr_24(void);
void _savegpr_25(void);
void _savegpr_26(void);
void _savegpr_27(void);
void _savegpr_28(void);
void _savegpr_29(void);
void _savegpr_30(void);
void _savegpr_31(void);
void _restgpr_14(void);
void _restgpr_15(void);
void _restgpr_16(void);
void _restgpr_17(void);
void _restgpr_18(void);
void _restgpr_19(void);
void _restgpr_20(void);
void _restgpr_21(void);
void _restgpr_22(void);
void _restgpr_23(void);
void _restgpr_24(void);
void _restgpr_25(void);
void _restgpr_26(void);
void _restgpr_27(void);
void _restgpr_28(void);
void _restgpr_29(void);
void _restgpr_30(void);
void _restgpr_31(void);
void _restv20(void);
void _restv21(void);
void _restv22(void);
void _restv23(void);
void _restv24(void);
void _restv25(void);
void _restv26(void);
void _restv27(void);
void _restv28(void);
void _restv29(void);
void _restv30(void);
void _restv31(void);

asm u32 __cvt_fp2unsigned(register f64 d) {
    nofralloc
    stwu    r1, -16(r1)
    lis     r4, __constants@h
    ori     r4, r4, __constants@l
    li      r3, 0
    lfd     fp0, 0(r4)
    lfd     fp3, 8(r4)
    lfd     fp4, 16(r4)
    fcmpu   cr0, fp1, fp0
    fcmpu   cr6, fp1, fp3
    blt     cr0, @exit
    addi    r3, r3, -1
    bge     cr6, @exit
    fcmpu   cr7, fp1, fp4
    fmr     fp2, fp1
    blt     cr7, @1
    fsub    fp2, fp1, fp4
@1: fctiwz  fp2, fp2
    stfd    fp2, 8(r1)
    lwz     r3, 12(r1)
    blt     cr7, @exit
    addis   r3, r3, -0x8000
@exit:
    addi    r1, r1, 16
    blr
}

asm void __save_fpr(void) {
    nofralloc
    entry _savefpr_14
    stfd f14, -144(r11)
    entry _savefpr_15
    stfd f15, -136(r11)
    entry _savefpr_16
    stfd f16, -128(r11)
    entry _savefpr_17
    stfd f17, -120(r11)
    entry _savefpr_18
    stfd f18, -112(r11)
    entry _savefpr_19
    stfd f19, -104(r11)
    entry _savefpr_20
    stfd f20, -96(r11)
    entry _savefpr_21
    stfd f21, -88(r11)
    entry _savefpr_22
    stfd f22, -80(r11)
    entry _savefpr_23
    stfd f23, -72(r11)
    entry _savefpr_24
    stfd f24, -64(r11)
    entry _savefpr_25
    stfd f25, -56(r11)
    entry _savefpr_26
    stfd f26, -48(r11)
    entry _savefpr_27
    stfd f27, -40(r11)
    entry _savefpr_28
    stfd f28, -32(r11)
    entry _savefpr_29
    stfd f29, -24(r11)
    entry _savefpr_30
    stfd f30, -16(r11)
    entry _savefpr_31
    stfd f31, -8(r11)
    blr
}

asm void _savevr(void) {
    nofralloc
    entry _savev20
    li r12, -192
    opword 0x7E8C01CE
    entry _savev21
    li r12, -176
    opword 0x7EAC01CE
    entry _savev22
    li r12, -160
    opword 0x7ECC01CE
    entry _savev23
    li r12, -144
    opword 0x7EEC01CE
    entry _savev24
    li r12, -128
    opword 0x7F0C01CE
    entry _savev25
    li r12, -112
    opword 0x7F2C01CE
    entry _savev26
    li r12, -96
    opword 0x7F4C01CE
    entry _savev27
    li r12, -80
    opword 0x7F6C01CE
    entry _savev28
    li r12, -64
    opword 0x7F8C01CE
    entry _savev29
    li r12, -48
    opword 0x7FAC01CE
    entry _savev30
    li r12, -32
    opword 0x7FCC01CE
    entry _savev31
    li r12, -16
    opword 0x7FEC01CE
    blr
}

asm void __restore_fpr(void) {
    nofralloc
    entry _restfpr_14
    lfd f14, -144(r11)
    entry _restfpr_15
    lfd f15, -136(r11)
    entry _restfpr_16
    lfd f16, -128(r11)
    entry _restfpr_17
    lfd f17, -120(r11)
    entry _restfpr_18
    lfd f18, -112(r11)
    entry _restfpr_19
    lfd f19, -104(r11)
    entry _restfpr_20
    lfd f20, -96(r11)
    entry _restfpr_21
    lfd f21, -88(r11)
    entry _restfpr_22
    lfd f22, -80(r11)
    entry _restfpr_23
    lfd f23, -72(r11)
    entry _restfpr_24
    lfd f24, -64(r11)
    entry _restfpr_25
    lfd f25, -56(r11)
    entry _restfpr_26
    lfd f26, -48(r11)
    entry _restfpr_27
    lfd f27, -40(r11)
    entry _restfpr_28
    lfd f28, -32(r11)
    entry _restfpr_29
    lfd f29, -24(r11)
    entry _restfpr_30
    lfd f30, -16(r11)
    entry _restfpr_31
    lfd f31, -8(r11)
    blr
}

asm void __save_gpr(void) {
    nofralloc
    entry _savegpr_14
    stw r14, -72(r11)
    entry _savegpr_15
    stw r15, -68(r11)
    entry _savegpr_16
    stw r16, -64(r11)
    entry _savegpr_17
    stw r17, -60(r11)
    entry _savegpr_18
    stw r18, -56(r11)
    entry _savegpr_19
    stw r19, -52(r11)
    entry _savegpr_20
    stw r20, -48(r11)
    entry _savegpr_21
    stw r21, -44(r11)
    entry _savegpr_22
    stw r22, -40(r11)
    entry _savegpr_23
    stw r23, -36(r11)
    entry _savegpr_24
    stw r24, -32(r11)
    entry _savegpr_25
    stw r25, -28(r11)
    entry _savegpr_26
    stw r26, -24(r11)
    entry _savegpr_27
    stw r27, -20(r11)
    entry _savegpr_28
    stw r28, -16(r11)
    entry _savegpr_29
    stw r29, -12(r11)
    entry _savegpr_30
    stw r30, -8(r11)
    entry _savegpr_31
    stw r31, -4(r11)
    blr
}

asm void __restore_gpr(void) {
    nofralloc
    entry _restgpr_14
    lwz r14, -0x48(r11)
    entry _restgpr_15
    lwz r15, -0x44(r11)
    entry _restgpr_16
    lwz r16, -0x40(r11)
    entry _restgpr_17
    lwz r17, -0x3c(r11)
    entry _restgpr_18
    lwz r18, -0x38(r11)
    entry _restgpr_19
    lwz r19, -0x34(r11)
    entry _restgpr_20
    lwz r20, -0x30(r11)
    entry _restgpr_21
    lwz r21, -0x2c(r11)
    entry _restgpr_22
    lwz r22, -0x28(r11)
    entry _restgpr_23
    lwz r23, -0x24(r11)
    entry _restgpr_24
    lwz r24, -0x20(r11)
    entry _restgpr_25
    lwz r25, -0x1c(r11)
    entry _restgpr_26
    lwz r26, -0x18(r11)
    entry _restgpr_27
    lwz r27, -0x14(r11)
    entry _restgpr_28
    lwz r28, -0x10(r11)
    entry _restgpr_29
    lwz r29, -0xc(r11)
    entry _restgpr_30
    lwz r30, -0x8(r11)
    entry _restgpr_31
    lwz r31, -0x4(r11)
    blr
}

asm void _restorevr(void) {
    nofralloc
    entry _restv20
    li r12, -192
    opword 0x7E8C00CE
    entry _restv21
    li r12, -176
    opword 0x7EAC00CE
    entry _restv22
    li r12, -160
    opword 0x7ECC00CE
    entry _restv23
    li r12, -144
    opword 0x7EEC00CE
    entry _restv24
    li r12, -128
    opword 0x7F0C00CE
    entry _restv25
    li r12, -112
    opword 0x7F2C00CE
    entry _restv26
    li r12, -96
    opword 0x7F4C00CE
    entry _restv27
    li r12, -80
    opword 0x7F6C00CE
    entry _restv28
    li r12, -64
    opword 0x7F8C00CE
    entry _restv29
    li r12, -48
    opword 0x7FAC00CE
    entry _restv30
    li r12, -32
    opword 0x7FCC00CE
    entry _restv31
    li r12, -16
    opword 0x7FEC00CE
    blr
}

asm u64 __div2u(u64 dividend, u64 divisor) {
        nofralloc

    cmpwi r3, 0
    cntlzw r0, r3
    cntlzw r9, r4
    bne lbl_800B1DBC
    addi r0, r9, 0x20

lbl_800B1DBC:
    cmpwi r5, 0
    cntlzw r9, r5
    cntlzw r10, r6
    bne lbl_800B1DD0
    addi r9, r10, 0x20

lbl_800B1DD0:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt lbl_800B1E88
    addi r9, r9, 1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    addi r7, r9, -32
    blt lbl_800B1E08
    srw r8, r3, r7
    li r7, 0
    b lbl_800B1E1C

lbl_800B1E08:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9

lbl_800B1E1C:
    cmpwi r0, 0x20
    addic r9, r0, -32
    blt lbl_800B1E34
    slw r3, r4, r9
    li r4, 0
    b lbl_800B1E48

lbl_800B1E34:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0

lbl_800B1E48:
    li r10, -1
    addic r7, r7, 0

lbl_800B1E50:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt lbl_800B1E78
    mr r8, r0
    mr r7, r9
    addic r0, r10, 1

lbl_800B1E78:
    bdnz lbl_800B1E50
    adde r4, r4, r4
    adde r3, r3, r3
    blr 

lbl_800B1E88:
    li r4, 0
    li r3, 0
    blr
}

asm s64 __div2i(s64 dividend, s64 divisor) {
        nofralloc

    stwu r1, -0x10(r1)
    rlwinm. r9, r3, 0, 0, 0
    beq lbl_800B1EA8
    subfic r4, r4, 0
    subfze r3, r3

lbl_800B1EA8:
    stw r9, 8(r1)
    rlwinm. r10, r5, 0, 0, 0
    beq lbl_800B1EBC
    subfic r6, r6, 0
    subfze r5, r5

lbl_800B1EBC:
    stw r10, 0xc(r1)
    cmpwi r3, 0
    cntlzw r0, r3
    cntlzw r9, r4
    bne lbl_800B1ED4
    addi r0, r9, 0x20

lbl_800B1ED4:
    cmpwi r5, 0
    cntlzw r9, r5
    cntlzw r10, r6
    bne lbl_800B1EE8
    addi r9, r10, 0x20

lbl_800B1EE8:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt lbl_800B1FBC
    addi r9, r9, 1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    addi r7, r9, -32
    blt lbl_800B1F20
    srw r8, r3, r7
    li r7, 0
    b lbl_800B1F34

lbl_800B1F20:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9

lbl_800B1F34:
    cmpwi r0, 0x20
    addic r9, r0, -32
    blt lbl_800B1F4C
    slw r3, r4, r9
    li r4, 0
    b lbl_800B1F60

lbl_800B1F4C:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0

lbl_800B1F60:
    li r10, -1
    addic r7, r7, 0

lbl_800B1F68:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt lbl_800B1F90
    mr r8, r0
    mr r7, r9
    addic r0, r10, 1

lbl_800B1F90:
    bdnz lbl_800B1F68
    adde r4, r4, r4
    adde r3, r3, r3
    lwz r9, 8(r1)
    lwz r10, 0xc(r1)
    xor. r7, r9, r10
    beq lbl_800B1FB8
    cmpwi r9, 0
    subfic r4, r4, 0
    subfze r3, r3

lbl_800B1FB8:
    b lbl_800B1FC4

lbl_800B1FBC:
    li r4, 0
    li r3, 0

lbl_800B1FC4:
    addi r1, r1, 0x10
    blr
}

asm u64 __mod2u(u64 dividend, u64 divisor) {
        nofralloc

    cmpwi r3, 0
    cntlzw r0, r3
    cntlzw r9, r4
    bne lbl_800B1FE0
    addi r0, r9, 0x20

lbl_800B1FE0:
    cmpwi r5, 0
    cntlzw r9, r5
    cntlzw r10, r6
    bne lbl_800B1FF4
    addi r9, r10, 0x20

lbl_800B1FF4:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt lbl_800B20AC
    addi r9, r9, 1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    addi r7, r9, -32
    blt lbl_800B202C
    srw r8, r3, r7
    li r7, 0
    b lbl_800B2040

lbl_800B202C:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9

lbl_800B2040:
    cmpwi r0, 0x20
    addic r9, r0, -32
    blt lbl_800B2058
    slw r3, r4, r9
    li r4, 0
    b lbl_800B206C

lbl_800B2058:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0

lbl_800B206C:
    li r10, -1
    addic r7, r7, 0

lbl_800B2074:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt lbl_800B209C
    mr r8, r0
    mr r7, r9
    addic r0, r10, 1

lbl_800B209C:
    bdnz lbl_800B2074
    mr r4, r8
    mr r3, r7
    blr 

lbl_800B20AC:
    blr
}

asm s64 __mod2i(s64 dividend, s64 divisor) {
        nofralloc

    cmpwi cr7, r3, 0
    bge cr7, lbl_800B20C0
    subfic r4, r4, 0
    subfze r3, r3

lbl_800B20C0:
    cmpwi r5, 0
    bge lbl_800B20D0
    subfic r6, r6, 0
    subfze r5, r5

lbl_800B20D0:
    cmpwi r3, 0
    cntlzw r0, r3
    cntlzw r9, r4
    bne lbl_800B20E4
    addi r0, r9, 0x20

lbl_800B20E4:
    cmpwi r5, 0
    cntlzw r9, r5
    cntlzw r10, r6
    bne lbl_800B20F8
    addi r9, r10, 0x20

lbl_800B20F8:
    cmpw r0, r9
    subfic r10, r0, 0x40
    bgt lbl_800B21AC
    addi r9, r9, 1
    subfic r9, r9, 0x40
    add r0, r0, r9
    subf r9, r9, r10
    mtctr r9
    cmpwi r9, 0x20
    addi r7, r9, -32
    blt lbl_800B2130
    srw r8, r3, r7
    li r7, 0
    b lbl_800B2144

lbl_800B2130:
    srw r8, r4, r9
    subfic r7, r9, 0x20
    slw r7, r3, r7
    or r8, r8, r7
    srw r7, r3, r9

lbl_800B2144:
    cmpwi r0, 0x20
    addic r9, r0, -32
    blt lbl_800B215C
    slw r3, r4, r9
    li r4, 0
    b lbl_800B2170

lbl_800B215C:
    slw r3, r3, r0
    subfic r9, r0, 0x20
    srw r9, r4, r9
    or r3, r3, r9
    slw r4, r4, r0

lbl_800B2170:
    li r10, -1
    addic r7, r7, 0

lbl_800B2178:
    adde r4, r4, r4
    adde r3, r3, r3
    adde r8, r8, r8
    adde r7, r7, r7
    subfc r0, r6, r8
    subfe. r9, r5, r7
    blt lbl_800B21A0
    mr r8, r0
    mr r7, r9
    addic r0, r10, 1

lbl_800B21A0:
    bdnz lbl_800B2178
    mr r4, r8
    mr r3, r7

lbl_800B21AC:
    bge cr7, lbl_800B21B8
    subfic r4, r4, 0
    subfze r3, r3

lbl_800B21B8:
    blr
}

asm s64 __shl2i(s64 x, register int n) {
        nofralloc

    subfic r8, n, 32
    addic r9, n, -32

    slw r3, r3, n
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, n

    blr
}

asm void __shr2u(void) {
    nofralloc
    subfic r8, r5, 32
    subic r9, r5, 32
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    blr
}

asm void __shr2i(void) {
    nofralloc
    subfic  r8, r5, 0x20
    addic.  r9, r5, -0x20
    srw     r4, r4, r5
    slw     r10, r3, r8
    or      r4, r4, r10
    sraw    r10, r3, r9
    ble     around
    or      r4, r4, r10
around:
    sraw    r3, r3, r5
    blr
}

asm f64 __cvt_sll_dbl(void) {
    nofralloc
    stwu    r1, -0x10(r1)
    rlwinm. r5, r3, 0, 0, 0
    beq     positive
    subfic  r4, r4, 0
    subfze  r3, r3
positive:
    or.     r7, r3, r4
    li      r6, 0
    beq     zero
    cntlzw  r7, r3
    cntlzw  r8, r4
    rlwinm  r9, r7, 0x1a, 0, 4
    srawi   r9, r9, 0x1f
    and     r9, r9, r8
    add     r7, r7, r9
    subfic  r8, r7, 0x20
    addic   r9, r7, -32
    slw     r3, r3, r7
    srw     r10, r4, r8
    or      r3, r3, r10
    slw     r10, r4, r9
    or      r3, r3, r10
    slw     r4, r4, r7
    subf    r6, r7, r6
    clrlwi  r7, r4, 0x15
    cmpwi   r7, 0x400
    addi    r6, r6, 0x43e
    blt     noround
    bgt     round
    rlwinm. r7, r4, 0, 0x14, 0x14
    beq     noround
round:
    addic   r4, r4, 0x800
    addze   r3, r3
    addze   r6, r6
noround:
    rotlwi  r4, r4, 0x15
    rlwimi  r4, r3, 0x15, 0, 0xa
    rlwinm  r3, r3, 0x15, 0xc, 0x1f
    slwi    r6, r6, 0x14
    or      r3, r6, r3
    or      r3, r5, r3
zero:
    stw     r3, 8(r1)
    stw     r4, 0xc(r1)
    lfd     f1, 8(r1)
    addi    r1, r1, 0x10
    blr
}

asm f64 __cvt_ull_dbl(void) {
    nofralloc
    stwu    r1, -0x10(r1)
    or.     r7, r3, r4
    li      r6, 0
    beq     zero
    cntlzw  r7, r3
    cntlzw  r8, r4
    rlwinm  r9, r7, 0x1a, 0, 4
    srawi   r9, r9, 0x1f
    and     r9, r9, r8
    add     r7, r7, r9
    subfic  r8, r7, 0x20
    addic   r9, r7, -32
    slw     r3, r3, r7
    srw     r10, r4, r8
    or      r3, r3, r10
    slw     r10, r4, r9
    or      r3, r3, r10
    slw     r4, r4, r7
    subf    r6, r7, r6
    clrlwi  r7, r4, 0x15
    cmpwi   r7, 0x400
    addi    r6, r6, 0x43e
    blt     noround
    bgt     round
    rlwinm. r7, r4, 0, 0x14, 0x14
    beq     noround
round:
    addic   r4, r4, 0x800
    addze   r3, r3
    addze   r6, r6
noround:
    rotlwi  r4, r4, 0x15
    rlwimi  r4, r3, 0x15, 0, 0xa
    rlwinm  r3, r3, 0x15, 0xc, 0x1f
    slwi    r6, r6, 0x14
    or      r3, r6, r3
zero:
    stw     r3, 8(r1)
    stw     r4, 0xc(r1)
    lfd     f1, 8(r1)
    addi    r1, r1, 0x10
    blr
}

asm void __cvt_sll_flt(void) {
    nofralloc
    stwu r1, -0x10(r1)
    rlwinm. r5, r3, 0, 0, 0
    beq lbl_1
    subfic r4, r4, 0
    subfze r3, r3
lbl_1:
    or. r7, r3, r4
    li r6, 0
    beq lbl_4
    cntlzw r7, r3
    cntlzw r8, r4
    rlwinm r9, r7, 0x1a, 0, 4
    srawi r9, r9, 0x1f
    and r9, r9, r8
    add r7, r7, r9
    subfic r8, r7, 0x20
    addic r9, r7, -32
    slw r3, r3, r7
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r7
    subf r6, r7, r6
    clrlwi r7, r4, 0x15
    cmpwi r7, 0x400
    addi r6, r6, 0x43e
    blt lbl_3
    bgt lbl_2
    rlwinm. r7, r4, 0, 0x14, 0x14
    beq lbl_3
lbl_2:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
lbl_3:
    rotlwi r4, r4, 0x15
    rlwimi r4, r3, 0x15, 0, 0xa
    rlwinm r3, r3, 0x15, 0xc, 0x1f
    slwi r6, r6, 0x14
    or r3, r6, r3
    or r3, r5, r3
lbl_4:
    stw r3, 8(r1)
    stw r4, 0xc(r1)
    lfd f1, 8(r1)
    frsp f1, f1
    addi r1, r1, 0x10
    blr
}

asm void __cvt_ull_flt(void) {
    nofralloc
    stwu r1, -0x10(r1)
    or. r7, r3, r4
    li r6, 0
    beq lbl_4
    cntlzw r7, r3
    cntlzw r8, r4
    rlwinm r9, r7, 0x1a, 0, 4
    srawi r9, r9, 0x1f
    and r9, r9, r8
    add r7, r7, r9
    subfic r8, r7, 0x20
    addic r9, r7, -32
    slw r3, r3, r7
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r7
    subf r6, r7, r6
    clrlwi r7, r4, 0x15
    cmpwi r7, 0x400
    addi r6, r6, 0x43e
    blt lbl_3
    bgt lbl_2
    rlwinm. r7, r4, 0, 0x14, 0x14
    beq lbl_3
lbl_2:
    addic r4, r4, 0x800
    addze r3, r3
    addze r6, r6
lbl_3:
    rotlwi r4, r4, 0x15
    rlwimi r4, r3, 0x15, 0, 0xa
    rlwinm r3, r3, 0x15, 0xc, 0x1f
    slwi r6, r6, 0x14
    or r3, r6, r3
lbl_4:
    stw r3, 8(r1)
    stw r4, 0xc(r1)
    lfd f1, 8(r1)
    frsp f1, f1
    addi r1, r1, 0x10
    blr
}

asm void __cvt_dbl_usll(void) {
    nofralloc
    stwu r1, -16(r1)
    stfd f1, 8(r1)
    lwz r3, 8(r1)
    lwz r4, 12(r1)
    rlwinm r5, r3, 12, 21, 31
    cmpli cr0, 0, r5, 1023
    bge cr0, not_fraction
    li r3, 0
    li r4, 0
    b func_end
not_fraction:
    mr r6, r3
    rlwinm r3, r3, 0, 12, 31
    oris r3, r3, 0x0010
    addi r5, r5, -1075
    cmpwi cr0, r5, 0
    bge cr0, left
    neg r5, r5
    subfic r8, r5, 32
    subic r9, r5, 32
    srw r4, r4, r5
    slw r10, r3, r8
    or r4, r4, r10
    srw r10, r3, r9
    or r4, r4, r10
    srw r3, r3, r5
    b around
left:
    cmpwi cr0, r5, 10
    ble+ no_overflow
    rlwinm. r6, r6, 0, 0, 0
    beq cr0, max_positive
    lis r3, 0x8000
    li r4, 0
    b func_end
max_positive:
    lis r3, 0x7FFF
    ori r3, r3, 0xFFFF
    li r4, -1
    b func_end
no_overflow:
    subfic r8, r5, 32
    subic r9, r5, 32
    slw r3, r3, r5
    srw r10, r4, r8
    or r3, r3, r10
    slw r10, r4, r9
    or r3, r3, r10
    slw r4, r4, r5
around:
    rlwinm. r6, r6, 0, 0, 0
    beq cr0, positive
    subfic r4, r4, 0
    subfze r3, r3
positive:
func_end:
    addi r1, r1, 16
    blr
}
