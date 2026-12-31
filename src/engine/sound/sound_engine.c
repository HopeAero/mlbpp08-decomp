/* Functions from 0x8002250C to 0x8002BA38, found by decomp-toolkit. */
#include "common.h"
s32 fn_80026238(s32 *arg0);
s32 fn_8002712C(void);
void fn_80027128(void);
void fn_80027188(void);
void fn_8002718C(void);
extern void *lbl_801540F0[];
extern s32 lbl_8031AC9C;
extern u8 lbl_80153950[360];
extern u8 lbl_80153AC4[20];
void SoundFile_SetVoiceTable(void *, s32);
void SoundFile_SetStreamTable(void *, s32);
void KssStream_Create(s32, s32, s32, const void *);
void PhraseStream_Create(s32, s32, s32, s32);
M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
extern s32 lbl_8031A1B8[2];
extern s32 lbl_8031AC98;
extern s32 lbl_8031ACA0;
typedef struct Unk802407E8 {
    u32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA[2];
    u32 unkC;
    u8 unk10[0x28];
} Unk802407E8;
extern u32 lbl_8031ACF0[2];
extern u32 lbl_8031ACE8[2];
s32 *DiscQueue_Get(void);
void DiscQueue_Update(void);
void OSSleepThread(void *);
void fn_8002809C(void);
/* Header of a heap block; the user's memory starts 0x40 bytes after it. */
typedef struct MemBlock {
    struct MemBlock *next;
    struct MemBlock *prev;
    s32 used;
    u32 size;
    u32 magic;
    u8 pad14[0x2C];
} MemBlock;
void SoundHeap_InsertFree(MemBlock *);
void Sound_InitLibrary(void);
void SoundEngine_CreateStreams(void);
void SoundLevels_Reset(void);
void SoundLoad_Update(s32);
void SoundEngine_RunOrders(void);
void SoundEngine_RunChanges(void);
void fn_80027F60(void);
void SoundEngine_RunEvents(void);
void Sound_UpdateTick(void);
void KssStream_UpdateAll(void);
void PhraseStream_UpdateAll(void);
void SoundVoice_UpdateFrame(void);
s32 PhraseStream_IsAnyPlaying(void);



extern s32 lbl_8031AC10;
extern s32 lbl_8031AC14;
extern s32 lbl_8031AC24;
extern s32 lbl_8031AC28;
extern s32 lbl_8031AC34;
extern s32 lbl_8031AC38;
extern s32 lbl_8031AC3C;
extern s32 lbl_8031AC48;
extern s32 lbl_8031AC44;
s32 SoundBank_GetWaveBankData(s32);
s32 SoundDirector_GetKssStream(s32 *);
s32 SoundDirector_PlayCheer(s32);
s32 PhraseStream_IsPhraseFadingOut(s32);
M2C_UNK SoundEngine_QueueEvent(s32, s32, s32, s32);

typedef struct Unk80240B68 {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s32 unk10;
} Unk80240B68;
typedef struct Unk800283FCPacket {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    u8 unk10[0x24];
    s32 unk34;
    u8 unk38[0x14];
    s32 unk4C;
    u8 unk50[0x14];
} Unk800283FCPacket;
extern s32 lbl_8031AC94;
void *memset(void *, int, unsigned long);
void SoundEngine_RunRequest(s32, Unk800283FCPacket *);
void KssStream_StartFadeOut(s32, s32, s32, s32);
s32 SoundEngine_GetSoundType(s32);
void SoundEngine_FadeOutSound(u16, s16, s32);
void SoundEngine_RampChannelParam(s32, s32, s32, s32);
void PhraseStream_StartFadeOut(s32, s16, s32);

s32 SoundLevels_ApplyVolume(s32, s32 *);
extern s32 gSoundVoicePanMode;
extern s32 lbl_8031ACA8;
extern const f32 lbl_8031BC90;
extern const f32 lbl_8031BC94;
s32 PhraseStream_FindCurrentPhrase(void);

typedef struct Unk802418A8 {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
} Unk802418A8;
extern s32 lbl_8031ACD8;
extern s32 lbl_8031ACDC;

extern s32 lbl_8031AC0C;
extern s32 lbl_8031AC4C;
s32 PhraseStream_GetPhraseAt(s32);

typedef struct Rec8002A3B0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5[3];
    u32 unk8;
    s32 *unkC;
} Rec8002A3B0;
typedef struct Set8002A3B0 {
    Rec8002A3B0 *records;
    u8 unk4[4];
    s32 count;
    u8 unkC[4];
    u16 first;
    u16 last;
} Set8002A3B0;
typedef struct Unk8023FD68 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} Unk8023FD68;
extern u32 KssStream_GetPlayingPhrase(s32);
extern s32 KssPhrase_GetBank();

typedef struct Unk80236930 {
    u8 unk0[4];
    u16 unk4;
    u8 unk6[2];
    s32 unk8;
    u8 unkC[6];
    s16 unk12;
    u8 unk14[2];
    s16 unk16;
    u8 unk18[0x14];
    s32 unk2C;
    u8 unk30[0xF8];
    s32 unk128;
    s32 unk12C;
    u8 unk130[0x8C];
    s32 unk1BC;
    u8 unk1C0[0x24];
    s32 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    s32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u32 unk200;
    u8 unk204[0x50];
} Unk80236930;



typedef struct Bank8002873C { struct Snd8002873C *sounds; s32 count; } Bank8002873C;
#pragma cplusplus on
extern "C" {
Unk80236930 lbl_80236930[55];
u8 lbl_8023E940[720];
u8 lbl_8023EC10[16];
u8 lbl_8023EC20[2880];
u8 lbl_8023F760[1440];
s32 lbl_8023FD00[26];
Unk8023FD68 lbl_8023FD68[48];
Unk802407E8 lbl_802407E8[16];
Unk80240B68 lbl_80240B68[48];
u8 lbl_80240F28[2432];
u8 lbl_802418A8[12];
Bank8002873C lbl_802418B8[16];
Set8002A3B0 lbl_80241938[180];
u8 lbl_80242748[288];
u8 lbl_80242868[16];
u8 lbl_80242878[16];
u8 lbl_80242888[792];
u8 lbl_80242BA0[792];
u8 lbl_80242EB8[4096];
u8 lbl_80243EB8[4096];
}
#pragma cplusplus reset
extern s32 lbl_8031ACB4;
extern s32 lbl_8031ACB8;

extern u8 gSoundLevels[28];
extern u8 gSoundMatchSetup[36];

typedef struct Unk8023686C {
    s32 unk0;
    u32 unk4;
    s32 unk8;
    u8 unkC[0x18];
} Unk8023686C;

typedef struct Unk80236890 {
    u8 unk0[0x17];
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 unk1A;
    u8 unk1B;
    s32 inning;
    s32 half;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 unk30[0x20];
} Unk80236890;
extern s32 lbl_8031AC30;

typedef struct Vec4A8002 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4A8002;

typedef struct UnkListNode {
    struct UnkListNode *next;
    void *unk4;
} UnkListNode;
extern UnkListNode *gDrawListBuckets;
extern UnkListNode *lbl_8031ABE0;
extern s32 gDrawListBucketCount;
extern s32 lbl_8031ABEC;
extern s32 lbl_8031ABF0;
extern s32 lbl_8031ABF4;
extern UnkListNode lbl_80236750[32];
extern f32 lbl_8031A08C;
extern f32 lbl_8031A090;
extern f32 lbl_8031A094;
extern f32 lbl_8031A098;
extern f32 lbl_8031BC60;
extern f32 lbl_8031BC64;
#pragma cplusplus on
class VObj8031ABD8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C();
};
#pragma cplusplus reset

int fn_8002250C(void);


extern u32 OSGetTick(void);
s32 Sound_GetWaveMemory(void);
u32 Engine_GetTick(void);

void *Memory_NewArray(u32);
void *__construct_new_array(void *, void *, void *, u32, s32);
extern void (*lbl_802366D0[32])(void *);
extern s32 lbl_8031ABE8;
extern UnkListNode *lbl_8031ABDC;
void DrawListNode_Init(void *);
int DrawListNode_Destroy(int, int);
static inline void clear80022518(void) {
    s32 n;
    UnkListNode *p;

    memset(gDrawListBuckets, 0, gDrawListBucketCount * sizeof(UnkListNode));
    for (n = lbl_8031ABE8, p = lbl_8031ABDC; n != 0; n--, p++) {
        p->unk4 = NULL;
        p->next = p + 1;
    }
    p[-1].next = NULL;
}
#pragma push
#pragma inline_depth(4)
#pragma function_align 4
void DrawList_Init(s32 lists, s32 nodes);

#pragma function_align reset
#pragma pop


extern UnkListNode *lbl_8031ABDC;
extern s32 lbl_8031ABE8;
#pragma function_align 4
void DrawList_Clear(void);

#pragma function_align reset
void DrawList_Add(void *arg0, s32 arg1);

