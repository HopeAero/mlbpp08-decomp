/* Functions from 0x00515A6C to 0x0051891C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct Obj516AAC { virtual ~Obj516AAC(); };
struct Obj2 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct V516A38 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 ProfileTable_GetSideRecord(s32);
extern "C" s32 ProfileRecord_GetSlot(void);
extern "C" void ProfileMainMenu_RefreshPrompts(void *);
extern "C" void *Scene_GetManager(void);
extern "C" s32 Scene_GetCurrent(void);
extern "C" s32 Scene_HasCursor(void *, s32);
extern "C" s32 Scene_LoadCursor(void *, s32, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ProfileTable_GetRecord(s32);
extern "C" s32 ProfileRecord_IsUsed(void);
extern "C" s32 ProfileTable_GetSelectedRecord(void);
extern "C" s32 fn_1_5097C4(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void SeasonOwnPartPanel_Enter(void *, s32);
extern "C" void SeasonOwnPartPanel_SaveOptions(void *);
extern "C" void ListCursor_MoveLeft(void *);
extern "C" void ListCursor_MoveRight(void *);
extern "C" s32 Node_IsVisible(void *);
extern "C" void SeasonOwnPartPanel_LoadOptions(void *);
#pragma cplusplus reset
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

s32 Text_GetSeasonText(s32);
void HelpBox_SetText(void *, s32);
void __ptmf_scall(void *);
extern void *ProfileCardList_DestroyLink(void *, int);
extern s32 ProfileCardList_CountLinks(void *);
extern void ScrollBar_SetPosition(void *, int, int);
extern void ProfileMainMenu_PlaceCursor(void *);
extern int ProfileMainMenu_GetTab(void *);
extern void *Picture_Create(void *);
extern const f32 lbl_1_rodata_35FBC;
extern f32 lbl_1_rodata_35FE0;
extern f32 lbl_1_rodata_35F4C;
typedef struct { s32 v[4]; } Rod16_517CC0;
extern Rod16_517CC0 tabs517CC0;
#pragma cplusplus on
struct fn_1_515DA8_obj {
    u8 pad[0x38];
    void (fn_1_515DA8_obj::*pm)();
};
struct fn_1_516980_cls {
    virtual void vf08(s32 a);
};
struct fn_1_516448_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
struct fn_1_5185DC_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a, f32 b, f32 c);
    virtual void vf14();
    virtual void vf18(void *a);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct fn_1_5185DC_obj {
    u8 pad0[0x2944];
    void *f2944;
    u8 pad1[0x2A30 - 0x2948];
    u8 f2A30[0x2B10 - 0x2A30];
    s32 f2B10;
    u8 pad2[0x2B80 - 0x2B14];
    fn_1_5185DC_cls sub;
    u8 pad3[0x2C00 - 0x2B84];
    s32 f2C00;
};
struct fn_1_515A6C_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void *a);
};
struct fn_1_518790_obj {
    fn_1_516448_cls base;
    u8 pad0[0x100 - 4];
    fn_1_516448_cls sub100;
    u8 pad1[0x200 - 0x104];
    fn_1_516448_cls sub200;
};
struct fn_1_5184C0_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct fn_1_5184C0_obj {
    u8 pad0[0x2B10];
    s32 f2B10;
    u8 pad1[0x2B80 - 0x2B14];
    fn_1_5184C0_cls sub;
};
#pragma cplusplus reset
extern void UpdateTask_Destroy(void *, int);
extern void UpdateTask_Create(void *);
extern void ListCursor_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *QuickTurnMenu_Create(void *);
extern void *memset(void *, int, unsigned long);
typedef struct { s32 a, b, c; } Unk1443E8;
extern void *lbl_1_data_1443E8[];
extern void *lbl_1_data_144400[];
extern void QuickTurnMenu_CopyStep(void *, Unk1443E8 *);
extern void ProfileCardList_FreeLink(void *);
extern unsigned char lbl_1_data_144580[24];
void *ProfileCardList_CreateEnd(void *);
void ProfileCardList_InitLink(void *);
extern u8 lbl_1_data_144550[32];
void *ProfileCardList_Create(void *);
void *ProfileCardList_CreateItems(void *);
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void* gMatchSeasonTotals[];
s32 CursorFrame_IsBlinking(void *);
s32 SeasonOwnPartPanel_IsReleased(void *);
s32 SeasonOwnPartPanel_HasMoved(void *);
void QuickTurnMenu_SetButtonFocus(void *, s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_GetIndex(void *);
void CursorFrame_SetSizeKind(void *, s32);
void *Pane_GetPos(void *);
void Pane_SetPos(void *, void *);
void QuickTurnMenu_SetStep(void *, s32);
s32 SeasonOwnPartPanel_IsUnchanged(void *);
s32 SeasonOwnPartPanel_GetHelpTextId(void *);
void SeasonOwnPartPanel_SetLocked(void *);
void QuickTurnMenu_UpdateOptions(void *);
#pragma cplusplus on
extern "C" struct fn_1_515A6C_cls *QuickTurnMenu_New(void *arg0, void *arg1) {
    struct fn_1_515A6C_cls *p = (struct fn_1_515A6C_cls *)Memory_New(0xEC);
    if (p != 0) {
        p = (struct fn_1_515A6C_cls *)QuickTurnMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->vf1C(arg1);
    return p;
}

void *QuickTurnMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_144400);
    *(s32 *)(p + 0x44) = -1;
    ListCursor_Create(p + 0x48);
    *(u8 *)(p + 0xB4) = 1;
    *(s32 *)(p + 0xB8) = 0;
    *(s32 *)(p + 0xBC) = -1;
    *(s32 *)(p + 0xC0) = 0;
    *(s32 *)(p + 0xC4) = 0;
    *(s32 *)(p + 0xC8) = 0;
    *(s32 *)(p + 0xCC) = 0;
    *(s32 *)(p + 0xDC) = 0;
    *(s32 *)(p + 0xE0) = 0;
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    memset(p + 0xD0, 0, 0xC);
    return arg0;
}

extern "C" void *QuickTurnMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x48, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void QuickTurnMenu_Release(u8 *arg0) {
    u8 *p;
    s32 i;
    p = arg0;
    for (i = 0; i < 3; i++) {
        if (*(Obj516AAC **)(p + 0xD0) != 0) {
            delete *(Obj516AAC **)(p + 0xD0);
            *(Obj516AAC **)(p + 0xD0) = 0;
        }
        p += 4;
    }
    if (*(Obj516AAC **)(arg0 + 0xE4) != 0) {
        delete *(Obj516AAC **)(arg0 + 0xE4);
        *(Obj516AAC **)(arg0 + 0xE4) = 0;
    }
    if (*(Obj516AAC **)(arg0 + 0xE0) != 0) {
        delete *(Obj516AAC **)(arg0 + 0xE0);
        *(Obj516AAC **)(arg0 + 0xE0) = 0;
    }
    if (*(Obj516AAC **)(arg0 + 0xDC) != 0) {
        delete *(Obj516AAC **)(arg0 + 0xDC);
        *(Obj516AAC **)(arg0 + 0xDC) = 0;
    }
    if (*(Obj516AAC **)(arg0 + 0xCC) != 0) {
        delete *(Obj516AAC **)(arg0 + 0xCC);
        *(Obj516AAC **)(arg0 + 0xCC) = 0;
    }
    if (*(Obj516AAC **)(arg0 + 0xC8) != 0) {
        delete *(Obj516AAC **)(arg0 + 0xC8);
        *(Obj516AAC **)(arg0 + 0xC8) = 0;
    }
    if (*(Obj516AAC **)(arg0 + 0xC4) != 0) {
        delete *(Obj516AAC **)(arg0 + 0xC4);
        *(Obj516AAC **)(arg0 + 0xC4) = 0;
    }
    if (*(Obj516AAC **)(arg0 + 0xC0) != 0) {
        delete *(Obj516AAC **)(arg0 + 0xC0);
        *(Obj516AAC **)(arg0 + 0xC0) = 0;
    }
}
#pragma cplusplus reset

extern "C" void QuickTurnMenu_Update(void *arg0) {
    fn_1_515DA8_obj *o = (fn_1_515DA8_obj *)arg0;
    if (*(s32*)((u8*)arg0 + 0xB8) != *(s32*)((u8*)arg0 + 0xBC)) {
        s32 r = Text_GetSeasonText(0x1B);
        HelpBox_SetText(*(void**)((u8*)arg0 + 0xE4), r);
        *(s32*)((u8*)arg0 + 0xBC) = *(s32*)((u8*)arg0 + 0xB8);
    }
    (o->*(o->pm))();
}

void QuickTurnMenu_SetStep(void *arg0, s32 arg1) {
    Unk1443E8 tbl[1];
    *(s32 *)((u8 *)arg0 + 0x44) = arg1;
    tbl[0] = ((Unk1443E8 *)lbl_1_data_1443E8)[arg1];
    QuickTurnMenu_CopyStep(arg0, tbl);
}

void QuickTurnMenu_CopyStep(void *__restrict arg0, Unk1443E8 *__restrict arg1) {
    Unk1443E8 *__restrict dst = (Unk1443E8 *)((u8 *)arg0 + 0x38);
    dst->a = arg1->a;
    dst->b = arg1->b;
    dst->c = arg1->c;
}

#pragma cplusplus on
extern "C" void QuickTurnMenu_UpdateButtons(void *arg0) {
    u8 *self = (u8 *)arg0;
    if (fn_1_5097C4(arg0) != 0) {
        return;
    }
    if (Input_IsUpPressed(0) != 0) {
        SeasonOwnPartPanel_Enter(*(void **)(self + 0xE8), 1);
        QuickTurnMenu_SetButtonFocus(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        SeasonOwnPartPanel_Enter(*(void **)(self + 0xE8), 0);
        QuickTurnMenu_SetButtonFocus(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(self + 0x48) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            QuickTurnMenu_SetButtonFocus(arg0, 1);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(self + 0x48) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            QuickTurnMenu_SetButtonFocus(arg0, 1);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 r = ListCursor_GetIndex(self + 0x48);
        if (r == 0) {
            SeasonOwnPartPanel_SaveOptions(*(void **)(self + 0xE8));
            *(u8 *)(self + 0xB4) = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (r == 1) {
            if (Node_IsVisible(*(void **)(self + 0xD8)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                SeasonOwnPartPanel_LoadOptions(*(void **)(self + 0xE8));
                ((Obj2 *)*(void **)(self + 0xD8))->vf10(1);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (ListCursor_GetIndex(self + 0x48) == 0) {
            *(u8 *)(self + 0xB4) = 1;
        } else {
            ListCursor_SetIndex(self + 0x48, 0);
            QuickTurnMenu_SetButtonFocus(arg0, 1);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma cplusplus reset

void QuickTurnMenu_UpdateOptions(void* arg0) {
    if (CursorFrame_IsBlinking(*(void**)((u8*)arg0 + 0xDC)) != 0) {
        if (SeasonOwnPartPanel_IsReleased(*(void**)((u8*)arg0 + 0xE8)) != 0) {
            ListCursor_SetIndex((u8*)arg0 + 0x48, 0);
            QuickTurnMenu_SetButtonFocus(arg0, 1);
        } else if (SeasonOwnPartPanel_HasMoved(*(void**)((u8*)arg0 + 0xE8)) != 0) {
            s32 v = SeasonOwnPartPanel_IsUnchanged(*(void**)((u8*)arg0 + 0xE8));
            ((fn_1_516448_cls *)*(void**)((u8*)arg0 + 0xD8))->vf10(v);
            *(s32*)((u8*)arg0 + 0xB8) = SeasonOwnPartPanel_GetHelpTextId(*(void**)((u8*)arg0 + 0xE8));
        }
    }
}
#pragma cplusplus reset

s32 SeasonOwnPartPanel_IsReleased(void* arg0) {
    return *((u8*)arg0 + 0x121);
}

s32 SeasonOwnPartPanel_HasMoved(void* arg0) {
    return *((u8*)arg0 + 0x124);
}

void QuickTurnMenu_SetStill(void* arg0) {
    SeasonOwnPartPanel_SetLocked(*(void**)((u8*)arg0 + 0xE8));
}

void SeasonOwnPartPanel_LoadOptions(void *);
void QuickTurnMenu_ReloadOptions(void* arg0) {
    SeasonOwnPartPanel_LoadOptions(*(void**)((u8*)arg0 + 0xE8));
}

void SeasonOwnPartPanel_GetPlayerUnderCursor(void *);
void QuickTurnMenu_GetPlayerId(void* arg0) {
    SeasonOwnPartPanel_GetPlayerUnderCursor(*(void**)((u8*)arg0 + 0xE8));
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void QuickTurnMenu_SetButtonFocus(void* arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 idx = ListCursor_GetIndex((u8*)arg0 + 0x48);
        CursorFrame_SetSizeKind(*(void**)((u8*)arg0 + 0xDC), 6);
        Pane_SetPos(*(void**)((u8*)arg0 + 0xDC), Pane_GetPos(((void**)((u8*)arg0 + 0xD0))[idx]));
        QuickTurnMenu_SetStep(arg0, 0);
        *(s32*)((u8*)arg0 + 0xB8) = idx;
    } else {
        QuickTurnMenu_SetStep(arg0, 1);
    }
    ((Obj2 *)*(void**)((u8*)arg0 + 0xDC))->vf10(arg1);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void HelpBox_SetLines(void *, s32);
extern "C" void *HelpBox_New(void *, s32, s32);
extern "C" void *SurfBuilder_Build();
extern "C" void Picture_SetData();
extern "C" void SurfBuilder_AddFromFile();
extern "C" void *SurfBuilder_Create();
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Layout_LoadPoint(f32 *, s32, u32);
extern "C" void Math_ClearVec4(f32 *);
class V5161F0 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void set(f32 x, f32 y); };
struct Q5161F0 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" { void *Screen_CreatePanel(void *, s32); void *Picture_AddFromFile(void *, s32, u32, s32); void *Picture_AddEmpty(void *); void *SeasonOwnPartPanel_New(void *, void *); void *CursorFrame_New(void *, s32); void SurfBuilder_Clear(void *); }
u32 lbl_1_data_1443B0[4] = {0x40077508, 0x40077550, 0x40077598, 0x400005D8};
u32 lbl_1_data_1443C0[1] = {0x40000644};
u32 lbl_1_data_1443C4[3] = {0x4004A35C, 0x4004A3A4, 0x4004A3EC};
u32 lbl_1_data_1443D0[2] = {0x40000198, 0x4000019C};
u32 lbl_1_data_1443D8[1] = {0x400000F4};
u32 lbl_1_data_1443DC[3] = {0x40000090, 0x40000094, 0x40000094};
#define AL ((void *(*)(s32))SurfBuilder_Create)
#define DC ((void (*)(void *, s32, u32))SurfBuilder_AddFromFile)
#define G ((void *(*)(void *, s32))SurfBuilder_Build)
#define ST ((void (*)(void *, void *))Picture_SetData)
#define SEL ((void (*)(void *, s32))Pane_SetRoot)
#pragma opt_strength_reduction off
#pragma dont_inline on
extern "C" void QuickTurnMenu_Build(void *self, void **arg1) {
    u8 *p = (u8 *)self;
    Q5161F0 v, w;
    s32 i;
    Math_ClearVec4((f32 *)&v);
    Math_ClearVec4((f32 *)&w);
    Layout_LoadPoint((f32 *)&v, 0x344, lbl_1_data_1443D0[0]);
    Layout_LoadPoint((f32 *)&w, 0x344, lbl_1_data_1443D0[1]);
    *(void **)(p + 0xE0) = Screen_CreatePanel(arg1[1], 0);
    SEL(*(void **)(p + 0xE0), 0);
    Pane_SetPos(*(void **)(p + 0xE0), &v);
    (*(V5161F0 **)(p + 0xE0))->set(w.x - v.x, w.y - v.y);
    *(void **)(p + 0xC4) = AL(0x40);
    SurfBuilder_Clear(*(void **)(p + 0xC4));
    DC(*(void **)(p + 0xC4), 0x647, lbl_1_data_1443B0[0]);
    DC(*(void **)(p + 0xC4), 0x647, lbl_1_data_1443B0[1]);
    DC(*(void **)(p + 0xC4), 0x647, lbl_1_data_1443B0[2]);
    DC(*(void **)(p + 0xC4), 0xBEB, lbl_1_data_1443B0[3]);
    *(void **)(p + 0xCC) = Picture_AddEmpty(arg1[0]);
    ST(*(void **)(p + 0xCC), G(*(void **)(p + 0xC4), 1));
    *(void **)(p + 0xC0) = AL(0x40);
    SurfBuilder_Clear(*(void **)(p + 0xC0));
    DC(*(void **)(p + 0xC0), 0xBEB, lbl_1_data_1443C0[0]);
    *(void **)(p + 0xC8) = Picture_AddEmpty(arg1[1]);
    ST(*(void **)(p + 0xC8), G(*(void **)(p + 0xC0), 1));
    for (i = 0; i < 3; i++) {
        Layout_LoadPoint((f32 *)&v, 0xBEB, lbl_1_data_1443DC[i]);
        { void *r = Picture_AddFromFile(arg1[0], 0x344, lbl_1_data_1443C4[i], 0); *(void **)(p + i * 4 + 0xD0) = r;
        Pane_SetPos(r, &v); }
    }
    Layout_LoadPoint((f32 *)&v, 0xBEB, lbl_1_data_1443D8[0]);
    *(void **)(p + 0xE4) = HelpBox_New(arg1[1], 0x100, 0x30);
    SEL(*(void **)(p + 0xE4), 0);
    HelpBox_SetLines(*(void **)(p + 0xE4), 2);
    Pane_SetPos(*(void **)(p + 0xE4), &v);
    *(void **)(p + 0xDC) = CursorFrame_New(arg1[0], 0);
    SEL(*(void **)(p + 0xDC), 0);
    *(void **)(p + 0xE8) = SeasonOwnPartPanel_New(self, arg1[1]);
    QuickTurnMenu_SetStep(self, 0);
}
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


void ListCursor_InitLine(void *, s32, s32, s32);
void Match_Start(void);
void Match_RefreshFielders(void);
extern u8 *gMatch;
s32 Text_GetSeasonText(s32);
void HelpBox_SetText(void *, s32);
void __ptmf_scall(void *);
#pragma dont_inline on
#pragma cplusplus on

extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
void *lbl_1_data_1443E8[6] = {
    0, (void *)0xffffffff, (void *)QuickTurnMenu_UpdateButtons, 0, (void *)0xffffffff, (void *)QuickTurnMenu_UpdateOptions
};
void *lbl_1_data_144400[8] = {
    0, 0, (void *)QuickTurnMenu_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)QuickTurnMenu_Update, (void *)QuickTurnMenu_Release,
    (void *)QuickTurnMenu_Build
};
