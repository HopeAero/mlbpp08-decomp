/* Functions from 0x8002250C to 0x8002BA38, found by decomp-toolkit. */
#include "common.h"
s32 fn_80026238(s32 *arg0);
s32 fn_8002712C(void);
void fn_80027128(void);
void fn_80027188(void);
void fn_8002718C(void);
extern u16 lbl_801540F0[12];
extern s32 lbl_8031AC9C;
extern u8 lbl_80153950[360];
extern u8 lbl_80153AC4[20];
static const u8 lbl_80129F88[20] = { 0, 0, 64, 0, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1 };
static const u8 streamConfig1[20] = { 0, 0, 64, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1 };
static const u8 streamConfig2[20] = { 0, 0, 64, 0, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1 };
void SoundFile_SetVoiceTable(void *, s32);
void SoundFile_SetStreamTable(void *, s32);
void KssStream_Create(s32, s32, s32, const void *);
void PhraseStream_Create(s32, s32, s32, s32);
M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
extern s32 lbl_8031A1B8;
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
extern Unk80236930 lbl_80236930[55];
extern u8 lbl_8023E940[720];
extern u8 lbl_8023EC10[16];
extern u8 lbl_8023EC20[2880];
extern u8 lbl_8023F760[1440];
extern s32 lbl_8023FD00[26];
extern Unk8023FD68 lbl_8023FD68[48];
extern Unk802407E8 lbl_802407E8[16];
extern Unk80240B68 lbl_80240B68[48];
extern u8 lbl_80240F28[2432];
extern u8 lbl_802418A8[12];
extern Bank8002873C lbl_802418B8[16];
extern Set8002A3B0 lbl_80241938[180];
extern u8 lbl_80242748[288];
extern u8 lbl_80242868[16];
extern u8 lbl_80242878[16];
extern u8 lbl_80242888[792];
extern u8 lbl_80242BA0[792];
extern u8 lbl_80242EB8[4096];
extern u8 lbl_80243EB8[4096];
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


void SoundEngine_Setup(void);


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
void SoundEngine_Init(void);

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
void SoundEngine_RunFrame(void);

#pragma pop


#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
#pragma use_lmw_stmw on
s32 SoundEngine_WorkerMain(void);

#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset

void SoundEngine_AxCallback(void);


s32 SoundEngine_TimerMain(void);


extern u32 lbl_8031ACF0[2];
extern u32 lbl_8031ACE8[2];
extern s32 *DiscQueue_Get(void);
extern void DiscQueue_Update(void);
extern void OSSleepThread(void *);
void SoundEngine_WaitTick(void);


void SoundEngine_RunOrders(void);


void SoundEngine_RunEvents(void);


void fn_80027F60(void);


#pragma use_lmw_stmw on
#pragma inline_depth(0)
void fn_8002809C(void);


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
void SoundEngine_RunChanges(void);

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
void Commentary_PickPhrase(void *);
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
void SoundEngine_RunRequest(s32 source, Unk800283FCPacket *req);

#pragma pop

s32 SoundEngine_StartBankSound(Req8002873C *req);

#pragma pop
typedef struct SndRequest80028914 {
    s32 id;
    u8 unk4[0x58];
    s32 channel;
    u32 flags;
} SndRequest80028914;
extern u8 gSoundHeapBuffer[];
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
s32 SoundEngine_StartGroupSound(void *arg0);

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
extern u8 gSoundHeapBuffer[];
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
    start = (u32)gSoundHeapBuffer;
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
void SoundEngine_FillChannels(SndRequest80028DAC *req, SndRecord80028DAC *records, s32 index);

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
extern "C" s32 SoundEngine_ChangeSound(void *arg0);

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
s32 SoundEngine_PickChannels(s32 id, s32 first, s32 last, u32 flags, s32 priority, s32 count);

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
void SoundEngine_PostOrder(s32 id, s32 a, s32 b, s32 c);

#pragma pop



void SoundEngine_PostChange(s32 arg0, u32 arg1, s32 arg2, s32 arg3);


s32 SoundEngine_GetGroupSoundType(s32);
extern s32 lbl_8031ACD0;
extern s32 lbl_8031ACD4;
M2C_UNK SoundEngine_QueueEvent(s32 id, s32 a, s32 b, s32 c);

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
u16 SoundSeq_PlayFromGroup(void *obj, s32 sound, s32 chance);