s32 Node_GetDrawPass(void *);
extern void (*lbl_802366D0[32])(void *);
extern s32 gDrawListBucketCount;
extern s32 lbl_8031ABEC;
extern UnkListNode lbl_80236750[32];
static inline void insert800228B0(void *obj, UnkListNode *pos) {
    UnkListNode *node;
    UnkListNode *e;
    UnkListNode *after;

    node = lbl_8031ABE0;
    if (node != NULL) {
        lbl_8031ABE0 = node->next;
        node->unk4 = obj;
        e = &lbl_80236750[lbl_8031ABEC];
        e->next = node;
        e->unk4 = pos;
        after = pos->next;
        if (after->unk4 == pos) {
            after->unk4 = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline void call800228B0(s32 i, void *obj) {
    lbl_802366D0[i](obj);
}
static inline UnkListNode *entry800228B0(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return (UnkListNode *)lbl_80236750[i].unk4;
}
static inline UnkListNode *next800228B0(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return lbl_80236750[i].next;
}
#pragma push
#pragma inline_depth(4)
void DrawList_AddNode(void *obj);

#pragma pop


void DrawList_SetDepthRange(f32 farg0, f32 farg1);


void DrawList_SetAddFunc(s32 arg0);

#pragma push
#pragma inline_depth(4)
#pragma fp_contract off
s32 Node_GetDrawPass(void *);
extern void (*lbl_802366D0[32])(void *);
extern s32 gDrawListBucketCount;
extern s32 lbl_8031ABEC;
extern UnkListNode lbl_80236750[32];
static inline void insert_80022B98(void *obj, UnkListNode *pos) {
    UnkListNode *node;
    UnkListNode *e;
    UnkListNode *after;

    node = lbl_8031ABE0;
    if (node != NULL) {
        lbl_8031ABE0 = node->next;
        node->unk4 = obj;
        e = &lbl_80236750[lbl_8031ABEC];
        e->next = node;
        e->unk4 = pos;
        after = pos->next;
        if (after->unk4 == pos) {
            after->unk4 = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline void call_80022B98(s32 i, void *obj) {
    lbl_802366D0[i](obj);
}
static inline UnkListNode *entry_80022B98(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return (UnkListNode *)lbl_80236750[i].unk4;
}
static inline UnkListNode *next_80022B98(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return lbl_80236750[i].next;
}
extern const f32 lbl_8031BC50;
void DrawList_AddByDepth(void *obj, f32 *pos);

#pragma pop
#pragma push
#pragma inline_depth(4)
#pragma fp_contract off
static inline void insert_80022D64(void *obj, UnkListNode *pos) {
    UnkListNode *node;
    UnkListNode *e;
    UnkListNode *after;

    node = lbl_8031ABE0;
    if (node != NULL) {
        lbl_8031ABE0 = node->next;
        node->unk4 = obj;
        e = &lbl_80236750[lbl_8031ABEC];
        e->next = node;
        e->unk4 = pos;
        after = pos->next;
        if (after->unk4 == pos) {
            after->unk4 = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline UnkListNode *entry_80022D64(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return (UnkListNode *)lbl_80236750[i].unk4;
}
static inline UnkListNode *next_80022D64(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return lbl_80236750[i].next;
}
void DrawList_AddByDistance(void *obj, void *pos);

#pragma pop



#pragma function_align 4
void DrawList_Merge(s32 arg0);

#pragma function_align reset
#pragma cplusplus on
extern "C" void DrawList_Draw(void);

#pragma cplusplus reset

void DrawListNode_Init(void *arg0);


void Memory_Delete(void *);
int DrawListNode_Destroy(int arg0, int arg1);


#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *Memory_NewInHeap(u32, s32);
extern "C" void *TexQuad_Create(void *, s32, s32, s32, s32, const Vec4A8002 &, const Vec4A8002 &, const Vec4A8002 &, const Vec4A8002 &);
extern "C" void *TexQuad_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3, const Vec4A8002 *arg4, const Vec4A8002 *arg5, const Vec4A8002 *arg6, const Vec4A8002 *arg7);

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *FileData_LoadTexture(s32, s32);
extern "C" void *FileData_LoadPalette(void *, s32);
extern "C" void *TexQuad_NewFromFile(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, const Vec4A8002 *arg5, const Vec4A8002 *arg6, const Vec4A8002 *arg7, const Vec4A8002 *arg8);

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma opt_unroll_loops off
#pragma opt_common_subs off
#pragma function_align 4
extern "C" void PieceMesh_Init(void *);
extern "C" void ModelNode_Init(void *);
extern "C" void TexQuad_Build(void *);
extern u8 lbl_8014EC70[16];
static inline void Set800234C0(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}
extern "C" void *TexQuad_Create(void *self, s32 arg1, s32 tex, s32 arg3, s32 flags, const Vec4A8002 &a, const Vec4A8002 &b, const Vec4A8002 &c, const Vec4A8002 &d);

#pragma opt_unroll_loops reset
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *TexQuad_Destroy(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
class V8002370C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
extern "C" {
void *TextureTable_Create(s32);
void TextureTable_SetTextures(void *, void *);
void TextureTable_SetPalettes(void *, void *);
void PieceMesh_SetPieceCount(void *, s32);
void TexQuad_CalcCorners(u8 *, s32, f32, f32);
void *PieceMesh_GetPiece(u8 *, s32);
void MeshPiece_Reset(void);
void MeshPiece_Build(void *);
void MeshPiece_AddVertex(void *, u8 *);
void Node_Attach(void *, void *);
void Node3D_SetPosition(void *, f32 *);
void ModelNode_SetShader(void *, void *);
void ModelNode_SetTextureSet(void *, void *);
void MeshPiece_SetTexture(void *, s32);
void MeshPiece_AllocVertices(void *, s32, s32);
void MeshVertex_Init(void *);
void MeshVertex_SetColor(void *, void *);
void Node3D_SetChanged(void *, s32);
void *RenderState_Create(void);
void RenderState_SetDepthWrite(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetDepthTest(void *, s32);
void RenderState_SetLighting(void *, s32);
void RenderState_SetBlend(void *, s32);
void ModelNode_SetRenderState(void *, void *);
}
extern const f32 lbl_8031BC70;
extern const f32 lbl_8031BC74;
static inline f32 *setVec8002370C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x; v[1] = y; v[2] = z; v[3] = w;
    return v;
}
static inline void setPos8002370C(f32 *v, const f32 &x, const f32 &y, const f32 &z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
static inline void setUv8002370C(f32 *v, f32 s, f32 t) {
    v[12] = s;
    v[13] = t;
}
extern "C" void TexQuad_Build(void *obj);

#pragma cplusplus reset
#pragma pop


extern const f32 lbl_8031BC70;
extern const f32 lbl_8031BC74;
extern const f32 lbl_8031BC80;
extern "C" void TexQuad_CalcCorners(u8 *arg0, s32 flags, f32 w, f32 h);


#pragma cplusplus reset
void Node3D_SetIgnoreParent(s32);
void Node_SetColor(s32, f32 *);
void ModelNode_Destroy(s32, s32);
void PieceMesh_Destroy(s32, s32);
void PhraseStream_StartFadeOutAll(s32, s32);
extern u8 lbl_8014EC70[16];
void TexQuad_SetIgnoreParent(s32 arg0);


void TexQuad_SetImage(void *arg0, void *arg1);


void TexQuad_LoadImage(void *arg0, s32 arg1, s32 arg2);


void TexQuad_SetPalette(void *arg0, s32 arg1);


void TexQuad_LoadPalette(void *arg0, void *arg1, s32 arg2);


#pragma cplusplus on
extern "C" void TexQuad_Show(s32 arg0);

#pragma cplusplus reset

s32 TexQuad_IsVisible(void *arg0);


/* A textured quad: one vertex per corner. */
typedef struct Quad80023C10 {
    u8 pad0[0x20];
    f32 vertices[4][16];
} Quad80023C10;

static inline f32 *Vec4_SetPoint(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = lbl_8031BC74;
    return v;
}

extern void MeshVertex_SetUV(u8 *, f32, f32);
extern void MeshVertex_SetPosition(f32 *, f32 *);
extern void *PieceMesh_GetPiece(u8 *, s32);
extern void MeshPiece_Reset(void);
extern void MeshPiece_Build(void *);
extern void MeshPiece_AddVertex(void *, u8 *);
void TexQuad_SetColor(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3);


#pragma cplusplus on
extern "C" void TexQuad_SetSize(u8 *arg0, f32 w, f32 h);

#pragma cplusplus reset

extern void MeshVertex_SetUV(u8 *, f32, f32);
extern void *PieceMesh_GetPiece(u8 *, s32);
extern void MeshPiece_Reset(void);
extern void MeshPiece_Build(void *);
extern void MeshPiece_AddVertex(void *, u8 *);
void TexQuad_SetUV(u8 *arg0, f32 a, f32 b, f32 c, f32 d);


void TexQuad_SetTexelRect(u8 *arg0, u32 a, u32 b, u32 c, u32 d);


void ModelNode_GetRenderState(s32);
void TexQuad_GetRenderState(s32 arg0);


s32 TexQuad_GetModel(s32 arg0);


f32 Angle_WrapOnce(f32 farg0);


void Node3D_SetMode(s32);
void TexQuad_SetMode(s32 arg0);


void SoundLevels_SetVoice(s32 arg0);


void fn_80023FF8(s32 arg0);


void fn_8002402C(s32 arg0);


void SoundLevels_SetCrowd(s32 arg0);


void SoundLevels_SetCheering(s32 arg0);


u8 *SoundDirector_GetMatchSetup(void);


void SoundDirector_SetMatchSetup(s32 arg0);


extern Unk80236890 gSoundSituation[1];
u8 *SoundDirector_GetSituation(void);


void SoundDirector_SetSituation(void *arg0);

#pragma push
#pragma opt_propagation off
extern u8 lbl_8014EC80[];
int printf(const char *, ...);
static inline s32 getRate80024414(s32 kind) {
    u8 *data = lbl_8014EC80;
    u32 level = 0;
    switch (kind) {
    case 0:
        level = ((u32 *)gSoundLevels)[1];
        break;
    case 1:
        level = ((u32 *)gSoundLevels)[0];
        break;
    case 2:
        level = ((u32 *)gSoundLevels)[2];
        break;
    case 4:
        level = ((u32 *)gSoundLevels)[4];
        break;
    case 3:
        level = ((u32 *)gSoundLevels)[3];
        break;
    }
    if ((u32)kind > 5) {
        printf((const char *)data + 0x4AA8, kind);
        return -1;
    }
    if (level > 4) {
        printf((const char *)data + 0x4ADC, level);
        return -1;
    }
    {
        s32 row = kind * 8;
        u8 *t = data + 0x4A18;
        return *(u16 *)(t + row + level * 2);
    }
}
#pragma auto_inline off
s32 SoundLevels_ApplyVolume(s32 kind, s32 *volume);

#pragma pop
#pragma auto_inline reset


#pragma dont_inline on
s32 fn_80024544(void);

#pragma dont_inline reset

s32 SoundDirector_CanPlayCheer(void);


#pragma dont_inline on
u32 fn_800245DC(void);

#pragma dont_inline reset
#pragma push
#pragma inline_depth(4)
typedef struct List80024618 {
    s32 *ids;
    s32 count;
} List80024618;
extern List80024618 *lbl_80153658[];
extern s32 lbl_8031A190;
extern s32 lbl_8031AC14;
static inline s32 allowed80024618(void) {
    s32 state = PhraseStream_FindCurrentPhrase();
    if ((u32)(state - 0x3C3B) <= 3 || state == 0x3C14 || state == 0x3C03 || state == 0x3C06 || state == 0x3C2C) {
        return 0;
    }
    return 1;
}
s32 SoundDirector_PlayCheer(s32 kind);

#pragma pop


extern s32 lbl_8031A190;
extern s32 lbl_8031A194;
static inline s32 getFrameCounter(void) { return lbl_8031ACA0; }
extern s32 lbl_8031AC00;
extern s32 lbl_8031AC04;
extern s32 lbl_8031AC08;
extern s32 lbl_8031AC18;
extern s32 lbl_8031AC1C;
extern s32 lbl_8031AC20;
extern s32 lbl_80152A90[];
s32 SoundEngine_GetPlayState(s32);
void SoundEngine_PostOrder(s32, s32, s32, s32);
#pragma push
#pragma use_lmw_stmw on
void SoundDirector_RunEvent(s32 *arg0);

#pragma pop
s32 SoundDirector_GetCrowdSwap(void);


void SoundEngine_CreateStreams(void);


void SoundLevels_Reset(void);


#pragma use_lmw_stmw on
#pragma inline_depth(0)
void SoundDirector_FilterRequest(s32 a, s32 b, s32 *p);

#pragma inline_depth(1024)
#pragma use_lmw_stmw reset

void SoundDirector_AfterRequest(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);


void SoundDirector_FilterOrder(s32 arg0, u32 *arg1);


s32 fn_80026238(s32 *arg0);


int fn_80026254(void);


s32 fn_8002625C(void);


s32 SoundDirector_GetKssStream(s32 *arg0);


int fn_80026324(void);


s32 fn_8002632C(s32 arg0);


void SoundDirector_AdjustVoiceVolume(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);


void fn_8002670C(void);


void fn_80026710(void);


int fn_80026714(void);


int fn_8002671C(void);


int fn_80026724(void);


int fn_8002672C(void);


s32 SoundDirector_GetPhraseStream(s32 *arg0);


void fn_80026780(s32 arg0, void *arg1);


int fn_800267C0(void);


s32 fn_800267C8(s32 arg0, s32 arg1);

extern s32 lbl_8031A198;
extern s32 gSoundPhraseLevel;
void SoundDirector_AdjustPhraseVolume(s32 id, s32 *a, s32 *b);



int fn_800267FC(void);


void fn_80026A20(void);


s32 Sound_GetChannelOwner(void *);

void SoundDirector_EndPhrase(s32 arg0, s32 arg1);


#pragma inline_depth(0)
void SoundDirector_Update(void);

#pragma inline_depth reset
void fn_80027124(void);


void fn_80027128(void);


s32 fn_8002712C(void);


s32 fn_80027134(void);


void fn_8002716C(void);


void fn_80027170(void);


void fn_80027174(void);


void fn_80027178(void);


void fn_8002717C(void);


void fn_80027180(void);


void fn_80027184(void);


void fn_80027188(void);


void fn_8002718C(void);


s32 fn_80027190(void);


void fn_80027198(void);


void fn_8002719C(void);


void fn_800271A0(void);


void fn_800271A4(void);


s32 fn_800271A8(s32 arg0, s32 arg1);


s32 SoundLoad_ClampToWaveMemory(s32 arg0, s32 arg1);


void fn_8002724C(void *arg0);


void fn_8002729C(void);


void SoundEngine_Setup(void) {
    void SoundEngine_Init(void);
    extern s32 lbl_8031ACCC;
    SoundEngine_Init();
    lbl_8031ACCC = 0x5A8AAB;
}

#pragma use_lmw_stmw on
static inline s32 findChannel80027A54(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline void push80027A54(s32 id, s32 a, s32 b, s32 c) {
    s32 queueCount;
    queueCount = lbl_8031AC98;
    if (queueCount < 16) {
        lbl_8031AC98 = queueCount + 1;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk0 = id & 0xFFFFFF;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk4 = a;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk6 = b;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk8 = c;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unkC = id & 0xFF000000;
    }
}
#pragma cplusplus on
extern "C" {
void fn_8002F15C(void);
s32 OSCreateThread(void *, void *, void *, void *, u32, s32, u16);
void OSInitThreadQueue(void *);
s32 OSResumeThread(void *);
void AXRegisterCallback(void *);
s32 SoundEngine_WorkerMain(void);
s32 SoundEngine_TimerMain(void);
void SoundEngine_AxCallback(void);
extern volatile s32 lbl_8031ACC8;
extern volatile s32 lbl_8031ACC4;
extern s32 gSoundPaused;
extern s32 gSoundTempoBoost;
extern s32 gSoundTempoStep;
extern s32 gSoundPhraseLevel;
extern s32 gSoundPhraseLevelStep;
/* One of the 55 channels; only what is prepared here. */
typedef struct SndChannel80027588 {
    s32 magic;
    u16 index;
    u8 unk6[0x24A];
    u32 magicEnd;
} SndChannel80027588;
typedef struct SndFade80027588 {
    s32 id;
    u16 kind;
    u8 unk6[6];
} SndFade80027588;
/* Clears every table of the sound engine and starts its two threads: the worker and the 5 ms timer. */
void SoundEngine_Init(void) {
    s32 i;

    memset(lbl_8023FD68, 0, sizeof(lbl_8023FD68));
    memset(lbl_80240B68, 0, sizeof(lbl_80240B68));
    memset(lbl_802407E8, 0, sizeof(lbl_802407E8));
    memset(lbl_80240F28, 0, sizeof(lbl_80240F28));
    memset(lbl_802418A8, 0, sizeof(lbl_802418A8));
    memset(lbl_80236930, 0, sizeof(lbl_80236930));
    memset(lbl_8023EC10, 0, sizeof(lbl_8023EC10));
    memset(lbl_8023EC20, 0, sizeof(lbl_8023EC20));
    memset(lbl_802418B8, 0, sizeof(lbl_802418B8));
    memset(lbl_80241938, 0, sizeof(lbl_80241938));
    memset(lbl_80242748, 0, sizeof(lbl_80242748));
    memset(lbl_8023E940, 0, sizeof(lbl_8023E940));
    for (i = 0; i < 55; i++) {
        ((SndChannel80027588 *)lbl_80236930)[i].index = i;
        ((SndChannel80027588 *)lbl_80236930)[i].magic = 0x5A5A5A5A;
        ((SndChannel80027588 *)lbl_80236930)[i].magicEnd = 0x8A8A8A8A;
    }
    lbl_8031ACC4 = 0;
    lbl_8031AC94 = 0;
    lbl_8031AC98 = 0;
    lbl_8031AC9C = 0;
    gSoundPaused = 0;
    lbl_8031ACA8 = 0;
    lbl_8031ACA0 = 0;
    gSoundTempoBoost = 0;
    gSoundTempoStep = 0;
    lbl_8031ACB4 = 0;
    lbl_8031ACB8 = 0;
    gSoundPhraseLevel = 0;
    gSoundPhraseLevelStep = 0;
    lbl_8031ACC8 = 0;
    ((SndFade80027588 *)lbl_802418A8)->kind = 0x5A5A;
    fn_8002F15C();
    if (OSCreateThread(lbl_80242888, SoundEngine_WorkerMain, NULL, lbl_80242EB8 + sizeof(lbl_80242EB8), sizeof(lbl_80242EB8), 4, 0) != 0) {
        if (OSCreateThread(lbl_80242BA0, SoundEngine_TimerMain, NULL, lbl_80243EB8 + sizeof(lbl_80243EB8), sizeof(lbl_80243EB8), 3, 0) != 0) {
            OSInitThreadQueue(lbl_8031ACE8);
            OSResumeThread(lbl_80242888);
            OSResumeThread(lbl_80242BA0);
            AXRegisterCallback(SoundEngine_AxCallback);
        }
    }
}
}
#pragma cplusplus reset
static inline s32 findChannel8002790C(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline void push8002790C(s32 id, s32 a, s32 b, s32 c) {
    s32 queueCount;
    queueCount = lbl_8031AC98;
    if (queueCount < 16) {
        lbl_8031AC98 = queueCount + 1;
        lbl_802407E8[queueCount].unk0 = id & 0xFFFFFF;
        lbl_802407E8[queueCount].unk4 = a;
        lbl_802407E8[queueCount].unk6 = b;
        lbl_802407E8[queueCount].unk8 = c;
        lbl_802407E8[queueCount].unkC = id & 0xFF000000;
    }
}
/* Starts the jingle that waits, once no other sound of its class plays. */
static inline void startPending8002790C(void) {
    if (lbl_8023FD00[0] == 0) {
        return;
    }
    if ((u32)(SoundEngine_GetSoundType(lbl_8023FD00[0]) - 4) <= 1) {
        if (findChannel8002790C() != 0) {
            return;
        }
        if (PhraseStream_IsAnyPlaying() != 0) {
            s32 id = PhraseStream_FindCurrentPhrase();
            if (PhraseStream_IsPhraseFadingOut((u16)id) == 0) {
                push8002790C(id | 0x80000000, 0, 0, 0);
            }
            return;
        }
    }
    SoundEngine_RunRequest(5, (Unk800283FCPacket *)lbl_8023FD00);
    memset(lbl_8023FD00, 0, 0x64);
}
#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
void SoundEngine_RunFrame(void) {
    SoundEngine_RunOrders();
    SoundEngine_RunChanges();
    fn_80027F60();
    fn_8002809C();
    SoundEngine_RunEvents();
    startPending8002790C();
    Sound_UpdateTick();
}
#pragma pop


#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
#pragma use_lmw_stmw on
s32 SoundEngine_WorkerMain(void) {
    Sound_InitLibrary();
    ((void (*)(void))SoundEngine_CreateStreams)();
    ((void (*)(void))SoundLevels_Reset)();
    while (lbl_8031A1B8[0] != 0) {
        SoundLoad_Update(lbl_8031ACA0++);
        SoundEngine_RunOrders();
        SoundEngine_RunChanges();
        fn_80027F60();
        fn_8002809C();
        SoundEngine_RunEvents();
        if (lbl_8023FD00[0] != 0) {
            if ((u32)(SoundEngine_GetSoundType(lbl_8023FD00[0]) - 4) <= 1) {
                if (findChannel80027A54() != 0) {
                    goto work;
                }
                if (PhraseStream_IsAnyPlaying() != 0) {
                    s32 id = PhraseStream_FindCurrentPhrase();
                    if (PhraseStream_IsPhraseFadingOut((u16)id) == 0) {
                        push80027A54(id | 0x80000000, 0, 0, 0);
                    }
                    goto work;
                }
            }
            SoundEngine_RunRequest(5, (Unk800283FCPacket *)lbl_8023FD00);
            memset(lbl_8023FD00, 0, 0x64);
        }
    work:
        Sound_UpdateTick();
        KssStream_UpdateAll();
        PhraseStream_UpdateAll();
        SoundVoice_UpdateFrame();
        if ((++lbl_8031ACF0[0] & 3) == 0) {
            DiscQueue_Get();
            DiscQueue_Update();
        }
        OSSleepThread(lbl_8031ACE8);
    }
    lbl_8031A1B8[0] = -1;
    return 0;
}
#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset

void SoundEngine_AxCallback(void) {

}

s32 SoundEngine_TimerMain(void) {
    while (lbl_8031A1B8[0] != 0) {
        fn_8002F65C();
        OSSleepTicks((s64)5 * ((*(u32 *)0x800000F8 / 4) / 1000));
        OSWakeupThread(lbl_8031ACE8);
    }
    OSWakeupThread(lbl_8031ACE8);
    return 0;
}

extern u32 lbl_8031ACF0[2];
extern u32 lbl_8031ACE8[2];
extern s32 *DiscQueue_Get(void);
extern void DiscQueue_Update(void);
extern void OSSleepThread(void *);
void SoundEngine_WaitTick(void) {
    if (++lbl_8031ACF0[0] % 4 == 0) {
        DiscQueue_Get();
        DiscQueue_Update();
    }
    OSSleepThread(lbl_8031ACE8);
}

void SoundEngine_RunOrders(void) {
    typedef struct SndCmd {
        s32 id;
        s16 a;
        s16 b;
        s16 c;
        s16 pad;
        s32 magic;
        s32 f10;
        s32 f14;
        s32 f18;
        s32 f1c;
        s32 f20;
        s32 f24;
        s32 f28;
        f32 f2c;
        f32 f30;
        s32 f34;
    } SndCmd;
    typedef struct SndReq {
        SndCmd c;
        u8 pad[0x64 - 0x38];
    } SndReq;
    extern volatile s32 lbl_8031ACC8;
    extern volatile s32 lbl_8031ACC4;
    s32 SoundLoad_IsBusy(void);
    SndReq req;
    SndCmd *e;

    while (lbl_8031ACC8 != lbl_8031ACC4) {
        memset(&req, 0, sizeof(req));
        req.c.id = ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].id;
        req.c.magic = ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].magic;
        if (req.c.magic == 0x5A5A) return;
        if ((SoundLoad_IsBusy() & 4) && (u32)(SoundEngine_GetSoundType(req.c.id) - 3) <= 1) return;
        if (req.c.id != 0) {
            req.c.a = ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].a;
            req.c.b = ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].b;
            req.c.c = ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].c;
            req.c.magic = ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].magic;
            e = &((SndCmd *)lbl_8023FD68)[lbl_8031ACC8];
            req.c.f18 = e->f18;
            req.c.f1c = e->f1c;
            req.c.f20 = e->f20;
            req.c.f24 = e->f24;
            req.c.f28 = e->f28;
            req.c.f2c = e->f2c;
            req.c.f30 = e->f30;
            req.c.f34 = e->f34;
            req.c.f10 = ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].f10;
            req.c.f14 = ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].f14;
            SoundEngine_RunRequest(0, (Unk800283FCPacket *)&req);
            ((SndCmd *)lbl_8023FD68)[lbl_8031ACC8].id = 0;
        }
        e = &((SndCmd *)lbl_8023FD68)[lbl_8031ACC8];
        lbl_8031ACC8++;
        e->magic = 0x5A5A;
        if (lbl_8031ACC8 >= 0x30) lbl_8031ACC8 -= 0x30;
    }
}

void SoundEngine_RunEvents(void) {
    Unk800283FCPacket packet;
    Unk802407E8 *entry;
    s32 i;
    if (lbl_8031AC98 != 0) {
        memset(&packet, 0, sizeof(packet));
        for (i = 0, entry = (Unk802407E8 *)lbl_802407E8; i < lbl_8031AC98; entry++, i++) {
            packet.unk0 = entry->unk0;
            packet.unk4 = entry->unk4;
            packet.unk6 = entry->unk6;
            packet.unk8 = entry->unk8;
            packet.unkC = entry->unkC;
            if (lbl_8031ACB4 == 0) {
                SoundEngine_RunRequest(3, &packet);
            }
        }
        lbl_8031AC98 = 0;
    }
}

void fn_80027F60(void) {
    u8 work[0x64];
    u8 *entry;
    s32 i;
    if (lbl_8031AC9C != 0) {
        entry = lbl_80240F28;
        for (i = 0; i < lbl_8031AC9C; entry += 0x4C, i++) {
            M2C_FIELD(work, s32 *, 0) = M2C_FIELD(entry, u16 *, 2);
            M2C_FIELD(work, s16 *, 4) = M2C_FIELD(entry, s16 *, 4);
            M2C_FIELD(work, s16 *, 6) = M2C_FIELD(entry, s16 *, 8);
            M2C_FIELD(work, s16 *, 8) = M2C_FIELD(entry, s16 *, 6);
            M2C_FIELD(work, s32 *, 12) = 0;
            M2C_FIELD(work, u16 *, 64) = M2C_FIELD(entry, u16 *, 0);
            M2C_FIELD(work, s16 *, 66) = M2C_FIELD(entry, s16 *, 10);
            M2C_FIELD(work, s16 *, 68) = M2C_FIELD(entry, s16 *, 12);
            M2C_FIELD(work, s16 *, 70) = M2C_FIELD(entry, s16 *, 14);
            M2C_FIELD(work, s16 *, 72) = M2C_FIELD(entry, s16 *, 16);
            M2C_FIELD(work, s32 *, 76) = M2C_FIELD(entry, s32 *, 20);
            M2C_FIELD(work, s32 *, 80) = M2C_FIELD(entry, s32 *, 24);
            M2C_FIELD(work, s32 *, 84) = M2C_FIELD(entry, s32 *, 28);
            M2C_FIELD(work, s32 *, 88) = M2C_FIELD(entry, s32 *, 32);
            M2C_FIELD(work, s32 *, 56) = M2C_FIELD(entry, s32 *, 36);
            M2C_FIELD(work, s32 *, 60) = M2C_FIELD(entry, s32 *, 40);
            M2C_FIELD(work, s32 *, 24) = M2C_FIELD(entry, s32 *, 44);
            M2C_FIELD(work, s32 *, 28) = M2C_FIELD(entry, s32 *, 48);
            M2C_FIELD(work, s32 *, 32) = M2C_FIELD(entry, s32 *, 52);
            M2C_FIELD(work, s32 *, 36) = M2C_FIELD(entry, s32 *, 56);
            M2C_FIELD(work, s32 *, 40) = M2C_FIELD(entry, s32 *, 60);
            M2C_FIELD(work, f32 *, 44) = M2C_FIELD(entry, f32 *, 64);
            M2C_FIELD(work, f32 *, 48) = M2C_FIELD(entry, f32 *, 68);
            M2C_FIELD(work, s32 *, 52) = M2C_FIELD(entry, s32 *, 72);
            if (lbl_8031ACB4 == 0) SoundEngine_RunRequest(1, (Unk800283FCPacket *)work);
        }
        lbl_8031AC9C = 0;
    }
}

#pragma use_lmw_stmw on
#pragma inline_depth(0)
void fn_8002809C(void) {
    Unk800283FCPacket packet;
    Unk80240B68 *entry;
    Unk80240B68 *channel;
    s32 handle;
    s32 id;
    s32 index;
    s32 channel_index;
    s32 type;
    if (lbl_8031AC94 != 0) {
        memset(&packet, 0, sizeof(packet));
        for (index = 0, entry = lbl_80240B68; index < lbl_8031AC94; entry++, index++) {
            id = entry->unk4;
            type = SoundEngine_GetSoundType((u16)id);
            switch (entry->unk0) {
            case 0:
                if (lbl_8031ACB4 == 0) {
                    packet.unk0 = entry->unk4;
                    packet.unk4 = entry->unk8;
                    packet.unk6 = entry->unkA;
                    packet.unk8 = entry->unkC;
                    packet.unk4C = entry->unk10;
                    packet.unkC = 0;
                    SoundEngine_RunRequest(2, &packet);
                }
                break;
            case 1:
                switch (type) {
                case 0:
                    packet.unk0 = (u16)id;
                    handle = SoundDirector_GetKssStream(&packet.unk0);
                    if (id == (s32)KssStream_GetPlayingPhrase(handle)) {
                        KssStream_StartFadeOut(handle, entry->unk8, entry->unkA, 0);
                    }
                    break;
                case 5:
                    for (channel_index = 0, channel = lbl_80240B68; channel_index < 4; channel_index++, channel++) {
                        if (id == PhraseStream_GetPhraseAt(channel_index)) {
                            PhraseStream_StartFadeOut(channel_index, channel->unk8, 7);
                        }
                    }
                    break;
                default:
                    SoundEngine_FadeOutSound((u16)id, entry->unk8, -1);
                    break;
                }
                break;
            case 2:
                SoundEngine_RampChannelParam(0, entry->unk4, entry->unk8, entry->unkA);
                break;
            case 3:
                SoundEngine_RampChannelParam(1, entry->unk4, entry->unk8, entry->unkA);
                break;
            case 4:
                SoundEngine_RampChannelParam(2, entry->unk4, entry->unk8, entry->unkA);
                break;
            case 5:
                SoundEngine_RampChannelParam(3, entry->unk4, entry->unk8, entry->unkA);
                break;
            }
        }
        lbl_8031AC94 = 0;
    }
}

typedef struct SndFade80028290 {
    s32 value;
    s32 target;
    s32 step;
} SndFade80028290;
typedef struct SndChannel80028290 {
    u8 unk0[8];
    s32 id;
    u8 unkC[0x174];
    SndFade80028290 fades[5];
    u8 unk1BC[0x98];
} SndChannel80028290;
typedef struct SndFadeOrder80028290 {
    s32 id;
    u16 kind;
    s16 target;
    s16 time;
    u16 unkA;
} SndFadeOrder80028290;
u16 abs(u16);
#define orders80028290 ((SndFadeOrder80028290 *)lbl_802418A8)
static inline s32 next80028290(void) {
    s32 index = ++lbl_8031ACDC;
    if (index >= 1) {
        index -= 1;
        lbl_8031ACDC = index;
    }
    return index;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma opt_lifetimes off
/* Takes the volume and pitch changes out of their queue and starts them on every channel that plays the sound. */
void SoundEngine_RunChanges(void) {
    s32 down;
    s32 id;
    s32 step;
    SndChannel80028290 *p;
    u16 time;
    SndFadeOrder80028290 *order;
    u16 kind;
    u16 usual = 0;
    s32 index;
    s32 target;

    for (index = lbl_8031ACDC; index != lbl_8031ACD8; index = next80028290()) {
        order = &orders80028290[(u32)index];
        kind = order->kind;
        if (kind == 0x5A5A) {
            break;
        }
        id = order->id;
        if (id != 0) {
            switch (kind) {
            case 0:
                usual = 2;
                break;
            case 1:
                usual = 80;
                break;
            case 2:
            case 3:
                usual = 80;
                break;
            }
            time = order->time;
            if (time == 0) {
                time = usual;
            }
            step = abs(time);
            target = orders80028290[index].target;
            down = -step;
            for (index = 0; index < 55; index++) {
                p = &((SndChannel80028290 *)lbl_80236930)[index];
                if (Sound_GetChannelOwner(p) == 0 && p->id != 0 && p->id == id) {
                    if (target != p->fades[kind].value) {
                        p->fades[kind].target = target;
                        if (target >= p->fades[kind].value) {
                            p->fades[kind].step = step;
                        } else {
                            p->fades[kind].step = down;
                        }
                    }
                }
            }
            orders80028290[lbl_8031ACDC].id = 0;
            order = &orders80028290[lbl_8031ACDC];
        }
        order->kind = 0x5A5A;
    }
}
#pragma pop

#pragma inline_depth reset
#pragma use_lmw_stmw reset
#pragma push
#pragma inline_depth(4)
#pragma use_lmw_stmw on
#pragma auto_inline off
typedef struct Snd8002873C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5[3];
    u32 flags;
    s32 unkC;
} Snd8002873C;
typedef struct Req8002873C {
    s32 id;
    u8 unk4[0x58];
    s32 voice;
    u32 flags;
} Req8002873C;
M2C_UNK memcpy(u8 *, s32, M2C_UNK);
s32 SoundEngine_RunCommand(s32, u16, s32);
#pragma cplusplus on
struct SndRequest80028DAC;
struct SndRecord80028DAC;
extern "C" void SoundEngine_FillChannels(SndRequest80028DAC *, SndRecord80028DAC *, s32);
#pragma cplusplus reset
s32 SoundEngine_PickChannels(s32, s32, s32, u32, s32, s32);
static inline s32 findChannel8002873C(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline s32 stream8002873C(Req8002873C *req, u32 flags) {
//D{
    u32 kind;
    s32 found;
    s32 playing;
//D}
    found = findChannel8002873C();
    playing = PhraseStream_IsAnyPlaying();
    if ((found == 0 && playing == 0) || (flags & 3) == 0) {
        return 1;
    }
    if (((s32 (*)(Req8002873C *, s32))fn_80026238)(req, found) == 0) {
        return 1;
    }
    memcpy((u8 *)lbl_8023FD00, (s32)req, 100);
    ((void (*)(u16, s32, u16))SoundEngine_RunCommand)((flags & 3) + 0x406, 0, 0x8000);
    return 0;
}
void KssStream_QueuePhrase(M2C_UNK, M2C_UNK);
void PhraseStream_StartFadeOutPhrase(s32, s32);
s32 fn_8003511C(u32);
s32 PhraseStream_RequestPhrase(u32, void *);
s32 Commentary_PickPhrase(void *);
s32 SoundEngine_StartGroupSound(void *);
struct Req8002873C;
s32 SoundEngine_StartBankSound(struct Req8002873C *);
s32 SoundEngine_ChangeSound(void *);
static inline s32 findChannel800283FC(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline s32 hold800283FC(Unk800283FCPacket *req, u32 flags) {
    s32 found;
    s32 playing;

    found = findChannel800283FC();
    playing = PhraseStream_IsAnyPlaying();
    if ((found == 0 && playing == 0) || (flags & 3) == 0) {
        return 1;
    }
    if (((s32 (*)(Unk800283FCPacket *, s32))fn_80026238)(req, found) == 0) {
        return 1;
    }
    memcpy((u8 *)lbl_8023FD00, (s32)req, 100);
    ((void (*)(u16, s32, u16))SoundEngine_RunCommand)((flags & 3) + 0x406, 0, 0x8000);
    return 0;
}
static inline s32 fadeTime800283FC(Unk800283FCPacket *req) {
    s32 time = 800;
    if (req->unk4 != 0) {
        time = req->unk4;
    }
    return time;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma auto_inline off
/* Carries out one request, by the class of its sound: voice, command, effect, music piece or stream. */
void SoundEngine_RunRequest(s32 source, Unk800283FCPacket *req) {
    s32 loop;
    s32 type;
    s32 result = 1;
    s32 mode;

    if (req->unk0 == 0) {
        return;
    }
    type = SoundEngine_GetSoundType(req->unk0);
    if (source != 5) {
        SoundDirector_FilterRequest(source, type, &req->unk0);
        if (req->unk0 == 0) {
            return;
        }
        type = SoundEngine_GetSoundType(req->unk0);
    }
    switch (type) {
    case 0:
        result = ((s32 (*)(s32, void *))KssStream_QueuePhrase)(SoundDirector_GetKssStream(&req->unk0), req);
        break;
    case 1:
        ((void (*)(u16, u16, u16))SoundEngine_RunCommand)(req->unk0, req->unk4, req->unk6);
        result = 0;
        break;
    case 2:
        if (req->unkC & 0x80000000) {
            if (!(req->unkC & 0x40000000) || req->unk34 == 0) {
                ((void (*)(s32, s32, s32))SoundEngine_FadeOutSound)(req->unk0, fadeTime800283FC(req), -1);
            } else {
                SoundEngine_ChangeSound(req);
            }
            result = 2;
        } else if (req->unk34 == 0 || SoundEngine_ChangeSound(req) != 0) {
            result = SoundEngine_StartBankSound((struct Req8002873C *)req);
        }
        break;
    case 3:
    case 4:
        if (req->unkC & 0x80000000) {
            if (!(req->unkC & 0x40000000) || req->unk34 == 0) {
                ((void (*)(s32, s32, s32))SoundEngine_FadeOutSound)(req->unk0, fadeTime800283FC(req), -1);
                result = 2;
            } else {
                SoundEngine_ChangeSound(req);
            }
        } else if (req->unk34 == 0 || SoundEngine_ChangeSound(req) != 0) {
            result = SoundEngine_StartGroupSound(req);
        }
        break;
    case 5:
        if (req->unkC & 0x80000000) {
            PhraseStream_StartFadeOutPhrase(req->unk0, fadeTime800283FC(req));
        } else {
            loop = SoundDirector_GetPhraseStream(&req->unk0);
            mode = fn_8003511C(loop);
            if ((req->unk8 & 7) != 0) {
                mode = req->unk8 & 7;
            }
            if (hold800283FC(req, mode - 1)) {
                PhraseStream_RequestPhrase(loop, req);
            }
        }
        break;
    case 7:
        Commentary_PickPhrase(req);
        req->unk6 = 0;
        req->unk8 = 0;
        SoundEngine_RunRequest(4, req);
        break;
    }
    SoundDirector_AfterRequest(source, result, type, &req->unk0);
}
#pragma pop

s32 SoundEngine_StartBankSound(Req8002873C *req) {
    s32 voice;
    Snd8002873C *sound;
    s32 index;
    s32 bank;
    u32 flags;
    Snd8002873C *sounds;

    bank = (req->id >> 8) & 0xF;
    index = req->id & 0xFF;
    sounds = lbl_802418B8[bank].sounds;
    if (sounds == NULL) {
        return 1;
    }
    if (lbl_802418B8[bank].count <= index) {
        return 1;
    }
    flags = sounds[index].flags;
    if (!stream8002873C(req, flags) && (flags & 4)) {
        return 3;
    }

    voice = ((s32 (*)(Req8002873C *, Snd8002873C *, u32))fn_8002712C)(req, &sounds[index], flags);
    if (voice == 0) {
        voice = ((s32 (*)(s32, s32, s32, u32, s32, s32))SoundEngine_PickChannels)(req->id, sounds[index].unk2, sounds[index].unk3, flags, sounds[index].unk0, sounds[index].unk4);
    }
    if (voice < 0) {
        return 1;
    }
    req->voice = voice;
    req->flags = flags;
    if (sounds[index].unkC == 0) {
        return 1;
    }
    ((void (*)(Req8002873C *, Snd8002873C *, s32))fn_80027128)(req, sounds, index);
    ((void (*)(Req8002873C *, Snd8002873C *, s32))SoundEngine_FillChannels)(req, sounds, index);
    return 0;
}
#pragma pop
typedef struct SndRequest80028914 {
    s32 id;
    u8 unk4[0x58];
    s32 channel;
    u32 flags;
} SndRequest80028914;
extern u32 gSoundHeapBuffer[];
s32 fn_80027134(void);
s32 fn_8002712C(void);
void fn_80027128(void);
static inline s32 findChannel80028914(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline s32 hold80028914(SndRequest80028914 *req, u32 flags) {
    s32 found;
    s32 playing;

    found = findChannel80028914();
    playing = PhraseStream_IsAnyPlaying();
    if ((found == 0 && playing == 0) || (flags & 3) == 0) {
        return 1;
    }
    if (((s32 (*)(SndRequest80028914 *, s32))fn_80026238)(req, found) == 0) {
        return 1;
    }
    memcpy((u8 *)lbl_8023FD00, (s32)req, 100);
    ((void (*)(u16, s32, u16))SoundEngine_RunCommand)((flags & 3) + 0x406, 0, 0x8000);
    return 0;
}
/* The first of a run of channels that play the sound, or -1. */
static inline s32 findPlaying80028914(s32 id, s32 count) {
    s32 i;
    s32 found = 0;

    for (i = 0; i < 47; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) != 0 || p->unk8 != id) {
            found = 0;
        } else {
            found++;
            if (found >= count) {
                return i;
            }
        }
    }
    return -1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma inline_depth(4)
/* Starts a sound of one of the 180 groups: 0 when it starts, 1 when it cannot, 3 when it is left waiting. */
s32 SoundEngine_StartGroupSound(void *arg0) {
    s32 index;
    u32 number;
    u32 start;
    Unk80236930 *p;
    u32 flags;
    s32 id;
    Rec8002A3B0 *records;
    s32 priority;
    u32 end;
    s32 found;
    s32 channel;
    s32 i;
    SndRequest80028914 *req = (SndRequest80028914 *)arg0;

    number = req->id & 0x3FFF;
    found = 0;
    for (i = 0; i < 180; i++) {
        if (lbl_80241938[i].first <= number && lbl_80241938[i].last >= number) {
            found = i;
            break;
        }
    }
    if (i == 180) {
        return 1;
    }
    if (found >= 180) {
        return 1;
    }

    index = number - lbl_80241938[found].first;
    if (index < 0) {
        return 1;
    }
    records = lbl_80241938[found].records;
    if (records == NULL) {
        return 1;
    }
    start = (u32)((u8 *)gSoundHeapBuffer);
    end = start + 0x50040;
    if (start > (u32)records->unkC || end < (u32)records->unkC) {
        return 1;
    }
    if (lbl_80241938[found].count <= index) {
        return 1;
    }
    if (records[index].unk4 >= 55) {
        return 1;
    }
    flags = records[index].unk8;
    if (flags & 4) {
        if (flags & 0x200) {
            if (findPlaying80028914(req->id, 1) >= 0) {
                return 1;
            }
        }
        if (!hold80028914(req, flags)) {
            return 3;
        }
        priority = *(u8 *)&records[index];
        if (records[index].unk8 & 0x10) {
            priority--;
        }
        channel = ((s32 (*)(SndRequest80028914 *, Rec8002A3B0 *, u32, s32))fn_80027134)(req, &records[index], flags, priority);
        if (channel < 0) {
            return 1;
        }
        for (i = channel; i < channel + records[index].unk4; i++) {
            p = &lbl_80236930[i];
            if (Sound_GetChannelOwner(p) != 0) {
                return 1;
            }
            if (p->unk8 != 0 && (u16)p->unk12 > priority) {
                return 1;
            }
        }
        req->channel = channel;
        req->flags = flags;
        if (records[index].unkC == NULL) {
            return 1;
        }
        ((void (*)(SndRequest80028914 *, Rec8002A3B0 *, s32))fn_80027128)(req, records, index);
        ((void (*)(SndRequest80028914 *, Rec8002A3B0 *, s32))SoundEngine_FillChannels)(req, records, index);
    } else {
        channel = ((s32 (*)(SndRequest80028914 *, Rec8002A3B0 *, u32))fn_8002712C)(req, &records[index], flags);
        if (channel == 0) {
            channel = ((s32 (*)(s32, s32, s32, u32, s32, s32))SoundEngine_PickChannels)(req->id, records[index].unk2, records[index].unk3, flags, records[index].unk0, records[index].unk4);
        }
        if (channel < 0) {
            return 1;
        }
        req->channel = channel;
        req->flags = flags;
        if (records[index].unkC == NULL) {
            return 1;
        }
        ((void (*)(SndRequest80028914 *, Rec8002A3B0 *, s32))fn_80027128)(req, records, index);
        ((void (*)(SndRequest80028914 *, Rec8002A3B0 *, s32))SoundEngine_FillChannels)(req, records, index);
    }
    return 0;
}
#pragma pop
#pragma cplusplus on
extern "C" {
s32 SoundWork_GetBase(void);
s32 SoundChannel_HandleVoice(s32, s32);
u32 SoundChannel_IsValid(s32);
void SoundChannel_SetAuxA(s32, s32);
void SoundChannel_SetAuxB(s32, s32);
void SoundChannel_SetAuxC(s32, s32);
void SoundChannel_SetType(s32, s32);
void SoundChannel_Mute(s32);
void SoundChannel_SetItd(s32, s32, s32);
extern u32 gSoundHeapBuffer[];
/* A distance or a speed; copied as a number. */
class SndReal80028DAC {
public:
    f32 value;
    SndReal80028DAC() {}
    SndReal80028DAC &operator=(const SndReal80028DAC &o) { value = o.value; return *this; }
};
/* Movement of a sound in space, as the game asks for it. */
struct SndMotion80028DAC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    SndReal80028DAC unk14;
    SndReal80028DAC unk18;
    s32 unk1C;
};
struct SndVoice80028DAC {
    s32 unk0[3];
};
struct SndChannel80028DAC {
    s32 magic;
    u16 index;
    u8 unk6[2];
    s32 id;
    s16 volume;
    s16 pan;
    u8 unk10[2];
    s16 priority;
    u8 unk14[2];
    s16 state;
    s16 unk18;
    u8 unk1A[6];
    s16 unk20;
    u8 unk22[2];
    s32 track;
    u8 unk28[4];
    u32 flags;
    s32 unk30;
    s32 unk34;
    u8 unk38[0xC];
    s16 unk44;
    s16 unk46;
    u8 unk48[2];
    s16 unk4A;
    s16 unk4C;
    u8 unk4E[0x12];
    s32 unk60;
    u8 unk64[0xC4];
    s32 fade;
    s32 fadeStep;
    u8 unk130[0x8C];
    s32 parent;
    s32 unk1C0;
    s32 unk1C4;
    s32 unk1C8;
    s32 unk1CC;
    u8 unk1D0[8];
    s32 unk1D8;
    u8 unk1DC[8];
    SndMotion80028DAC motion;
    SndVoice80028DAC voice;
    s32 unk210;
    s32 unk214;
    s32 unk218;
    s32 unk21C;
    u8 unk220[4];
    s32 pitch;
    u8 unk228[4];
    u32 options;
    u8 unk230[4];
    s32 unk234;
    u8 unk238[0x18];
    u32 magicEnd;
};
struct SndRequest80028DAC {
    s32 id;
    s16 volume;
    s16 pan;
    s16 pitch;
    s16 unkA;
    u32 options;
    u8 unk10[8];
    SndMotion80028DAC motion;
    s32 fade;
    s32 fadeStep;
    u16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s32 parent;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 channel;
    u32 flags;
};
struct SndRecord80028DAC {
    u8 priority;
    u8 unk1;
    u8 first;
    u8 last;
    u8 count;
    u8 unk5[3];
    u32 flags;
    s32 *tracks;
};
static inline s32 isWrong80028DAC(s32 *data) {
    u32 start;
    u32 end;

    if (data == NULL) {
        return 1;
    }
    start = (u32)((u8 *)gSoundHeapBuffer);
    end = start + 0x50040;
    if (start > (u32)data || end < (u32)data) {
        start = SoundWork_GetBase();
        end = start + 0x100000;
        if (start > (u32)data || end < (u32)data) {
            return 1;
        }
    }
    return 0;
}
static inline u32 flags80028DAC(SndRequest80028DAC *req) {
    return req->flags;
}
#pragma push
#pragma inline_depth(4)
#pragma function_align 4
/* Fills in the channels of a sound that starts, one for each of its tracks. */
void SoundEngine_FillChannels(SndRequest80028DAC *req, SndRecord80028DAC *records, s32 index) {
    u32 flags;
    SndChannel80028DAC *p;
    s32 *data;
    s32 i;
    SndVoice80028DAC voice;
    s32 track;

    data = records[index].tracks;
    if (isWrong80028DAC(data)) {
        return;
    }
    for (i = 0; i < records[index].count; i++) {
        p = &((SndChannel80028DAC *)lbl_80236930)[i + req->channel];
        track = data[i];
        voice = p->voice;
        SoundChannel_HandleVoice(i + req->channel, 2);
        memset(p, 0, sizeof(*p));
        p->magic = 0x5A5A5A5A;
        p->magicEnd = 0x8A8A8A8A;
        p->index = i + req->channel;
        p->id = req->id;
        p->pan = req->pan;
        p->volume = req->volume;
        p->pitch = req->pitch;
        p->unk1CC = 0x1400;
        p->unk1D8 = 0x1400;
        p->motion = req->motion;
        p->unk30 = 0x8000;
        p->unk34 = 0x8000;
        p->unk44 = 1;
        p->unk46 = 1;
        p->unk4A = 1;
        p->unk4C = 1;
        p->unk60 = 1;
        p->state = 1;
        p->unk18 = 3;
        p->priority = records[index].priority;
        p->flags = flags = flags80028DAC(req);
        p->unk20 = records[index].unk1;
        p->unk210 = req->unk42;
        p->unk214 = req->unk44;
        p->unk218 = req->unk46;
        p->unk21C = req->unk48;
        p->parent = req->parent;
        p->unk1C0 = req->unk50;
        p->unk1C4 = req->unk54;
        p->unk1C8 = req->unk58;
        p->motion.unk10 = 0x5A8AAB;
        p->unk234 = 10;
        p->options = req->options & 0x3FFFFFFF;
        p->voice = voice;
        if (lbl_8031ACB4 != 0 && !(flags & 0x80)) {
            p->fade = lbl_8031ACB4;
            p->fadeStep = lbl_8031ACB8;
        } else {
            p->fade = req->fade;
            p->fadeStep = req->fadeStep;
        }
        if (SoundChannel_IsValid(p->index) == 0) {
            return;
        }
        if (SoundChannel_HandleVoice(p->index, 1) == 0 && SoundChannel_HandleVoice(p->index, 1) == 0) {
            return;
        }
        SoundChannel_SetAuxA(p->index, 0);
        SoundChannel_SetAuxB(p->index, 0);
        SoundChannel_SetAuxC(p->index, 0);
        SoundChannel_SetType(p->index, 0);
        SoundChannel_Mute(p->index);
        SoundChannel_SetItd(p->index, 0, 0);
        p->track = (s32)data + track;
    }
}
#pragma pop
}
#pragma cplusplus reset




#pragma push
#pragma use_lmw_stmw off
#pragma inline_depth(4)
#pragma cplusplus on
class F800290C8 { public: f32 v; F800290C8() {} F800290C8 &operator=(const F800290C8 &o) { v = o.v; return *this; } };
class P800290C8 { public: s32 a; s32 b; s32 c; s32 d; s32 e; F800290C8 f; F800290C8 g; u32 id; };
class R800290C8 { public: s32 u0; s16 time; s16 u6; s32 u8; u32 flags; s32 u10; s32 u14; P800290C8 p; };
extern "C" s32 SoundEngine_ChangeSound(void *arg0);
extern "C" s32 SoundEngine_ChangeSound(void *arg0) {
    R800290C8 *req = (R800290C8 *)arg0;
    Unk80236930 *channel;
    s32 count = 0;
    s32 i;
    s32 duration;
    s32 frames;
    if (req->p.id == 0) return 1;
    for (i = 0, channel = lbl_80236930; i < 55; i++, channel++) {
        if (Sound_GetChannelOwner(channel) == 0 && channel->unk8 != 0 && channel->unk200 == req->p.id) {
            if (!(req->flags & 0x80000000)) {
                *(P800290C8 *)&channel->unk1E4 = req->p;
            } else {
                duration = 800;
                if (req->time != 0) duration = req->time;
                frames = duration / 5;
                channel->unk12C = -0x10000 / (frames > 0 ? frames : 1);
                if (channel->unk128 != 0) continue;
                channel->unk128 = 0x10000;
            }
            count++;
        }
    }
    return count == 0;
}
#pragma cplusplus reset
#pragma pop
void fn_80027124(void);
/* One of the 55 channels: what matters here is what it plays and how important it is. */
typedef struct SndChannel8002920C {
    u8 unk0[8];
    s32 id;
    u8 unkC[6];
    u16 priority;
    u8 unk14[0x220];
    s32 unk234;
    u8 unk238[0x1C];
} SndChannel8002920C;
/* First channel of a run of `count` that already plays the sound, or -1. */
static inline s32 findRun8002920C(s32 id, s32 first, s32 size, s32 count) {
    SndChannel8002920C *p;
    s32 i;
    s32 channel;
    s32 run = 0;

    for (i = 0; i < size; i++) {
        p = &((SndChannel8002920C *)lbl_80236930)[ first + i ];
        if (Sound_GetChannelOwner(p) != 0 || p->id != id) {
            run = 0;
        } else {
            run++;
            if (run >= count) {
                return first + i - (count - 1);
            }
        }
    }
    return -1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Chooses the channels for a sound between `first` and `last`: free ones or, if there are none, the least important. */
s32 SoundEngine_PickChannels(s32 id, s32 first, s32 last, u32 flags, s32 priority, s32 count) {
    s32 size;
    s32 busy;
    s32 at;
    s32 result;
    s32 end;
    s32 step;
    s32 free;
    s32 lowest;
    s32 best;
    SndChannel8002920C *p;
    s32 i;
    s32 wanted;

    if ((u32)last > 54) {
        return -1;
    }
    ((void (*)(s32 *, s32 *, s32 *, u32 *, s32 *, s32 *))fn_80027124)(&id, &first, &last, &flags, &priority, &count);
    if (flags & 0x10) {
        priority--;
    }
    if (first == 255) {
        for (i = 0; i < count; i++) {
            p = &((SndChannel8002920C *)lbl_80236930)[last + i];
            if (Sound_GetChannelOwner(p) != 0) {
                return -1;
            }
            if (p->id != 0 && p->priority > priority) {
                return -1;
            }
        }
        return last;
    }
    size = last - first + 1;
    if (size <= 0) {
        return -1;
    }
    if (count > size) {
        return -1;
    }
    if (flags & 0x400) {
        wanted = id;
        for (i = 0; i < 55; i++) {
            p = &((SndChannel8002920C *)lbl_80236930)[i];
            if (p->id == id && p->unk234 != 0) {
                return -1;
            }
        }
    }
    if (!(flags & 8) || (flags & 0x200)) {
        result = findRun8002920C(id, first, size, count);
        if (result >= 0) {
            return (flags & 0x200) ? -1 : result;
        }
    }
    best = 256;
    lowest = 256;
    free = 0;
    busy = 0;
    if (flags & 0x100) {
        end = first - 1;
        at = first + size - 1;
        if (end < 0) {
            end = 0;
        }
        step = -1;
    } else {
        at = first;
        step = 1;
        end = first + size;
    }
    result = -1;
    for (; at != end; at += step) {
        p = &((SndChannel8002920C *)lbl_80236930)[at];
        if (Sound_GetChannelOwner(p) != 0 || (p->id != 0 && p->priority > priority)) {
            free = 0;
            busy = 0;
            lowest = 256;
            continue;
        }
        if (p->id == 0) {
            free++;
            if (free >= count) {
                result = at;
                break;
            }
        } else {
            free = 0;
        }
        busy++;
        if (lowest >= p->priority) {
            lowest = p->priority;
        }
        if (busy >= count) {
            if (best > lowest) {
                result = at;
                best = lowest;
            }
            busy = 0;
            lowest = 256;
        }
    }
    if (!(flags & 0x100)) {
        result -= count - 1;
    }
    return result;
}
#pragma pop
/* Written by the thread of the game and read by the thread of the sound. */
extern volatile s32 lbl_8031ACC4;
extern volatile s32 lbl_8031ACC8;
void SoundDirector_FilterOrder(s32, u32 *);
static inline s32 reserve800295CC(Unk8023FD68 *q, s32 at) {
    s32 n = lbl_8031ACC4++;
    q[at].unkC = 0x5A5A;
    return n;
}
#pragma push
#pragma inline_depth(4)
#pragma opt_common_subs off
/* Leaves an order in the queue of the sound thread; with bit 30 set, one that moves or changes a sound. */
void SoundEngine_PostOrder(s32 id, s32 a, s32 b, s32 c) {
    Unk8023FD68 order;
    s32 next;
    s32 type;
    s32 n;
    Unk8023FD68 *e;

    if (id == 0) {
        return;
    }
    next = lbl_8031ACC4 + 1;
    if (next >= 48) {
        next -= 48;
    }
    if (next == lbl_8031ACC8) {
        return;
    }
    memset(&order, 0, sizeof(order));
    order.unkC = id & 0xFF000000;
    order.unk0 = id & 0xFFFFFF;
    if (!(id & 0x40000000)) {
        order.unk4 = a;
        order.unk6 = b;
        order.unk8 = c;
    } else {
        if (!(id & 0x80000000)) {
            if ((u32)a > 0xFFFF) {
                a -= 0x10000;
            }
            if ((u32)b > 0xFFFF) {
                b = 0xFFFF;
            }
            if ((u32)c > 0x3FFFF) {
                c = 0x3FFFF;
            }
            a = (0 - a) & 0xFFFF;
            order.unk18 = a;
            order.unk1C = b;
        }
        order.unk34 = c;
    }
    type = SoundEngine_GetSoundType(order.unk0);
    if (type == 8) {
        return;
    }
    SoundDirector_FilterOrder(type, (u32 *)&order.unk0);
    if (order.unk0 == 0) {
        return;
    }
    n = reserve800295CC(lbl_8023FD68, lbl_8031ACC4);
    if (lbl_8031ACC4 >= 48) {
        lbl_8031ACC4 -= 48;
    }
    if (n >= 48) {
        n -= 48;
    }
    e = &lbl_8023FD68[n];
    lbl_8023FD68[n].unk0 = order.unk0;
    e->unk4 = order.unk4;
    e->unk6 = order.unk6;
    e->unk8 = order.unk8;
    e->unkC = order.unkC;
    e->unk10 = order.unk10;
    e->unk14 = order.unk14;
    e->unk18 = order.unk18;
    e->unk1C = order.unk1C;
    e->unk20 = order.unk20;
    e->unk24 = order.unk24;
    e->unk28 = order.unk28;
    e->unk2C = order.unk2C;
    e->unk30 = order.unk30;
    e->unk34 = order.unk34;
}
#pragma pop



void SoundEngine_PostChange(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 next;
    s32 index;
    Unk802418A8 *entry;
    if (arg0 != 0 && arg1 < 5U) {
        index = lbl_8031ACD8;
        next = index + 1;
        if (next != lbl_8031ACDC) {
            lbl_8031ACD8 = next;
            if (next >= 1) lbl_8031ACD8 = next - 1;
            if (index >= 1) index--;
            ((Unk802418A8 *)lbl_802418A8)[index].unk0 = arg0;
            entry = &((Unk802418A8 *)lbl_802418A8)[index];
            entry->unk4 = arg1;
            entry->unk6 = arg2;
            entry->unk8 = arg3;
        }
    }
}

s32 SoundEngine_GetGroupSoundType(s32);
extern s32 lbl_8031ACD0;
extern s32 lbl_8031ACD4;
M2C_UNK SoundEngine_QueueEvent(s32 id, s32 a, s32 b, s32 c) {
    s32 queueCount;
    queueCount = lbl_8031AC98;
    if (queueCount < 16) {
        lbl_8031AC98 = queueCount + 1;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk0 = id & 0xFFFFFF;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk4 = a;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk6 = b;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk8 = c;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unkC = id & 0xFF000000;
    }
}
#pragma push
#pragma inline_depth(4)
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
typedef struct Snd80029868 {
    u16 id;
    u8 unk2[4];
} Snd80029868;
typedef struct Group80029868 {
    Snd80029868 *list;
    u8 count;
    u8 last;
    u8 unk6[2];
} Group80029868;
extern Group80029868 lbl_80153F38[];
extern const u8 lbl_801548C4[128];
extern s32 lbl_8031AC90;
extern u16 lbl_8031A1AE;
u16 SoundSeq_QueueGroupSound(void *, s16, void *, u32);
static inline s32 random80029868(void) {
    s32 seed = lbl_8031AC90;
    s32 i = seed & 0x7F;
    s32 r;
    lbl_8031AC90 = ++seed;
    return ((u32)getFrameCounter() >> 1) + ((lbl_801548C4[i] << 8) + lbl_801548C4[(i + 1) & 0x7F] + (seed >> 7));
}
u16 SoundSeq_PlayFromGroup(void *obj, s32 sound, s32 chance) {
//D{
    u32 count;
    s32 last;
    s32 n;
    Group80029868 *group;
    Snd80029868 *list;
    s32 index;
    s32 rnd;
    s32 i;
//D}

    Group80029868 *g = &lbl_80153F38[sound];
    count = lbl_8031A1AE;
    group = g;
    ((void (*)(void *, s32, s32, u32 *, Group80029868 **))fn_80027188)(obj, sound, chance, &count, &group);
    if ((s32)count <= sound) {
        return 0;
    }
    {
    s32 seed = lbl_8031AC90;
    s32 i = seed & 0x7F;
    lbl_8031AC90 = ++seed;
    rnd = lbl_801548C4[i] << 8;
    rnd += lbl_801548C4[(i + 1) & 0x7F];
    rnd = ((u32)getFrameCounter() >> 1) + (rnd + (seed >> 7));
    }
    if ((u8)rnd < chance) {
        return 0;
    }
    n = group->count;
    list = group->list;
    last = group->last;
    if (n == 1) {
        ((void (*)(void *, Snd80029868 *, Group80029868 *))fn_8002718C)(obj, list, group);
        ((void (*)(void *, s32, void *, u32))SoundSeq_QueueGroupSound)(obj, sound, list, rnd);
        return 0;
    }
    index = rnd % n;
    for (i = 0; i < n; i++) {
        if (list[index].id == 0) {
            return 0;
        }
        if (last != list[index].id) {
            group->last = list[index].id;
            ((void (*)(void *, Snd80029868 *, Group80029868 *))fn_8002718C)(obj, &list[index], group);
            ((void (*)(void *, s32, void *, u32))SoundSeq_QueueGroupSound)(obj, sound, &list[index], rnd);
            return 0;
        }
        if (++index >= n) {
            index -= n;
        }
    }
    return 0;
}
#pragma pop


/* What to say in one situation: a run of phrases and how to choose one. */
typedef struct SndSpeech {
    u16 first;
    u16 count;
    u16 mode;
    u16 last;
    u16 wait;
    u16 volume;
    u8 flags;
    u8 spread;
    u8 stream;
    u8 waitStream;
} SndSpeech;
extern SndSpeech lbl_8020C388[];
static inline void copySpeech(SndSpeech *to, const SndSpeech *from) {
    to->first = from->first;
    to->count = from->count;
    to->mode = from->mode;
    to->last = from->last;
    to->wait = from->wait;
    to->volume = from->volume;
    to->flags = from->flags;
    to->spread = from->spread;
    to->stream = from->stream;
    to->waitStream = from->waitStream;
}
#pragma optimize_for_size on
#pragma optimize_for_size on
u16 SoundSeq_QueueGroupSound(void *arg0, s16 arg1, void *arg2, u32 arg3) {
    u16 offset;
    s32 x, y, z;
    u16 range; int seed;
    u8 mode;
    u8 *entry, *queued;
    if (lbl_8031AC9C >= 32) return 0;
    y = (arg3 >> 6) & 255;
    x = (arg3 >> 3) & 0x3FFF;
    seed = arg3 & 0xFFFF;
    z = y >> 1;
    if (arg3 != 0) {
        while (x > ((u8 *)arg2)[2] * 4) x >>= 1;
    } else x = 0;
    if (((u8 *)arg2)[3] != 0) {
        while (y > ((u8 *)arg2)[3]) y >>= 1;
    } else y = 0;
    if (((u8 *)arg2)[4] != 0) {
        while (z > ((u8 *)arg2)[4]) z >>= 1;
    } else z = 0;
    mode = ((u8 *)arg2)[5];
    if (mode != 0) {
        range = ((u16 *)lbl_801540F0)[mode * 2 + 1];
        seed &= range - 1;
        offset = seed + (((u16 *)lbl_801540F0)[mode * 2] - ((u32)range >> 1));
    } else offset = 0;
    if (arg3 & 1) x = -x;
    if (arg3 & 2) y = -y;
    if (arg3 & 4) z = -z;
    entry = lbl_80240F28 + lbl_8031AC9C * 0x4C;
    *(s16 *)(entry + 0) = arg1;
    *(u16 *)(entry + 2) = *(u16 *)arg2;
    *(s16 *)(entry + 0xA) = x;
    *(s16 *)(entry + 0xC) = y;
    *(s16 *)(entry + 0xE) = z * 0x50;
    *(s16 *)(entry + 0x10) = 0;
    *(s16 *)(entry + 4) = M2C_FIELD(arg0, s16 *, 0xC);
    *(s16 *)(entry + 6) = M2C_FIELD(arg0, s32 *, 0x224);
    *(s16 *)(entry + 8) = M2C_FIELD(arg0, s16 *, 0xE);
    if (M2C_FIELD(arg0, s32 *, 0x1BC) != 0) {
        *(s32 *)(entry + 0x14) = M2C_FIELD(arg0, s32 *, 0x1BC);
    } else {
        *(s32 *)(entry + 0x14) = M2C_FIELD(arg0, s32 *, 8);
    }
    *(s32 *)(lbl_80240F28 + lbl_8031AC9C * 0x4C + 0x18) = M2C_FIELD(arg0, s32 *, 8);
    queued = lbl_80240F28 + lbl_8031AC9C * 0x4C;
    *(s32 *)(lbl_80240F28 + lbl_8031AC9C * 0x4C + 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C0);
    *(s32 *)(lbl_80240F28 + lbl_8031AC9C * 0x4C + 0x20) = M2C_FIELD(arg0, s32 *, 0x1C4);
    *(s32 *)(lbl_80240F28 + lbl_8031AC9C * 0x4C + 0x24) = M2C_FIELD(arg0, s32 *, 0x128);
    *(s32 *)(lbl_80240F28 + lbl_8031AC9C * 0x4C + 0x28) = M2C_FIELD(arg0, s32 *, 0x12C);
    *(s32 *)(entry + 0x2C) = M2C_FIELD(arg0, s32 *, 0x1E4);
    *(s32 *)(entry + 0x30) = M2C_FIELD(arg0, s32 *, 0x1E8);
    *(s32 *)(entry + 0x34) = M2C_FIELD(arg0, s32 *, 0x1EC);
    *(s32 *)(entry + 0x38) = M2C_FIELD(arg0, s32 *, 0x1F0);
    *(s32 *)(entry + 0x3C) = M2C_FIELD(arg0, s32 *, 0x1F4);
    *(f32 *)(entry + 0x40) = M2C_FIELD(arg0, f32 *, 0x1F8);
    *(f32 *)(entry + 0x44) = M2C_FIELD(arg0, f32 *, 0x1FC);
    *(s32 *)(entry + 0x48) = M2C_FIELD(arg0, s32 *, 0x200);
    lbl_8031AC9C++;
    *(s32 *)(queued + 0x2C) += offset;
    return *(u16 *)arg2;
}
#pragma optimize_for_size reset
s32 KssStream_CalcTimeLeft(u32);
s32 KssStream_GetMostQueued(void);
s32 KssStream_GetQueuedCount(u32);
s32 KssStream_IsAnyActive(void);
s32 KssStream_IsActive(u32);
void KssStream_ClearAllQueues(s32);
void KssStream_ClearQueues(s32, s32);
int fn_80026714(void);
M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
#define speech80029E58 (*(SndSpeech *)lbl_80242878)
static inline s32 mode80029E58(s32 id, s32 mode) {
    if (mode == 0) {
        mode = lbl_8020C388[id].mode;
    }
    return mode;
}
static inline s32 stream80029E58(s32 id, s32 stream) {
    if (stream == 0) {
        stream = lbl_8020C388[id].stream;
    }
    return stream;
}
/* What the request of a sound needs here. */
typedef struct SndRequest80029C00 {
    s32 id;
    s16 volume;
    s16 unk6;
    s16 unk8;
    u8 unkA[0xE];
    u32 pitch;
} SndRequest80029C00;
extern u16 lbl_8020B980[];
extern const u8 lbl_801548C4[128];
extern s32 lbl_8031AC90;
s32 Commentary_CanSay(s32, s32, s32, s32);
#define speech80029C00 (*(SndSpeech *)lbl_80242868)
/* A small change around the middle of a range, taken from the random number. */
static inline u16 spread80029C00(u8 mode, s32 rnd) {
    u32 range = ((u16 *)lbl_801540F0)[mode * 2 + 1];
    return (rnd & (range - 1)) + (((u16 *)lbl_801540F0)[mode * 2] - (range >> 1));
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma opt_lifetimes off
/* Turns the request of a situation into one of its phrases; 0 when nothing is to be said. */
s32 Commentary_PickPhrase(void *arg0) {
    SndRequest80029C00 *req = arg0;
    s32 id = req->id;
    u16 k = id;
    s32 rnd; /* also decides which phrase */
    const SndSpeech *speech;
    u8 flags;
    s32 bank;
    SndSpeech *entry;
    u16 previous;
    s32 count;
    s32 index;
    u8 last;
    const u16 *ids;
    s32 i;

    if (SoundEngine_GetSoundType(k) != 7) {
        return k;
    }
    k = k - 0xC00;
    req->id = 0;
    req->volume = 0;
    req->unk6 = 0;
    req->unk8 = 0;
    if ((s16)k < 0) {
        return 0;
    }
    speech = &lbl_8020C388[k];
    copySpeech(&speech80029C00, &lbl_8020C388[k]);
    if (Commentary_CanSay(id, 0, 0, 0) == 0) {
        return 0;
    }
    req->volume = lbl_8020C388[k].volume;
    flags = lbl_8020C388[k].flags;
    {
        s32 seed = lbl_8031AC90;
        s32 i = seed & 0x7F;
        lbl_8031AC90 = seed + 1;
        rnd = lbl_801548C4[i++] << 8;
        rnd += lbl_801548C4[i & 0x7F];
        rnd = ((u32)getFrameCounter() >> 1) + (rnd + (lbl_8031AC90 >> 7));
    }
    bank = (flags & 3) << 16;
    if (flags & 0x80) {
        s32 amount = spread80029C00(lbl_8020C388[k].spread, rnd);
        amount = req->pitch + amount;
        req->pitch = amount;
    }
    ids = lbl_8020B980;
    ids += speech->first;
    entry = &lbl_8020C388[k];
    count = entry->count;
    if (count == 0) {
        return 0;
    }
    if (count == 1) {
        req->id = ids[0] + bank;
        return ids[0] + bank;
    }
    previous = entry->last;
    last = (u8)previous;
    index = rnd % count;
    for (i = 0; i < count; i++) {
        if (last != index) {
            entry->last = index;
            req->id = bank + ids[index];
            return bank + ids[index];
        }
        if (++index >= count) {
            index -= count;
        }
    }
    return 0;
}
#pragma pop
#undef speech80029C00

#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Decides if a phrase may be said now: 1 when it may, 0 when the commentator is busy. */
s32 Commentary_CanSay(s32 id, s32 wanted, s32 arg2, s32 stream) {
    s32 mode = wanted;
    s32 type;
    s32 left;
    u32 wait;
    s32 time;

    type = SoundEngine_GetSoundType(id);
    if (type == 0 && wanted == 0) {
        return 1;
    }
    if (type == 7) {
        if (((s32 (*)(s32))fn_80026714)(id) == 0) {
            return 0;
        }
        id -= 0xC00;
        if (mode == 0) {
            mode = mode80029E58(id, mode);
            stream = stream80029E58(id, stream);
        }
    }
    if (mode != 1 && lbl_8020C388[id].waitStream != 0 && lbl_8020C388[id].wait != 0) {
        wait = lbl_8020C388[id].wait;
        left = KssStream_CalcTimeLeft(lbl_8020C388[id].waitStream - 1);
        time = wait << 2;
        time = time + wait;
        if (left < 0) {
            left = 0;
        }
        if (time < 0) {
            time = 0;
        }
        if (time < left) {
            copySpeech(&speech80029E58, &lbl_8020C388[id]);
            return 0;
        }
    }
    switch (mode) {
    case 0:
    case 1:
    case 6:
        return 1;
    case 2:
        if (stream == 0) {
            if (KssStream_GetMostQueued() == 0) {
                return 1;
            }
        } else if (KssStream_GetQueuedCount(stream - 1) == 0) {
            return 1;
        }
        break;
    case 3:
        if (stream == 0) {
            if (KssStream_IsAnyActive() == 0) {
                return 1;
            }
        } else if (KssStream_IsActive(stream - 1) == 0) {
            return 1;
        }
        break;
    case 4:
        if (stream == 0) {
            KssStream_ClearAllQueues(0);
        } else {
            KssStream_ClearQueues(stream - 1, 1);
        }
        return 1;
    case 5:
        if (stream == 0) {
            KssStream_StartFadeOutAll(100, 0, 0);
        } else {
            KssStream_StartFadeOut(stream - 1, 100, 0, 0);
        }
        return 1;
    }
    copySpeech(&speech80029E58, &lbl_8020C388[id]);
    return 0;
}
#pragma pop


/* Class of a sound number: 0 voice, 1 command, 2 effect, 3/4 group sound (4 music), 5 stream, 7 commentary situation, 8 none. */
s32 SoundEngine_GetSoundType(s32 id) {
    if (id >= 0x1000 && id < 0x2000) return 2;
    if (id >= 0xC00 && id < 0xF88) return 7;
    if (id >= 0x4000 && id < 0x10000) return 0;
    if (id >= 0x400 && id < 0x1000) return 1;
    if (id >= 0x20000 && id < 0x30000) return 0;
    if (id >= 0x10000 && id < 0x20000) return 0;
    if (id >= 0x30000 && id < 0x40000) return 0;
    if (id >= 0x3C00 && id < 0x4000) return 5;
    if (id >= 0x2000 && id < 0x3000) return SoundEngine_GetGroupSoundType(id);
    return 8;
}

#pragma optimize_for_size reset

s32 PhraseStream_GetPhraseState(s32);
/* 1 while the sound plays, -1 while it fades out, 0 when it does not play. */
s32 SoundEngine_GetPlayState(s32 id) {
    s32 arg0 = id;
    register Unk80236930 *record;
    s32 i;
    s32 result;
    if (id == 0) {
        return -(u32)(lbl_8031ACB4 != 0);
    }
    for (i = 0; i < 55; i++) {
        record = &lbl_80236930[i];
        if (Sound_GetChannelOwner(record) == 0 && record->unk8 != 0 && record->unk8 == arg0) {
            result = 1;
            if (record->unk128 != 0) {
                result = -1;
            }
            return result;
        }
    }
    return PhraseStream_GetPhraseState(arg0);
}

static inline s32 findActiveChannelId(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}

#pragma push
#pragma inline_depth(4)
s32 SoundEngine_GetMusic(s32 arg0) {
    s32 PhraseStream_FindCurrentPhrase(void);
    s32 result;

    switch (arg0) {
    case 0:
        return findActiveChannelId();
    case 1:
        return PhraseStream_FindCurrentPhrase();
    case 2:
        result = findActiveChannelId();
        if (result == 0) {
            result = PhraseStream_FindCurrentPhrase();
        }
        return result;
    }
    return 0;
}
#pragma pop
#pragma push
#pragma function_align 4
s32 SoundEngine_GetGroupSoundType(s32 id) {
    Rec8002A3B0 *records;
    s32 index;
    s32 i;
    s32 found = 0;
    Set8002A3B0 *set;

    if ((u32)(id - 0x3C00) <= 0x3FF) {
        return 5;
    }
    for (i = 0; i < 180; i++) {
        if (lbl_80241938[i].first <= id && lbl_80241938[i].last >= id) {
            found = i;
            break;
        }
    }
    if (i == 180) {
        return -1;
    }
    records = *(Rec8002A3B0 **)((u8 *)lbl_80241938 + found * 20);
    set = &lbl_80241938[found];
    index = id - set->first;
    if (records == NULL) {
        return -1;
    }
    if (set->count <= index) {
        return -1;
    }
    if (records[index].unk4 >= 55) {
        return -1;
    }
    return ((records[index].unk8 >> 2) & 1) + 3;
}
#pragma pop

s32 SoundEngine_GetMusicPiece(void) {
    Unk80236930 *p;
    s32 i;

    i = 0;
    p = lbl_80236930;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
        i++;
        p++;
    } while (i < 55);
    return 0;
}

s32 SoundEngine_FindOrder(s32 type) {
    Unk8023FD68 *entry;
    s32 i;
    for (i = lbl_8031ACD4, entry = &lbl_8023FD68[i]; i < lbl_8031ACD0 + 1; entry++, i++) {
        if (type == SoundEngine_GetSoundType(entry->unk0)) {
            return lbl_8023FD68[i].unk0;
        }
    }
    return 0;
}

#pragma optimization_level 1
#pragma scheduling off
s32 Ring_GetDistance(s32 *a, s32 *b, s32 size) {
    if (*a == *b) {
        return 0;
    }
    if (*a > *b) {
        return *a - *b;
    }
    return *a + (size - *b);
}
#pragma scheduling reset
#pragma optimization_level reset

#pragma push
#pragma use_lmw_stmw on
void SoundEngine_FadeOutSound(u16 arg0, s16 arg1, s32 arg2) {
    Unk80236930 *p;
    s32 i;
    s32 value;
    s32 count;
    if (arg0 != 0) {
        count = arg1 / 5;
        value = -0x10000 / (count > 0 ? count : 1);
        i = 0;
        p = lbl_80236930;
        do {
            if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk1BC == arg0 || p->unk8 == arg0)) {
                if (arg2 > 0) p->unk12 = arg2;
                p->unk12C = value;
                if (p->unk128 == 0) p->unk128 = 0x10000;
            }
            i++;
            p++;
        } while (i < 55);
    }
}

#pragma pop

void SoundEngine_FadeOutMusic(s32 arg0) {
    Unk80236930 *p;
    s32 i;
    s32 value;
    s32 t;

    t = arg0 / 5;
    value = -0x10000 / (t > 0 ? t : 1);
    i = 0;
    p = lbl_80236930;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            p->unk12C = value;
            if (p->unk128 == 0) {
                p->unk128 = 0x10000;
            }
        }
        i++;
        p++;
    } while (i < 55);
}

void SoundEngine_StopMusic(void) {
    M2C_UNK SoundChannel_SetVolume(u16, s32);
    Unk80236930 *p;
    s32 i;

    i = 0;
    p = lbl_80236930;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            SoundChannel_SetVolume(p->unk4, 0);
            p->unk8 = 0;
            p->unk16 = 3;
            p->unk12 = 0;
        }
        i++;
        p++;
    } while (i < 55);
}

void SoundEngine_StopGroupSounds(void) {
    M2C_UNK SoundChannel_SetVolume(u16, s32);
    Unk80236930 *p;
    s32 i;
    s32 t;

    i = 0;
    p = lbl_80236930;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && ((t = SoundEngine_GetSoundType(p->unk8)) == 3 || t == 4)) {
            SoundChannel_SetVolume(p->unk4, 0);
            p->unk8 = 0;
            p->unk16 = 3;
            p->unk12 = 0;
        }
        i++;
        p++;
    } while (i < 55);
}

