/* Types that several files of src/game/match/menu use. */
#ifndef GAME_MATCH_MENU_TYPES_H
#define GAME_MATCH_MENU_TYPES_H

#include "common.h"

#pragma cplusplus on

struct O2539B8 { virtual void v0(); virtual void v1(); virtual void v2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual void ve(s32); };

struct A2539B8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual O2539B8 *v3(s32); virtual void v4(); virtual void v5(s32); };

struct O25B288 { virtual void v0(); virtual void v1(); virtual void f10(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb(); virtual s32 f38(); virtual void vd(); virtual void ve(); virtual void f44(f32); };

struct S249DC4 { u8 p0[0x4090]; void *o90[1]; u8 p1[0x44a0 - 0x4094]; void *a[2]; void *b[2]; void *c[2]; u8 p2[0x4b04 - 0x44b8]; u8 *e[1]; };

#pragma cplusplus reset

typedef struct { f32 at[4]; } T025B288;

#pragma cplusplus on

class Unk2472D4Sub {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void unk10(s32);
};

class Unk248778 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void unkC0(s32, s32);
    virtual void *vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4();
    virtual void unkE8();
    virtual void unkEC();

    u8 pad4[0x3384];
    Unk2472D4Sub *unk3388;
    Unk2472D4Sub *unk338C;
    u8 pad3390[0x1030];
    Unk2472D4Sub unk43C0;
    u8 pad43C4[0xFC];
    Unk2472D4Sub unk44C0;
};

#pragma cplusplus reset

typedef struct Unk24DEB0SubVTable {
    u8 pad0[0x10];
    void (*unk10)(void *, s32);
} Unk24DEB0SubVTable;

typedef struct Unk24DEB0Sub {
    Unk24DEB0SubVTable *vtable;
} Unk24DEB0Sub;

typedef struct Unk24DEB0 {
    u8 pad0[0x3860];
    Unk24DEB0Sub unk3860;
} Unk24DEB0;

typedef struct Unk24E004 {
    void* unk0;
} Unk24E004;

#pragma cplusplus on

class Unk24EC24Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(void *);
};

class V247414 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 v44(s32);
    virtual s32 v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual s32 v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
};

class VDel25BB70 {
public:
    virtual void vf08(s32);
};

class VObj251F60 {
public:
    virtual void v08(s32); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual s32 v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual s32 v11C(); virtual s32 v120(u8, u8);
    virtual void v124(); virtual s32 v128(s32); virtual void v12C(); virtual void v130(); virtual s32 v134(); virtual s32 v138();
    virtual void v13C(); virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C();
};

class VObj252698 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 v14(s32);
    virtual void v18(); virtual void v1C(s32);
};

class VObj2543C8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};

struct X25E8D4 {
    char pad0[0x38];
    void (X25E8D4::*m38)(int);
    s32 f44;
    s32 f48;
    s32 f4c;
    void StepInitialize(int);
};

#pragma cplusplus reset

#endif
