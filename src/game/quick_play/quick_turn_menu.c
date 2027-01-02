/* QuickTurnMenu and SeasonOwnPartPanel. Code from 0x515A6C to 0x516448 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/player_code.h"
#include "game/season/ui/season_own_part_panel.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/ui/batter_grade_row.h"

/* Quick Turn Menu: 0xEC bytes. */
typedef struct QuickTurnMenu {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ u8 obj38[0xC];
    /* 44 */ s32 unk44;
    /* 0048 */ u8 listCursor[0x6C];
    /* 00B4 */ u8 unkB4;
    /* 00B5 */ u8 padB5[0x3];
    /* 00B8 */ s32 unkB8;
    /* 00BC */ s32 unkBC;
    /* 00C0 */ void *unkC0;
    /* 00C4 */ void *unkC4;
    /* 00C8 */ void *unkC8;
    /* 00CC */ void *unkCC;
    /* 00D0 */ void *unkD0;
    /* 00D4 */ u8 padD4[0x4];
    /* 00D8 */ void *unkD8;
    /* 00DC */ void *cursorFrame;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *helpBox;
    /* 00E8 */ void *seasonOwnPartPanel;
} QuickTurnMenu;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void QuickTurnMenu_GetPlayerId(void *);
void QuickTurnMenu_ReloadOptions(void *);
void QuickTurnMenu_SetButtonFocus(void *, s32);
s32 SeasonOwnPartPanel_HasMoved(void *);
s32 SeasonOwnPartPanel_IsReleased(void *);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
struct Obj2 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 fn_1_5097C4(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Node_IsVisible(void *);
#pragma cplusplus reset

s32 Text_GetSeasonText(s32);
void HelpBox_SetText(void *, void *);
#pragma cplusplus on
struct fn_1_515DA8_obj {
    u8 pad[0x38];
    void (fn_1_515DA8_obj::*pm)();
};
struct fn_1_515A6C_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void *a);
};
#pragma cplusplus reset
extern void *QuickTurnMenu_Create(void *);
extern void *memset(void *, int, unsigned long);
typedef struct { s32 a, b, c; } Unk1443E8;
extern void *lbl_1_data_1443E8[];
extern void *lbl_1_data_144400[];
extern void QuickTurnMenu_CopyStep(void *, Unk1443E8 *);
void CursorFrame_SetSizeKind(void *, s32);
void Pane_SetPos(void *, void *);
void QuickTurnMenu_SetStep(void *, s32);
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
    ((QuickTurnMenu *)p)->unk44 = -1;
    ListCursor_Create(((QuickTurnMenu *)p)->listCursor);
    ((QuickTurnMenu *)p)->unkB4 = 1;
    ((QuickTurnMenu *)p)->unkB8 = 0;
    ((QuickTurnMenu *)p)->unkBC = -1;
    *(s32 *)((u8 *)&((QuickTurnMenu *)p)->unkC0) = 0;
    *(s32 *)((u8 *)&((QuickTurnMenu *)p)->unkC4) = 0;
    *(s32 *)((u8 *)&((QuickTurnMenu *)p)->unkC8) = 0;
    *(s32 *)((u8 *)&((QuickTurnMenu *)p)->unkCC) = 0;
    *(s32 *)((u8 *)&((QuickTurnMenu *)p)->cursorFrame) = 0;
    *(s32 *)((u8 *)&((QuickTurnMenu *)p)->unkE0) = 0;
    *(s32 *)((u8 *)&((QuickTurnMenu *)p)->helpBox) = 0;
    *(s32 *)((u8 *)&((QuickTurnMenu *)p)->seasonOwnPartPanel) = 0;
    memset((u8 *)&((QuickTurnMenu *)p)->unkD0, 0, 0xC);
    return arg0;
}