void SoundEngine_FadeOutAll(s32 arg0, s32 arg1) {
    Unk80236930 *var_r30;
    s32 var_r29;
    s32 temp_r4;

    if (lbl_8031ACB4 == 0) {
        lbl_8031ACB4 = 0x10000;
        temp_r4 = arg0 / 5;
        lbl_8031ACB8 = -0x10000 / (temp_r4 > 0 ? temp_r4 : 1);
        var_r29 = 0;
        var_r30 = lbl_80236930;
        do {
            if ((Sound_GetChannelOwner(var_r30) == 0) && (var_r30->unk8 != 0) && !(var_r30->unk2C & arg1)) {
                var_r30->unk12C = lbl_8031ACB8;
                if (var_r30->unk128 == 0) {
                    var_r30->unk128 = lbl_8031ACB4;
                }
            }
            var_r29 += 1;
            var_r30++;
        } while (var_r29 < 0x37);
    }
}

#pragma push
#pragma use_lmw_stmw on
void SoundEngine_RampChannelParam(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk80236930 *record;
    s32 offset;
    s32 i;
    s32 current;
    s32 *values;

    if (arg1 != 0) {
        offset = arg0 << 4;
        for (i = 0; i < 55; i++) {
            record = &lbl_80236930[i];
            if (Sound_GetChannelOwner(record) == 0 && record->unk8 != 0 && record->unk8 == arg1) {
                values = (s32 *)(offset + (s32)record);
                current = values[76];
                if (arg3 != current) {
                    values[78] = (arg3 - current) / arg2;
                    values[79] = arg3;
                    values[77] = arg2;
                }
            }
        }
    }
}
#pragma pop
s32 Sound_IsSurroundMode(void) {
    extern s32 gSoundSurroundMode;
    return gSoundSurroundMode;
}

