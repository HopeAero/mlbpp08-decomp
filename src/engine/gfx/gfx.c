/* Functions from 0x80041780 to 0x80042730. */
#include "common.h"
extern void *lbl_80155D58[];
#include "unk8003E330.h"
typedef struct { f32 x, y, z; } GfxVec;
typedef struct { GfxVec pos; GfxVec up; GfxVec at; f32 unk24, unk28, unk2C; } GfxCamera;
typedef struct { f32 m[3][4]; } GfxMtx34;
typedef struct { f32 m[4][4]; } GfxMtx44;
typedef struct { f32 x, y, w, h, nearZ, farZ; } GfxViewport;
typedef struct GfxState {
    u8 pad0[0x1E40];
    s32 unk1E40;
    u8 pad1E44[0x1ECC - 0x1E44];
    s32 width;
    s32 height;
    u8 pad1ED4[0x1F3C - 0x1ED4];
    f32 offsetX;
    f32 offsetY;
    GfxViewport viewport;
    GfxCamera camA;
    GfxMtx44 proj;
    GfxCamera camB;
    GfxMtx34 view;
    s32 matrixList;
    u8 hasBones;
    void *boneMatrices;
    s32 boneCount;
    u8 pad203C[0x2040 - 0x203C];
    f32 tevColor[4];
    u8 pad2050[0x2059 - 0x2050];
    u8 lighting;
    u8 vertexColor;
    u8 pad205B[0x20E0 - 0x205B];
    s32 cullMode;
    u8 zCompLoc;
    u8 pad20E5[0x2108 - 0x20E5];
    u8 colorUpdate;
    u8 alphaUpdate;
    s32 alphaComp0;
    u8 alphaRef0;
    s32 alphaOp;
    s32 alphaComp1;
    u8 alphaRef1;
    u8 pad211D[0x2124 - 0x211D];
    u8 zEnable;
    s32 zFunc;
    u8 zUpdate;
    s32 blendType;
    s32 blendSrc;
    s32 blendDst;
    s32 blendOp;
    u8 pad2140[0x2158 - 0x2140];
    f32 viewportRaw[6];
    s32 clipMode;
    u8 pad2174[0x2180 - 0x2174];
    u8 cacheValid;
    s32 colorChannels;
    s32 tevStages;
    s32 texMaps;
    s32 texCoords;
    s32 unk2194;
    s32 quadList;
    s32 quadVertices;
    s32 quadSize;
} GfxState;
extern void *lbl_80155D68[];
void Node_Init(void *);
void Node_Destroy(void *, int);
void Sprite_Create(void *);
void Sprite_Destroy(void *, int);