#pragma pop


#pragma optimize_for_size on
#pragma optimize_for_size on
u16 SoundSeq_QueueGroupSound(void *arg0, s16 arg1, void *arg2, u32 arg3);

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
/* What to say in one situation: a run of phrases and how to choose one. */
typedef struct SndSpeech80029E58 {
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
} SndSpeech80029E58;
extern SndSpeech80029E58 lbl_8020C388[];
#define speech80029E58 (*(SndSpeech80029E58 *)lbl_80242878)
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
static inline void copy80029E58(SndSpeech80029E58 *to, const SndSpeech80029E58 *from) {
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
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Decides if a phrase may be said now: 1 when it may, 0 when the commentator is busy. */
s32 Commentary_CanSay(s32 id, s32 wanted, s32 arg2, s32 stream);

#pragma pop


s32 SoundEngine_GetSoundType(s32 id);


#pragma optimize_for_size reset

s32 PhraseStream_GetPhraseState(s32);
s32 SoundEngine_GetPlayState(s32 id);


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
s32 SoundEngine_GetMusic(s32 arg0);

#pragma pop
#pragma push
#pragma function_align 4
s32 SoundEngine_GetGroupSoundType(s32 id);

#pragma pop

s32 SoundEngine_GetMusicPiece(void);


s32 SoundEngine_FindOrder(s32 type);


#pragma optimization_level 1
#pragma scheduling off
s32 Ring_GetDistance(s32 *a, s32 *b, s32 size);

#pragma scheduling reset
#pragma optimization_level reset

#pragma push
#pragma use_lmw_stmw on
void SoundEngine_FadeOutSound(u16 arg0, s16 arg1, s32 arg2);


#pragma pop

void SoundEngine_FadeOutMusic(s32 arg0);


void SoundEngine_StopMusic(void);


void SoundEngine_StopGroupSounds(void);


void SoundEngine_FadeOutAll(s32 arg0, s32 arg1);


#pragma push
#pragma use_lmw_stmw on
void SoundEngine_RampChannelParam(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma pop
s32 Sound_IsSurroundMode(void);


void Sound_SetSurroundMode(s32 arg0);


s32 SoundEngine_RunCommand(s32 id, u16 a, s32 b);


void SoundCmd_StopAll(void);


void SoundEngine_StopMusic(void);
void SoundCmd_Stop(s32 arg0);


void SoundCmd_Pause(void);


void SoundCmd_Resume(void);


#pragma dont_inline on
void SoundCmd_SetStereo(void);


#pragma dont_inline on
void SoundCmd_SetMono(void);


void SoundCmd_SetSurround(void);


void SoundCmd_FadeOutFast(s32 arg0, s32 arg1);


void SoundCmd_FadeOut(s32 arg0, s32 arg1);


void SoundCmd_FadeOutSlow(s32 arg0, s32 arg1);


#pragma dont_inline reset

#pragma dont_inline reset

void SoundCmd_SpeedUp(void);


void SoundCmd_EndSpeedUp(void);


void SoundCmd_LowerPhrases(void);


void SoundCmd_RestorePhrases(void);


void SoundCmd_FadeOutAll(s32 arg0);


void SoundCmd_FadeOutKss(s32 arg0, s32 arg1);


void SoundCmd_FadeOutKssSecondRing(s32 arg0, s32 arg1);


void SoundCmd_FadeOutKssFast(s32 arg0);


void SoundCmd_ClearKss(s32 arg0, s32 arg1);


void fn_8002B074(s32 arg0);


void fn_8002B090(s32 arg0);


void SoundCmd_SetKssMixOn(s32 arg0);


void SoundCmd_SetKssMixOff(s32 arg0);


void SoundCmd_SetKssMixIndex(s32 arg0, s32 arg1);


void fn_8002B0FC(s32 arg0);


void fn_8002B118(s32 arg0);


void fn_8002B134(s32 arg0);


void fn_8002B150(s32 arg0);


void fn_8002B16C(s32 arg0, s32 arg1);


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


void SoundHeap_Destroy(s32 arg0) {
    extern s32 gSoundHeapMemory;
    if (arg0 != 0) {
        gSoundHeapMemory = 0;
    }
}
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
extern u8 gSoundHeapBuffer[];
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
static inline Blk8002B2C8 &head8002B2C8(void) {
    static Blk8002B2C8 head((Blk8002B2C8 *)gSoundHeapFirst, (Blk8002B2C8 *)gSoundHeapFirst, 1, 20);
    return head;
}
s32 gSoundHeapFirst;

extern "C" void SoundHeap_Init(void) {
    gSoundHeapMemory = (s32)gSoundHeapBuffer;
    memset((void *)gSoundHeapMemory, 0, 0x5003F);
    gSoundHeapFirst = ((u32)gSoundHeapMemory + 0x3F) & ~0x3F;
    new ((void *)gSoundHeapFirst) Blk8002B2C8(&head8002B2C8(), &head8002B2C8(), 0, 0x50000);
    new (&head8002B2C8()) Blk8002B2C8((Blk8002B2C8 *)gSoundHeapFirst, (Blk8002B2C8 *)gSoundHeapFirst, 1, 20);
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
#pragma function_align 4
extern u8 gSoundHeapBuffer[];
extern s32 gSoundHeapMemory;
extern s32 gSoundHeapFirst;
extern "C" void *SoundHeap_Alloc(u32 size) {
    Blk8002B2C8 &head = head8002B2C8();
    Blk8002B2C8 *b;
    u32 need;

    size = (size + 0x3F) & ~0x3F;
    need = size + 0x40;
    for (b = head.next; b != &head8002B2C8(); b = b->next) {
        if (b->used == 0) {
            if (b->size == need) {
                b->used = 1;
                b->unlink();
                return (u8 *)b + 0x40;
            } else if (b->size > need) {
                u32 rest = b->size - need;
                if (rest <= 0x40) {
                    b->used = 1;
                    b->unlink();
                    return (u8 *)b + 0x40;
                } else {
                    Blk8002B2C8 *n = new ((u8 *)b + need) Blk8002B2C8(b->next, b, 0, rest);
                    b->next->prev = n;
                    b->next = n;
                    b->used = 1;
                    b->size = need;
                    b->unlink();
                    return (u8 *)b + 0x40;
                }
            }
        }
    }
    return NULL;
}
#pragma cplusplus reset
#pragma function_align reset
#pragma pop



void SoundHeap_Free(void *arg0) {
    MemBlock *block;
    if (arg0 != NULL) {
        block = (MemBlock *)arg0 - 1;
        block->used = 0;
        SoundHeap_InsertFree(block);
        if (block->used == 0) {
            if ((u8 *)block == (u8 *)block->prev + block->prev->size) {
                block->prev->next = block->next;
                block->next->prev = block->prev;
                block->prev->size += block->size;
                block->magic = 0;
                block = block->prev;
            }
            if ((u8 *)block->next == (u8 *)block + block->size) {
                block->next->next->prev = block;
                block->size += block->next->size;
                block->next->magic = 0;
                block->next = block->next->next;
            }
        }
    }
}
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
/* Puts a free block back in the list of the heap, which is kept in the order of the addresses. */
extern "C" void SoundHeap_InsertFree(MemBlock *block) {
    Blk8002B2C8 *b = (Blk8002B2C8 *)block;
    Blk8002B2C8 *p;

    if (b < head8002B2C8().next) {
        b->next = head8002B2C8().next;
        b->prev = &head8002B2C8();
        head8002B2C8().next->prev = b;
        head8002B2C8().next = b;
        return;
    }
    if (head8002B2C8().prev < b) {
        b->next = &head8002B2C8();
        b->prev = head8002B2C8().prev;
        head8002B2C8().prev->next = b;
        head8002B2C8().prev = b;
        return;
    }
    for (p = head8002B2C8().next; p != &head8002B2C8(); p = p->next) {
        if (b < p) {
            b->next = p;
            b->prev = p->prev;
            p->prev->next = b;
            p->prev = b;
            return;
        }
    }
}
#pragma cplusplus reset
#pragma pop
/* The memory of the sound: SoundHeap_Init clears it and shares it out in blocks. */
u8 gSoundHeapBuffer[0x5003F];