void Sound_SetSurroundMode(s32 arg0) {
    extern s32 gSoundSurroundMode;
    gSoundSurroundMode = arg0;
}

s32 SoundEngine_RunCommand(s32 id, u16 a, s32 b) {
    extern void (*lbl_80154108[32])(u16, s32);
    u32 index;
    if (SoundEngine_GetSoundType(id) == 1) {
        index = id - 0x400;
        if (index < 0x20) {
            lbl_80154108[index](a, b);
        }
    }
}

void SoundCmd_StopAll(void) {
    void SoundSeq_StopAllExcept(s32);
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    M2C_UNK KssStream_EmptyAllSecondRings();
    extern s32 gSoundPaused;
    extern s32 gSoundPhraseLevel;
    extern s32 gSoundPhraseLevelStep;
    SoundSeq_StopAllExcept(0x40);
    KssStream_StartFadeOutAll(100, 1, 0);
    KssStream_EmptyAllSecondRings();
    PhraseStream_StartFadeOutAll(0x140, 7);
    gSoundPaused = 0;
    lbl_8023FD00[0] = 0;
    gSoundPhraseLevel = 0;
    gSoundPhraseLevelStep = 0;
    lbl_8031ACB4 = 0;
    lbl_8031ACB8 = 0;
}

void SoundEngine_StopMusic(void);
void SoundCmd_Stop(s32 arg0) {
    switch (arg0) {
    case 0:
        SoundEngine_StopMusic();
        PhraseStream_StartFadeOutAll(0x140, 7);
        lbl_8023FD00[0] = 0;
        break;
    case 1:
        SoundEngine_StopMusic();
        lbl_8023FD00[0] = 0;
        break;
    case 2:
        PhraseStream_StartFadeOutAll(0x140, 7);
        lbl_8023FD00[0] = 0;
        break;
    case 0x8000:
        SoundEngine_StopMusic();
        PhraseStream_StartFadeOutAll(0x140, 3);
        break;
    }
}