#pragma cplusplus on
struct VBase5C {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v5C(s32);
};
struct Vec4_42730 {
    f32 x, y, z, w;
    Vec4_42730(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma cplusplus on
struct PtmfHolder {
    char pad0[8];
    void (PtmfHolder::*pmf8)();
    char pad14[0x3c - 0x14];
    void (PtmfHolder::*pmf3C)();
    char pad48[0x60 - 0x48];
    void (PtmfHolder::*pmf60)();
    char pad6C[0x14C - 0x6C];
    s32 requestKind;
    s32 path;
    s8 permission;
    char pad155[3];
    s32 result;
    u8 fileOpen;
    char pad15D[3];
    s32 ioResult;
    s32 cardFlags;
    s32 buffer;
    s32 filePos;
    s32 bytesLeft;
    s32 size;
    s32 start;
    s32 data;
    s32 dataPos;
    char pad184[12];
    s32 waitFrames;
    s8 waiting;
    char pad195[11];
    void (PtmfHolder::*pmf1A0)(s32);
};
extern "C" void (PtmfHolder::*gHomeMenuStates[])();
extern "C" void (PtmfHolder::*gHomeMenuDrawStates[])();
extern "C" void (PtmfHolder::*lbl_80155FFC)(s32);
extern "C" void (PtmfHolder::*lbl_80155FF0)(s32);
extern "C" void (PtmfHolder::*lbl_80155FD8)(s32);
extern "C" void (PtmfHolder::*lbl_80155FE4)(s32);
extern "C" void (PtmfHolder::*lbl_80155FCC)(s32);
extern "C" void (PtmfHolder::*lbl_80155FC0)(s32);

extern "C" void (PtmfHolder::*lbl_80155FB4)(s32);
extern "C" void (PtmfHolder::*lbl_80155FA8)(s32);
extern "C" void (PtmfHolder::*lbl_80155F90)(s32);
extern "C" void (PtmfHolder::*lbl_80155F9C)(s32);

#pragma cplusplus reset

typedef struct Unk800423CCEntry {
    u8 ready;
    u8 used;
    u8 unk2[2];
    s32 data;
    s32 length;
} Unk800423CCEntry;

typedef struct Unk800423CC {
    void *vtbl;
    s32 count;
    s32 index;
    s32 size;
    Unk800423CCEntry *entries;
    s32 cursor;
} Unk800423CC;
s32 Memory_Free(s32);
void Memory_DeleteArray(void *);
void Gfx_WaitDrawDone(s32);


void *memset(void *, int, unsigned long);


extern s32 Engine_GetGraphics(void);


extern struct { u8 unk0[32]; } gMem2Heap;


extern void* Memory_NewArray(s32);
extern void KPADSetPosParam(void*, f32, f32);
extern void KPADSetHoriParam(void*, f32, f32);
extern void KPADSetDistParam(void*, f32, f32);
extern void KPADSetAccParam(void*, f32, f32);
extern void* memset(void*, int, u32);
extern void *lbl_80155CF0[];
extern Unk8003E330* Pad_Create(Unk8003E330*);


void* Remote_Create(void* arg0) {
    void* result = arg0;
    Pad_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_80155CF0);
    return result;
}

extern void Pad_Destroy(void*, int);
extern void Memory_Delete(void*);
s32 Remote_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Pad_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Sets the remote's KPAD smoothing parameters and allocates a history of `count` pad states. */
s32 Remote_Init(void *arg0, s32 arg1) {
    s32 size;
    void *buffer;
    s32 result;
    if (arg1 <= 0) {
        result = 0;
    } else {
        KPADSetPosParam(M2C_FIELD(arg0, void **, 4), 0.1f, 0.9f);
        KPADSetHoriParam(M2C_FIELD(arg0, void **, 4), 0.1f, 0.9f);
        KPADSetDistParam(M2C_FIELD(arg0, void **, 4), 0.1f, 0.9f);
        KPADSetAccParam(M2C_FIELD(arg0, void **, 4), 0.1f, 0.9f);
        size = arg1 << 5;
        buffer = Memory_NewArray(size);
        M2C_FIELD(arg0, void **, 0x74) = buffer;
        memset(buffer, 0, size);
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        result = 1;
    }
    return result;
}

/* 1 = remote alone, 2 = with nunchuk, 3 = with classic controller, 4 = anything else or nothing. */
s32 Remote_GetDeviceKind(Unk8003E330 *arg0)
{
  u8 *Pad_GetManager(Unk8003E330 *);
  s32 index = arg0->unk4;
  u8 *entry = Pad_GetManager(arg0) + (index * 0x840);
  s32 value = entry[0x6FC];
  s32 result;
  if (value == 0)
  {
    goto case0;
  }
  if (value == 1)
  {
    goto case1;
  }
  if (value == 2)
  {
    goto case2;
  }
  value = 4;
  goto fallback;
  case0:
  result = 1;

  goto done;
  case1:
  result = 2;

  goto done;
  case2:
  result = 3;

  goto done;
  fallback:
  result = value;

  done:
  return result;

}

s32 Remote_IsKnownDevice(Unk8003E330 *arg0) {
    u8 *Pad_GetManager(Unk8003E330 *);
    s32 index = arg0->unk4;
    u8 *entry = Pad_GetManager(arg0) + (index * 0x840);
    s32 value = entry[0x6FC];
    s32 result;
    if (value == 0) {
        goto case0;
    }
    if (value == 1) {
        goto case1;
    }
    if (value == 2) {
        goto case2;
    }
    value = 4;
    goto fallback;
    case0:
    result = 1;
    goto done;
    case1:
    result = 2;
    goto done;
    case2:
    result = 3;
    goto done;
    fallback:
    result = value;
    done:
    return result != 4;
}

void Remote_StartRumble(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = fn_80010CC0(arg1);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
}

#pragma cplusplus on
/* A null pattern stops the rumble. */
extern "C" void Remote_StartRumblePattern(VBase5C* arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->v5C(0);
        return;
    }
    M2C_FIELD(arg0, s32*, 0xC) = -1;
    M2C_FIELD(arg0, s32*, 0x7C) = arg1;
    M2C_FIELD(arg0, s32*, 0x80) = 0;
    M2C_FIELD(arg0, s32*, 0x84) = 0;
}
#pragma cplusplus on
typedef struct Step_80041F7C { s32 wait; f32 level; } Step_80041F7C;
typedef struct Script_80041F7C { u32 flags; Step_80041F7C *steps; } Script_80041F7C;
typedef struct Obj_80041F7C { u8 pad0[4]; s32 chan; u8 paused; u8 pad9[0x7C - 9]; Script_80041F7C *script; s32 pos; s32 timer; } Obj_80041F7C;
extern "C" { u8 *Pad_GetManager(Unk8003E330 *); s32 PadManager_IsMotorEnabled(void); void WPADControlMotor(s32, s32); }
static inline s32 Mode_80041F7C(u8 *p, s32 chan) {
    switch ((p + chan * 2112)[1788]) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    default:
        return 4;
    }
}
static inline void Stop_80041F7C(Obj_80041F7C *o) {
    if (o->script != 0) {
        o->script = 0;
        WPADControlMotor(o->chan, 0);
    }
}
#pragma cplusplus on
/* Repeat state of one button: how long it has been held and whether this frame counts as a press. */
struct Repeat_80041A30 {
    u8 trigger : 1;
    u16 held : 15;
    u16 cycle;
};
struct PadState_80041A30 { u32 buttons; s32 unk4; f32 stickX, stickY, subX, subY, triggerR, triggerL; };
/* One sample of a remote (KPADStatus): buttons, kind of extension and the extension's own data. */
struct PadSample_80041A30 {
    u32 hold;
    u8 pad4[0x5C - 4];
    u8 extension;
    u8 pad5D[3];
    union {
        struct { f32 x, y; } nunchuk;
        struct { u32 hold; s32 unk4, unk8; f32 lx, ly, rx, ry, lt, rt; } classic;
    } ext;
};
struct PadManager_80041A30 {
    u8 pad0[0x6A0];
    PadSample_80041A30 samples[4][16];
};
struct Pad_80041A30 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual s32 IsDown(u32 button);
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual f32 Stick(s32 vertical);
    s32 channel;
    u8 pad8[8];
    s32 index;
    s32 count;
    Repeat_80041A30 buttons[19];
    Repeat_80041A30 stick[4];
};
extern "C" {
    extern u32 lbl_8031A068;
    extern u32 lbl_8031A06C;
    extern f32 lbl_8031A070;
    s32 Pad_GetState(void *);
    u8 *Pad_GetManager(Unk8003E330 *);
    u32 Remote_ConvertButtons(void *, u32);
    s32 Remote_ConvertClassicButtons(void *, u32);
    void Remote_UpdateRumble(void *);
}
static inline void Step_80041A30(Repeat_80041A30 *r, s32 down) {
    if (down) {
        if (r->held > lbl_8031A068) {
            if (r->cycle == 0) {
                r->trigger = 1;
            } else {
                r->trigger = 0;
            }
            r->cycle++;
            r->cycle %= lbl_8031A06C;
        } else {
            if (r->held == 0) {
                r->trigger = 1;
            } else {
                r->trigger = 0;
            }
            r->held++;
        }
    } else {
        r->trigger = 0;
        r->held = 0;
        r->cycle = 0;
    }
}
static inline void Clamp_80041A30(f32 *v, f32 lo, f32 hi) {
    if (*v < lo) {
        *v = lo;
    } else if (*v > hi) {
        *v = hi;
    }
}
/* Per-frame update of one controller: button repeat, then buttons and sticks of the remote and its extension. */
extern "C" void Remote_Update(void *arg0) {
    Pad_80041A30 *p = (Pad_80041A30 *)arg0;
    u32 i;
    Repeat_80041A30 *r;
    PadState_80041A30 *state;
    s32 channel;
    PadSample_80041A30 *sample;

    r = p->buttons;
    for (i = 0; i < 19; i++, r++) {
        Step_80041A30(r, p->IsDown(i));
    }
    r = p->stick;
    for (i = 0; i < 4; i++, r++) {
        bool down = false;
        switch (i) {
        case 0:
            down = p->Stick(1) <= -lbl_8031A070;
            break;
        case 1:
            down = p->Stick(1) >= lbl_8031A070;
            break;
        case 2:
            down = p->Stick(0) <= -lbl_8031A070;
            break;
        case 3:
            down = p->Stick(0) >= lbl_8031A070;
            break;
        }
        Step_80041A30(r, down);
    }
    p->index = (p->index + 1) % p->count;
    state = (PadState_80041A30 *)Pad_GetState(p);
    state->buttons = 0;
    state->unk4 = 0;
    state->stickX = 0.0f;
    state->stickY = 0.0f;
    state->subX = 0.0f;
    state->subY = 0.0f;
    state->triggerR = 0.0f;
    state->triggerL = 0.0f;
    channel = p->channel;
    sample = ((PadManager_80041A30 *)Pad_GetManager((Unk8003E330 *)p))->samples[channel];
    state = (PadState_80041A30 *)Pad_GetState(p);
    state->buttons |= Remote_ConvertButtons(p, sample->hold);
    switch (sample->extension) {
    case 1:
        state->stickX += sample->ext.nunchuk.x;
        state->stickY += -sample->ext.nunchuk.y;
        break;
    case 2:
        state->buttons &= 0x2000;
        state->buttons |= Remote_ConvertClassicButtons(p, sample->ext.classic.hold);
        state->stickX += sample->ext.classic.lx;
        state->stickY += -sample->ext.classic.ly;
        state->subX += sample->ext.classic.rx;
        state->subY += -sample->ext.classic.ry;
        state->triggerL += sample->ext.classic.lt;
        state->triggerR += sample->ext.classic.rt;
        break;
    }
    Clamp_80041A30(&state->stickX, -1.0f, 1.0f);
    Clamp_80041A30(&state->stickY, -1.0f, 1.0f);
    Clamp_80041A30(&state->subX, -1.0f, 1.0f);
    Clamp_80041A30(&state->subY, -1.0f, 1.0f);
    Clamp_80041A30(&state->triggerL, 0.0f, 1.0f);
    Clamp_80041A30(&state->triggerR, 0.0f, 1.0f);
    Remote_UpdateRumble(p);
}
#pragma cplusplus reset

