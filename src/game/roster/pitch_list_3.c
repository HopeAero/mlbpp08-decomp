/* Functions from 0x00089F2C to 0x0008A290 of ovl_main. */
#include "common.h"
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void *FileData_LoadTexture(s32, u32);
extern void *FileData_LoadPalette(s32, u32);
extern void *Surf_Create(s32, void *, s32, void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetData(void *, void *);
#pragma cplusplus on
struct VObjB8094Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
class VCallObj96324 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};
class VCallObj89274 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void *lbl_1_data_9464[];
extern void Screen_AttachNode(void *, s32);
extern u8 *gAtBat;
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void *Memory_New(u32);
void Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void*);
extern u8 *gAtBat;

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
/* follows the pitch the player has chosen: big icon, flash and level */
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *FileData_LoadPalette(s32, u32);
#pragma cplusplus reset


extern void Surf_SetQuad(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
#pragma inline_depth(smart)
extern void Surf_SetQuadCount(void *, s32);

#pragma ppc_iro_level 1
#pragma opt_lifetimes off
extern void *PitchSpeed_Destroy(void *arg0, int arg1);


#pragma opt_lifetimes reset
#pragma ppc_iro_level reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma optimization_level 1


#pragma optimization_level reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void Picture_SetData(void *, void *);


#pragma cplusplus on
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" void *FileData_LoadPalette(s32, u32);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void Picture_SetData(void *, void *);
/* Creates the panel with the speed of the pitch. */
extern "C" void *PitchSpeed_New(s32 arg0) {
    u8 *obj = (u8 *)Memory_New(0x130);
    if (obj != 0) {
        *(void **)obj = ((u8 *)lbl_1_data_9464);
        Picture_Create(obj + 0x20);
        *(f32 *)(obj + 0x120) = 0.0f;
        *(f32 *)(obj + 0x124) = 0.0f;
        *(s16 *)(obj + 0x128) = 0x10;
        *(s16 *)(obj + 0x12A) = 0x10;
    }
    if (obj == 0) {
        return 0;
    }
    *(void **)(obj + 4) = FileData_LoadTexture(0x78, 0x40000020);
    *(void **)(obj + 8) = FileData_LoadTexture(0x78, 0x40004060);
    *(void **)(obj + 0xC) = FileData_LoadPalette(0x78, 0x400060C0);
    *(u8 **)(obj + 0x10) = (u8 *)Surf_Create(2, obj + 4, 1, obj + 0xC, 4);
    Screen_AttachNode(obj + 0x20, arg0);
    Picture_SetAutoPos(obj + 0x20, 0);
    Picture_SetData(obj + 0x20, *(u8 **)(obj + 0x10) + 0x1C);
    ((VObjB8094Cls *)(obj + 0x20))->vf10(0);
    return obj;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Frees the panel with the speed of the pitch. */
extern "C" void *PitchSpeed_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)((u8 *)arg0 + 0x10);
        *(void **)arg0 = ((u8 *)lbl_1_data_9464);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x10) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0x20, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
typedef struct {
    u8 pad0[0x10];
    void *quads;            /* 0x10 */
    u8 pad14[0x128 - 0x14];
    u16 cellWidth;          /* 0x128 */
    u16 cellHeight;         /* 0x12A */
} SpeedLabel_8A0E4;
extern u8 Pitch_KmhToMph(u8);
extern void Math_SplitThreeDigits(u8, u16 *, u16 *, u16 *);
extern void Surf_SetQuad(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void Surf_SetQuadCount(void *, s32);
/* column and row of each digit in its image */
extern u8 s_digits_8A0E4[10][2] ;
/* writes the speed of the pitch, without zeros in front, and its unit */
void Hud_DrawPitchSpeed(SpeedLabel_8A0E4 *self) {
    u16 digits[3];
    s32 x;
    s32 count;
    s32 i;
    Math_SplitThreeDigits(Pitch_KmhToMph((u8)*(f32 *)(gAtBat + 0x376F4)), &digits[0], &digits[1], &digits[2]);
    count = 0;
    for (i = 0, x = 0; i < 3; i++, x += 11) {
        if (i == 0 && digits[0] == 0) {
            continue;
        }
        if (i == 1 && digits[0] == 0 && digits[1] == 0) {
            continue;
        }
        Surf_SetQuad(self->quads, count, 0, 0, (s16)x, 0, (s16)(self->cellWidth * s_digits_8A0E4[digits[i]][0]),
            (s16)(self->cellHeight * s_digits_8A0E4[digits[i]][1]), (s16)self->cellWidth, (s16)self->cellHeight, 0);
        count++;
    }
    Surf_SetQuad(self->quads, count, 1, 0, 0x24, 0, 0, 0, 0x20, 0x10, 0);
    Surf_SetQuadCount(self->quads, count + 1);
}


/* Puts the speed of the pitch at a place of the screen. */
void PitchSpeed_SetPos(u8 *arg0, f32 arg1, f32 arg2) {
    *(f32 *)(arg0 + 0x120) = arg1;
    *(f32 *)(arg0 + 0x124) = arg2;
    *(f32 *)(arg0 + 0x60) = *(f32 *)(arg0 + 0x120) - 33.0f;
    *(f32 *)(arg0 + 0x64) = *(f32 *)(arg0 + 0x124);
}

#pragma cplusplus on
#pragma dont_inline on
/* Shows or hides the speed of the pitch. */
extern "C" void PitchSpeed_SetVisible(void *arg0, int arg1) {
    ((VCallObj96324 *)((char *)arg0 + 0x20))->vf10();
}


u8 s_digits_8A0E4[10][2] = {
    { 0, 0 },
    { 1, 0 },
    { 2, 0 },
    { 3, 0 },
    { 4, 0 },
    { 5, 0 },
    { 6, 0 },
    { 7, 0 },
    { 0, 1 },
    { 1, 1 }
};
void *lbl_1_data_9464[3] = { 0, 0, (void *)PitchSpeed_Destroy };