void SoundCmd_Pause(void) {
    extern s32 gSoundPaused;
    Unk80236930 *p;
    s32 i;

    gSoundPaused = 1;
    i = 0;
    p = lbl_80236930;
    do {
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            p->unk16 = 2;
        }
        i++;
        p++;
    } while (i < 55);
}

void SoundCmd_Resume(void) {
    extern s32 gSoundPaused;
    gSoundPaused = 0;
}

#pragma dont_inline on
/* Command 0x404 (Sound_SetOutputMode 1). */
void SoundCmd_SetStereo(void) {
    void PhraseStream_SetAllStereo(void);
    void AXSetMode(s32);
    void MIXSetSoundMode(s32);
    extern s32 lbl_8031ACA8;
    lbl_8031ACA8 = 0;
    PhraseStream_SetAllStereo();
    Sound_SetSurroundMode(0);
    AXSetMode(0);
    MIXSetSoundMode(1);
}

#pragma dont_inline on
/* Command 0x405 (Sound_SetOutputMode 0). */
void SoundCmd_SetMono(void) {
    void PhraseStream_SetAllMono(void);
    void AXSetMode(s32);
    void MIXSetSoundMode(s32);
    extern s32 lbl_8031ACA8;
    lbl_8031ACA8 = 1;
    PhraseStream_SetAllMono();
    Sound_SetSurroundMode(0);
    AXSetMode(0);
    MIXSetSoundMode(0);
}

