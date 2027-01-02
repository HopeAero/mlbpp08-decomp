/* SpareScene, WalkedInRunScene and Input. Code from 0x4E24BC to 0x4E36C8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/match/hud/score_card.h"
#include "game/match/recorded_camera.h"
#include "game/match/scene_man.h"
#include "engine/scene/node3d.h"
#include "engine/system/scene.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/model/field_model.h"
#include "engine/2d/picture_group.h"
#include "game/match/field/play_scene.h"
#include "game/mii/mii_teams.h"
#include "game/model/model_set.h"
#include "engine/file/file_data.h"
#include "game/anim/anim.h"
#include "game/match/match_state.h"
#include "game/match/match_team.h"
#ifdef __cplusplus
extern "C" {
#endif
void *Input_GetPad(s32);
s32 fn_1_4E3468(u32);
s32 fn_1_4E3500(u32);
s32 fn_1_4E3598(u32);
s32 fn_1_4E3630(u32);
#ifdef __cplusplus
}
#endif

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern s32 Match_IsLifeMode(void);
typedef struct {
    u8 unk0[0x10];
    u32 unk10;
    u32 unk14;
    u8 unk18[0x10];
    u32 unk28;
    u32 unk2C;
    u8 unk30[0x10];
} Slot1E0B8;
extern Slot1E0B8 gInputPads[];
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
extern u8 *gMatch;
extern void *gStadium;
extern void FieldScene_RequestFiles(void *);
extern void FieldScene_Build(void *);
extern s32 FieldScene_CreateNodes(void *, s32);
extern void *Ballpark_GetStadium(void);
extern void Stadium_SetHighView(void *, int);
extern void Stadium_SetCrowdLevel(void *, int);
extern void Ballpark_SetFieldView(void *, int);
extern void Stadium_ShowOutside(void);
extern void *FieldScene_Create(void *, s32);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern s32 PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void *lbl_1_data_141580[];
extern void *lbl_1_bss_1E0A8[];
extern void *lbl_1_bss_1E0B0[];
extern void *lbl_1_data_1415C0[];
extern void RecordedCamera_Create(void *, void *);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

extern s32 Match_IsSeasonMode(void);

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

/* Opens a scene of the match that shows only the stadium; the game never asks for it. */
void *SpareScene_Open(void *arg0, void *arg1) {
    void *p;
    if (lbl_1_bss_1E0A8[0] != 0) {
        return lbl_1_bss_1E0A8[0];
    }
    p = Memory_New(0x1A10);
    if (p != 0) {
        FieldScene_Create(p, (s32)arg1);
        ((u32 *)p)[0] = (u32)((u32 *)lbl_1_data_141580);
        ((s32 *)p)[0x38 / 4] = 1;
    }
    if (p != 0) {
        p = ((void *(*)(void *, void *, s32))Task_Start)(p, arg0, -1);
    }
    lbl_1_bss_1E0A8[0] = p;
    return p;
}

#pragma cplusplus reset

/* Closes the scene that the game never uses. */
void SpareScene_Close(void) {
    extern void* lbl_1_bss_1E0A8[];
    if (lbl_1_bss_1E0A8[0] != 0) {
        if (lbl_1_bss_1E0A8[0] != 0) {
            Task_Kill(lbl_1_bss_1E0A8[0]);
            lbl_1_bss_1E0A8[0] = 0;
        }
    }
}

extern void FieldScene_Release(void);
/* Frees the scene that the game never uses. */
void SpareScene_Release(void) {
    extern void* lbl_1_bss_1E0A8[];
    extern void FieldScene_Release(void);
    FieldScene_Release();
    lbl_1_bss_1E0A8[0] = 0;
}

typedef struct SpareScene {
    /* 0000 */ u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    /* 003C */ u8 pad3C[0x34];
    /* 0070 */ u8 modelSet[0x1994];
    /* 1A04 */ void *unk1A04;
} SpareScene;
/* Asks for the common files of the scene that the game never uses. */
void SpareScene_RequestFiles(void *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_SetLoading(((SpareScene *)arg0)->unk1A04, 1);
}

