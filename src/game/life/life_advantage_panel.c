/* Functions from 0x00401774 to 0x00408BA8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma cplusplus on
struct D6A40_Del {
    virtual ~D6A40_Del();
};
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_291E0;
extern u8 lbl_1_data_1330B8[12];
extern u8 lbl_1_data_1331F8[64];
extern void PanelHolder_InitNull();
extern void PanelHolder_Destroy();
void PitchBarHolder_InitNull(int *);
void *AbilityRow_Create(void *);
void *AbilityRow_Destroy(void *, int);
extern void *PitchBarHolder_Destroy(void *, int);
u8 *Life_GetNewPlayer(void);
extern u8 PackedPlayer_GetMainPosition(void);
void LifeInputPanel_Update(void *);
void LifeInputPanel_KeepChoice(void *);
void fn_1_4C05E8(void);
extern s32 Pane_SetPosXY();
extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void PackedPlayer_SetThrowingHand(void *, u8);
extern void PackedPlayer_SetBattingSide(void *, u8);
s32 *DrillList_GetAt(void *, u32);
void ComposedPictureHolder_Init(int *arg0, int arg1);
void Pane_SetPos(void *);
void *DrillList_Init(void *);
void *Memory_New(u32);
void *LifePracticeList_Create(void *);
extern u8 lbl_1_data_133078[64];
void *DrillList_Create(void *);
void ComposedPictureHolder_InitNull(int *);
extern void PanelHolder_Init(int *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void Blinker_Create(void *);
void *LifePracticePanel_Create(void *);
void Screen_AttachNode(void *, void *);
void *LifePitchChart_Create(void *);
void PitchChart_AttachTo(void *, void *);
void LifePitchChart_Build(void *, void *);
s32 *DrillList_GetSlot(void *, u32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern u16 lbl_1_data_132888[16];
extern s32 lbl_1_data_1328A8[16];
extern s32 lbl_1_data_132928[22];
extern s32 lbl_1_data_132980[22];
extern void fn_1_4C05E4(void);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern void Life_SetPitcherType(u8);
extern void Life_SetBatterType(u8);
#pragma cplusplus on
class Obj40352C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0x844 - 4];
    u8 m844[1];
};
#pragma cplusplus reset
#pragma cplusplus on
struct fn_1_405DF8_cls {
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
    virtual void vf3C(void *a);
};
struct fn_1_401774_cls {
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
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *a);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
};
struct fn_1_403864_cls {
    virtual void vf08(int a);
};
struct fn_1_403864_obj {
    char pad0[0xE8];
    fn_1_403864_cls *obj;
};
struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};
struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};
struct fn_1_4029B0_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int a);
};
struct fn_1_4040EC_obj {
    char pad0[0xE0];
    fn_1_4071D8_cls *obj;
};
#pragma cplusplus reset

void LifeInputPanel_Release(void *);
void *LifeAdvantagePanel_Create(void *);
void Task_Start(void *, void *, s32);
void *PanelPictureList_Init(void *);
extern void *lbl_1_data_132738[];
void ListCursor_Destroy(void *, s32);
void Slide_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void fn_1_D8B7C(void *, s32);
void Pane_Destroy(void *, s32);
void Picture_Destroy(void *, s32);
void LifeInputPanel_Destroy(void *, s32);
void Blinker_Destroy(void *, s32);
void CursorFrameHolder_Destroy(void *, s32);
int Memory_Delete(void *);
void *Memory_NewInHeap(u32, s32);
void *LifeHandPanel_Create(void *);
void *LifeInputPanel_Create(void *);
void Picture_Create(void *);
void *Pane_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void *ListCursor_Create(void *);
void *Math_ClearVec4(void *);
extern void *lbl_1_data_132760[];
extern void *lbl_1_data_1326C8[];
void *Slide_Create(void *);
void *PanelPictureList_Create(void *);
extern u8 lbl_1_data_132A28[112];
extern u8 lbl_1_data_132EC8[32];
void PitchChart_Destroy(void *, s32);
#pragma cplusplus on
class Obj404FB8 { public: virtual void v08(s32); };
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the panel that asks the two good traits of the new player of MLB Life. */
extern "C" void *LifeAdvantagePanel_New(void *arg0, void *arg1) {
    fn_1_401774_cls *p = (fn_1_401774_cls *)Memory_New(0x830);
    if (p != 0) {
        p = (fn_1_401774_cls *)LifeAdvantagePanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}

/* Starts the panel of the two advantages of the new player. */
void *LifeAdvantagePanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1326C8);
    *(s32 *)((u8 *)arg0 + 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    Pane_Create((u8 *)arg0 + 0x240);
    Pane_Create((u8 *)arg0 + 0x320);
    PanelPictureList_Create((u8 *)arg0 + 0x400);
    __construct_array((u8 *)arg0 + 0x520, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    Slide_Create((u8 *)arg0 + 0x720);
    *(u8 *)((u8 *)arg0 + 0x7A0) = 0;
    *(s32 *)((u8 *)arg0 + 0x7A4) = 0;
    *(u8 *)((u8 *)arg0 + 0x7A8) = 0;
    *(s32 *)((u8 *)arg0 + 0x7AC) = 0;
    ListCursor_Create((u8 *)arg0 + 0x7B0);
    *(s16 *)((u8 *)arg0 + 0x81E) = 0;
    *(s16 *)((u8 *)arg0 + 0x820) = 0;
    *(s16 *)((u8 *)arg0 + 0x822) = 0;
    *(s16 *)((u8 *)arg0 + 0x824) = 0;
    *(s32 *)((u8 *)arg0 + 0x82C) = 0;
    *(s16 *)((u8 *)arg0 + 0x826) = -1;
    *(s16 *)((u8 *)arg0 + 0x828) = -1;
    return arg0;
}

#pragma cplusplus reset

/* Starts the list of pictures of a panel of the new player. */
void *PanelPictureList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_132738);
    PanelPictureList_Init(arg0);
    return arg0;
}

