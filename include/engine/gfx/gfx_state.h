/* The renderer: everything the engine keeps about the picture it is drawing. There is only one (gGfx, gGraphics, Engine_GetGraphics).
   Most of it is a copy of what the GPU was last told, so that a setter can skip a call that changes nothing (cacheValid).
   The numbers of the GPU settings (compare functions, blend factors, TEV operations...) are the GX ones. */
#ifndef ENGINE_GFX_GFX_STATE_H
#define ENGINE_GFX_GFX_STATE_H

#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) GfxVec4; /* a colour is r, g, b, a in this order, from 0 to 1 */

typedef struct { f32 x, y, z; } GfxVec;

typedef struct { f32 m[3][4]; } GfxMtx34;

typedef struct { f32 m[4][4]; } GfxMtx44;

typedef struct { f32 x, y, w, h, nearZ, farZ; } GfxViewport;

typedef struct { s32 x0, y0, x1, y1; } GfxRect;

typedef struct { s32 x, y, w, h; } GfxArea;

typedef struct { u8 r, g, b, a; } GfxColor8;

/* Video mode, as the SDK declares it. */
typedef struct GXRenderModeObj {
    u32 viTVmode;
    u16 fbWidth;
    u16 efbHeight;
    u16 xfbHeight;
    u16 viXOrigin;
    u16 viYOrigin;
    u16 viWidth;
    u16 viHeight;
    u32 xFBmode; /* 0: the frame buffer holds one field */
    u8 field_rendering;
    u8 aa;
    u8 sample_pattern[12][2];
    u8 vfilter[7];
} GXRenderModeObj;

typedef struct { u8 black : 1; u8 copying : 1; u8 rest : 6; } GfxVideoFlags;
typedef struct { u8 ready : 1; u8 rest : 7; } GfxFrameFlags;

typedef struct GfxState {
    void *vtbl;
    u8 textures[0x1E14 - 4];          /* TexSet: the textures loaded in the GPU */
    u8 mtxStack[0x10];                /* MtxStack */
    s32 frameSkip;                    /* 2: a late frame is not drawn (Gfx_IsFrameLate) */
    u8 frameLate;                     /* a retrace went by while the frame was being made */
    GXRenderModeObj renderMode;
    u8 copyVertFilter;                /* the copy to the frame buffer uses renderMode.vfilter */
    s32 firstFifoSize;
    void *firstFifo;                  /* command buffer given to GXInit; Gfx_InitFifo changes it for the big one */
    void *firstFifoObj;
    volatile GfxVideoFlags flags;     /* black: the screen is black until the first retrace; copying: a frame is on its way to the frame buffer */
    GfxFrameFlags frameFlags[1];      /* ready: the GPU finished copying this frame buffer */
    void *frameBuffer[1];
    void *screenCopy;                 /* the picture as a texture (Gfx_RedrawScreenCopy) */
    s32 unk1E84;
    volatile s32 shownBuffer;         /* index of the frame buffer the television shows */
    volatile s32 nextBuffer;          /* index of the one the next frame goes to */
    s32 copyBuffer;                   /* index of the one being copied now */
    u32 retraceCount;                 /* retrace counter when the last frame ended */
    s32 postRetraceCount;
    u8 pad1E9C[0x1EA8 - 0x1E9C];
    s32 unk1EA8;
    u8 pad1EAC[0x1EB4 - 0x1EAC];
    void *fifo;                       /* command buffer in use */
    s32 fifoSize;
    void *frameEnd;                   /* where the commands of the last frame end */
    void *previousFrameEnd;
    s32 baseWidth;                    /* 640 x 480; only the constructor writes these two */
    s32 baseHeight;
    s32 width;                        /* size of the picture in pixels */
    s32 height;
    s32 pixelFormat;                  /* format of the GPU's own frame buffer (GXSetPixelFmt) */
    s32 unk1ED8[6];
    f32 orthoScale[2];                /* size of the picture / size an orthographic camera sees */
    u8 pad1EF8[8];
    f32 pixelAspect[2];               /* shape of a pixel: the cameras take width and height from here */
    u8 pad1F08[0x1F1C - 0x1F08];
    s32 unk1F1C[3];
    u8 pad1F28[0x1F3C - 0x1F28];
    f32 viewportOffsetX;
    f32 viewportOffsetY;
    GfxViewport viewport;             /* the one asked for; the offset is not in it */
    GfxMtx34 viewMatrix;              /* from the world to the camera */
    GfxMtx44 projection;
    GfxMtx34 modelMatrix;             /* from the object to the world */
    GfxMtx34 modelView;               /* viewMatrix * modelMatrix: matrix 0 of the GPU */
    u8 *matrixList;                   /* last list given to Gfx_LoadMatrixList */
    u8 hasBones;
    GfxMtx34 *boneMatrices;           /* modelView first, then one matrix per bone */
    s32 boneCount;
    u8 pad203C[4];
    f32 tevColor[4];                  /* colour that tints everything: register 0 of the TEV (Gfx_SetTevColor) */
    f32 frameRate;
    f32 frameTime;                    /* seconds of a frame: 1 / frameRate */
    u8 textured;
    u8 lighting;
    u8 vertexColor;
    u8 linearFilter;
    s32 wrapS;                        /* 0 clamp, 1 repeat, 2 mirror */
    s32 wrapT;
    GfxVec4 ambient;
    GfxVec4 keyDir;                   /* light of the materials; ModelRender_SetSurface uses its colour */
    GfxVec4 keyColor;
    GfxVec4 lightDir[2];              /* the two lights of the GPU */
    GfxVec4 lightColor[2];
    s32 cullMode;
    u8 zCompLoc;                      /* 1: the depth test is done before the texture */
    u8 fog;
    GfxRect scissor;                  /* the one asked for, cut to the screen */
    GfxArea scissorArea;              /* the same as the GPU got it */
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
    s32 fogType;
    f32 fogStart;
    f32 fogEnd;
    f32 fogNear;
    f32 fogFar;
    GfxColor8 fogColor;
    f32 viewportRaw[6];               /* the viewport as the GPU got it */
    s32 clipMode;
    s32 zTextureOp;
    s32 zTextureFormat;
    s32 zTextureBias;
    u8 cacheValid;                    /* 0: send everything to the GPU even if it looks the same */
    s32 colorChannels;
    s32 tevStages;                    /* how many of each are in use; the Gfx_Add... functions take the next one */
    s32 texMaps;
    s32 texCoords;
    s32 tevMode;                      /* what Gfx_SetTextured left set up: 1 texture, 2 vertex colour; 0 something else. Nobody reads it */
    u8 *clearList;                    /* display list and vertices that cover the screen (Gfx_CreateClearQuads) */
    GfxVec *clearVertices;
    s32 clearListSize;
    s32 unk21A4;
    s32 unk21A8;
    s32 unk21AC;
    u8 unk21B0;
    u8 unk21B1;
    volatile s32 unk21B4; /* FAKEMATCH: that this word is volatile is a guess (nobody else uses it; it only gives the original's
                             order of the last store). That the flags above are volatile is proved: callbacks change them. */
} GfxState;

#endif
