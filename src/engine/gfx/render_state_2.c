/* Functions from 0x8001926C to 0x8001A730. */
#include "common.h"

extern void *lbl_8031AB78;
#pragma cplusplus on
class Unk800196A0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
#pragma cplusplus reset
extern void **gCurrentRenderState;
extern s32 lbl_8031AB54;
extern s32 lbl_8031AB58;
extern void Memory_Delete(void *);

typedef struct Unk80019E60Flags {
    u8 unk0 : 1;
    u8 unk1 : 1;
    u8 unk2 : 1;
    u8 unk3 : 1;
    u8 unk4 : 1;
    u8 unk5 : 1;
    u8 unk6 : 1;
    u8 unk7 : 1;
    u8 unk8 : 1;
    u8 unk9 : 1;
    u8 unk10 : 6;
} Unk80019E60Flags;

typedef struct Unk80019EDCFlags {
    u32 unk0 : 17;
    u32 unk17 : 8;
    u32 unk25 : 7;
} Unk80019EDCFlags;

typedef struct Unk80019F6CFlags {
    u32 unk0 : 8;
    u32 unk8 : 24;
} Unk80019F6CFlags;

typedef struct Unk8001A004Flags {
    u8 unk0 : 2;
    u8 unk2 : 1;
    u8 unk3 : 5;
} Unk8001A004Flags;

typedef struct Unk80019D20Flags {
    u32 unk0 : 11;
    u32 unk11 : 6;
    u32 unk17 : 15;
} Unk80019D20Flags;

extern void *lbl_80146934[];
extern s32 gRenderStateCount;
extern void *lbl_8031AB5C;
extern void *lbl_8031AB60;
extern void *lbl_8031AB64;
extern void *lbl_8031AB68;
extern void *lbl_8031AB6C;
extern void *lbl_8031AB70;
extern void *lbl_8031AB74;
extern void *lbl_8031AB7C;
extern void *lbl_8031AB80;
extern void *lbl_8031AB84;
extern void *lbl_8031AB88;
void *RenderState_Init(void *);


#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma function_align 4
extern "C" void RefObject_Release(void);
extern "C" int fn_80019660(int arg0, int arg1);
extern "C" void *RenderState_Destroy(void *arg0, s32 arg1);
extern "C" void RenderState_Begin(void *arg0);
extern "C" void RenderState_End(void *arg0);
extern "C" void fn_8001A720(void);
extern "C" void fn_8001A724(void);
extern "C" s32 fn_8001A728(void);

#pragma pop


extern void Memory_Delete(void *);


int fn_80019660(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void RenderState_Use(void **arg0) {
    lbl_8031AB58 += 1;
    if (gCurrentRenderState == arg0) {
        lbl_8031AB54 += 1;
        return;
    }
    if ((s32)gCurrentRenderState != 0) {
        ((Unk800196A0 *)gCurrentRenderState)->vf18();
    }
    gCurrentRenderState = arg0;
    if ((s32)arg0 != 0) {
        ((Unk800196A0 *)arg0)->vf14();
    }
}
#pragma cplusplus reset
void *RenderState_GetLit(void) {
    void *Memory_New(M2C_UNK);
    extern void *lbl_8031AB5C;
    u8 temp_r4;
    void *var_r3;

    if ((s32)lbl_8031AB5C == 0) {
        var_r3 = Memory_New(0x58);
        if ((s32)var_r3 != 0) {
            var_r3 = RenderState_Init(var_r3);
        }
        if ((s32)var_r3 != 0) {
            M2C_FIELD(var_r3, s8 *, 4) = 1;
            M2C_FIELD(var_r3, s32 *, 8) += 1;
        }
        lbl_8031AB5C = var_r3;
        if ((s32)var_r3 == 0) {
            return NULL;
        }
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0x10);
        if (!((temp_r4 >> 7U) & 1)) {
            M2C_FIELD(var_r3, u8 *, 0x10) = temp_r4 | 2;
        }
        M2C_FIELD(lbl_8031AB5C, u8 *, 0x10) |= 0x80;
    } else {
        M2C_FIELD(lbl_8031AB5C, s32 *, 8) += 1;
    }
    return lbl_8031AB5C;
}

