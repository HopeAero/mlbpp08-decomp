/* Functions from 0x00515178 to 0x00515A50 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *Memory_New(s32);
extern void Pane_Create(void *);
extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_144370[];
void *QuickPauseDetail_Create(void *arg0);
extern void Pane_Destroy(void *, s32);
extern void Memory_Delete(void *);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct fn_1_515178_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(s32 a, s32 b);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
};
extern "C" struct fn_1_515178_cls *QuickPauseDetail_New(s32 arg0) {
    struct fn_1_515178_cls *p = (struct fn_1_515178_cls *)Memory_New(0x110);
    if (p != 0) {
        p = (struct fn_1_515178_cls *)QuickPauseDetail_Create(p);
    }
    p->vf20(arg0, -1);
    p->vf3C();
    return p;
}
#pragma cplusplus reset

void *QuickPauseDetail_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_144370;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    memset((u8 *)arg0 + 0xEC, 0, 0x18);
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *QuickPauseDetail_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        *(void **)arg0 = (void *)lbl_1_data_144370;
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            if (*(VObjDel44E4D4 **)(arg0 + off + 0xEC)) {
                delete *(VObjDel44E4D4 **)(arg0 + off + 0xEC);
                *(VObjDel44E4D4 **)(arg0 + off + 0xEC) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0x104)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0x104);
            *(VObjDel44E4D4 **)(arg0 + 0x104) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE8)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE8);
            *(VObjDel44E4D4 **)(arg0 + 0xE8) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE4)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE4);
            *(VObjDel44E4D4 **)(arg0 + 0xE4) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xE0)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xE0);
            *(VObjDel44E4D4 **)(arg0 + 0xE0) = 0;
        }
        if (*(VObjDel44E4D4 **)(arg0 + 0xDC)) {
            delete *(VObjDel44E4D4 **)(arg0 + 0xDC);
            *(VObjDel44E4D4 **)(arg0 + 0xDC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
struct V5158C0 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32 x, f32 y);
};
#pragma cplusplus reset

static u32 lbl_1_data_144320[4] = { 0x40001128, 0x40000F40, 0x40001194, 0x400015D0 };
static u32 lbl_1_data_144330 = 0x400000E0;
static u32 lbl_1_data_144334 = 0x40000160;
static u32 lbl_1_data_144338[6] = {
    0x40000164, 0x40000168, 0x4000016C, 0x40000170, 0x40000174, 0x40000178,
};
static u32 lbl_1_data_144350[8] = {
    0x40000180, 0x40000184, 0x40000188, 0x4000018C, 0x40000190, 0x40000194, 0x400001A0, 0,
};
#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Layout_LoadPoint(void *, s32, u32);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 used, y, z, w; } __attribute__((aligned(16))) Vec5153EC;
class Obj5153EC {
    public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40(void *);
    virtual void v44(void *);
};
struct Self5153EC {
    u8 pad0[0xDC];
    void *unkDC;
    void *unkE0;
    void *unkE4;
    Obj5153EC *unkE8;
    Obj5153EC *ec[6];
    Obj5153EC *unk104;
};
extern "C" u16 lbl_1_rodata_14CF4[];
extern "C" void *Match_GetSide(void *);
extern "C" void *Match_GetRowPlayerRecord(void *, u8);
extern "C" s32 Match_GetRowPosition(void *, u8);
extern "C" void SurfBuilder_Clear(void *);
extern "C" void SurfBuilder_AddGroup(void *, s32, u32);
extern "C" s32 SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, s32);
extern "C" u8 *Match_GetRowPitchingRecord(void *, u8);
extern "C" u8 *Match_GetRowSeasonPitching(void *, u8);
extern "C" s32 Match_GetPlayerEra(void *, u8);
extern "C" s32 Match_GetPlayerAverage(void *, u8);
extern "C" s32 Match_GetPlayerRunsBattedIn(void *, u8);
extern "C" s32 Match_GetPlayerHomeRuns(void *, u8);
extern "C" u8 *Match_GetRowBattingRecord(void *, u8);
extern "C" void NumberText_SetEra(void *, s32, s32);
extern "C" void NumberText_SetAverage(void *, s32, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" u16 *Text_GetPlateResultWord(u8);
extern "C" s32 Font_GetLetterWidth(s32, s32);
static inline void SetA5153EC(void *o, s32 v) {
    NumberText_SetEra(o, (u16)v, 0);
}
static inline void SetB5153EC(void *o, s32 v) {
    NumberText_SetAverage(o, (u16)v, 0);
}
static inline void SetC5153EC(void *o, s32 v) {
    NumberText_SetValue(o, (u16)v, 1, 0);
}
static inline s32 EndMark5153EC(void) {
    s32 end = lbl_1_rodata_14CF4[0];
    return end;
}
static inline u8 *Row5153EC(u8 *p, s32 n) {
    u8 *row = p + n * 6;
    return row;
}
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma inline_depth(8)
extern "C" void QuickPauseDetail_ShowPlayer(void *self_, void *arg1, s32 arg2) {
    u16 *s;
    s32 k;
    s32 w;
    void *q;
    s32 n;
    s32 j;
    s32 c;
    s32 stop;
    s32 total;
    s32 m;
    Vec5153EC a;
    u16 buf[64];
    u8 *p = (u8 *)Match_GetSide(arg1);
    q = Match_GetRowPlayerRecord(p, arg2);
    n = ((u8 (*)(void *, u8))Match_GetRowPosition)(p, arg2);
    Self5153EC *t1 = (Self5153EC *)self_;
    SurfBuilder_Clear(t1->unkE0);
    SurfBuilder_AddGroup(t1->unkE0, 0x344, lbl_1_data_144320[n != 1]);
    SurfBuilder_AddGroup(t1->unkE0, 0x344, lbl_1_data_144320[2]);
    if (n != 1) {
        SurfBuilder_AddGroup(t1->unkE0, 0x344, lbl_1_data_144320[3]);
    }
    Picture_SetData(t1->unkE4, SurfBuilder_Build(t1->unkE0, 1));
    t1->unkE8->v44(q);
    t1->unk104->v10(n != 1);
    for (j = 0; j < 6; j++) {
        Math_ClearVec4(&a);
        if (n == 1) {
            Layout_LoadPoint(&a, 0x344, lbl_1_data_144338[j]);
        } else {
            Layout_LoadPoint(&a, 0x344, lbl_1_data_144350[j]);
        }
        Pane_SetPos(t1->ec[j], &a);
        t1->ec[j]->v10(1);
    }
    if (n == 1) {
        u8 *d = Match_GetRowPitchingRecord(p, arg2);
        u8 *e = Match_GetRowSeasonPitching(p, arg2);
        SetA5153EC(t1->ec[0], Match_GetPlayerEra(p, p[arg2 * 6 + 8]));
        NumberText_SetValue(t1->ec[1], *(u16 *)(d + 4), 1, 0);
        NumberText_SetValue(t1->ec[2], d[0x10], 1, 0);
        NumberText_SetValue(t1->ec[3], *(u16 *)(e + 4), 1, 0);
        NumberText_SetValue(t1->ec[4], *(u16 *)(e + 6), 1, 0);
        NumberText_SetValue(t1->ec[5], *(u16 *)(e + 8), 1, 0);
    } else {
        u8 *d = Match_GetRowBattingRecord(p, arg2);
        u8 *e = Row5153EC(p, arg2);
        SetB5153EC(t1->ec[0], Match_GetPlayerAverage(p, e[8]));
        SetC5153EC(t1->ec[1], Match_GetPlayerRunsBattedIn(p, e[8]));
        SetC5153EC(t1->ec[2], Match_GetPlayerHomeRuns(p, e[8]));
        NumberText_SetValue(t1->ec[3], d[0x16], 1, 0);
        t1->ec[4]->v10(0);
        t1->ec[5]->v10(0);
        total = 0;
        c = 0;
        for (k = 7; k >= 0; --k) {
            w = 0;
            if (d[k + 0x42] != 0xFF) {
                for (s = Text_GetPlateResultWord(d[k + 0x42]); *s != 0xFFFF; s++) {
                    w += Font_GetLetterWidth(0, *s);
                }
                w += Font_GetLetterWidth(0, 3);
                w += Font_GetLetterWidth(0, 0);
            }
            if (total + w > 0x14F) {
                break;
            }
            c = k;
            total += w;
        }
        for (k = 0; k < 64; k++) {
            buf[k] = 0xFFFF;
        }
        stop = EndMark5153EC();
        m = 0;
        for (k = c; k < 8; k++) {
            if (d[k + 0x42] != 0xFF) {
                s = Text_GetPlateResultWord(d[k + 0x42]);
                for (s32 used = 0; w = *s, (stop & w) != stop; used++) {
                    if (used >= 7) {
                        break;
                    }
                    buf[m++] = w;
                    s++;
                }
                buf[m++] = 3;
                buf[m++] = 0;
            }
        }
        t1->unk104->v40(buf);
    }
}
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma cplusplus reset

extern f32 lbl_1_bss_1E760[];
extern u32 lbl_1_rodata_14CE8;
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void *Screen_CreatePanel(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Pane_SetPos(void *, void *);
extern void *SurfBuilder_Create(s32);
extern void *Picture_AddEmpty(void *);
extern void *PlayerPlate_New(void *, s32);
extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void *Label_Add(void *, s32, u16);
#pragma cplusplus on
extern "C" void QuickPauseDetail_Build(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(a);
    Layout_LoadPoint(a, 0x344, lbl_1_data_144330);
    *(void **)(arg0 + 0xDC) = Screen_CreatePanel(arg0, 2);
    Pane_SetRoot(*(void **)(arg0 + 0xDC), 0);
    Pane_SetPos(*(void **)(arg0 + 0xDC), a);
    (*(V5158C0 **)(arg0 + 0xDC))->vf3C(lbl_1_bss_1E760[0], lbl_1_bss_1E760[1]);
    *(void **)(arg0 + 0xE0) = SurfBuilder_Create(0x40);
    *(void **)(arg0 + 0xE4) = Picture_AddEmpty(arg0);
    Layout_LoadPoint(a, 0x344, lbl_1_data_144334);
    *(void **)(arg0 + 0xE8) = PlayerPlate_New(arg0, 1);
    Pane_SetRoot(*(void **)(arg0 + 0xE8), 0);
    Pane_SetPos(*(void **)(arg0 + 0xE8), a);
    for (i = 0; i < 6; i++) {
        ((void **)(arg0 + 0xEC))[i] = NumberText_Create(arg0, 0, 0x10);
        Pane_SetRoot(((void **)(arg0 + 0xEC))[i], 0);
        NumberText_SetAlign(((void **)(arg0 + 0xEC))[i], 1);
    }
    Layout_LoadPoint(a, 0x344, lbl_1_data_144350[6]);
    *(void **)(arg0 + 0x104) = Label_Add(arg0, 0x80, lbl_1_rodata_14CE8);
    Pane_SetRoot(*(void **)(arg0 + 0x104), 0);
    Pane_SetPos(*(void **)(arg0 + 0x104), a);
}
#pragma cplusplus reset


extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void * lbl_1_data_144370[16] = {
    0, 0, (void *)QuickPauseDetail_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)QuickPauseDetail_Build
};
