/* ProfileTeamCountMenu, ProfileTeamCountRow and ProfileWinLossMenu. Code from 0x524DA8 to 0x525980 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/profile/profile_table.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "engine/file/file_data.h"
#include "game/profile/profile_record.h"
#include "game/ui/panel.h"

/* Profile Team Count Menu: 0x7150 bytes. */
typedef struct ProfileTeamCountMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 pad8[0x2938];
    /* 2940 */ u8 obj2940[0x100];
    /* 2A40 */ u8 obj2A40[0x4600];
    /* 7040 */ void *panel;
    u8 pad7044[0x10C];
} ProfileTeamCountMenu;

void __destroy_arr(void *, void *, s32, s32);
s32 Input_IsCancelPressed(s32);
/* One result to enter in the records: two values, each tried in two tables. */

#pragma cplusplus on
class VObj5251C0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Entry5251C0 { u8 id; u32 num; };
struct Obj5251C0 {
    u8 pad0[0x7044];
    Entry5251C0 list[32];
};
static inline void copyPos527B60(Pos527B60 &dst, const Pos527B60 &src) {
    dst = src;
}
static inline void setColor527B60(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}
extern "C" void Panel_SetPalette(void *, s32);
#pragma cplusplus reset
#pragma force_active on
#pragma force_active reset
extern void *gSeasonCharacterFiles[68];
#pragma cplusplus on
static inline s32 fn_1_53FBFC_in(s32 arg0) {
    return (s32)gSeasonCharacterFiles[arg0];
}
#pragma cplusplus reset
#pragma pack(push, 2)
#pragma pack(pop)
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
#pragma cplusplus reset