/* Command 0x406 (Sound_SetOutputMode 2): AX in Dolby Pro Logic II mode. */
void SoundCmd_SetSurround(void) {
    void PhraseStream_SetAllStereo(void);
    void AXSetMode(s32);
    void MIXSetSoundMode(s32);
    extern s32 lbl_8031ACA8;
    lbl_8031ACA8 = 0;
    PhraseStream_SetAllStereo();
    Sound_SetSurroundMode(1);
    AXSetMode(2);
    MIXSetSoundMode(3);
}

void SoundCmd_FadeOutFast(s32 arg0, s32 arg1) {
    s32 duration = 0x1E0;
    if (arg0 != 0) duration = arg0;
    switch (arg1) {
    case 0:
        SoundEngine_FadeOutMusic(duration);
        PhraseStream_StartFadeOutAll(duration, 7);
        lbl_8023FD00[0] = 0;
        break;
    case 1:
        SoundEngine_FadeOutMusic(duration);
        lbl_8023FD00[0] = 0;
        break;
    case 2:
        PhraseStream_StartFadeOutAll(duration, 7);
        lbl_8023FD00[0] = 0;
        break;
    case 3:
        SoundEngine_FadeOutAll(duration, 0);
        lbl_8023FD00[0] = 0;
        break;
    case 0x8000:
        SoundEngine_FadeOutMusic(duration);
        PhraseStream_StartFadeOutAll(duration, 2);
        break;
    }
}