/* Deletes the panel of the two advantages of the new player. */
void *LifeAdvantagePanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x7B0, -1);
        Slide_Destroy((u8 *)arg0 + 0x720, -1);
        __destroy_arr((u8 *)arg0 + 0x520, Picture_Destroy, 0x100, 2);
        fn_1_D8B7C((u8 *)arg0 + 0x400, -1);
        Pane_Destroy((u8 *)arg0 + 0x320, -1);
        Pane_Destroy((u8 *)arg0 + 0x240, -1);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void PanelPictureIter_Clear(void *);
extern "C" void PanelPictureList_Begin(void *, u32);
extern "C" void PanelPictureIter_Copy(void *, void *);
extern "C" void *PanelPictureIter_Get(void *);
extern "C" void PanelPictureIter_Next(s32 *);
extern "C" void PanelPictureList_End(void *, void *);
extern "C" int PanelPictureIter_NotEqual(void);
/* Frees the frame, the cursor and all the pictures of the panel of advantages. */
extern "C" void LifeAdvantagePanel_Release(void *obj0) {
    u8 *arg0 = (u8 *)obj0;
    s32 it[2];
    s32 begin[2];
    s32 end[2];
    fn_1_4071D8_cls *obj = *(fn_1_4071D8_cls **)(arg0 + 0x134);

    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(fn_1_4071D8_cls **)(arg0 + 0x134) = 0;
    }
    obj = *(fn_1_4071D8_cls **)(arg0 + 0x7AC);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(fn_1_4071D8_cls **)(arg0 + 0x7AC) = 0;
    }

    PanelPictureIter_Clear(it);
    for (PanelPictureList_Begin(begin, (u32)(arg0 + 0x400)), PanelPictureIter_Copy(it, begin);
         PanelPictureList_End(end, arg0 + 0x400), ((int (*)(void *, void *))PanelPictureIter_NotEqual)(it, end);
         PanelPictureIter_Next(it)) {
        if (*(fn_1_4071D8_cls **)PanelPictureIter_Get(it) != 0) {
            fn_1_4071D8_cls *entry = *(fn_1_4071D8_cls **)PanelPictureIter_Get(it);
            if (entry != 0) {
                entry->vf08(1);
            }
            *(fn_1_4071D8_cls **)PanelPictureIter_Get(it) = 0;
        }
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Tells whether two places of a list of pictures are different. */
int PanelPictureIter_NotEqual(void) {
    return !PanelPictureIter_Equal();
}

/* Tells whether two places of a list of pictures are the same. */
int PanelPictureIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

/* Empties a place mark of a list of pictures. */
void PanelPictureIter_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void PanelPictureIter_Init(void *arg0, s32 arg1, s32 arg2);
/* Gives the first place of a list of pictures. */
void PanelPictureList_Begin(void *arg0, u32 arg1) {
    PanelPictureIter_Init(arg0, 0, arg1);
}

/* Points a mark to a place of a list of pictures. */
void PanelPictureIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma scheduling off
/* Copies a place mark of a list of pictures. */
void PanelPictureIter_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
#pragma scheduling reset
extern void *PanelPictureList_GetAt(void *, void *);
void *PanelPictureIter_Get();
/* Gives the picture at the marked place of the list. */
void *PanelPictureIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return PanelPictureList_GetAt(field, value);
}

/* Goes to the next place of a list of pictures. */
void PanelPictureIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int PanelPictureList_GetSize(int *arg0);
#pragma dont_inline on
/* Gives the place after the last of a list of pictures. */
void PanelPictureList_End(void *arg0, void *arg1) {
    PanelPictureIter_Init(arg0, PanelPictureList_GetSize(arg1), (s32)arg1);
}
#pragma dont_inline reset

/* Tells how many pictures a list has. */
int PanelPictureList_GetSize(int *arg0) {
    return PanelPictureList_GetCount(arg0);
}

/* Runs one frame of the panel of advantages. */
void LifeAdvantagePanel_RunStep(void *arg0) {
    LifeInputPanel_Update(arg0);
}

void LifeInputPanel_Open(void *);
void LifeAdvantagePanel_FillOptions(void *);
int Life_GetTrait(s32);
void LifeInputPanel_SetStep(void *, s32);
void LifeAdvantagePanel_MarkTaken(void *);
void LifeAdvantagePanel_GoToChosen(void *);
void LifeInputPanel_SetState(void *, s32);
#pragma cplusplus on
/* Opens the panel of advantages; if the second one was already chosen, it starts there. */
extern "C" void LifeAdvantagePanel_Open(void *arg0) {
    LifeInputPanel_Open(arg0);
    LifeAdvantagePanel_FillOptions(arg0);
    if (Life_GetTrait(1) != 0) {
        M2C_FIELD(arg0, s32 *, 0x82C) = 1;
        LifeInputPanel_SetStep(arg0, 1);
        LifeAdvantagePanel_MarkTaken(arg0);
    }
    LifeAdvantagePanel_GoToChosen(arg0);
    ((fn_1_401774_cls *)arg0)->vf64();
    LifeInputPanel_SetState(arg0, 2);
}