extern "C" void *QuickTurnMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((QuickTurnMenu *)arg0)->listCursor, -1);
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
        if (((Obj516AAC *)((QuickTurnMenu *)p)->unkD0) != 0) {
            delete ((Obj516AAC *)((QuickTurnMenu *)p)->unkD0);
            *(Obj516AAC **)((u8 *)&((QuickTurnMenu *)p)->unkD0) = 0;
        }
        p += 4;
    }
    if (((Obj516AAC *)((QuickTurnMenu *)arg0)->helpBox) != 0) {
        delete ((Obj516AAC *)((QuickTurnMenu *)arg0)->helpBox);
        *(Obj516AAC **)&((QuickTurnMenu *)arg0)->helpBox = 0;
    }
    if (((Obj516AAC *)((QuickTurnMenu *)arg0)->unkE0) != 0) {
        delete ((Obj516AAC *)((QuickTurnMenu *)arg0)->unkE0);
        *(Obj516AAC **)&((QuickTurnMenu *)arg0)->unkE0 = 0;
    }
    if (((Obj516AAC *)((QuickTurnMenu *)arg0)->cursorFrame) != 0) {
        delete ((Obj516AAC *)((QuickTurnMenu *)arg0)->cursorFrame);
        *(Obj516AAC **)&((QuickTurnMenu *)arg0)->cursorFrame = 0;
    }
    if (((Obj516AAC *)((QuickTurnMenu *)arg0)->unkCC) != 0) {
        delete ((Obj516AAC *)((QuickTurnMenu *)arg0)->unkCC);
        *(Obj516AAC **)&((QuickTurnMenu *)arg0)->unkCC = 0;
    }
    if (((Obj516AAC *)((QuickTurnMenu *)arg0)->unkC8) != 0) {
        delete ((Obj516AAC *)((QuickTurnMenu *)arg0)->unkC8);
        *(Obj516AAC **)&((QuickTurnMenu *)arg0)->unkC8 = 0;
    }
    if (((Obj516AAC *)((QuickTurnMenu *)arg0)->unkC4) != 0) {
        delete ((Obj516AAC *)((QuickTurnMenu *)arg0)->unkC4);
        *(Obj516AAC **)&((QuickTurnMenu *)arg0)->unkC4 = 0;
    }
    if (((Obj516AAC *)((QuickTurnMenu *)arg0)->unkC0) != 0) {
        delete ((Obj516AAC *)((QuickTurnMenu *)arg0)->unkC0);
        *(Obj516AAC **)&((QuickTurnMenu *)arg0)->unkC0 = 0;
    }
}
#pragma cplusplus reset

extern "C" void QuickTurnMenu_Update(void *arg0) {
    fn_1_515DA8_obj *o = (fn_1_515DA8_obj *)arg0;
    if (((QuickTurnMenu *)arg0)->unkB8 != ((QuickTurnMenu *)arg0)->unkBC) {
        s32 r = Text_GetSeasonText(0x1B);
        HelpBox_SetText(((QuickTurnMenu *)arg0)->helpBox, (void *)r);
        ((QuickTurnMenu *)arg0)->unkBC = ((QuickTurnMenu *)arg0)->unkB8;
    }
    (o->*(o->pm))();
}

void QuickTurnMenu_SetStep(void *arg0, s32 arg1) {
    Unk1443E8 tbl[1];
    ((QuickTurnMenu *)arg0)->unk44 = arg1;
    tbl[0] = ((Unk1443E8 *)lbl_1_data_1443E8)[arg1];
    QuickTurnMenu_CopyStep(arg0, tbl);
}