void *RenderState_GetUnlit(void) {
    void *Memory_New(M2C_UNK);
    extern void *lbl_8031AB70;
    u8 temp_r4;
    void *var_r3;

    if ((s32)lbl_8031AB70 == 0) {
        var_r3 = Memory_New(0x58);
        if ((s32)var_r3 != 0) {
            var_r3 = RenderState_Init(var_r3);
        }
        if ((s32)var_r3 != 0) {
            M2C_FIELD(var_r3, s8 *, 4) = 1;
            M2C_FIELD(var_r3, s32 *, 8) += 1;
        }
        lbl_8031AB70 = var_r3;
        if ((s32)var_r3 == 0) {
            return NULL;
        }
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0x10);
        if (!((temp_r4 >> 7U) & 1)) {
            M2C_FIELD(var_r3, u8 *, 0x10) = temp_r4 & ~2;
        }
        M2C_FIELD(lbl_8031AB70, u8 *, 0x10) |= 0x80;
    } else {
        M2C_FIELD(lbl_8031AB70, s32 *, 8) += 1;
    }
    return lbl_8031AB70;
}

void *RenderState_GetBlended(void) {
    void *Memory_New(M2C_UNK);
    extern void *lbl_8031AB74;
    u8 temp_r4;
    void *var_r3;

    if ((s32)lbl_8031AB74 == 0) {
        var_r3 = Memory_New(0x58);
        if ((s32)var_r3 != 0) {
            var_r3 = RenderState_Init(var_r3);
        }
        if ((s32)var_r3 != 0) {
            M2C_FIELD(var_r3, s8 *, 4) = 1;
            M2C_FIELD(var_r3, s32 *, 8) += 1;
        }
        lbl_8031AB74 = var_r3;
        if ((s32)var_r3 == 0) {
            return NULL;
        }
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0x10);
        if (!((temp_r4 >> 7U) & 1)) {
            M2C_FIELD(var_r3, u8 *, 0x10) = temp_r4 & ~2;
        }
        if (!M2C_FIELD(lbl_8031AB74, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB74, u8 *, 0x10) &= ~0x10;
        }
        if (!M2C_FIELD(lbl_8031AB74, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB74, u8 *, 0x10) |= 8;
        }
        M2C_FIELD(lbl_8031AB74, u8 *, 0x10) |= 0x80;
    } else {
        M2C_FIELD(lbl_8031AB74, s32 *, 8) += 1;
    }
    return lbl_8031AB74;
}

void *RenderState_GetBlendedDepthWrite(void) {
    void *Memory_New(M2C_UNK);
    extern void *lbl_8031AB78;
    u8 temp_r4;
    void *var_r3;

    if ((s32)lbl_8031AB78 == 0) {
        var_r3 = Memory_New(0x58);
        if ((s32)var_r3 != 0) {
            var_r3 = RenderState_Init(var_r3);
        }
        if ((s32)var_r3 != 0) {
            M2C_FIELD(var_r3, s8 *, 4) = 1;
            M2C_FIELD(var_r3, s32 *, 8) += 1;
        }
        lbl_8031AB78 = var_r3;
        if ((s32)var_r3 == 0) {
            return NULL;
        }
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0x10);
        if (!((temp_r4 >> 7U) & 1)) {
            M2C_FIELD(var_r3, u8 *, 0x10) = temp_r4 & ~2;
        }
        if (!M2C_FIELD(lbl_8031AB78, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB78, u8 *, 0x10) |= 8;
        }
        if (!M2C_FIELD(lbl_8031AB78, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB78, u8 *, 0x10) |= 0x10;
        }
        if (!M2C_FIELD(lbl_8031AB78, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB78, u8 *, 0x10) |= 0x20;
        }
        M2C_FIELD(lbl_8031AB78, u8 *, 0x10) |= 0x80;
    } else {
        M2C_FIELD(lbl_8031AB78, s32 *, 8) += 1;
    }
    return lbl_8031AB78;
}