/* Waits for the files of the scene that the game never uses. */
void SpareScene_WaitFiles(void *arg0) {
    if (FileList_IsLoading(((SpareScene *)arg0)->unk1A04) == 0) {
        ((SpareScene *)arg0)->unk38 = 3;
    }
}

/* Prepares the stadium for the scene that the game never uses. */
void SpareScene_Build(void *arg0) {
    FieldScene_Build(arg0);
    FieldScene_CreateNodes(arg0, 0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Ballpark_GetStadium();
    Stadium_ShowOutside();
}

extern void FieldScene_Update(void);
/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */
typedef struct State4E2724 {
    u8 pad0000[0x80];
    Entry4E2724 *current;
    u8 pad0084[0x654];
    u8 side0[0x70F0];
    Entry4E2724 entries0[40];
    u8 pad9B68[0x28];
    Entry4E2724 entries1[40];
} State4E2724;
void fn_1_4E26B4(void) {
    FieldScene_Update();
}

/* Removes the scene that the game never uses. */
void *SpareScene_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            ModelSet_Destroy(((SpareScene *)arg0)->modelSet, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Chooses the player of a side whose figures will be asked for. */
void Match_SelectPlayerRecord(void *arg0, s32 arg1) {
    extern s32 Match_IsLeagueMode(void);
    u16 idx = arg1 % 40;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        if (arg0 == ((State4E2724 *)gMatch)->side0) {
            *(Entry4E2724 **)&((MatchState *)gMatch)->seasonPlayer = (Entry4E2724 *)&((MatchState *)gMatch)->rosters[0].players[idx];
        } else {
            *(Entry4E2724 **)&((MatchState *)gMatch)->seasonPlayer = (Entry4E2724 *)&((MatchState *)gMatch)->rosters[1].players[idx];
        }
    } else if ((u32)arg1 < 480) {
        if (arg0 == ((State4E2724 *)gMatch)->side0) {
            *(Entry4E2724 **)&((MatchState *)gMatch)->seasonPlayer = (Entry4E2724 *)&((MatchState *)gMatch)->rosters[0].players[idx];
        } else {
            *(Entry4E2724 **)&((MatchState *)gMatch)->seasonPlayer = (Entry4E2724 *)&((MatchState *)gMatch)->rosters[1].players[idx];
        }
    }
}
#pragma dont_inline reset
extern void Match_SelectPlayerRecord(void *, s32);
extern void *gScoreCard[];
extern void FileList_AddFile(void *, int);
void fn_1_4E282C(void *arg0, void *arg1, u8 arg2) {
    Match_SelectPlayerRecord(arg0, arg2);
}

/* Opens the scene of a run walked in with the bases full. */
void *WalkedInRunScene_Open(void *arg0, void *arg1) {
    void *p;
    if (lbl_1_bss_1E0B0[0] != 0) {
        return lbl_1_bss_1E0B0[0];
    }
    p = Memory_New(0x1AB0);
    if (p != 0) {
        FieldScene_Create(p, (s32)arg1);
        ((u32 *)p)[0] = (u32)((u32 *)lbl_1_data_1415C0);
        RecordedCamera_Create((char *)p + 0x1A10, ((u32 *)lbl_1_data_1415C0));
        ((s32 *)p)[0x1AA4 / 4] = 0;
        ((s32 *)p)[0x1AA8 / 4] = 0;
        ((u8 *)p)[0x1AAC] = 0;
        ((s32 *)p)[0x1A90 / 4] = 0;
        ((s32 *)p)[0x1A94 / 4] = 0;
        ((s32 *)p)[0x1A98 / 4] = 0;
        ((s32 *)p)[0x1A9C / 4] = 0;
        ((s32 *)p)[0x1AA0 / 4] = 0;
        ((s32 *)p)[0x38 / 4] = 1;
    }
    if (p != 0) {
        p = ((void *(*)(void *, void *, s32))Task_Start)(p, arg0, -1);
    }
    lbl_1_bss_1E0B0[0] = p;
    return p;
}

/* Closes the scene of a run walked in. */
void WalkedInRunScene_Close(void) {
    extern void* lbl_1_bss_1E0B0[];
    if (lbl_1_bss_1E0B0[0] != 0) {
        if (lbl_1_bss_1E0B0[0] != 0) {
            Task_Kill(lbl_1_bss_1E0B0[0]);
            lbl_1_bss_1E0B0[0] = 0;
        }
    }
}

typedef struct WalkedInRunScene {
    u8 pad0[0x38];
    /* 0038 */ s32 state;
    u8 pad3C[0x8];
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    u8 pad4C[0x8];
    /* 0054 */ void *unk54;
    u8 pad58[0x18];
    /* 0070 */ u8 modelSet[0x1994];
    /* 1A04 */ void *unk1A04;
    /* 1A08 */ u8 pad1A08[0x8];
    /* 1A10 */ u8 recordedCamera[0x80];
    /* 1A90 */ void *items[5];
    /* 1AA4 */ void *batModel;
} WalkedInRunScene;
#pragma cplusplus on
/* Frees the men and the bat of the scene of a run walked in. */
extern "C" void WalkedInRunScene_Release(u8 *arg0) {
    s32 i;
    FieldScene_Release();
    {
        VObj502128 *p = ((VObj502128 *)((WalkedInRunScene *)arg0)->batModel);
        if (p != 0) {
            delete p;
            *(VObj502128 **)((u8 *)&((WalkedInRunScene *)arg0)->batModel) = 0;
        }
    }
    for (i = 0; i < 5; i++) {
        void *q = ((WalkedInRunScene *)arg0)->items[0];
        if (q != 0) {
            SceneMan_Destroy(q, 1);
            ((WalkedInRunScene *)arg0)->items[0] = 0;
        }
        arg0 += 4;
    }
    if (gScoreCard[0] != 0) {
        ScoreCard_FreeParts(gScoreCard[0]);
    }
    lbl_1_bss_1E0B0[0] = 0;
}
#pragma cplusplus reset
/* Asks for the files of the scene of a run walked in. */
void WalkedInRunScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(((WalkedInRunScene *)arg0)->unk1A04, FILE_demo_oshidashi);
    FileList_SetLoading(((WalkedInRunScene *)arg0)->unk1A04, 1);
}
#pragma cplusplus on
#pragma function_align 4
#pragma ppc_iro_level 1
#pragma opt_loop_invariants off
typedef struct V4E2A48 { f32 x, y, z, w; V4E2A48() {} V4E2A48(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16))) V4E2A48;
struct T4E2A48 { f32 x, y; };
struct Ent4E2A48 { u8 idx; u8 pad1[3]; u8 order; u8 pad5; };
struct Pl4E2A48 { u8 *p; u8 pad[0x28]; };
struct Team4E2A48 { u8 pad0[5]; u8 unk5; u8 pad6[2]; Ent4E2A48 ent[40]; u8 padF8[0x104 - 0xF8]; Pl4E2A48 pl[1]; };
struct Node4E2A48 { u8 pad[0x18]; u8 *unk18; };
struct VX4E2A48 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Self4E2A48 { u8 pad00[0x44]; s32 unk44; s32 unk48; u8 pad4C[0x1A90 - 0x4C]; Node4E2A48 *items[5]; VX4E2A48 *unk1AA4; };
extern "C" {
extern void *MatchLoad_Get(void *);
extern void *MatchLoad_GetCrew(void *);
extern void FieldScene_Build(void *);
extern s32 FieldScene_CreateNodes(void *, s32);
extern void RecordedCamera_Load(void *, s32, s32);
extern s32 ModelSet_Init(void *, void *, void *);
extern void *SceneMan_Create(void *);
extern s32 SceneMan_CreateModel(void *, void *, s32);
extern void SceneMan_SetVisible(void *, s32);
extern void SceneMan_Dress(void *, s32, void *, void *);
extern void SceneMan_StartClip(void *, s32, s32, s32);
extern T4E2A48 *Ballpark_GetBattingOnDeckSpot(void *);
extern void SceneMan_Update(void *);
extern void *BatModel_Create(void *);
extern s32 BatModel_Attach(void *, s32, s32, s32);
static inline u8 G4E2A48(u8 *p) { return ((Player *)p)->batType; }
extern void BatModel_SetType(void *, u8);
extern s32 SceneMan_SetupMember(void *, s32, void *, s32);
extern void SceneMan_SetPosition(void *, void *, s32);
extern void Model_SetRotation(void *, void *);
extern void Anim_SetFrame(void *, s32, s32, f32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_StartMotion(void *, s32, s32, f32);
extern void SceneMan_FacePlace(void *, void *);
}
/* Builds the scene of a run walked in: the runner from third, the next batter, catcher, umpire and pitcher. */
extern "C" void WalkedInRunScene_Build(Self4E2A48 *self) {
    s32 i;
    s32 id = (s32)MatchLoad_GetCrew(MatchLoad_Get(self));
    Team4E2A48 *team = (Team4E2A48 *)((MatchState *)gMatch)->teams[0];
    u8 *player;
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Ballpark_GetStadium();
    Stadium_ShowOutside();
    RecordedCamera_Load(((WalkedInRunScene *)self)->recordedCamera, FILE_demo_oshidashi, 0x40005F7C);
    ModelSet_Init(((WalkedInRunScene *)self)->modelSet, (void *)((WalkedInRunScene *)self)->unk48, 0);
    for (i = 0; i < 5; i++) {
        void *p = Memory_New(0x70);
        if (p != 0) p = SceneMan_Create(p);
        *(Node4E2A48 **)&((WalkedInRunScene *)self)->items[i] = (Node4E2A48 *)p;
        SceneMan_CreateModel(p, ((WalkedInRunScene *)self)->modelSet, 1);
        SceneMan_SetVisible(((Node4E2A48 *)((WalkedInRunScene *)self)->items[i]), 1);
    }
    SceneMan_Dress(((Node4E2A48 *)((WalkedInRunScene *)self)->items[0]), 4, team, ((void *)((MatchState *)gMatch)->runner[3].who));
    {
        s32 n = ((MatchTeam *)team)->current;
        n++;
        s32 order = n % 9 + 1;
        s32 k;
        player = 0;
        for (k = 0; k < 40; k++) {
            Ent4E2A48 *e = (Ent4E2A48 *)&((MatchTeam *)team)->rows[k].player;
            if (order == ((MatchOrder *)e)->unk4) {
                player = (u8 *)((MatchTeam *)team)->players[((MatchOrder *)e)->player].player;
                break;
            }
        }
    }
    SceneMan_Dress(((Node4E2A48 *)((WalkedInRunScene *)self)->items[1]), 1, team, player);
    SceneMan_StartClip(((Node4E2A48 *)((WalkedInRunScene *)self)->items[1]), FILE_demo_oshidashi, 0x40005024, 0);
    T4E2A48 t = *Ballpark_GetBattingOnDeckSpot(gStadium);
    if (t.x < 0.0f) {
        SceneMan_StartClip(((Node4E2A48 *)((WalkedInRunScene *)self)->items[0]), FILE_demo_oshidashi, 0x40002664, 0);
        SceneMan_Update(((Node4E2A48 *)((WalkedInRunScene *)self)->items[0]));
    } else {
        RecordedCamera_Start(((WalkedInRunScene *)self)->recordedCamera, 1);
        SceneMan_StartClip(((Node4E2A48 *)((WalkedInRunScene *)self)->items[0]), FILE_demo_oshidashi, 0x40000024, 0);
        SceneMan_Update(((Node4E2A48 *)((WalkedInRunScene *)self)->items[0]));
    }
    {
        void *p = Memory_New(0x660);
        if (p != 0) p = BatModel_Create(p);
        *(VX4E2A48 **)&((WalkedInRunScene *)self)->batModel = (VX4E2A48 *)p;
        BatModel_Attach(p, ((WalkedInRunScene *)self)->unk48, ((WalkedInRunScene *)self)->unk44, 1);
    }
    BatModel_SetType(((VX4E2A48 *)((WalkedInRunScene *)self)->batModel), G4E2A48(player));
    ((VX4E2A48 *)((WalkedInRunScene *)self)->batModel)->vf10(1);
    SceneMan_SetupMember(((Node4E2A48 *)((WalkedInRunScene *)self)->items[2]), 1, (void *)id, 0);
    if (t.x < 0.0f) {
        SceneMan_SetPosition(((Node4E2A48 *)((WalkedInRunScene *)self)->items[2]), &V4E2A48(16.5275f, 0.0f, 28.0159f, 1.0f), 0);
        SceneMan_SetPosition(((Node4E2A48 *)((WalkedInRunScene *)self)->items[1]), &V4E2A48(-29.184f, 0.0f, 13.751f, 1.0f), 0);
        Model_SetRotation(((Node4E2A48 *)((WalkedInRunScene *)self)->items[1])->unk18, &V4E2A48(0.0f, -1.77505243f, 0.0f, 1.0f));
    } else {
        SceneMan_SetPosition(((Node4E2A48 *)((WalkedInRunScene *)self)->items[2]), &V4E2A48(-16.5275f, 0.0f, 28.0159f, 1.0f), 0);
        SceneMan_SetPosition(((Node4E2A48 *)((WalkedInRunScene *)self)->items[1]), &V4E2A48(27.452f, 0.0f, 16.785f, 1.0f), 0);
        Anim_SetFrame(((Node4E2A48 *)((WalkedInRunScene *)self)->items[1])->unk18 + 0x250, 0, 2, 43.0f);
    }
    SceneMan_WalkTo(((Node4E2A48 *)((WalkedInRunScene *)self)->items[2]), &V4E2A48(0.0f, 0.0f, -100.0f, 1.0f), 0, 0);
    DressedFieldModel_AdvanceMotion(((Node4E2A48 *)((WalkedInRunScene *)self)->items[2])->unk18, 1, 20.0f);
    SceneMan_Update(((Node4E2A48 *)((WalkedInRunScene *)self)->items[2]));
    SceneMan_SetupMember(((Node4E2A48 *)((WalkedInRunScene *)self)->items[3]), 0xB, (void *)id, 1);
    SceneMan_SetPosition(((Node4E2A48 *)((WalkedInRunScene *)self)->items[3]), &V4E2A48(0.0f, 0.0f, 24.0f, 1.0f), 0);
    SceneMan_StartMotion(((Node4E2A48 *)((WalkedInRunScene *)self)->items[3]), 0x13, 0, 1.0f);
    SceneMan_FacePlace(((Node4E2A48 *)((WalkedInRunScene *)self)->items[3]), &V4E2A48(0.0f, 0.0f, 0.0f, 1.0f));
    SceneMan_SetupMember(((Node4E2A48 *)((WalkedInRunScene *)self)->items[4]), 0xA, (void *)id, 1);
    SceneMan_StartMotion(((Node4E2A48 *)((WalkedInRunScene *)self)->items[4]), 0x13, 0, 1.0f);
    SceneMan_FacePlace(((Node4E2A48 *)((WalkedInRunScene *)self)->items[4]), &V4E2A48(200.0f, 0.0f, -200.0f, 1.0f));
}
#pragma cplusplus reset
#pragma opt_loop_invariants reset
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma function_align 4
#pragma ppc_iro_level 1
#pragma cplusplus on
typedef struct V4E2F18 { f32 x, y, z, w; } __attribute__((aligned(16))) V4E2F18;
struct Node4E2F18 { u8 pad[0x18]; u8 *unk18; };
struct Self4E2F18 { u8 pad00[0x38]; s32 state; u8 pad3C[0x54 - 0x3C]; void *unk54; u8 pad58[0x1A90 - 0x58]; Node4E2F18 *items[5]; void *unk1AA4; s32 unk1AA8; u8 unk1AAC; };
static inline void Cp4E2F18(V4E2F18 *d, const V4E2F18 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
extern "C" {
extern void FieldScene_Update(void);
extern void RecordedCamera_Apply(void *, void *);
extern void Model_GetBoneTransform(f32 (*)[4], void *, s32);
extern void SceneMan_GetPosition(f32 *, void *);
extern void Vec_Subtract(void *, void *, void *);
extern f64 atan2(f64, f64);
extern void ScoreCard_Start(void *, s32, s32);
extern s32 BatModel_IsVisible(void *);
extern void BatModel_SetTransform(void *, f32 (*)[4]);
extern void CameraDirector_UseCamera(void *, void *);
extern void Fade_CoverWith(s32, s32, s32, s32);
}
/* Moves the scene of a run walked in; the umpire turns his head to the runner and the score changes when he steps
   on home. */
extern "C" void WalkedInRunScene_Update(Self4E2F18 *self) {
    f32 joint[3][4] __attribute__((aligned(16)));
    V4E2F18 a, b, c, d, d2;
    void *p;
    if (((WalkedInRunScene *)self)->state == 5) {
        s32 done = 0;
        s32 i;
        FieldScene_Update();
        if (RecordedCamera_Advance(((WalkedInRunScene *)self)->recordedCamera) == 0) done = 1;
        RecordedCamera_Apply(((WalkedInRunScene *)self)->recordedCamera, Scene_GetCamera(((WalkedInRunScene *)self)->unk54, 0));
        Camera_SaveProjection(Scene_GetCamera(((WalkedInRunScene *)self)->unk54, 0));
        for (i = 0; i < 5; i++) {
            if (((WalkedInRunScene *)self)->items[i] != 0) SceneMan_Update(((Node4E2F18 *)((WalkedInRunScene *)self)->items[i]));
        }
        Model_GetBonePosition(&a, ((Node4E2F18 *)((WalkedInRunScene *)self)->items[0])->unk18, 0x12);
        if (a.z < 0.0f) {
            SceneMan_GetPosition((f32 *)&b, ((Node4E2F18 *)((WalkedInRunScene *)self)->items[3]));
            Vec_Subtract(&c, &a, &b);
            Cp4E2F18(&d, (V4E2F18 *)Anim_GetHeadTurn(((Node4E2F18 *)((WalkedInRunScene *)self)->items[3])->unk18 + 0x250));
            d.z = -0.2f;
            d.y = -(f32)atan2(c.x, -c.z);
            Anim_SetHeadTurn(((Node4E2F18 *)((WalkedInRunScene *)self)->items[3])->unk18 + 0x250, &d);
            Anim_UpdateBlend(((Node4E2F18 *)((WalkedInRunScene *)self)->items[3])->unk18 + 0x250, 0);
        } else {
            if (gScoreCard[0] != 0 && self->unk1AAC == 0) {
                ScoreCard_Start(gScoreCard[0], 1, 1);
                self->unk1AAC = 1;
            }
            Cp4E2F18(&d2, (V4E2F18 *)Anim_GetHeadTurn(((Node4E2F18 *)((WalkedInRunScene *)self)->items[3])->unk18 + 0x250));
            d2.z += 0.003;
            if (d2.z >= -0.05f) d2.z = -0.05f;
            Anim_SetHeadTurn(((Node4E2F18 *)((WalkedInRunScene *)self)->items[3])->unk18 + 0x250, &d2);
            Anim_UpdateBlend(((Node4E2F18 *)((WalkedInRunScene *)self)->items[3])->unk18 + 0x250, 0);
        }
        if (BatModel_IsVisible(((WalkedInRunScene *)self)->batModel) != 0) {
            Model_GetBoneTransform(joint, ((Node4E2F18 *)((WalkedInRunScene *)self)->items[1])->unk18, 0x12);
            BatModel_SetTransform(((WalkedInRunScene *)self)->batModel, joint);
        }
        p = gStadium;
        if (p != 0) {
            CameraDirector_UseCamera(p, Scene_GetCamera(((WalkedInRunScene *)self)->unk54, 0));
        }
        if (done != 0) {
            Fade_CoverWith(10, 0, 0, 0);
            ((WalkedInRunScene *)self)->state = 6;
        }
        self->unk1AA8++;
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset
#pragma function_align reset

extern void *lbl_1_data_141600;
extern void *lbl_1_data_141618[4];
extern void *lbl_1_data_141628[4];
/* Removes the scene of a run walked in. */
s32 WalkedInRunScene_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        RecordedCamera_Destroy((void *)((s32)((WalkedInRunScene *)arg0)->recordedCamera), -1);
        if (arg0 != 0) {
            ModelSet_Destroy((void *)((s32)((WalkedInRunScene *)arg0)->modelSet), -1);
            UpdateTask_Destroy((void *)arg0, 0);
        }
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

u32 fn_1_4E324C(void) {
    return *(u32 *)FileData_GetAddress(FILE_env_menu_common, (s32)lbl_1_data_141600);
}

extern void *lbl_1_data_141604;
u32 MenuBackgroundMotion_GetFrameCount(void) {
    return *(u32 *)FileData_GetAddress(FILE_env_menu_common, (s32)lbl_1_data_141604);
}

extern void *lbl_1_data_141608;
u32 fn_1_4E32AC(void) {
    return *(u32 *)FileData_GetAddress(FILE_env_menu_common, (s32)lbl_1_data_141608);
}

extern void *lbl_1_data_14160C;
u32 fn_1_4E32DC(void) {
    return *(u32 *)FileData_GetAddress(FILE_env_menu_common, (s32)lbl_1_data_14160C);
}

extern f32 lbl_1_data_141610[];
u32 fn_1_4E330C(void) {
    return *(u32 *)FileData_GetAddress(FILE_env_menu_common, (s32)((*(void * *)lbl_1_data_141610)));
}

void *fn_1_4E333C(void *arg0, int arg1) {
    return FileData_GetAddress(FILE_env_menu_common, (s32)lbl_1_data_141618[arg1]);
}

void *MenuBackgroundMotion_GetFrame(void *arg0, int arg1, int arg2) {
    return (u8 *)FileData_GetAddress(FILE_env_menu_common, (s32)lbl_1_data_141628[arg1]) + arg2 * 0x28;
}

extern void *lbl_1_data_141638[];
void *fn_1_4E339C(void *arg0, s32 arg1) {
    return lbl_1_data_141638[arg1];
}

extern void *lbl_1_data_141640[];
void *fn_1_4E33B0(void *arg0, s32 arg1) {
    return lbl_1_data_141640[arg1];
}

/* Gives what a controller is doing: buttons and stick. */
void *Input_GetPad(s32 arg0) {
    return &gInputPads[arg0];
}

/* Takes away some of the buttons a controller has just pressed. */
void Input_ClearPressedButtons(s32 arg0, u16 arg1) {
    gInputPads[arg0].unk14 &= arg1 ^ 0xFFFF;
}

/* Takes away some of the buttons a controller holds. */
void Input_ClearHeldButtons(s32 arg0, u16 arg1) {
    gInputPads[arg0].unk10 &= arg1 ^ 0xFFFF;
}

/* Takes away some of what a controller has just pressed, buttons or stick. */
void Input_ClearPressed(s32 arg0, u16 arg1) {
    gInputPads[arg0].unk2C &= arg1 ^ 0xFFFF;
}

/* Takes away some of what a controller holds, buttons or stick. */
void Input_ClearHeld(s32 arg0, u16 arg1) {
    gInputPads[arg0].unk28 &= arg1 ^ 0xFFFF;
}
extern void FieldScene_RunState(void *);
extern s32 FieldScene_CreateCamera(void *, void *);
extern s32 FieldScene_CreateLights(u8 *, void *);
extern void FieldScene_WaitFiles(u8 *);
extern void FieldScene_UpdateLeave(void *);
void *lbl_1_data_141580[16] = {
    0, 0, (void *)SpareScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)SpareScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)SpareScene_Build, (void *)SpareScene_RequestFiles, (void *)SpareScene_WaitFiles, (void *)fn_1_4E26B4,
    (void *)FieldScene_UpdateLeave, 0
};
void *lbl_1_data_1415C0[16] = {
    0, 0, (void *)WalkedInRunScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)WalkedInRunScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)WalkedInRunScene_Build, (void *)WalkedInRunScene_RequestFiles, (void *)FieldScene_WaitFiles,
    (void *)WalkedInRunScene_Update, (void *)FieldScene_UpdateLeave, 0
};
void * lbl_1_data_141600 = (void *)0x4007a4c0;
void * lbl_1_data_141604 = (void *)0x4007a4c4;
void * lbl_1_data_141608 = (void *)0x4007a4c8;
void * lbl_1_data_14160C = (void *)0x4007a4cc;
f32 lbl_1_data_141610[2] = { 2.1194344f, 0.0f };
void * lbl_1_data_141618[4] = { (void *)0x40083198, (void *)0x400802ac, (void *)0x4007d3c0, (void *)0x4007a4d4 };
void * lbl_1_data_141628[4] = { (void *)0x400831a4, (void *)0x400802b8, (void *)0x4007d3cc, (void *)0x4007a4e0 };
void * lbl_1_data_141638[2] = { (void *)0x400a6880, (void *)0x400aa900 };
void * lbl_1_data_141640[2] = { (void *)0x400aa8e0, (void *)0x400ac960 };
void *lbl_1_data_141648[12] = {
    0, 0, (void *)fn_1_5AEC8, (void *)fn_1_4E324C, (void *)MenuBackgroundMotion_GetFrameCount, (void *)fn_1_4E32AC, (void *)fn_1_4E32DC,
    (void *)fn_1_4E330C, (void *)fn_1_4E333C, (void *)MenuBackgroundMotion_GetFrame, (void *)fn_1_4E339C, (void *)fn_1_4E33B0
};

