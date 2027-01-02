/* LifeSceneQueue, Life and SceneList. Code from 0x498B98 to 0x498FA8 of ovl_main. */
#include "common.h"
#include "game/ui/scene_list_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/life/life_menu.h"
#include "game/season/ui/season_screen.h"

void SceneList_Add(void *, void *);

extern void *lbl_1_data_13C8E8[4];
extern void *lbl_1_bss_1DA30;
void *SceneList_Create(void *);
void *SceneList_Clear(void *);
typedef struct Unk498C58 {
    void *vtable;
    u8 unk4[0x18];
} Unk498C58;
void *LifeSceneQueue_Create(void *arg0);
extern void Life_AddCommonFiles(void *);
extern void *Scene_GetManager(void);
extern void *SeasonSceneConfig_Lookup(void);
extern void SeasonFileList_AddFileIds(void *, void *);
extern void *LifeBackdrop_GetFile(void *);
extern const s32 lbl_1_rodata_2DA60[];
extern s32 SceneInfo_HasFlag(void *, s32, u32);

/* Adds to the files of a screen of MLB Life the common ones and the background of the place. */
void Life_AddCommonFiles(void *arg0) {
    s32 id = Scene_GetCurrent(Scene_GetManager());
    void *p;
    if ((u32)(id - 0x13D) <= 0x5B) {
        p = SeasonSceneConfig_Lookup();
        if (SceneInfo_HasFlag(p, id, 1)) {
            SeasonFileList_AddFileIds(arg0, ((u8 *)lbl_1_rodata_2DA60));
        }
        if (SceneInfo_HasFlag(p, id, 2)) {
            SeasonFileList_AddFileId(arg0, LifeBackdrop_GetFile((void *)LifeMenu_GetBackdrop()));
        }
    }
}

/* Tells if a screen carries a given mark. */
s32 SceneInfo_HasFlag(void *arg0, s32 arg1, u32 arg2) {
    return (*(u32 *)((char *)arg0 + 0x18) & arg2) != 0;
}

/* Gives the queue of the next screens of MLB Life its starting values. */
#pragma dont_inline on
void *LifeSceneQueue_Create(void *arg0) {
    Unk498C58 *p = arg0;
    p->vtable = lbl_1_data_13C8E8;
    SceneList_Create(p->unk4);
    lbl_1_bss_1DA30 = NULL;
    SceneList_Clear(p->unk4);
    return p;
}

void *SceneList_Destroy(void *, s32);

/* 0x1C bytes */
typedef struct LifeSceneQueue {
    /* 00 */ u8 pad0[0x4];
    /* 04 */ SceneList scenes;
    /* 14 */ u8 pad14[0x8];
} LifeSceneQueue;

/* Deletes the queue of the next screens of MLB Life and what it holds. */
#pragma dont_inline reset
void *LifeSceneQueue_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        SceneList_Destroy(&((LifeSceneQueue *)arg0)->scenes, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct V498D80 { virtual ~V498D80(); };
#pragma cplusplus reset
extern void LifeSceneQueue_Close(void);

/* Gives the queue of the next screens of MLB Life, and makes it the first time. */
void *LifeSceneQueue_Get(void) {
    if (lbl_1_bss_1DA30 == NULL) {
        void *p = Memory_New(0x1C);
        if (p != NULL) {
            p = LifeSceneQueue_Create(p);
        }
        lbl_1_bss_1DA30 = p;
    }
    return lbl_1_bss_1DA30;
}

/* Makes the queue of the next screens when MLB Life starts. */
#pragma dont_inline on
void *LifeSceneQueue_Open(void) {
    LifeSceneQueue_Get();
    return lbl_1_bss_1DA30;
}

#pragma cplusplus on
/* Deletes the queue of the next screens when MLB Life ends. */
extern "C" void LifeSceneQueue_Close(void) {
    if (lbl_1_bss_1DA30 != NULL) {
        V498D80 *obj = (V498D80 *)lbl_1_bss_1DA30;
        if (obj != NULL) {
            delete obj;
        }
        lbl_1_bss_1DA30 = NULL;
    }
}
#pragma cplusplus reset
s32 fn_1_DA118(void *);

/* Tells if there is a screen waiting in the queue. */
#pragma dont_inline reset
s32 LifeSceneQueue_HasNext(void *arg0) {
    return fn_1_DA118(&((LifeSceneQueue *)arg0)->scenes) != 0;
}

/* Takes every screen out of the queue. */
void *LifeSceneQueue_Clear(void *arg0) { extern void *SceneList_Clear(void *); return SceneList_Clear(&((LifeSceneQueue *)arg0)->scenes); }

void *SceneList_GetFront(void *);
void SceneList_PopFront(void *);
void *LifeSceneQueue_Clear(void *);
void LifeSceneQueue_Add(void *, void *);

/* Takes the next scene of the list of scenes pending in MLB Life. */
s32 Life_PopNextScene(Unk498C58 *arg0) {
    s32 result;
    if (fn_1_DA118(arg0->unk4) == 0) {
        return 0x14F;
    }
    result = *(s32 *)SceneList_GetFront(arg0->unk4);
    SceneList_PopFront(arg0->unk4);
    return result;
}

extern u8 lbl_1_bss_81AC[];

#pragma cplusplus on
struct V498E6C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

/* Gives the first screen of a list. */
extern "C" void *SceneList_GetFront(void *arg0) {
    V498E6C *node = ((V498E6C *)((SceneList *)arg0)->unkC);
    if (node != (V498E6C *)&((SceneList *)arg0)->unk4) {
        return node->vf14();
    }
    return lbl_1_bss_81AC;
}

struct V498E9C { virtual void vf08(int); };

/* Takes the first screen out of a list. */
extern "C" void SceneList_PopFront(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((V498E9C *)node)->vf08(1);
        }
    }
    list[5]--;
}
#pragma cplusplus reset

/* Puts a screen at the end of the queue. */
void LifeSceneQueue_Add(void *arg0, void *arg1) {
    void *local = arg1;
    SceneList_Add(&((LifeSceneQueue *)arg0)->scenes, &local);
}

/* Queues the four screens that close the day. */
#pragma dont_inline on
void LifeSceneQueue_AddDayChange(void *arg0) {
    LifeSceneQueue_Clear(arg0);
    LifeSceneQueue_Add(arg0, (void *)0x164);
    LifeSceneQueue_Add(arg0, (void *)0x166);
    LifeSceneQueue_Add(arg0, (void *)0x14D);
    LifeSceneQueue_Add(arg0, (void *)0x163);
}

#pragma cplusplus on
void *lbl_1_data_13C8E8[4] = { 0, 0, (void *)LifeSceneQueue_Destroy, 0 };

const s32 lbl_1_rodata_2DA60[18] = {
    FILE_PWM_arrange_uniform, FILE_PWM_arrange_color, FILE_PWM_mylife, FILE_PWM_mylife_scene, FILE_PWM_light_desc,
    FILE_mylife_main, FILE_mylife_maininfo, FILE_mylife_common_week, FILE_mylife_common_number,
    FILE_mylife_common_vit_bar, FILE_mylife_chara_win, FILE_mylife_subinfo, FILE_mylife_main_icon, FILE_env_team_logo,
    FILE_env_team_logo_bg, FILE_env_team_logo_aaa, 0, 0
};

void * lbl_1_bss_1DA30;

#pragma cplusplus reset
#pragma dont_inline reset