extern "C" void fn_1_8240C_dummy_never(void);
extern "C" int ListCursor_GetIndex(void *);
extern "C" int LifeAdvantagePanel_GetTraitAt(void *, int);
extern "C" void Life_SetTrait(void *, u8);
extern "C" int PanelPictureList_Push(s32 *, s32 *);
extern "C" s32 ListCursor_GetVisibleRow(void *);
struct fn_1_402570_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct fn_1_402570_obj {
    char pad0[0x7AC];
    fn_1_402570_cls *obj;
};
class V401C78 {
public:
    virtual void m0();
    virtual void m1();
    virtual void m2(s32);
    virtual void m3(); virtual void m4();
    virtual s32 m5();
    virtual void m6();
    virtual s32 m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15(s32);
    virtual void m16();
    virtual void m17(s32);
    virtual void m18();
    virtual void m19();
    virtual void m20();
    virtual void m21();
    virtual void m22();
    virtual void m23(); virtual void m24(); virtual void m25();
};
extern "C" {
extern "C" void ScrollBar_SetPosition(void *, s32, s32);
extern "C" void LifeAdvantagePanel_PlaceCursor(u8 *arg0);
extern "C" void LifeAdvantagePanel_GoToChosen(void *self_);
extern "C" void LifeAdvantagePanel_StartScroll(u8 *arg0);
extern "C" void LifeAdvantagePanel_MarkTaken(void *);
extern "C" void Life_SetTrait(void *, u8);
extern "C" void LifeInputPanel_SetChanged(void *, s32);
extern "C" void LifeInputPanel_SetState(void *, s32);
extern "C" void fn_1_4C05E4(void);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" int ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_GetLastVisibleRow(void *);
extern "C" void *ListCursor_MoveUp(void *);
extern "C" void *ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}
/* Handles the panel of advantages: moving, choosing the first and the second, and going back. */
extern "C" void LifeAdvantagePanel_Update(u8 *self) {
    V401C78 *v = (V401C78 *)self;
    ((void (*)(u8 *))fn_1_4C05E4)(self);
    if (v->m7() != 0) {
        if (self[0x7a0] != 0) {
            if (((V401C78 *)(self + 0x720))->m5() != 0) {
                self[0x7a0] = 0;
                (*(V401C78 **)(self + 0x7ac))->m2(1);
            } else {
                if (self[0x7a8] != 0) {
                    (*(V401C78 **)(self + 0x7ac))->m2(0);
                } else {
                    (*(V401C78 **)(self + 0x7ac))->m2(1);
                }
                return;
            }
        }
        if (Input_IsUpPressed(0) != 0) {
            if (ListCursor_MoveUp(self + 0x7b0) != 0) {
                v->m23();
                LifeAdvantagePanel_StartScroll(self);
                if (self[0x7a8] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else if (Input_IsDownPressed(0) != 0) {
            if (ListCursor_MoveDown(self + 0x7b0) != 0) {
                v->m23();
                LifeAdvantagePanel_StartScroll(self);
                if (self[0x7a8] == 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (ListCursor_MoveLeft(self + 0x7b0) != 0) {
                v->m23();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (ListCursor_MoveRight(self + 0x7b0) != 0) {
                v->m23();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            if ((*(s16 *)(self + 0x826) != ListCursor_GetIndex(self + 0x7b0) && *(s16 *)(self + 0x828) != ListCursor_GetIndex(self + 0x7b0)) ||
                *(s16 *)(self + 0x826) == -1) {
                v->m23();
                if (*(s32 *)(self + 0x82c) == 1) {
                    v->m15(1);
                    LifeInputPanel_SetState(self, 3);
                } else {
                    *(s32 *)(self + 0x82c) = 1;
                    LifeAdvantagePanel_GoToChosen(self);
                    LifeAdvantagePanel_MarkTaken(self);
                    v->m24();
                }
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            Life_SetTrait(*(void **)(self + 0x82c), 0);
            LifeInputPanel_SetChanged(self, 1);
            if (*(s32 *)(self + 0x82c) == 1) {
                *(s32 *)(self + 0x82c) = 0;
                Life_SetTrait((void *)1, 0);
                LifeAdvantagePanel_GoToChosen(self);
                LifeAdvantagePanel_MarkTaken(self);
                v->m25();
            } else {
                v->m17(1);
                LifeInputPanel_SetState(self, 3);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
        LifeAdvantagePanel_PlaceCursor(self);
        ScrollBar_SetPosition(*(void **)(self + 0x7a4), ListCursor_GetLastVisibleRow(self + 0x7b0), 0);
    }
}

extern "C" void fn_1_402020(void) {
    fn_1_4C05E8();
}

/* Gives the new player the advantage under the cursor. */
extern "C" void LifeAdvantagePanel_SetTrait(u8 *arg0) {
    LifeInputPanel_KeepChoice(arg0);
    int r = LifeAdvantagePanel_GetTraitAt(arg0, ListCursor_GetIndex(arg0 + 0x7b0));
    Life_SetTrait(*(void **)(arg0 + 0x82c), r);
}
#pragma opt_common_subs off
#pragma fp_contract off
class V4031EC_134;
class V4031EC_840;
struct V402074 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct B402074 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" V4031EC_134 *Screen_CreatePanel(void *, s32);
extern "C" void *LifeInputPanel_GetGroup(void *);
extern "C" void SeasonLayout_GetPicturePosition(f32 *, s32, s32);
extern "C" void Math_CopyVec4_F118(f32 *, f32 *);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" void PanelPictureList_Append(s32 *, s32 *);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void LifeInputPanel_Build(void *);
extern "C" V4031EC_840 *CursorFrame_New(void *, s32);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void *Vec_Subtract(void *, void *, void *);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetVisibleRows(void *, s32);
extern "C" void ListCursor_SetScrollByLine(void *, s32);
extern "C" void LifeInputPanel_SetStepCount(void *, s32);
typedef struct {
    u8 pad0[0x134];
    void *x134;
    u8 pad138[8];
    u8 x140[0x100];
    u8 x240[0xE0];
    u8 x320[0xE0];
    u8 x400[0x120];
    u8 x520[2][0x100];
    u8 pad720[0x84];
    void *x7A4;
    u8 pad7A8[4];
    void *x7AC;
    u8 x7B0[0x6C];
    u8 x81C;
    u8 pad81D;
    u16 x81E;
    u16 x820;
    u16 x822;
    u16 x824;
} S402074;

#pragma dont_inline on
/* Builds the panel of advantages: frame, list in two columns, marks, cursor and scroll bar. */
extern "C" void LifeAdvantagePanel_Build(S402074 *self) {
    B402074 a, b, c, d, e, m;

    LifeInputPanel_Build(self);
    self->x81C = 0x22;
    self->x134 = Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    Pane_SetRoot(self->x134, 0);
    SeasonLayout_GetPicturePosition(a.v, 0xFA3, 0x400F52A8);
    SeasonLayout_GetPicturePosition(b.v, 0xFA3, 0x400F52AC);
    ((V402074 *)self->x134)->vf3C(b.v[0] - a.v[0], b.v[1] - a.v[1]);
    Pane_SetPosXY(self->x134, a.v[0], a.v[1]);
    Screen_AttachNode(self->x140, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->x140, 0);
    Picture_Load(self->x140, 0xFA3, 0x400F70FC);
    Screen_AttachNode(self->x240, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->x240, 0);
    {
        Pane_SetRect(self->x240, Math_SetRect(&m, a.v[0], 2.0f + a.v[1], b.v[0], b.v[1]));
    }
    Pane_SetClipping(self->x240, 1);
    Pane_SetRectTransformed(self->x240, 1);
    Screen_AttachNode(self->x320, self->x240);
    Pane_SetRoot(self->x320, 0);
    Math_ClearVec4(c.v);
    Math_ClearVec4(d.v);
    Math_ClearVec4(e.v);
    {
        B402074 t;
        SeasonLayout_GetPicturePosition(t.v, 0xFA3, 0x400F52B0);
        Math_CopyVec4_F118(c.v, t.v);
    }
    {
        B402074 r, t;
        SeasonLayout_GetPicturePosition(t.v, 0xFA3, 0x400F52B4);
        Vec_Subtract(r.v, t.v, c.v); Math_CopyVec4_F118(d.v, r.v);
    }
    {
        B402074 r, t;
        SeasonLayout_GetPicturePosition(t.v, 0xFA3, 0x400F52B8);
        Vec_Subtract(r.v, t.v, c.v); Math_CopyVec4_F118(e.v, r.v);
    }
    self->x81E = (s32)c.v[0];
    self->x820 = (s32)c.v[1];
    self->x822 = (s32)d.v[0];
    self->x824 = (s32)e.v[1];
    for (u8 i = 0; i < self->x81C; i++) {
        void *h = Picture_AddEmpty(self->x320);
        Pane_SetRoot(h, 0);
        Picture_SetAutoPos(h, 0);
        const s32 &place = i;
        Pane_SetPosXY(h, c.v[0] + d.v[0] * (f32)(place % 2), c.v[1] + e.v[1] * (f32)(place / 2));
        PanelPictureList_Append((s32 *)self->x400, (s32 *)&h);
    }
    {
        u8 j;
        for (j = 0; j < 2; j++) {
            Screen_AttachNode(self->x520[j], self->x320);
            Pane_SetRoot(self->x520[j], 0);
            Picture_Load(self->x520[j], 0xFA3, 0x40178428);
            ((V402074 *)self->x520[j])->vf10(0);
        }
    }
    self->x7AC = CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    Pane_SetRoot(self->x7AC, 0);
    CursorFrame_FitPictureFromFile(self->x7AC, 0xFA3, 0x400F685C, 1);
    ((V402074 *)self->x7AC)->vf10(0);
    Pane_SetPosXY(self->x7AC, c.v[0], c.v[1]);
    ListCursor_SetOrientation(self->x7B0, 1);
    ListCursor_SetCount(self->x7B0, self->x81C);
    ListCursor_SetColumns(self->x7B0, 2);
    ListCursor_SetVisibleRows(self->x7B0, 3);
    ListCursor_SetScrollByLine(self->x7B0, 1);
    {
        B402074 t;
        SeasonLayout_GetPicturePosition(t.v, 0xFA3, 0x400F52BC);
        Math_CopyVec4_F118(c.v, t.v);
    }
    {
        B402074 t;
        SeasonLayout_GetPicturePosition(t.v, 0xFA3, 0x400F52C0);
        Math_CopyVec4_F118(d.v, t.v);
    }
    void *parent = LifeInputPanel_GetGroup(self);
    s32 count = self->x81C;
    self->x7A4 = ScrollBar_Add(self, parent, count / 2 + count % 2, 3, 0,
                             (s32)(d.v[1] - c.v[1]), 0, 0, 0.125f);
    ScrollBar_SetPos(self->x7A4, c.v[0], c.v[1]);
    LifeAdvantagePanel_PlaceCursor((u8 *)self);
    LifeInputPanel_SetStepCount(self, 2);
}
#pragma dont_inline reset
#pragma fp_contract reset
#pragma opt_common_subs reset


/* Adds a picture at the end of a list of pictures. */
extern "C" void PanelPictureList_Append(s32 *a, s32 *b) {
    PanelPictureList_Push(a, b);
}

/* Shows or hides the cursor of the panel of advantages. */
extern "C" void LifeAdvantagePanel_ShowCursor(fn_1_402570_obj *arg0) {
    arg0->obj->vf10();
}

/* Puts the cursor on the chosen advantage. */
extern "C" void LifeAdvantagePanel_PlaceCursor(u8 *arg0) {
    f32 a = (f32)(*(u16 *)(arg0 + 0x820) + *(u16 *)(arg0 + 0x824) * ListCursor_GetVisibleRow(arg0 + 0x7B0));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0x7AC), (f32)(*(u16 *)(arg0 + 0x81E) + *(u16 *)(arg0 + 0x822) * ListCursor_GetColumn(arg0 + 0x7B0)), a);
}
extern "C" s32 Math_SetPoint(...);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" f32 Pane_GetY(void *);
struct ScrollPos4027A0 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4027A0 { f32 v[4]; EmptyPos4027A0() {} } __attribute__((aligned(16)));
struct ScrollMove4027A0 {
    virtual void vf08(); virtual void vf0C(ScrollPos4027A0, s32); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
#pragma dont_inline off
extern "C" int Life_GetTrait(s32);
extern "C" u8 LifeAdvantagePanel_FindTrait(void *arg0, u8 arg1);
extern "C" void ListCursor_SetIndex(void *, u8);
extern "C" s32 ListCursor_GetCount(void *);
extern "C" s32 ListCursor_GetRow(void *);
extern "C" void Pane_SetY(void *, f32);
/* Moves the list of advantages to the one chosen before, or to the start. */
void LifeAdvantagePanel_GoToChosen(void * self_) {
    u8 * self = (u8 *)self_;

    s32 flag = 0;
    s32 n;
    s32 r = Life_GetTrait(*(s32 *)(self + 0x82C)) & 0xFF;
    if (r) {
        ListCursor_SetIndex(self + 0x7B0, ((s32 (*)(void *, s32))LifeAdvantagePanel_FindTrait)(self, r));
        flag = 1;
    } else if (*(s32 *)(self + 0x82C) == 0) {
        ListCursor_SetIndex(self + 0x7B0, 0);
        flag = 1;
    }
    if (flag) {
        n = ListCursor_GetRow(self + 0x7B0) - 2;
        flag = ListCursor_GetCount(self + 0x7B0) % 2;
        s32 half = ListCursor_GetCount(self + 0x7B0) / 2;
        s32 total = half + flag;
        if (n >= 0) {
            if (n == total - 3) {
                Pane_SetY(self + 0x320, (f32) - (n * *(u16 *)(self + 0x824)));
            } else {
                Pane_SetY(self + 0x320, (f32) - ((n + 1) * *(u16 *)(self + 0x824)));
            }
        } else {
            Pane_SetY(self + 0x320, 0.0f);
        }
    }
}

/* Starts sliding the list of advantages when the cursor leaves the visible rows. */
extern "C" void LifeAdvantagePanel_StartScroll(u8 *arg0) {
    s32 a = ListCursor_GetRow(arg0 + 0x7B0);
    s32 row = -(a - ListCursor_GetVisibleRow(arg0 + 0x7B0));
    s32 pos = (s32)Pane_GetY(arg0 + 0x320);
    s32 diff = row * *(u16 *)(arg0 + 0x824) - pos;
    if (__abs(diff) > *(u16 *)(arg0 + 0x824)) {
        arg0[0x7A8] = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else {
        arg0[0x7A8] = 0;
    }
    ((ScrollMove4027A0 *)(arg0 + 0x720))->vf28();
    ((ScrollMove4027A0 *)(arg0 + 0x720))->vf0C((((const ScrollPos4027A0 &(*)(const EmptyPos4027A0 &, f32, f32))Math_SetPoint)(EmptyPos4027A0(), 0.0f, (f32)diff)), 8);
    ((ScrollMove4027A0 *)(arg0 + 0x720))->vf18(arg0 + 0x320);
    arg0[0x7A0] = 1;
}
#pragma dont_inline reset


/* Tells which trait an option of the list of advantages is. */
extern "C" int LifeAdvantagePanel_GetTraitAt(void *arg0, int arg1) {
    u32 v = arg1;
    int r;
    Life_GetNewPlayer();
    if (PackedPlayer_GetMainPosition() == 1) {
        if (v < 0x19) {
            r = (u8)(v + 0x22);
        } else {
            r = (u8)v;
        }
    } else {
        r = (u8)(v + 1);
    }
    return r;
}

/* Tells in which place of the list of advantages a trait is. */
extern "C" u8 LifeAdvantagePanel_FindTrait(void *arg0, u8 arg1) {
    u8 r;
    Life_GetNewPlayer();
    if (PackedPlayer_GetMainPosition() == 1) {
        if (arg1 >= 0x22) {
            r = arg1 - 0x22;
        } else {
            r = arg1;
        }
    } else {
        r = arg1 - 1;
    }
    return r;
}

extern s32 lbl_1_data_1324D8[34];
extern s32 lbl_1_data_132560[33];
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ScrollBar_SetCount(void *, s32);
extern "C" void *PanelPictureList_At(void *, void *);
#pragma cplusplus on
#pragma dont_inline on
/* Puts the advantages that can be chosen: 34 for pitchers and 33 for fielders. */
extern "C" void LifeAdvantagePanel_FillOptions(void *arg0) {
    u8 *self = (u8 *)arg0;
    for (u8 i = 0; i < (u32)PanelPictureList_GetSize((int *)(self + 0x400)); i++) {
        (*(fn_1_4029B0_cls **)PanelPictureList_At(self + 0x400, (void *)i))->vf10(0);
    }
    Life_GetNewPlayer();
    if (PackedPlayer_GetMainPosition() == 1) {
        for (u32 i = 0; i < 0x22; i++) {
            Picture_Load(*(void **)PanelPictureList_At(self + 0x400, (void *)(u8)i), 0xFA3, lbl_1_data_1324D8[(u8)i]);
            (*(fn_1_4029B0_cls **)PanelPictureList_At(self + 0x400, (void *)(u8)i))->vf10(1);
        }
        self[0x81C] = 0x22;
    } else {
        for (u32 i = 0; i < 0x21; i++) {
            Picture_Load(*(void **)PanelPictureList_At(self + 0x400, (void *)(u8)i), 0xFA3, lbl_1_data_132560[(u8)i]);
            (*(fn_1_4029B0_cls **)PanelPictureList_At(self + 0x400, (void *)(u8)i))->vf10(1);
        }
        self[0x81C] = 0x21;
    }
    ListCursor_SetCount(self + 0x7B0, self[0x81C]);
    ScrollBar_SetCount(*(void **)(self + 0x7A4), self[0x81C] / 2 + self[0x81C] % 2);
}
#pragma dont_inline reset
#pragma cplusplus reset

extern u8 PackedPlayer_GetMainPosition();
/* Gives the picture at a position of a list of pictures. */
extern "C" void *PanelPictureList_At(void *arg0, void *arg1) {
    return PanelPictureList_GetAt(arg0, arg1);
}

#pragma cplusplus reset
#pragma cplusplus on
struct V402B40 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis402B40(void *o, int v) { ((V402B40 *)o)->vf10(v); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
extern void LifeInputPanel_GetPoint(void);
extern void LifeInputPanel_GetX(void);
extern void LifeInputPanel_GetY(void);
extern void LifeInputPanel_IsAccepted(void);
extern void LifeInputPanel_IsCancelled(void);
extern void LifeInputPanel_IsVisible(void);
extern void LifeInputPanel_NextStep(void);
extern void LifeInputPanel_PreviousStep(void);
extern void LifeInputPanel_RunState(void);
extern void LifeInputPanel_SetAccepted(void);
extern void LifeInputPanel_SetCancelled(void);
extern void LifeInputPanel_SetLevel(void);
extern void LifeInputPanel_SetPoint(void);
extern void LifeInputPanel_SetPos(void);
extern void LifeInputPanel_SetVisible(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
s32 lbl_1_data_1324D8[34] = {
    0x400f685c, 0x400f68a4, 0x400f68ec, 0x400f6934, 0x400f697c, 0x400f69c4, 0x400f6a0c, 0x400f6a54, 0x400f6a9c,
    0x400f6ae4, 0x400f6b2c, 0x400f6b74, 0x400f6bbc, 0x400f6c04, 0x400f6c4c, 0x400f6c94, 0x400f6cdc, 0x400f6d24,
    0x400f6d6c, 0x400f6db4, 0x400f6dfc, 0x400f6e44, 0x400f6e8c, 0x400f6ed4, 0x400f6f1c, 0x400f65d4, 0x400f661c,
    0x400f6664, 0x400f66ac, 0x400f66f4, 0x400f673c, 0x400f6784, 0x400f67cc, 0x400f6814
};
s32 lbl_1_data_132560[33] = {
    0x400f5fa4, 0x400f5fec, 0x400f6034, 0x400f607c, 0x400f60c4, 0x400f610c, 0x400f6154, 0x400f619c, 0x400f61e4,
    0x400f622c, 0x400f6274, 0x400f62bc, 0x400f6304, 0x400f634c, 0x400f6394, 0x400f63dc, 0x400f6424, 0x400f646c,
    0x400f64b4, 0x400f64fc, 0x400f6544, 0x400f6f64, 0x400f6fac, 0x400f658c, 0x400f65d4, 0x400f661c, 0x400f6664,
    0x400f66ac, 0x400f66f4, 0x400f673c, 0x400f6784, 0x400f67cc, 0x400f6814
};

/* Marks the advantage already chosen and the one that contradicts it, so that they cannot be chosen. */
void LifeAdvantagePanel_MarkTaken(void *self_) {
    u8 id;
    u8 *self = (u8 *)self_;

    if (*(s32 *)(self + 0x82C) == 1) {
        u8 r;
        s32 t;
        id = Life_GetTrait(0);
        r = ((u8 (*)(void *, u8))LifeAdvantagePanel_FindTrait)(self, id);
        Pane_SetPosXY(self + 0x520, (f32)(*(u16 *)(self + 0x81E) + *(u16 *)(self + 0x822) * (r % 2)),
                    (f32)(*(u16 *)(self + 0x820) + *(u16 *)(self + 0x824) * (r / 2)));
        vis402B40(self + 0x520, 1);
        *(u16 *)(self + 0x826) = r;
        t = 0;
        if (((u8 (*)(void *))PackedPlayer_GetMainPosition)(Life_GetNewPlayer()) == 1) {
            switch (id) {
            case 38: t = 0xA; break;
            case 44: t = 4; break;
            case 40: t = 0x1C; break;
            case 28: t = 6; break;
            case 57: t = 0x16; break;
            case 56: t = 0x17; break;
            case 58: t = 0x10; break;
            case 50: t = 0x18; break;
            }
        } else {
            switch (id) {
            case 4: t = 4; break;
            case 5: t = 3; break;
            case 8: t = 0x1B; break;
            case 28: t = 7; break;
            case 20: t = 0x14; break;
            case 21: t = 0x13; break;
            case 22: t = 0x16; break;
            case 23: t = 0x15; break;
            }
        }
        if (t != 0) {
            Pane_SetPosXY(self + 0x620, (f32)(*(u16 *)(self + 0x81E) + *(u16 *)(self + 0x822) * (t % 2)),
                        (f32)(*(u16 *)(self + 0x820) + *(u16 *)(self + 0x824) * (t / 2)));
            vis402B40(self + 0x620, 1);
            *(u16 *)(self + 0x828) = t;
        }
    } else {
        u8 i;
        for (i = 0; i < 2; i++) {
            vis402B40(self + 0x520 + i * 0x100, 0);
            *(s16 *)(self + i * 2 + 0x826) = -1;
        }
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)


extern u8 lbl_1_data_15A90[12];
void *PanelPictureList_Init(void *);
void *PanelPictureChunk_Create(void *);
/* Empties a new list of pictures. */
void *PanelPictureList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)lbl_1_data_15A90;
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    PanelPictureChunk_Create((char *)arg0 + 0x10);
    return arg0;
}

int PanelPictureList_AddChunk(void *arg0);
/* Writes a picture in the next free place of the list and grows it when a block is full. */
int PanelPictureList_Push(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        PanelPictureList_AddChunk(arg0);
    }
    return 1;
}

/* Finds the place of a position in a list of pictures made of blocks of 64. */
void *PanelPictureList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + off * 4 + 0xc;
}

/* Gives the number of pictures of a list. */
int PanelPictureList_GetCount(int* arg0) {
    return arg0[1];
}

/* Adds room for 64 more pictures to a list. */
int PanelPictureList_AddChunk(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = PanelPictureChunk_Create(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern u32 lbl_1_data_15A9C[3];
/* Starts a block of 64 places of a list of pictures. */
void *PanelPictureChunk_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = lbl_1_data_15A9C;
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Creates the panel that asks with which hand the new player throws and bats. */
extern "C" void *LifeHandPanel_New(void *arg0, void *arg1) {
    fn_1_401774_cls *p = (fn_1_401774_cls *)Memory_New(0x8d0);
    if (p != 0) {
        p = (fn_1_401774_cls *)LifeHandPanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf50(arg1);
    return p;
}
#pragma cplusplus reset

/* Starts the panel of the throwing and batting hands: six choices. */
void *LifeHandPanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_132760);
    *(u32 *)((u8 *)arg0 + 0x134) = 0;
    Picture_Create((u8 *)arg0 + 0x140);
    __construct_array((u8 *)arg0 + 0x240, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    *(u32 *)((u8 *)arg0 + 0x840) = 0;
    ListCursor_Create((u8 *)arg0 + 0x844);
    Math_ClearVec4((u8 *)arg0 + 0x8b0);
    *(u32 *)((u8 *)arg0 + 0x8c0) = 0;
    *(u32 *)((u8 *)arg0 + 0x8c4) = 0;
    return arg0;
}

/* Deletes the panel of the throwing and batting hands. */
void *LifeHandPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x844, -1);
        __destroy_arr((u8 *)arg0 + 0x240, Picture_Destroy, 0x100, 6);
        Picture_Destroy((u8 *)arg0 + 0x140, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct fn_1_40315C_cls {
    virtual ~fn_1_40315C_cls();
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void LifeInputPanel_Release(void *);
/* Frees the frame and the cursor of the panel of hands. */
extern "C" void LifeHandPanel_Release(void *arg0) {
    fn_1_40315C_cls *p = *(fn_1_40315C_cls **)((u8 *)arg0 + 0x134);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x134) = 0;
    }
    p = *(fn_1_40315C_cls **)((u8 *)arg0 + 0x840);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x840) = 0;
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

extern s32 PackedPlayer_GetBattingSide(void);
extern s32 PackedPlayer_GetThrowingHand(s32);
extern void ListCursor_SetIndex(void *, u8);
/* Runs one frame of the panel of hands. */
void LifeHandPanel_RunStep(void *arg0) {
    LifeInputPanel_Update(arg0);
}
#pragma cplusplus on
extern "C" void LifeHandPanel_PlaceCursor(u8 *arg0);
class V4031EC_134 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
class V4031EC_840 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct Obj4031EC {
    u8 pad0[0x134];
    V4031EC_134 *unk134;
    u8 pad138[0x8];
    u8 unk140[0x100];
    u8 unk240[6][0x100];
    V4031EC_840 *unk840;
    u8 unk844[0x6C];
    f32 unk8B0[2];
    u8 pad8B8[8];
    u32 unk8C0;
    u32 unk8C4;
};
extern "C" {
    extern s32 lbl_1_data_132748[6];
    void LifeInputPanel_Build(void *);
    void *LifeInputPanel_GetGroup(void *);
    V4031EC_134 *Screen_CreatePanel(void *, s32);
    void SeasonLayout_GetPicturePosition(f32 *, s32, s32);
    void Pane_SetRoot(void *, s32);
    void Picture_Load(void *, s32, s32);
    void Math_CopyVec4_F118(f32 *, f32 *);
    u32 __cvt_fp2unsigned(f32);
    void ListCursor_InitGrid(void *, s32, s32, s32, s32);
    V4031EC_840 *CursorFrame_New(void *, s32);
    void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
}
/* Builds the panel of hands: frame, title, six choices in three columns and cursor. */
extern "C" void LifeHandPanel_Build(Obj4031EC *self) {
    f32 v0[2] __attribute__((aligned(16)));
    f32 v1[2] __attribute__((aligned(16)));
    f32 v2[2] __attribute__((aligned(16)));
    f32 v3[2] __attribute__((aligned(16)));
    f32 v4[2] __attribute__((aligned(16)));
    u8 i;
    V4031EC_134 *o134;
    V4031EC_840 *o840;

    LifeInputPanel_Build(self);
    o134 = Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    self->unk134 = o134;
    Pane_SetRoot(o134, 0);
    SeasonLayout_GetPicturePosition(v0, 0xFA3, 0x400828A4);
    SeasonLayout_GetPicturePosition(v1, 0xFA3, 0x400828A8);
    self->unk134->vf3C(v1[0] - v0[0], v1[1] - v0[1]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->unk134, v0[0], v0[1]);
    Screen_AttachNode(self->unk140, LifeInputPanel_GetGroup(self));
    Pane_SetRoot(self->unk140, 0);
    Picture_Load(self->unk140, 0xFA3, 0x40082AB8);
    SeasonLayout_GetPicturePosition(v2, 0xFA3, 0x40082890);
    Math_CopyVec4_F118(self->unk8B0, v2);
    SeasonLayout_GetPicturePosition(v3, 0xFA3, 0x40082894);
    self->unk8C0 = __cvt_fp2unsigned(v3[0] - self->unk8B0[0]);
    SeasonLayout_GetPicturePosition(v4, 0xFA3, 0x40082898);
    self->unk8C4 = __cvt_fp2unsigned(v4[1] - self->unk8B0[1]);

    for (i = 0; i < 6; i++) {
        Screen_AttachNode(self->unk240[i], LifeInputPanel_GetGroup(self));
        Pane_SetRoot(self->unk240[i], 0);
        Picture_Load(self->unk240[i], 0xFA3, lbl_1_data_132748[i]);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(
            self->unk240[i],
            self->unk8B0[0] + (f32)(self->unk8C0 * (i % 3)),
            self->unk8B0[1] + (f32)(self->unk8C4 * (i / 3))
        );
    }

    ListCursor_InitGrid(self->unk844, 6, 3, 1, 0);
    o840 = CursorFrame_New(LifeInputPanel_GetGroup(self), 0);
    self->unk840 = o840;
    Pane_SetRoot(o840, 0);
    CursorFrame_FitPictureFromFile(self->unk840, 0xFA3, 0x40082B24, 1);
    self->unk840->vf10(0);
    LifeHandPanel_PlaceCursor((u8 *)self);
}
#pragma cplusplus reset


#pragma cplusplus on
/* Shows or hides the cursor of the panel of hands. */
extern "C" void LifeHandPanel_ShowCursor(void *arg0) {
    (*(fn_1_40315C_cls **)((u8 *)arg0 + 0x840))->vf10();
}
#pragma cplusplus reset

/* Opens the panel of hands with what was chosen before. */
void LifeHandPanel_Open(void *arg0) {
    s32 a, b;
    u8 *c;
    LifeInputPanel_Open(arg0);
    c = Life_GetNewPlayer();
    a = PackedPlayer_GetBattingSide();
    b = PackedPlayer_GetThrowingHand((s32)c);
    b = a + b * 3;
    ListCursor_SetIndex((u8 *)arg0 + 0x844, b);
    LifeInputPanel_SetState(arg0, 2);
}

extern void *ListCursor_MoveUp(void *);
extern void *ListCursor_MoveDown(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void LifeHandPanel_PlaceCursor(u8 *);
#pragma cplusplus on
/* Handles the buttons of the panel of hands. */
extern "C" void LifeHandPanel_Update(Obj40352C *self) {
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(self->m844)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(self->m844)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self->m844)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self->m844)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState(self, 3);
    } else if (Input_IsCancelPressed(0)) {
        void *p = Life_GetNewPlayer();
        PackedPlayer_SetThrowingHand(p, 0);
        PackedPlayer_SetBattingSide(p, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState(self, 3);
    }
    LifeHandPanel_PlaceCursor((u8 *)self);
}
#pragma cplusplus reset

void fn_1_403748(void) {
    fn_1_4C05E8();
}

/* Puts the cursor on the chosen pair of hands. */
void LifeHandPanel_PlaceCursor(u8 *arg0) {
    f32 x = *(f32 *)(arg0 + 0x8B4) + (f32)(*(u32 *)(arg0 + 0x8C4) * ListCursor_GetRow(arg0 + 0x844));
    f32 y = *(f32 *)(arg0 + 0x8B0) + (f32)(*(u32 *)(arg0 + 0x8C0) * ListCursor_GetColumn(arg0 + 0x844));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(*(void **)(arg0 + 0x840), y, x);
}

#pragma opt_common_subs off
/* Gives the new player the throwing hand and the batting side under the cursor. */
void LifeHandPanel_SetHands(void *arg0) {
    void *a;
    LifeInputPanel_KeepChoice(arg0);
    a = Life_GetNewPlayer();
    PackedPlayer_SetThrowingHand(a, ListCursor_GetRow((u8 *)arg0 + 0x844));
    PackedPlayer_SetBattingSide(a, ListCursor_GetColumn((u8 *)arg0 + 0x844));
}
#pragma opt_common_subs reset

#pragma cplusplus on
/* Deletes an arrow of rise or fall. */
extern "C" void *ChangeArrow_Destroy(fn_1_403864_obj *arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_403864_cls *o;
        if (&arg0->obj != 0 && (o = arg0->obj) != 0 && o != 0) {
            o->vf08(1);
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct { u32 delta; u32 vtOffset; u32 func; } Pmf403B2C;
extern "C" void fn_1_403B28(void);
extern "C" void ChangeArrow_FadeIn(u8 *);
extern "C" void ChangeArrow_FadeOut(u8 *);
extern "C" void ChangeArrow_Wait(u8 *);
extern s32 lbl_1_data_1327D0[1] ;
extern s32 lbl_1_data_1327D4[1] ;
extern f32 lbl_1_data_1327D8;
extern f32 lbl_1_data_1327DC;
extern f32 lbl_1_data_1327E0;
extern f32 lbl_1_data_1327E4;
extern f32 lbl_1_data_1327E8;
extern s32 lbl_1_data_1327EC;
extern s32 lbl_1_data_1327F0[1] ;
extern Pmf403B2C lbl_1_data_1327F4;
extern Pmf403B2C lbl_1_data_132800;
extern Pmf403B2C lbl_1_data_13280C;
extern Pmf403B2C lbl_1_data_132818;
extern Pmf403B2C lbl_1_data_132824;
extern Pmf403B2C lbl_1_data_132830;
extern Pmf403B2C lbl_1_data_13283C;
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void Picture_SetLinearFilter(void *, s32);
extern "C" void *Pane_GetPos(void *);
extern "C" void *Picture_GetData(void *);
extern "C" s32 SeasonLayout_MeasureFirstPictureHeight(void *);
class V4039CC {
public:
    virtual void vf08(int);
};
typedef void (V4039CC::*State4039CC)();
extern u8 lbl_1_data_132848[64];
extern const f32 lbl_1_rodata_29180;
extern const f32 lbl_1_rodata_29184;

void *lbl_1_data_1326C8[28] = {
    0, 0, (void *)LifeAdvantagePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)LifeAdvantagePanel_RunStep, (void *)LifeAdvantagePanel_Release, (void *)LifeInputPanel_SetLevel,
    (void *)LifeInputPanel_SetVisible, (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint,
    (void *)LifeInputPanel_SetPos, (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX,
    (void *)LifeInputPanel_GetY, (void *)LifeAdvantagePanel_ShowCursor, (void *)LifeInputPanel_IsAccepted,
    (void *)LifeInputPanel_SetAccepted, (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled,
    (void *)LifeAdvantagePanel_Build, (void *)LifeInputPanel_RunState, (void *)LifeAdvantagePanel_Open,
    (void *)LifeAdvantagePanel_Update, (void *)fn_1_402020, (void *)LifeAdvantagePanel_SetTrait,
    (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
void *lbl_1_data_132738[4] = { 0, 0, (void *)fn_1_D8B7C, 0 };
s32 lbl_1_data_132748[6] = { 0x40082b24, 0x40082b6c, 0x40082bb4, 0x40082bfc, 0x40082c44, 0x40082c8c };

void *lbl_1_data_132760[28] = {
    0, 0, (void *)LifeHandPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeHandPanel_RunStep,
    (void *)LifeHandPanel_Release, (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible,
    (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos,
    (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY,
    (void *)LifeHandPanel_ShowCursor, (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted,
    (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled, (void *)LifeHandPanel_Build,
    (void *)LifeInputPanel_RunState, (void *)LifeHandPanel_Open, (void *)LifeHandPanel_Update, (void *)fn_1_403748,
    (void *)LifeHandPanel_SetHands, (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