void *RenderState_GetAlphaTested(void) {
    void *Memory_New(M2C_UNK);
    extern void *lbl_8031AB7C;
    u8 temp_r4;
    void *var_r3;

    if ((s32)lbl_8031AB7C == 0) {
        var_r3 = Memory_New(0x58);
        if ((s32)var_r3 != 0) {
            var_r3 = RenderState_Init(var_r3);
        }
        if ((s32)var_r3 != 0) {
            M2C_FIELD(var_r3, s8 *, 4) = 1;
            M2C_FIELD(var_r3, s32 *, 8) += 1;
        }
        lbl_8031AB7C = var_r3;
        if ((s32)var_r3 == 0) {
            return NULL;
        }
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0x10);
        if (!((temp_r4 >> 7U) & 1)) {
            M2C_FIELD(var_r3, u8 *, 0x10) = temp_r4 & ~2;
        }
        if (!M2C_FIELD(lbl_8031AB7C, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB7C, u8 *, 0x10) |= 4;
        }
        if (!((M2C_FIELD(lbl_8031AB7C, u8 *, 0x10) >> 7U) & 1)) {
            M2C_FIELD(lbl_8031AB7C, f32 *, 0x18) = 0.5f;
        }
        M2C_FIELD(lbl_8031AB7C, u8 *, 0x10) |= 0x80;
    } else {
        M2C_FIELD(lbl_8031AB7C, s32 *, 8) += 1;
    }
    return lbl_8031AB7C;
}

void *RenderState_GetAdditive(void) {
    void *Memory_New(M2C_UNK);
    extern void *lbl_8031AB80;
    u8 temp_r4;
    void *var_r3;

    if ((s32)lbl_8031AB80 == 0) {
        var_r3 = Memory_New(0x58);
        if ((s32)var_r3 != 0) {
            var_r3 = RenderState_Init(var_r3);
        }
        if ((s32)var_r3 != 0) {
            M2C_FIELD(var_r3, s8 *, 4) = 1;
            M2C_FIELD(var_r3, s32 *, 8) += 1;
        }
        lbl_8031AB80 = var_r3;
        if ((s32)var_r3 == 0) {
            return NULL;
        }
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0x10);
        if (!((temp_r4 >> 7U) & 1)) {
            M2C_FIELD(var_r3, u8 *, 0x10) = temp_r4 & ~2;
        }
        if (!M2C_FIELD(lbl_8031AB80, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB80, u8 *, 0x10) |= 8;
        }
        if (!M2C_FIELD(lbl_8031AB80, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB80, Unk80019D20Flags *, 0x10).unk11 = 1;
        }
        M2C_FIELD(lbl_8031AB80, u8 *, 0x10) |= 0x80;
    } else {
        M2C_FIELD(lbl_8031AB80, s32 *, 8) += 1;
    }
    return lbl_8031AB80;
}

void *RenderState_GetOverlay(void) {
    void *Memory_New(M2C_UNK);
    extern void *lbl_8031AB84;
    u8 temp_r4;
    void *var_r3;

    if ((s32)lbl_8031AB84 == 0) {
        var_r3 = Memory_New(0x58);
        if ((s32)var_r3 != 0) {
            var_r3 = RenderState_Init(var_r3);
        }
        if ((s32)var_r3 != 0) {
            M2C_FIELD(var_r3, s8 *, 4) = 1;
            M2C_FIELD(var_r3, s32 *, 8) += 1;
        }
        lbl_8031AB84 = var_r3;
        if ((s32)var_r3 == 0) {
            return NULL;
        }
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0x10);
        if (!((temp_r4 >> 7U) & 1)) {
            M2C_FIELD(var_r3, u8 *, 0x10) = temp_r4 & ~2;
        }
        if (!M2C_FIELD(lbl_8031AB84, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB84, u8 *, 0x10) &= ~0x20;
        }
        if (!M2C_FIELD(lbl_8031AB84, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB84, u8 *, 0x10) &= ~0x10;
        }
        if (!M2C_FIELD(lbl_8031AB84, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB84, u8 *, 0x10) &= ~4;
        }
        if (!M2C_FIELD(lbl_8031AB84, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB84, s8 *, 0x11) &= ~0x80;
        }
        if (!M2C_FIELD(lbl_8031AB84, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB84, u8 *, 0x10) |= 8;
        }
        if (!M2C_FIELD(lbl_8031AB84, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB84, u32 *, 0x10) &= 0xFFE07FFF;
        }
        M2C_FIELD(lbl_8031AB84, u8 *, 0x10) |= 0x80;
    } else {
        M2C_FIELD(lbl_8031AB84, s32 *, 8) += 1;
    }
    return lbl_8031AB84;
}