extern "C" void Remote_UpdateRumble(void *arg0) {
    Obj_80041F7C *o = (Obj_80041F7C *)arg0;
    Step_80041F7C *step;

    if (o->paused == 0) {
        Stop_80041F7C(o);
    }
    if (o->script != 0) {
        if (o->timer > 0) {
            o->timer--;
        } else {
            step = &o->script->steps[o->pos];
            if (step->wait == 0) {
                if (o->script->flags & 1) {
                    o->pos = 0;
                    step = o->script->steps;
                } else {
                    o->script = 0;
                    WPADControlMotor(o->chan, 0);
                    o->script = 0;
                    o->pos = 0;
                    return;
                }
            }
            o->timer = step->wait;
            o->pos++;
            if (step->level > 0.0f) {
                if (Mode_80041F7C(Pad_GetManager((Unk8003E330 *)o), o->chan) != 3 && ((u32 (*)(u8 *))PadManager_IsMotorEnabled)(Pad_GetManager((Unk8003E330 *)o)) == 1) {
                    WPADControlMotor(o->chan, 1);
                }
            } else {
                WPADControlMotor(o->chan, 0);
            }
        }
    }
}
#pragma cplusplus reset


extern "C" void DisplayListBuffer_Create(u32 *p) {
    p[0] = (u32)((u8 *)lbl_80155D58);
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

#pragma cplusplus reset

Unk800423CC *DisplayListBuffer_Destroy(Unk800423CC *arg0, s32 arg1) {
    u32 i;
    s32 offset;
    if (arg0 != NULL) {
        arg0->vtbl = ((u8 *)lbl_80155D58);
        Gfx_WaitDrawDone(Engine_GetGraphics());
        if (arg0->entries != 0) {
            for (i = 0, offset = 0; i < (u32)arg0->count; offset += 12, i++) {
                Memory_Free(M2C_FIELD((u8 *)arg0->entries + offset, s32 *, 4));
            }
            if (arg0->entries != 0) {
                Memory_DeleteArray(arg0->entries);
                arg0->entries = 0;
            }
            arg0->size = 0;
            arg0->count = 0;
            arg0->index = 0;
            arg0->cursor = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma push
#pragma use_lmw_stmw on
typedef struct Buf_80042204 { u8 b0; u8 b1; void *data; s32 unk8; } Buf_80042204;
typedef struct Ring_80042204 { u8 pad0[4]; u32 count; u32 index; u32 size; Buf_80042204 *bufs; void *current; } Ring_80042204;
static inline void Release_80042204(Ring_80042204 *p) {
    u32 i;
    Gfx_WaitDrawDone(Engine_GetGraphics());
    if (p->bufs != 0) {
        for (i = 0; i < p->count; i++) {
            Memory_Free((s32)p->bufs[i].data);
        }
        if (p->bufs != 0) {
            Memory_DeleteArray(p->bufs);
            p->bufs = 0;
        }
        p->size = 0;
        p->count = 0;
        p->index = 0;
        p->current = 0;
    }
}
s32 DisplayListBuffer_Init(void *arg0, u32 count, u32 size) {
    s32 Engine_GetGraphics(void);
    void Gfx_WaitDrawDone(s32);
    s32 Memory_Free(s32);
    int Heap_Alloc();
    void Memory_DeleteArray(void *);
    extern u8 gMem1Heap[];
    Ring_80042204 *p = arg0;
    u32 i;

    Release_80042204(p);
    size = (size + 31) & ~31;
    p->bufs = Memory_NewArray(count * 12);
    for (i = 0; i < count; i++) {
        p->bufs[i].b1 = 0;
        p->bufs[i].b0 = 0;
        p->bufs[i].data = (void *)Heap_Alloc(gMem1Heap, size, 32);
        if (p->bufs[i].data == 0) {
            Release_80042204(p);
            return 0;
        }
        memset(p->bufs[i].data, 0, size);
    }
    p->index = 0;
    p->size = size;
    p->count = count;
    p->current = p->bufs[p->index].data;
    return 1;
}
#pragma pop


void DisplayListBuffer_Release(Unk800423CC *arg0) {
    u32 i;
    Gfx_WaitDrawDone(Engine_GetGraphics());
    if (arg0->entries != 0) {
        for (i = 0; i < arg0->count; i++) {
            Memory_Free(arg0->entries[i].data);
        }
        if (arg0->entries != 0) {
            Memory_DeleteArray(arg0->entries);
            arg0->entries = 0;
        }
        arg0->size = 0;
        arg0->count = 0;
        arg0->index = 0;
        arg0->cursor = 0;
    }
}

s32 DisplayListBuffer_GetSize(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 DisplayListBuffer_GetWriteCursor(Unk800423CC *arg0) {
    s32 index = arg0->index;
    Unk800423CCEntry *entries = arg0->entries;
    if (entries[index].used != 0) {
        s32 next = (index + 1) % arg0->count;
        arg0->index = next;
        arg0->cursor = entries[next].data;
        entries[next].ready = 0;
        arg0->entries[arg0->index].used = 0;
        arg0->entries[arg0->index].length = 0;
    }
    return arg0->cursor;
}

void DisplayListBuffer_EndWrite(Unk800423CC *arg0, u32 arg1) {
    Unk800423CCEntry *entry = &arg0->entries[arg0->index];
    u32 start = entry->data;
    if (start > arg1 || arg1 >= arg0->size + start) return; if (arg0->cursor == arg1) return; entry->length = arg1 - arg0->cursor; arg0->cursor = arg1; arg0->entries[arg0->index].ready = 1;
}

void DisplayListBuffer_Flush(Unk800423CC *arg0) {
    void DCFlushRange(void *, u32);
    DCFlushRange((void *)arg0->entries[arg0->index].data, arg0->size);
}

void DisplayListBuffer_Reset(Unk800423CC *arg0) {
    s32 index = arg0->index;
    Unk800423CCEntry *entries = arg0->entries;
    if (entries[index].used != 0) {
        s32 next = (index + 1) % arg0->count;
        arg0->index = next;
        arg0->cursor = entries[next].data;
        entries[next].ready = 0;
        arg0->entries[arg0->index].used = 0;
        arg0->entries[arg0->index].length = 0;
    }
    arg0->cursor = arg0->entries[arg0->index].data;
    arg0->entries[arg0->index].ready = 0;
}

s32 DisplayListBuffer_GetReadyList(Unk800423CC *arg0) {
    if (arg0->entries[arg0->index].ready != 0) {
        arg0->entries[arg0->index].used = 1;
        return arg0->entries[arg0->index].data;
    }
    return 0;
}

s32 DisplayListBuffer_GetReadySize(Unk800423CC *arg0) {
    if (arg0->entries[arg0->index].ready != 0) {
        return arg0->entries[arg0->index].length;
    }
    return 0;
}

void *DiscErrorScreen_Create(void *arg0) {
    Node_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_80155D68);
    Sprite_Create((u8 *)arg0 + 0x60);
    *(s32 *)((u8 *)arg0 + 0x170) = -1;
    return arg0;
}

void *DiscErrorScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Sprite_Destroy((u8 *)arg0 + 0x60, -1);
        Node_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void Node_EndDraw(void);
extern "C" void Node_ClearChanged(void);
extern "C" void Node_UpdateMatrix(void);
extern "C" void Node_Insert(void);
extern "C" void Node_QueryType(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_Update(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawSelf(void);
extern "C" void Node_Draw(void);
extern "C" void Node_DrawChildren(void);
extern "C" void fn_8003EE7C(void);
extern "C" void Pad_IsHeld(void);
extern "C" void Pad_IsPressed(void);
extern "C" void Pad_IsReleased(void);
extern "C" void Pad_IsRepeating(void);
extern "C" void Pad_IsAnyHeld(void);
extern "C" void Pad_IsAnyPressed(void);
extern "C" void Pad_IsAnyReleased(void);
extern "C" void Pad_GetAxisWithDeadZone(void);
extern "C" void Pad_GetAxis(void);
extern "C" void Pad_GetPressure(void);
extern "C" void Pad_IsButtonOrStickHeld(void);
extern "C" void Pad_IsButtonOrStickPressed(void);
extern "C" void Pad_IsButtonOrStickReleased(void);
extern "C" void Pad_IsButtonOrStickRepeating(void);
extern "C" void Pad_IsStickHeld(void);
extern "C" void Pad_IsStickPressed(void);
extern "C" void Pad_IsStickReleased(void);
extern "C" void Pad_IsStickRepeating(void);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" { void WPADControlMotor(s32, s32); }
#pragma cplusplus reset


#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
void *lbl_80155CF0[26] = {
    0, 0, (void *)Remote_Destroy, (void *)Remote_IsKnownDevice, (void *)fn_8003EE7C, (void *)Pad_IsHeld, (void *)Pad_IsPressed,
    (void *)Pad_IsReleased, (void *)Pad_IsRepeating, (void *)Pad_IsAnyHeld, (void *)Pad_IsAnyPressed, (void *)Pad_IsAnyReleased,
    (void *)Pad_GetAxisWithDeadZone, (void *)Pad_GetAxis, (void *)Pad_GetPressure, (void *)Pad_IsButtonOrStickHeld, (void *)Pad_IsButtonOrStickPressed,
    (void *)Pad_IsButtonOrStickReleased, (void *)Pad_IsButtonOrStickRepeating, (void *)Pad_IsStickHeld, (void *)Pad_IsStickPressed, (void *)Pad_IsStickReleased,
    (void *)Pad_IsStickRepeating, (void *)Remote_StartRumble, (void *)Remote_StartRumblePattern, 0
};
void *lbl_80155D58[4] = { 0, 0, (void *)DisplayListBuffer_Destroy, 0 };
void *lbl_80155D68[14] = {
    0, 0, (void *)DiscErrorScreen_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Node_DrawSelf, (void *)Node_EndDraw
};

#pragma pop

#pragma pop


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma schedule twice
#pragma scheduling reset


GfxMtx34 Mtx_Concat3(GfxCamera *, GfxCamera *);
void GXLoadPosMtxImm(GfxMtx34 *, s32);
void GXLoadNrmMtxImm3x3(f32 (*)[3], s32);


static inline void GfxUpdateView(GfxState *__restrict p) {
    f32 nrm[3][3];
    p->view = Mtx_Concat3(&p->camA, &p->camB);
    nrm[0][0] = p->view.m[0][0];
    nrm[0][1] = p->view.m[0][1];
    nrm[0][2] = p->view.m[0][2];
    nrm[1][0] = p->view.m[1][0];
    nrm[1][1] = p->view.m[1][1];
    nrm[1][2] = p->view.m[1][2];
    nrm[2][0] = p->view.m[2][0];
    nrm[2][1] = p->view.m[2][1];
    nrm[2][2] = p->view.m[2][2];
    GXLoadPosMtxImm(&p->view, 0);
    GXLoadNrmMtxImm3x3(nrm, 0);
}


#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


void Gfx_WaitDrawDone(s32 arg0);


#define GFX_MAX(a, b) ((a) > (b) ? (a) : (b))
#define GFX_MIN(a, b) ((a) > (b) ? (b) : (a))
#define GFX_ABS(a) ((a) >= 0 ? (a) : -(a))


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once
#pragma scheduling reset
#pragma scheduling reset


#pragma push
#pragma fp_contract off
#define GX_FIFO_F32 (*(volatile f32 *)0xCC008000)


#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004A0B0 (*(volatile f32 *)0xCC008000)


#pragma pop


#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004ABA4 (*(volatile f32 *)0xCC008000)


#pragma pop


#define MAX_4C3E0(a, b) ((a) > (b) ? (a) : (b))
#define MIN_4C3E0(a, b) ((a) > (b) ? (b) : (a))
#define ABS_4C3E0(a) ((a) >= 0 ? (a) : -(a))


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void (PtmfHolder::*gHomeMenuStates[])();

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
void WPADControlMotor(s32, s32);
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" { s32 Engine_GetGraphics(void); extern u8 gMem1Heap[]; }
#pragma cplusplus reset
#pragma pop


#pragma pop


#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


#define GX_FIFO_S16_8004DD84 (*(volatile s16 *)0xCC008000)
/* Draws the "HOME button not available" icon with the given opacity and puts the renderer state back. */


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset


s32 Memory_Free(s32);


#pragma cplusplus on


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset


#pragma cplusplus reset
/* End request setup. */
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156008)(s32);
extern "C" void DCFlushRange(void *, u32);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156014)(s32);
extern "C" void DCFlushRange(void *, u32);

#pragma cplusplus reset


#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156050)(s32);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_8015605C)(s32);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156068)(s32);
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156074)(s32);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156080)(s32);

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_8015608C)(s32);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156098)(s32);
extern "C" void (PtmfHolder::*lbl_801560A4)(s32);
static inline void Change_80050A54(PtmfHolder *arg0, void (PtmfHolder::*callback)(s32)) {
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
}
#pragma cplusplus reset


#pragma scheduling on
#pragma scheduling reset


#pragma dont_inline on
#pragma scheduling 603
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset


void Node_Init(void *);

extern void Node_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma peephole on
#pragma peephole reset

#pragma dont_inline on


#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {

#define WIDE_8004D994(screen) (*(s32 *)((u8 *)(screen) + 0xAC))

}
#pragma cplusplus reset
#pragma pop
