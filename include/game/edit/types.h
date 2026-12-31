/* Types that several files of src/game/edit use. */
#ifndef GAME_EDIT_TYPES_H
#define GAME_EDIT_TYPES_H

#include "common.h"

#pragma cplusplus on

struct D502830 { u8 x0; u8 x1; u8 pad2[2]; s32 x4; u8 pad8[0xc]; s32 x14; s32 x18; u8 pad1c[4]; s32 x20; u8 x24[0xe4]; u8 x108[0xe4]; u8 x1ec[0xe4]; u8 x2d0[4]; };

struct Entry_4FF6E8 {
    void *player;
    u8 other;
    u16 number;
};

struct S502830 {
    u8 pad0[0x2938]; s32 x2938; u8 pad293c[0x2954 - 0x293c]; u8 x2954[0x2cb4 - 0x2954]; void *x2cb4; u8 pad2cb8[8]; void *x2cc0;
    u8 pad2cc4[0x2dd0 - 0x2cc4]; u8 x2dd0; u8 x2dd1; u8 pad2dd2[0x2ddc - 0x2dd2]; s32 x2ddc; void *x2de0; void *x2de4; void *x2de8;
};

struct V4FBBE4 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};

class V502830 {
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
    virtual void v44();
    virtual void v45();
    virtual void m46(s32, s32);
    virtual s32 m47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void m54();
};

#pragma cplusplus reset

#endif