void *RenderState_GetAdditiveOverlay(void) {
    void *Memory_New(M2C_UNK);
    extern void *lbl_8031AB88;
    u8 temp_r4;
    void *var_r3;

    if ((s32)lbl_8031AB88 == 0) {
        var_r3 = Memory_New(0x58);
        if ((s32)var_r3 != 0) {
            var_r3 = RenderState_Init(var_r3);
        }
        if ((s32)var_r3 != 0) {
            M2C_FIELD(var_r3, s8 *, 4) = 1;
            M2C_FIELD(var_r3, s32 *, 8) += 1;
        }
        lbl_8031AB88 = var_r3;
        if ((s32)var_r3 == 0) {
            return NULL;
        }
        temp_r4 = M2C_FIELD(var_r3, u8 *, 0x10);
        if (!((temp_r4 >> 7U) & 1)) {
            M2C_FIELD(var_r3, u8 *, 0x10) = temp_r4 & ~2;
        }
        if (!M2C_FIELD(lbl_8031AB88, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB88, u8 *, 0x10) &= ~0x20;
        }
        if (!M2C_FIELD(lbl_8031AB88, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB88, u8 *, 0x10) &= ~0x10;
        }
        if (!M2C_FIELD(lbl_8031AB88, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB88, u8 *, 0x10) &= ~4;
        }
        if (!M2C_FIELD(lbl_8031AB88, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB88, s8 *, 0x11) &= ~0x80;
        }
        if (!M2C_FIELD(lbl_8031AB88, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB88, u8 *, 0x10) |= 8;
        }
        if (!M2C_FIELD(lbl_8031AB88, Unk80019E60Flags *, 0x10).unk0) {
            M2C_FIELD(lbl_8031AB88, Unk80019D20Flags *, 0x10).unk11 = 1;
        }
        M2C_FIELD(lbl_8031AB88, u8 *, 0x10) |= 0x80;
    } else {
        M2C_FIELD(lbl_8031AB88, s32 *, 8) += 1;
    }
    return lbl_8031AB88;
}

void *RenderState_Create(void) {
    void *Memory_New(M2C_UNK);
    void *var_r3;

    var_r3 = Memory_New(0x58);
    if ((s32)var_r3 != 0) {
        var_r3 = RenderState_Init(var_r3);
    }
    if ((s32)var_r3 != 0) {
        M2C_FIELD(var_r3, s8 *, 4) = 1;
        M2C_FIELD(var_r3, s32 *, 8) += 1;
    }
    return var_r3;
}

void RenderState_SetColorWrite(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk1 = arg1;
    }
}

void RenderState_SetDepthTest(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk2 = arg1;
    }
}

void RenderState_SetDepthCompare(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019EDCFlags *, 0x10).unk17 = arg1;
    }
}

s32 RenderState_GetDepthCompare(void *arg0) {
    return (s32) ((M2C_FIELD(arg0, s32 *, 0x10) << 0x11) & 0xFF800000) >> 0x18;
}

void RenderState_SetDepthWrite(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk3 = arg1;
    }
}

void RenderState_SetBlend(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk4 = arg1;
    }
}

void RenderState_SetBlendMode(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019D20Flags *, 0x10).unk11 = arg1;
    }
}

void RenderState_SetAlphaTest(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk5 = arg1;
    }
}

void RenderState_SetAlphaCompare(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019F6CFlags *, 0x14).unk0 = arg1;
    }
}

void RenderState_SetAlphaReference(void *arg0, f32 farg0) {
    if (!(((u8) M2C_FIELD(arg0, u8 *, 0x10) >> 7U) & 1)) {
        M2C_FIELD(arg0, f32 *, 0x18) = farg0;
    }
}

void RenderState_SetLighting(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk6 = arg1;
    }
}

void RenderState_SetFog(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk8 = arg1;
    }
}

void RenderState_SetCulling(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk7 = arg1;
    }
}

void fn_80019FE8(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk9 = arg1;
    }
}

void fn_8001A004(void *arg0, s32 arg1) {
    if (!M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0) {
        M2C_FIELD(arg0, Unk8001A004Flags *, 0x11).unk2 = arg1;
    }
}