void SoundCmd_FadeOut(s32 arg0, s32 arg1) {
    s32 duration = 0x320;
    if (arg0 != 0) duration = arg0;
    SoundCmd_FadeOutFast((u16) duration, arg1);
}

void SoundCmd_FadeOutSlow(s32 arg0, s32 arg1) {
    s32 duration = 0x1900;
    if (arg0 != 0) duration = arg0;
    SoundCmd_FadeOutFast((u16) duration, arg1);
}

#pragma dont_inline reset

#pragma dont_inline reset

void SoundCmd_SpeedUp(void) {
    extern s32 gSoundTempoStep;
    gSoundTempoStep = 0x80;
}

void SoundCmd_EndSpeedUp(void) {
    extern s32 gSoundTempoStep;
    extern s32 gSoundTempoBoost;
    gSoundTempoStep = 0;
    gSoundTempoBoost = 0;
}

void SoundCmd_LowerPhrases(void) {
    extern s32 gSoundPhraseLevel;
    extern s32 gSoundPhraseLevelStep;
    if ((s32) gSoundPhraseLevel == 0) {
        gSoundPhraseLevel = 0x10000;
    }
    gSoundPhraseLevelStep = -0x51;
}

void SoundCmd_RestorePhrases(void) {
    extern s32 gSoundPhraseLevel;
    extern s32 gSoundPhraseLevelStep;
    if ((s32) gSoundPhraseLevel == 0) {
        gSoundPhraseLevel = 0x10000;
    }
    gSoundPhraseLevelStep = 0x51;
}

void SoundCmd_FadeOutAll(s32 arg0) {
    void SoundEngine_FadeOutAll(s32, s32);
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    M2C_UNK KssStream_EmptyAllSecondRings();
    s32 var_r31;

    var_r31 = 0x320;
    if (arg0 != 0) {
        var_r31 = arg0;
    }
    SoundEngine_FadeOutAll(var_r31, 0x80);
    KssStream_StartFadeOutAll(var_r31, 1, 0);
    KssStream_EmptyAllSecondRings();
    PhraseStream_StartFadeOutAll(var_r31, 7);
}