extern const s32 gProfileTeamCountFiles[];
void *ProfileTeamCountRow_Create(void *arg0);
void *ProfileTeamCountRow_Destroy(void *, int);
void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_145168[];
void *ProfileTeamCountMenu_New(void *arg0) {
    extern void *ProfileTeamCountMenu_Create(void *);
    void *p = Memory_NewInHeap(0x7150, 1);
    if (p != 0) {
        p = ProfileTeamCountMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *ProfileTeamCountMenu_Create(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    MenuScreen_Create(arg0);
    ((ProfileTeamCountMenu *)arg0)->vtable = ((u8 *)lbl_1_data_145168);
    Picture_Create(((ProfileTeamCountMenu *)p)->obj2940);
    __construct_array(((ProfileTeamCountMenu *)p)->obj2A40, ProfileTeamCountRow_Create, ProfileTeamCountRow_Destroy, 0x230, 0x20);
    *(s32 *)((u8 *)&((ProfileTeamCountMenu *)p)->panel) = 0;
    for (i = 0; i < 0x20; i++) {
        s32 *a = (s32 *)((u8 *)&((ProfileTeamCountMenu *)p)->vtable + i * 0x230);
        a[0x2A40 / 4] = 0;
        a[0x2A44 / 4] = 0;
        a[0x2A48 / 4] = 0;
    }
    return arg0;
}

typedef struct ProfileTeamCountRow {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 obj10[0x100];
    /* 0110 */ u8 obj110[0x4];
} ProfileTeamCountRow;
void *ProfileTeamCountRow_Create(void *arg0) {
    Picture_Create(((ProfileTeamCountRow *)arg0)->obj10);
    Picture_Create(((ProfileTeamCountRow *)arg0)->obj110);
    return arg0;
}

void *ProfileTeamCountRow_Destroy(void *, int);
void *ProfileTeamCountRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((ProfileTeamCountRow *)arg0)->obj110, -1);
        Picture_Destroy(((ProfileTeamCountRow *)arg0)->obj10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
void *ProfileTeamCountMenu_Destroy(void *arg0, s32 arg1) {
    u32 off;
    s32 i;
    u8 *self = (u8 *)arg0;

    if (arg0 != 0) {
        struct VDel53D0F4 *obj = ((struct VDel53D0F4 *)((ProfileTeamCountMenu *)self)->panel);
        ((ProfileTeamCountMenu *)self)->vtable = ((u8 *)lbl_1_data_145168);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(struct VDel53D0F4 **)((u8 *)&((ProfileTeamCountMenu *)self)->panel) = 0;
        }
        for (i = 0, off = 0; i < 0x20; i++, off += 0x230) {
            u8 *p = self + off;
            struct VDel53D0F4 *a = *(struct VDel53D0F4 **)(p + 0x2A40);
            struct VDel53D0F4 *b;
            struct VDel53D0F4 *c;
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                p = (u8 *)&((ProfileTeamCountMenu *)self)->vtable + (s32)off;
                *(struct VDel53D0F4 **)(p + 0x2A40) = 0;
            }
            b = *(struct VDel53D0F4 **)(p + 0x2A44);
            if (b != 0) {
                if (b != 0) {
                    b->vf08(1);
                }
                p = (u8 *)&((ProfileTeamCountMenu *)self)->vtable + (s32)off;
                *(struct VDel53D0F4 **)(p + 0x2A44) = 0;
            }
            c = *(struct VDel53D0F4 **)(p + 0x2A48);
            if (c != 0) {
                if (c != 0) {
                    c->vf08(1);
                }
                *(struct VDel53D0F4 **)(self + (s32)off + 0x2A48) = 0;
            }
            Screen_DetachNode(self + (s32)off + 0x2A50);
            Screen_DetachNode((u8 *)arg0 + (s32)off + 0x2B50);
        }
        Screen_DetachNode(((ProfileTeamCountMenu *)self)->obj2940);
        __destroy_arr(((ProfileTeamCountMenu *)self)->obj2A40, (void *)ProfileTeamCountRow_Destroy, 0x230, 0x20);
        Picture_Destroy((u8 *)&((ProfileTeamCountMenu *)self)->vtable + OFFSET_OF(ProfileTeamCountMenu, obj2940), -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
void ProfileTeamCountMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)gProfileTeamCountFiles), 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" s32 Team_GetByListPlace(s32);
extern "C" void ProfileTeamCountMenu_BuildRow(void *, void *, u8, void *);
extern "C" void ProfileTeamCountMenu_CopyEntry(void *, const u8 *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void ProfileTeamCountMenu_Build(u8 *self);
extern "C" void ProfileTeamCountMenu_Update(void *arg0);
const s32 gProfileTeamCountFiles[4] = { FILE_env_profile_team_count, FILE_env_team_logo, FILE_env_team_logo_bg, 0 };

extern "C" void ProfileTeamCountMenu_Build(u8 *self) {
    Obj5251C0 *obj = (Obj5251C0 *)self;
    s32 i;
    void *table;
    s32 j;

    MenuScreen_Build(self);
    ((struct ObjVtC0 *)self)->vfC0(0x1A1, 0);
    fn_1_E5030(self, FILE_env_profile_team_count, 0x40000244);
    Screen_AddPictureGroup(self, FILE_env_profile_team_count, 0x40000388, 0xB);
    Screen_AddHelpItem(self, 1);
    Screen_AttachNode(((ProfileTeamCountMenu *)self)->obj2940, (void *)Screen_GetLayer(self, 0xB));
    Pane_SetRoot((u8 *)&((ProfileTeamCountMenu *)self)->vtable + OFFSET_OF(ProfileTeamCountMenu, obj2940), 0);
    ((VObj5251C0 *)(self + OFFSET_OF(ProfileTeamCountMenu, obj2940)))->vf10(1);
    s16 *ofs = Layout_GetPlace(FILE_env_profile_team_count, 0x40000070);
    ((ProfileTeamCountMenu *)self)->panel = Screen_CreatePanel((void *)((self + OFFSET_OF(ProfileTeamCountMenu, obj2940))), 0);
    Pane_SetRoot(((ProfileTeamCountMenu *)self)->panel, 0);
    (((VObj5251C0 *)((ProfileTeamCountMenu *)self)->panel))->vf3C(492.0f, 352.0f);
    Pane_SetPosXY(((ProfileTeamCountMenu *)self)->panel, ofs[0], ofs[1]);
    Panel_SetPalette(((ProfileTeamCountMenu *)self)->panel, 0);
    table = ProfileTable_GetSelectedRecord();
    for (i = 0; i < 0x20; i++) {
        s32 id = Team_GetByListPlace(i + 1);
        obj->list[i].id = id;
        obj->list[i].num = ProfileRecord_GetTeamPlayCount((u8 *)table, (u8)id);
    }
    for (i = 1; i < 0x20; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (obj->list[j + 1].num > obj->list[j].num) {
                Entry5251C0 tmp;
                ProfileTeamCountMenu_CopyEntry(&tmp, (const u8 *)&obj->list[j]);
                ProfileTeamCountMenu_CopyEntry(&obj->list[j], (const u8 *)&obj->list[j + 1]);
                ProfileTeamCountMenu_CopyEntry(&obj->list[j + 1], (const u8 *)&tmp);
            }
        }
    }
    for (i = 0; i < 0x20; i++) {
        ProfileTeamCountMenu_BuildRow(self, ((ProfileTeamCountMenu *)self)->obj2A40 + i * 0x230, i, &obj->list[i]);
    }
}
#pragma cplusplus reset

void ProfileTeamCountMenu_CopyEntry(void *arg0, const u8 *arg1) {
    *(u8 *)arg0 = arg1[0];
    ((ProfileTeamCountMenu *)arg0)->unk4 = *(const s32 *)(arg1 + 4);
}
#pragma dont_inline on
void Picture_SetPalettes(void *, void *);
int NumberText_SetAlign();
int NumberText_CreateWithStyle();
void NumberText_SetValue(void *, s32, s32, s32);
typedef struct { s32 id; u16 a, b, c, d, e, f; s32 g; s32 h; s32 i; } P525424;
#pragma cplusplus on
#define VC(o) ((O525424 *)(o))->f10(1)
void ProfileTeamCountMenu_BuildRow(void * self_, void * w_, u8 idx_, void * data_) {
    u8 * self = (u8 *)self_;
    u8 * w = (u8 *)w_;
    s32 idx = (s32)idx_;
    u8 * data = (u8 *)data_;
    s16 *pos;
    s16 *p2;
    s16 x, y;
    P525424 prm;
    s32 n;
    if ((u32)idx < 11) pos = Layout_GetPlace(FILE_env_profile_team_count, 0x40000074);
    else if ((u32)idx < 22) pos = Layout_GetPlace(FILE_env_profile_team_count, 0x40000078);
    else pos = Layout_GetPlace(FILE_env_profile_team_count, 0x4000007c);
    p2 = Layout_GetPlace(FILE_env_profile_team_count, 0x40000080);
    x = pos[0];
    y = pos[1] + (idx % 11) * (p2[1] - pos[1]);
    Picture_Load(w + 0x10, FILE_env_profile_team_count, 0x40000280);
    Screen_AttachNode(w + 0x10, ((ProfileTeamCountMenu *)self)->obj2940);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(w + 0x10), (s32)(0));
    VC(w + 0x10);
    Pane_SetPosXY(w + 0x10, x, y);
    Picture_Load(w + 0x110, FILE_env_profile_team_count, 0x400002ec);
    Screen_AttachNode(w + 0x110, (u8 *)&((ProfileTeamCountMenu *)self)->vtable + OFFSET_OF(ProfileTeamCountMenu, obj2940));
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(w + 0x110), (s32)(0));
    VC(w + 0x110);
    *(s32 *)(w + 0x210) = (s32)FileData_LoadPalette(FILE_env_profile_team_count, 0x400085e0);
    *(s32 *)(w + 0x218) = 1;
    *(void **)(w + 0x21c) = w + 0x210;
    *(s32 *)(w + 0x214) = (s32)FileData_LoadPalette(FILE_env_profile_team_count, 0x40008800);
    *(s32 *)(w + 0x220) = 1;
    *(void **)(w + 0x224) = w + 0x214;
    if (idx == 0) Picture_SetPalettes(w + 0x110, w + 0x218);
    else Picture_SetPalettes(w + 0x110, w + 0x220);
    pos = Layout_GetPlace(FILE_env_profile_team_count, 0x40000094);
    Pane_SetPosXY(w + 0x110, x, y);
    Pane_AddPosXY(w + 0x110, (f32)pos[0], (f32)pos[1]);
    prm.id = FILE_env_profile_team_count;
    prm.a = 0;
    prm.b = 0;
    prm.c = 0x14;
    prm.d = 0x1b;
    prm.e = 0;
    prm.f = 0;
    prm.g = 0x400088a0;
    if (idx == 0) prm.h = 0x40008880;
    else prm.h = 0x40008840;
    prm.i = 0;
    *(void **)(w + 8) = (void *)NumberText_CreateWithStyle(self + OFFSET_OF(ProfileTeamCountMenu, obj2940), &prm, 2);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(*(void **)(w + 8)), (s32)(0));
    NumberText_SetAlign(*(void **)(w + 8), 1);
    NumberText_SetSpacing(*(void **)(w + 8), -5);
    n = idx + 1;
    NumberText_SetValue(*(void **)(w + 8), n, 1, 0);
    if (n < 10) pos = Layout_GetPlace(FILE_env_profile_team_count, 0x40000088);
    else pos = Layout_GetPlace(FILE_env_profile_team_count, 0x4000008c);
    Pane_SetPosXY(*(void **)(w + 8), x + pos[0], y + pos[1]);
    *(void **)(w + 4) = (void *)NumberText_Create(self + OFFSET_OF(ProfileTeamCountMenu, obj2940), 2, 4);
    if (idx == 0) NumberText_SetColor(*(void **)(w + 4), 4);
    else NumberText_SetColor(*(void **)(w + 4), 3);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(*(void **)(w + 4)), (s32)(0));
    NumberText_SetAlign(*(void **)(w + 4), 1);
    ProfileTable_GetSelectedRecord();
    NumberText_SetValue(*(void **)(w + 4), *(s32 *)(data + 4), 1, 0);
    pos = Layout_GetPlace(FILE_env_profile_team_count, 0x40000084);
    Pane_SetPosXY(*(void **)(w + 4), x + pos[0], y + pos[1]);
    *(void **)w = (void *)TeamCell_Create(self + OFFSET_OF(ProfileTeamCountMenu, obj2940), data[0], 0);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(*(void **)w), (s32)(0));
    pos = Layout_GetPlace(FILE_env_profile_team_count, 0x40000090);
    Pane_SetPosXY(*(void **)w, x + pos[0], y + pos[1]);
}
#pragma cplusplus reset
#pragma dont_inline reset

void ProfileTeamCountMenu_Update(void *arg0)
{
  if (Input_IsCancelPressed(0) != 0)
  {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    Screen_SetState(arg0, 7);
  }
}

void *ProfileWinLossMenu_New(void *arg0) {
    extern void *ProfileWinLossMenu_Create(void *);
    void *p = Memory_NewInHeap(0x3120, 1);
    if (p != 0) {
        p = ProfileWinLossMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *lbl_1_data_145168[56] = {
    0, 0, (void *)ProfileTeamCountMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)ProfileTeamCountMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfileTeamCountMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ProfileTeamCountMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