s32 fn_1_4E3468(u32 arg0) {
    switch (arg0) {
    case 0: return 8;
    case 1: return 9;
    case 2: return 11;
    case 3: return 10;
    case 4: return 9;
    case 5: return -1;
    case 6: return 5;
    case 7: return 6;
    case 8: return 4;
    case 9: return 7;
    case 10: return 0;
    case 11: return 1;
    case 12: return 3;
    case 13: return 2;
    }
    return 0;
}

s32 fn_1_4E3500(u32 arg0) {
    switch (arg0) {
    case 0: return 8;
    case 1: return 9;
    case 2: return 7;
    case 3: return 15;
    case 4: return 16;
    case 5: return 5;
    case 6: return 0;
    case 7: return 6;
    case 8: return 3;
    case 9: return 2;
    case 10: return 0;
    case 11: return 1;
    case 12: return 3;
    case 13: return 2;
    }
    return 0;
}

s32 fn_1_4E3598(u32 arg0) {
    switch (arg0) {
    case 0: return 8;
    case 1: return 9;
    case 2: return 11;
    case 3: return 10;
    case 4: return 17;
    case 5: return 18;
    case 6: return 4;
    case 7: return 7;
    case 8: return 6;
    case 9: return 5;
    case 10: return 0;
    case 11: return 1;
    case 12: return 3;
    case 13: return 2;
    }
    return 0;
}

s32 fn_1_4E3630(u32 arg0) {
    switch (arg0) {
    case 0: return 5;
    case 1: return 4;
    case 2: return 6;
    case 3: return -1;
    case 4: return 7;
    case 5: return 4;
    case 6: return -1;
    case 7: return -1;
    case 8: return -1;
    case 9: return -1;
    case 10: return 0;
    case 11: return 1;
    case 12: return 3;
    case 13: return 2;
    }
    return 0;
}
#pragma cplusplus on
extern "C" {
}