void *RenderState_Init(void *arg0) {
    M2C_FIELD(arg0, u8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, char **, 0xC) = "";
    M2C_FIELD(arg0, u8 **, 0) = ((u8 *)lbl_80146934);
    gRenderStateCount++;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk0 = 0;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk1 = 1;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk2 = 1;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk3 = 1;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk4 = 0;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk5 = 0;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk6 = 0;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x10).unk7 = 0;
    M2C_FIELD(arg0, Unk8001A004Flags *, 0x11).unk0 = 0;
    M2C_FIELD(arg0, Unk8001A004Flags *, 0x11).unk2 = 1;
    M2C_FIELD(arg0, Unk80019EDCFlags *, 0x10).unk17 = 2;
    M2C_FIELD(arg0, Unk80019F6CFlags *, 0x14).unk0 = 4;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, Unk80019D20Flags *, 0x10).unk11 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *RenderState_Destroy(void *arg0, s32 arg1) {
    if ((s32)arg0 != 0) {
        M2C_FIELD(arg0, u8 **, 0) = ((u8 *)lbl_80146934);
        if (lbl_8031AB5C == arg0) {
            lbl_8031AB5C = 0;
        } else if (lbl_8031AB60 == arg0) {
            lbl_8031AB60 = 0;
        } else if (lbl_8031AB64 == arg0) {
            lbl_8031AB64 = 0;
        } else if (lbl_8031AB68 == arg0) {
            lbl_8031AB68 = 0;
        } else if (lbl_8031AB6C == arg0) {
            lbl_8031AB6C = 0;
        } else if (lbl_8031AB70 == arg0) {
            lbl_8031AB70 = 0;
        } else if (lbl_8031AB74 == arg0) {
            lbl_8031AB74 = 0;
        } else if (lbl_8031AB78 == arg0) {
            lbl_8031AB78 = 0;
        } else if (lbl_8031AB7C == arg0) {
            lbl_8031AB7C = 0;
        } else if (lbl_8031AB80 == arg0) {
            lbl_8031AB80 = 0;
        } else if (lbl_8031AB84 == arg0) {
            lbl_8031AB84 = 0;
        } else if (lbl_8031AB88 == arg0) {
            lbl_8031AB88 = 0;
        }
        if ((void *)gCurrentRenderState == arg0) {
            ((Unk800196A0 *)gCurrentRenderState)->vf18();
            gCurrentRenderState = 0;
        }
        gRenderStateCount -= 1;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
extern "C" {
u8 Gfx_GetZCompLoc(void *);
s32 Gfx_GetBlendType(void *);
s32 Gfx_GetBlendSrc(void *);
s32 Gfx_GetBlendDst(void *);
s32 Gfx_GetBlendOp(void *);
u8 Gfx_GetColorUpdate(void *);
u8 Gfx_GetAlphaUpdate(void *);
u8 Gfx_GetZCompare(void *);
s32 Gfx_GetZFunc(void *);
u8 Gfx_GetZUpdate(void *);
u32 Gfx_GetCullMode(void *);
s32 Gfx_GetAlphaComp0(void *);
u8 Gfx_GetAlphaRef0(void *);
s32 Gfx_GetAlphaOp(void *);
s32 Gfx_GetAlphaComp1(void *);
u8 Gfx_GetAlphaRef1(void *);
s32 Gfx_IsTextured(s32);
u8 Gfx_IsVertexColorOn(void *);
s32 Gfx_IsLightingOn(void *);
u8 Gfx_IsFogEnabled(void *);
M2C_UNK Gfx_SetLighting(s32, u8);
M2C_UNK Gfx_SetTextured(s32, u8);
M2C_UNK Gfx_SetVertexColor(s32, u8);
M2C_UNK Gfx_SetColorUpdate(s32, u8);
M2C_UNK Gfx_SetAlphaUpdate(s32, u8);
M2C_UNK Gfx_SetZMode(s32, u8, s32, u8);
M2C_UNK Gfx_SetCullMode(s32, s32);
M2C_UNK Gfx_SetZCompLoc(s32, u8);
M2C_UNK Gfx_SetFogEnable(s32, u8);
M2C_UNK Gfx_SetBlendMode(s32, s32, s32, s32, s32);
M2C_UNK Gfx_SetAlphaCompare(s32, s32, u8, s32, s32, u8);
extern s32 gGraphics;
}
/* how a surface is drawn, and the renderer state it replaced */
struct Material_8001A24C {
    u8 pad0[0x10];
    u8 unkBit7 : 1;
    u8 writesColor : 1;
    u8 testsDepth : 1;
    u8 writesDepth : 1;
    u8 blends : 1;
    u8 testsAlpha : 1;
    u8 lighting : 1;
    u8 oneSided : 1;
    u8 fog : 1;
    u8 unkBits9 : 2;
    s32 blendKind : 6;
    s32 depthKind : 8;
    s32 unkBits25 : 7;
    s32 alphaKind : 8;
    s32 unk14 : 24;
    f32 alphaLimit;
    bool savedZBeforeTexture;
    s32 savedBlendMode, savedSourceFactor, savedDestinationFactor, savedLogicOperation;
    bool savedColorWrite, savedAlphaWrite;
    u8 savedDepthTest;
    s32 savedDepthCompare;
    u8 savedDepthWrite;
    s32 savedCullMode;
    s32 savedAlphaCompare0;
    u8 savedAlphaReference0;
    s32 savedAlphaOperation, savedAlphaCompare1;
    u8 savedAlphaReference1, savedTextured, savedVertexColor, savedLighting, savedFog;
};

extern "C" void RenderState_Begin(void *arg0) {
    Material_8001A24C *self = (Material_8001A24C *)arg0;
    s32 writesDepth = self->writesDepth;
    self->savedZBeforeTexture = Gfx_GetZCompLoc((void *)gGraphics);
    self->savedBlendMode = Gfx_GetBlendType((void *)gGraphics);
    self->savedSourceFactor = Gfx_GetBlendSrc((void *)gGraphics);
    self->savedDestinationFactor = Gfx_GetBlendDst((void *)gGraphics);
    self->savedLogicOperation = Gfx_GetBlendOp((void *)gGraphics);
    self->savedColorWrite = Gfx_GetColorUpdate((void *)gGraphics);
    self->savedAlphaWrite = Gfx_GetAlphaUpdate((void *)gGraphics);
    self->savedDepthTest = Gfx_GetZCompare((void *)gGraphics);
    self->savedDepthCompare = Gfx_GetZFunc((void *)gGraphics);
    self->savedDepthWrite = Gfx_GetZUpdate((void *)gGraphics);
    self->savedCullMode = Gfx_GetCullMode((void *)gGraphics);
    self->savedAlphaCompare0 = Gfx_GetAlphaComp0((void *)gGraphics);
    self->savedAlphaReference0 = Gfx_GetAlphaRef0((void *)gGraphics);
    self->savedAlphaOperation = Gfx_GetAlphaOp((void *)gGraphics);
    self->savedAlphaCompare1 = Gfx_GetAlphaComp1((void *)gGraphics);
    self->savedAlphaReference1 = Gfx_GetAlphaRef1((void *)gGraphics);
    self->savedTextured = Gfx_IsTextured(gGraphics);
    self->savedVertexColor = Gfx_IsVertexColorOn((void *)gGraphics);
    self->savedLighting = Gfx_IsLightingOn((void *)gGraphics);
    self->savedFog = Gfx_IsFogEnabled((void *)gGraphics);
    if (self->blends || self->testsAlpha) {
        Gfx_SetZCompLoc(gGraphics, 0);
    } else {
        Gfx_SetZCompLoc(gGraphics, 1);
    }
    if (self->blends) {
        switch (self->blendKind) {
        case 0:
            Gfx_SetBlendMode(gGraphics, 1, 4, 5, 0);
            break;
        case 1:
            Gfx_SetBlendMode(gGraphics, 1, 4, 1, 0);
            break;
        }
    } else {
        Gfx_SetBlendMode(gGraphics, 0, 1, 0, 0);
    }
    if (self->writesColor) {
        Gfx_SetColorUpdate(gGraphics, 1);
        Gfx_SetAlphaUpdate(gGraphics, 1);
    } else {
        Gfx_SetColorUpdate(gGraphics, 0);
        Gfx_SetAlphaUpdate(gGraphics, 0);
    }
    if (self->testsDepth) {
        s32 compare = 4;
        switch (self->depthKind) {
        case 0: compare = 0; break;
        case 1: compare = 1; break;
        case 2: compare = 3; break;
        case 3: compare = 7; break;
        }
        Gfx_SetZMode(gGraphics, 1, compare, writesDepth);
    } else if (writesDepth) {
        Gfx_SetZMode(gGraphics, 1, 7, 1);
    } else {
        Gfx_SetZMode(gGraphics, 0, 0, 0);
    }
    if (self->oneSided) {
        Gfx_SetCullMode(gGraphics, 2);
    } else {
        Gfx_SetCullMode(gGraphics, 0);
    }
    if (self->testsAlpha) {
        s32 compare = 0;
        switch (self->alphaKind) {
        case 0: compare = 0; break;
        case 1: compare = 1; break;
        case 2: compare = 2; break;
        case 3: compare = 3; break;
        case 4: compare = 4; break;
        case 5: compare = 5; break;
        case 6: compare = 6; break;
        case 7: compare = 7; break;
        }
        Gfx_SetAlphaCompare(gGraphics, compare, (s32)(255.5f * self->alphaLimit), 1, 0, 255);
    } else {
        Gfx_SetAlphaCompare(gGraphics, 7, 255, 1, 7, 255);
    }
    Gfx_SetTextured(gGraphics, 1);
    Gfx_SetVertexColor(gGraphics, 0);
    Gfx_SetLighting(gGraphics, self->lighting);
    Gfx_SetFogEnable(gGraphics, self->fog);
}
#pragma cplusplus reset
#pragma pop

void RenderState_End(void *arg0) {
    M2C_UNK Gfx_SetLighting(s32, u8);
    M2C_UNK Gfx_SetTextured(s32, u8);
    M2C_UNK Gfx_SetVertexColor(s32, u8);
    M2C_UNK Gfx_SetColorUpdate(s32, u8);
    M2C_UNK Gfx_SetAlphaUpdate(s32, u8);
    M2C_UNK Gfx_SetZMode(s32, u8, s32, u8);
    M2C_UNK Gfx_SetCullMode(s32, s32);
    M2C_UNK Gfx_SetZCompLoc(s32, u8);
    M2C_UNK Gfx_SetFogEnable(s32, u8);
    M2C_UNK Gfx_SetBlendMode(s32, s32, s32, s32, s32);
    M2C_UNK Gfx_SetAlphaCompare(s32, s32, u8, s32, s32, u8);
    extern s32 gGraphics;
    Gfx_SetZCompLoc(gGraphics, M2C_FIELD(arg0, u8 *, 0x1C));
    Gfx_SetBlendMode(gGraphics, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x2C));
    Gfx_SetColorUpdate(gGraphics, M2C_FIELD(arg0, u8 *, 0x30));
    Gfx_SetAlphaUpdate(gGraphics, M2C_FIELD(arg0, u8 *, 0x31));
    Gfx_SetZMode(gGraphics, M2C_FIELD(arg0, u8 *, 0x32), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 *, 0x38));
    Gfx_SetCullMode(gGraphics, M2C_FIELD(arg0, s32 *, 0x3C));
    Gfx_SetAlphaCompare(gGraphics, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, u8 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, u8 *, 0x50));
    Gfx_SetTextured(gGraphics, M2C_FIELD(arg0, u8 *, 0x51));
    Gfx_SetVertexColor(gGraphics, M2C_FIELD(arg0, u8 *, 0x52));
    Gfx_SetLighting(gGraphics, M2C_FIELD(arg0, u8 *, 0x53));
    Gfx_SetFogEnable(gGraphics, M2C_FIELD(arg0, u8 *, 0x54));
}

void fn_8001A720(void) {

}

void fn_8001A724(void) {

}

s32 fn_8001A728(void) { return 0; }

void *lbl_80146920[5] = { 0, 0, (void *)fn_80019660, (void *)fn_8001A724, (void *)fn_8001A720 };
void *lbl_80146934[7] = {
    0, 0, (void *)RefObject_Release, (void *)fn_8001A728, (void *)RenderState_Destroy, (void *)RenderState_Begin, (void *)RenderState_End
};
void * lbl_8031AB88;
void * lbl_8031AB84;
void * lbl_8031AB80;
void * lbl_8031AB7C;
void * lbl_8031AB78;
void * lbl_8031AB74;
void * lbl_8031AB70;
void * lbl_8031AB6C;
void * lbl_8031AB68;
void * lbl_8031AB64;
void * lbl_8031AB60;
void * lbl_8031AB5C;
s32 lbl_8031AB58;
s32 lbl_8031AB54;
void ** gCurrentRenderState;
s32 gRenderStateCount;
u32 lbl_8031AB48;