void SoundCmd_FadeOutKss(s32 arg0, s32 arg1) {
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    void KssStream_StartFadeOut(s32, s32, s32, s32);
    s32 idx;
    s32 flag;
    s32 duration = 0x1E0;

    if (arg1 != 0) duration = arg1;
    idx = arg0 & 0xF;
    flag = ((arg0 >> 4) & 0xF) == 0;
    if (idx == 0) {
        KssStream_StartFadeOutAll(duration, flag, 0);
    } else {
        KssStream_StartFadeOut(idx - 1, duration, flag, 0);
    }
}

void SoundCmd_FadeOutKssSecondRing(s32 arg0, s32 arg1) {
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    void KssStream_StartFadeOut(s32, s32, s32, s32);
    s32 idx;
    s32 flag;
    s32 duration = 0x1E0;

    if (arg1 != 0) duration = arg1;
    idx = arg0 & 0xF;
    flag = ((arg0 >> 4) & 0xF) == 0;
    if (idx == 0) {
        KssStream_StartFadeOutAll(duration, flag, 1);
    } else {
        KssStream_StartFadeOut(idx - 1, duration, flag, 1);
    }
}

void SoundCmd_FadeOutKssFast(s32 arg0) {
    M2C_UNK KssStream_StartFadeOutAll(s32, M2C_UNK, M2C_UNK);
    void KssStream_StartFadeOut(s32, s32, s32, s32);
    s32 idx = arg0 & 0xF;
    s32 flag = ((arg0 >> 4) & 0xF) == 0;

    if (idx == 0) {
        KssStream_StartFadeOutAll(100, flag, 0);
    } else {
        KssStream_StartFadeOut(idx - 1, 100, flag, 0);
    }
}

void SoundCmd_ClearKss(s32 arg0, s32 arg1) {
    void KssStream_ClearAllQueues(s32);
    void KssStream_ClearQueues(s32, s32);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        KssStream_ClearAllQueues(arg1);
    } else {
        KssStream_ClearQueues(idx - 1, arg1);
    }
}

void fn_8002B074(s32 arg0) {
    void fn_800378F0(s32);
    M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_800378F0(1);
    } else {
        fn_800379E4(idx - 1, 1);
    }
}

void fn_8002B090(s32 arg0) {
    void fn_800378F0(s32);
    M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_800378F0(0);
    } else {
        fn_800379E4(idx - 1, 0);
    }
}

void SoundCmd_SetKssMixOn(s32 arg0) {
    void KssStream_SetAllMixOn(s32);
    M2C_UNK KssStream_SetMixOnAt(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        KssStream_SetAllMixOn(1);
    } else {
        KssStream_SetMixOnAt(idx - 1, 1);
    }
}

void SoundCmd_SetKssMixOff(s32 arg0) {
    void KssStream_SetAllMixOn(s32);
    M2C_UNK KssStream_SetMixOnAt(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        KssStream_SetAllMixOn(0);
    } else {
        KssStream_SetMixOnAt(idx - 1, 0);
    }
}

void SoundCmd_SetKssMixIndex(s32 arg0, s32 arg1) {
    void KssStream_SetAllMixIndex(s32);
    void KssStream_SetMixIndexAt(s32, s32);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        KssStream_SetAllMixIndex(arg1);
    } else {
        KssStream_SetMixIndexAt(idx - 1, arg1);
    }
}

void fn_8002B0FC(s32 arg0) {
    void fn_80034F14(s32);
    M2C_UNK fn_800354B8(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034F14(1);
    } else {
        fn_800354B8(idx - 1, 1);
    }
}

void fn_8002B118(s32 arg0) {
    void fn_80034F14(s32);
    M2C_UNK fn_800354B8(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034F14(0);
    } else {
        fn_800354B8(idx - 1, 0);
    }
}

void fn_8002B134(s32 arg0) {
    void fn_80034DFC(s32);
    M2C_UNK fn_80035460(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034DFC(1);
    } else {
        fn_80035460(idx - 1, 1);
    }
}

void fn_8002B150(s32 arg0) {
    void fn_80034DFC(s32);
    M2C_UNK fn_80035460(M2C_UNK, M2C_UNK);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034DFC(0);
    } else {
        fn_80035460(idx - 1, 0);
    }
}

void fn_8002B16C(s32 arg0, s32 arg1) {
    void fn_80034E78(s32);
    void fn_80035488(s32, s32);
    s32 idx = arg0 & 0xF;

    if (idx == 0) {
        fn_80034E78(arg1);
    } else {
        fn_80035488(idx - 1, arg1);
    }
}

s32 SoundWork_GetBase(void);


static inline s32 WorkAlloc(s32 size) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    extern s32 gSoundWorkBase;
    u32 ptr;
    u32 end;

    if (size == 0) {
        return 0;
    }
    ptr = gSoundWorkUsed;
    end = ptr + ((size + 0x3F) & ~0x3F);
    if (end > gSoundWorkSize) {
        return 0;
    }
    gSoundWorkUsed = end;
    return gSoundWorkBase + ptr;
}

#pragma push
#pragma inline_depth(4)
static inline s32 take8002B18C(s32 size) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    extern s32 gSoundWorkBase;
    u32 start;
    u32 end;

    if (size == 0) {
        return 0;
    }
    start = gSoundWorkUsed;
    end = start + ((size + 0x3F) & ~0x3F);
    if (end > gSoundWorkSize) {
        return 0;
    }
    gSoundWorkUsed = end;
    return gSoundWorkBase + start;
}
#pragma push
#pragma inline_depth(4)
/* Takes the two work areas of the sound out of the big heap and begins to share out the first one. */
void SoundWork_Init(void);

#pragma pop
#pragma pop
s32 SoundWork_Alloc(s32 size);


static inline u32 WorkRest(void) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    return gSoundWorkSize - gSoundWorkUsed;
}

#pragma global_optimizer off
void *SoundWork_GetTail(u32 size);

#pragma global_optimizer reset
s32 SoundWork_GetReadBuffer(void);


s32 Sound_GetWaveMemory(void);


void SoundHeap_Destroy(s32 arg0);

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
extern u32 gSoundHeapBuffer[];
extern s32 gSoundHeapMemory;
extern s32 gSoundHeapFirst;
inline void *operator new(unsigned long, void *p) { return p; }
struct Blk8002B2C8 {
    Blk8002B2C8 *next;
    Blk8002B2C8 *prev;
    s32 used;
    u32 size;
    u32 magic;
    Blk8002B2C8(Blk8002B2C8 *n, Blk8002B2C8 *p, s32 u, u32 s) {
        next = n;
        prev = p;
        used = u;
        size = s;
        magic = 0x50414548;
    }
    void insert(Blk8002B2C8 *b) {
        next->prev = b;
        next = b;
    }
    void unlink() {
        prev->next = next;
        next->prev = prev;
        prev = this;
        next = this;
    }
};
extern "C" void SoundHeap_Init(void);

#pragma cplusplus reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
#pragma function_align 4
extern u32 gSoundHeapBuffer[];
extern s32 gSoundHeapMemory;
extern s32 gSoundHeapFirst;
extern "C" void *SoundHeap_Alloc(u32 size);

#pragma cplusplus reset
#pragma function_align reset
#pragma pop



void SoundHeap_Free(void *arg0);

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
/* Puts a free block back in the list of the heap, which is kept in the order of the addresses. */
extern "C" void SoundHeap_InsertFree(MemBlock *block);

#pragma cplusplus reset
#pragma pop



extern void __check_pad3(void);
extern u8 lbl_80153B70[];
extern u8 lbl_80153B84[];
extern u8 lbl_80153B98[];
extern u8 lbl_80153BB0[];
extern u8 lbl_80153BF8[];
extern u8 lbl_80153C18[];
extern u8 lbl_80153C48[];
extern u8 lbl_80153C6C[];
extern u8 lbl_80153CC0[];
extern u8 lbl_80153CF8[];
extern u8 lbl_80153D60[];
extern u8 lbl_80153DE0[];
extern u8 lbl_80153E60[];
extern u8 lbl_80153EC0[];
extern u8 lbl_80153ED4[];
extern u8 lbl_80153EE8[];
extern u8 lbl_80153EFC[];
extern u8 lbl_80153F10[];
extern u8 lbl_80153F24[];
extern u8 lbl_8031A1A0[];
extern u8 lbl_8031AC58[];
extern u8 lbl_8031AC60[];
extern u8 lbl_8031AC68[];
extern u8 lbl_8031AC70[];
extern u8 lbl_8031AC78[];
extern u8 lbl_8031AC80[];
extern u8 lbl_8031AC88[];
extern u8 lbl_8031A1A8[6];
Group80029868 lbl_80153F38[28] = {
    { (Snd80029868*)&lbl_80153B70, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153B84, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153B98, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153BB0, 12, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153BF8, 5, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153C18, 8, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153C48, 6, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153C6C, 14, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153CC0, 9, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153CF8, 17, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031A1A0, 1, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153D60, 21, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153DE0, 21, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153E60, 16, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031A1A8, 1, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031AC58, 1, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153EC0, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153ED4, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153EE8, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153EFC, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153F10, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_80153F24, 3, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031AC60, 1, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031AC68, 1, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031AC70, 1, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031AC78, 1, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031AC80, 1, 0, { 0, 0 } },
    { (Snd80029868*)&lbl_8031AC88, 1, 0, { 0, 0 } }
};
u8 lbl_80154018[216] = {
    34, 91, 203, 33, 203, 34, 61, 191, 35, 134, 35, 133, 35, 85, 0, 0, 34, 110, 34, 113, 34, 111, 33, 234, 34, 10,
    34, 16, 33, 137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 34, 107, 34, 108, 33, 158, 34, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 30, 16, 29, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 32, 133, 32, 212, 32, 145, 32, 172, 32, 141, 32, 142, 32, 143, 32, 140, 32, 200, 4, 9, 4, 16, 32,
    153, 32, 180, 32, 151, 32, 178, 32, 203, 60, 35, 60, 36, 0, 0, 0, 0, 0, 0, 32, 68, 32, 152, 32, 179, 32, 134,
    32, 135, 32, 136, 32, 137, 32, 138, 32, 139, 32, 198, 32, 199, 32, 201, 60, 1, 0, 0, 60, 79, 60, 81, 32, 198,
    32, 199, 0, 0, 4, 9, 32, 122, 32, 205, 32, 157, 32, 184, 32, 158, 32, 185, 60, 7, 0, 0, 0, 0, 0, 0, 35, 197, 35,
    196, 35, 195, 35, 194, 0, 0, 0, 0, 0, 0
};
void *lbl_801540F0[6] = {
    0, (void *)0x4000, (void *)0x8000, (void *)__check_pad3, (void *)0xc0008000, (void *)0x6000
};
void (*lbl_80154108[32])(u16, s32) = {
    (void (*)(u16, s32))SoundCmd_StopAll, (void (*)(u16, s32))SoundCmd_Stop, (void (*)(u16, s32))SoundCmd_Pause,
    (void (*)(u16, s32))SoundCmd_Resume, (void (*)(u16, s32))SoundCmd_SetStereo, (void (*)(u16, s32))SoundCmd_SetMono,
    (void (*)(u16, s32))SoundCmd_SetSurround, (void (*)(u16, s32))SoundCmd_FadeOutFast, (void (*)(u16, s32))SoundCmd_FadeOut,
    (void (*)(u16, s32))SoundCmd_FadeOutSlow, (void (*)(u16, s32))SoundCmd_FadeOutAll, (void (*)(u16, s32))SoundCmd_SpeedUp,
    (void (*)(u16, s32))SoundCmd_EndSpeedUp, (void (*)(u16, s32))SoundCmd_LowerPhrases, (void (*)(u16, s32))SoundCmd_RestorePhrases,
    (void (*)(u16, s32))SoundCmd_FadeOutAll, (void (*)(u16, s32))SoundCmd_FadeOutKss, (void (*)(u16, s32))SoundCmd_FadeOutKssSecondRing,
    (void (*)(u16, s32))SoundCmd_FadeOutKssFast, (void (*)(u16, s32))SoundCmd_ClearKss, (void (*)(u16, s32))fn_8002B074,
    (void (*)(u16, s32))fn_8002B090, (void (*)(u16, s32))SoundCmd_SetKssMixOn, (void (*)(u16, s32))SoundCmd_SetKssMixOff,
    (void (*)(u16, s32))SoundCmd_SetKssMixIndex, (void (*)(u16, s32))fn_8002B0FC, (void (*)(u16, s32))fn_8002B118,
    (void (*)(u16, s32))fn_8002B134, (void (*)(u16, s32))fn_8002B150, (void (*)(u16, s32))fn_8002B16C,
    (void (*)(u16, s32))fn_80027174, (void (*)(u16, s32))fn_80027178
};
u8 lbl_8031A1A8[6] = { 0, 0, 1, 10, 0, 3 };
u16 lbl_8031A1AE = 28;
u16 lbl_8031A1B0[4] = { 105, 0, 0, 0 };
u32 lbl_80244EB8[3];


s32 lbl_8031AC98;
s32 lbl_8031AC9C;
s32 lbl_8031ACA0;
s32 gSoundPaused;
s32 lbl_8031ACA8;
s32 gSoundTempoBoost;
s32 gSoundTempoStep;
s32 lbl_8031ACB4;
s32 lbl_8031ACB8;
s32 gSoundPhraseLevel;
s32 gSoundPhraseLevelStep;
volatile s32 lbl_8031ACC4;
volatile s32 lbl_8031ACC8;
s32 lbl_8031ACCC;
s32 lbl_8031ACD0;
s32 lbl_8031ACD4;
s32 lbl_8031ACD8;
s32 lbl_8031ACDC;
s32 gSoundSurroundMode;
u32 lbl_8031ACE8[2];
u32 lbl_8031ACF0[2];

s32 lbl_8031A1B8[2] = { 1 };
