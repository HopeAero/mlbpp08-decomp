#ifndef DRAW_PASSES_H
#define DRAW_PASSES_H

#include "common.h"

/* The objects ModelNode_Draw and Shadow_DrawSelf draw with: the owner's +0xFC and +0xF8. */
#pragma cplusplus on
class Unk80015C10Target {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(s32);
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34(s32);
};
class Unk80015C10Passes {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual u32 vf14();
    virtual void vf18(u32);
    virtual void vf1C();
    virtual void vf20(s32);
};
#pragma cplusplus reset

#endif
