/* Types that several files of src/engine/scene use. */
#ifndef ENGINE_SCENE_TYPES_H
#define ENGINE_SCENE_TYPES_H

#include "common.h"

#pragma cplusplus on

struct VObj80012F2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    u8 pad4[0x20];
    u8 f24_7 : 1;
    u8 visible : 1;
    u8 f24_5 : 1;
};

#pragma cplusplus reset

#endif