void QuickTurnMenu_CopyStep(void *__restrict arg0, Unk1443E8 *__restrict arg1) {
    Unk1443E8 *__restrict dst = (Unk1443E8 *)(((QuickTurnMenu *)arg0)->obj38);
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
        SeasonOwnPartPanel_Enter(((QuickTurnMenu *)self)->seasonOwnPartPanel, 1);
        QuickTurnMenu_SetButtonFocus(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        SeasonOwnPartPanel_Enter(((QuickTurnMenu *)self)->seasonOwnPartPanel, 0);
        QuickTurnMenu_SetButtonFocus(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(((QuickTurnMenu *)self)->listCursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            QuickTurnMenu_SetButtonFocus(arg0, 1);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(((QuickTurnMenu *)self)->listCursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            QuickTurnMenu_SetButtonFocus(arg0, 1);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 r = ListCursor_GetIndex(((QuickTurnMenu *)self)->listCursor);
        if (r == 0) {
            SeasonOwnPartPanel_SaveOptions(((QuickTurnMenu *)self)->seasonOwnPartPanel);
            ((QuickTurnMenu *)self)->unkB4 = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (r == 1) {
            if (Node_IsVisible(((QuickTurnMenu *)self)->unkD8) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                SeasonOwnPartPanel_LoadOptions(((QuickTurnMenu *)self)->seasonOwnPartPanel);
                ((Obj2 *)((QuickTurnMenu *)self)->unkD8)->vf10(1);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (ListCursor_GetIndex(((QuickTurnMenu *)self)->listCursor) == 0) {
            ((QuickTurnMenu *)self)->unkB4 = 1;
        } else {
            ListCursor_SetIndex(self + 0x48, 0);
            QuickTurnMenu_SetButtonFocus(arg0, 1);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma cplusplus reset

void QuickTurnMenu_UpdateOptions(void* arg0) {
    if (CursorFrame_IsBlinking((u8 *)(((QuickTurnMenu *)arg0)->cursorFrame)) != 0) {
        if (SeasonOwnPartPanel_IsReleased(((QuickTurnMenu *)arg0)->seasonOwnPartPanel) != 0) {
            ListCursor_SetIndex(((QuickTurnMenu *)arg0)->listCursor, 0);
            QuickTurnMenu_SetButtonFocus(arg0, 1);
        } else if (SeasonOwnPartPanel_HasMoved(((QuickTurnMenu *)arg0)->seasonOwnPartPanel) != 0) {
            s32 v = SeasonOwnPartPanel_IsUnchanged(((QuickTurnMenu *)arg0)->seasonOwnPartPanel);
            ((fn_1_516448_cls *)((QuickTurnMenu *)arg0)->unkD8)->vf10(v);
            ((QuickTurnMenu *)arg0)->unkB8 = SeasonOwnPartPanel_GetHelpTextId(((QuickTurnMenu *)arg0)->seasonOwnPartPanel);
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

void QuickTurnMenu_SetStill(void* arg0, s32 arg1) {
    SeasonOwnPartPanel_SetLocked(((QuickTurnMenu *)arg0)->seasonOwnPartPanel);
}

void QuickTurnMenu_ReloadOptions(void* arg0) {
    SeasonOwnPartPanel_LoadOptions(((QuickTurnMenu *)arg0)->seasonOwnPartPanel);
}

void QuickTurnMenu_GetPlayerId(void* arg0) {
    SeasonOwnPartPanel_GetPlayerUnderCursor(((QuickTurnMenu *)arg0)->seasonOwnPartPanel);
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void QuickTurnMenu_SetButtonFocus(void* arg0, s32 arg1) {
    if (arg1 != 0) {
        s32 idx = ListCursor_GetIndex(((QuickTurnMenu *)arg0)->listCursor);
        CursorFrame_SetSizeKind(((QuickTurnMenu *)arg0)->cursorFrame, 6);
        Pane_SetPos(((QuickTurnMenu *)arg0)->cursorFrame, Pane_GetPos(((void**)((u8 *)&((QuickTurnMenu *)arg0)->unkD0))[idx]));
        QuickTurnMenu_SetStep(arg0, 0);
        ((QuickTurnMenu *)arg0)->unkB8 = idx;
    } else {
        QuickTurnMenu_SetStep(arg0, 1);
    }
    ((Obj2 *)((QuickTurnMenu *)arg0)->cursorFrame)->vf10(arg1);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void *HelpBox_New(void *, s32, s32);
class V5161F0 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void set(f32 x, f32 y); };
struct Q5161F0 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" {  void *Picture_AddFromFile(void *, s32, u32, s32);     }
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
    Layout_LoadPoint((f32 *)&v, FILE_env_fast, lbl_1_data_1443D0[0]);
    Layout_LoadPoint((f32 *)&w, FILE_env_fast, lbl_1_data_1443D0[1]);
    ((QuickTurnMenu *)p)->unkE0 = Screen_CreatePanel(arg1[1], 0);
    SEL(((QuickTurnMenu *)p)->unkE0, 0);
    Pane_SetPos(((QuickTurnMenu *)p)->unkE0, &v);
    (((V5161F0 *)((QuickTurnMenu *)p)->unkE0))->set(w.x - v.x, w.y - v.y);
    ((QuickTurnMenu *)p)->unkC4 = AL(0x40);
    SurfBuilder_Clear(((QuickTurnMenu *)p)->unkC4);
    DC(((QuickTurnMenu *)p)->unkC4, 0x647, lbl_1_data_1443B0[0]);
    DC(((QuickTurnMenu *)p)->unkC4, 0x647, lbl_1_data_1443B0[1]);
    DC(((QuickTurnMenu *)p)->unkC4, 0x647, lbl_1_data_1443B0[2]);
    DC(((QuickTurnMenu *)p)->unkC4, 0xBEB, lbl_1_data_1443B0[3]);
    ((QuickTurnMenu *)p)->unkCC = Picture_AddEmpty(arg1[0]);
    ST(((QuickTurnMenu *)p)->unkCC, G(((QuickTurnMenu *)p)->unkC4, 1));
    ((QuickTurnMenu *)p)->unkC0 = AL(0x40);
    SurfBuilder_Clear(((QuickTurnMenu *)p)->unkC0);
    DC(((QuickTurnMenu *)p)->unkC0, 0xBEB, lbl_1_data_1443C0[0]);
    ((QuickTurnMenu *)p)->unkC8 = Picture_AddEmpty(arg1[1]);
    ST(((QuickTurnMenu *)p)->unkC8, G(((QuickTurnMenu *)p)->unkC0, 1));
    for (i = 0; i < 3; i++) {
        Layout_LoadPoint((f32 *)&v, FILE_season_turn, lbl_1_data_1443DC[i]);
        { void *r = Picture_AddFromFile(arg1[0], FILE_env_fast, lbl_1_data_1443C4[i], 0); *(void **)(p + i * 4 + 0xD0) = r;
        Pane_SetPos(r, &v); }
    }
    Layout_LoadPoint((f32 *)&v, FILE_season_turn, lbl_1_data_1443D8[0]);
    ((QuickTurnMenu *)p)->helpBox = HelpBox_New(arg1[1], 0x100, 0x30);
    SEL(((QuickTurnMenu *)p)->helpBox, 0);
    HelpBox_SetLines(((QuickTurnMenu *)p)->helpBox, 2);
    Pane_SetPos(((QuickTurnMenu *)p)->helpBox, &v);
    ((QuickTurnMenu *)p)->cursorFrame = CursorFrame_New(arg1[0], 0);
    SEL(((QuickTurnMenu *)p)->cursorFrame, 0);
    ((QuickTurnMenu *)p)->seasonOwnPartPanel = SeasonOwnPartPanel_New(self, arg1[1]);
    QuickTurnMenu_SetStep(self, 0);
}
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

void *lbl_1_data_1443E8[6] = {
    0, (void *)0xffffffff, (void *)QuickTurnMenu_UpdateButtons, 0, (void *)0xffffffff, (void *)QuickTurnMenu_UpdateOptions
};
void *lbl_1_data_144400[8] = {
    0, 0, (void *)QuickTurnMenu_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)QuickTurnMenu_Update, (void *)QuickTurnMenu_Release,
    (void *)QuickTurnMenu_Build
};
