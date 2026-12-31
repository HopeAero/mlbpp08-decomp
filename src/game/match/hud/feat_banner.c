/* Functions from 0x00086460 to 0x000BAAB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct V9183CObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf44(void *);
};
#pragma cplusplus reset
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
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
extern void Picture_SetData(void *, void *);
extern void Pane_Destroy(void *, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
extern "C" int Match_IsSuccessMode();
class VCallObjA3C48 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(int);
};
class VCallObj89274 {
public:
    virtual void vf08(int);
};
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
class VCallObjA73FC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, int);
};
#pragma cplusplus reset
extern void Screen_AttachNode(void *, s32);
extern void Memory_Delete(void *);
extern s32 Input_GetControllerType(s32);
extern u8 *gMatch;
extern void *Memory_New(u32);
extern void Pane_SetPosXY(void *, f32, f32);
void Pane_Create(void *);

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
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Picture_SetData(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
class V8AFF4 { public: virtual ~V8AFF4(); };
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);

#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

extern const u16 lbl_1_rodata_14CF4;

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
extern void Pane_SetRoot(void *, s32);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" {
}
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

extern void *Label_Add(void *, s32, u16);
extern void *SurfBuilder_Create(s32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetData(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma cplusplus on
class V981D8 { public: virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C(); virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C(); virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C(); virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC(); virtual void v0C0(s32, s32); };
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
static inline void Call981D8(u8 *p, s32 a, s32 b) { ((V981D8 *)p)->v0C0(a, b); }
#pragma cplusplus reset

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B338(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B73C(void *o, int v) { ((V9183CObj *)o)->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V9BBF0 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BBF0(void *o, int a) { ((V9BBF0 *)o)->v10(a); }
static inline void V44_9BBF0(void *o, s32 a) { ((V9BBF0 *)o)->v44(a); }
#pragma cplusplus reset

#pragma opt_optimizecontrolflow reset

#pragma pop

#pragma cplusplus on

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V9BFB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
static inline void V10_9BFB4(void *o, int a) { ((V9BFB4 *)o)->v10(a); }
static inline void V44_9BFB4(void *o, s32 a) { ((V9BFB4 *)o)->v44(a); }
#pragma cplusplus reset
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *PlayerPlate_New(void *, s32);
struct V9DE48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
static inline void vis9DE48(void *o, int v) { ((V9DE48 *)o)->vf10(v); }
static inline void set9DE48(void *o, void *v) { ((V9DE48 *)o)->vf44(v); }
#pragma cplusplus reset

#pragma inline_depth(8)
#pragma dont_inline off
#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" {
}
extern u8 *gMatch;
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void *SurfBuilder_Create(s32);
void Pane_SetRoot(void *, s32);
void Picture_SetData(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
extern u8 *gMatch;
#pragma cplusplus on
class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A0DC4(void *o, int a) { ((VA0DC4 *)o)->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

s32 Match_IsLifeMode(void);

#pragma cplusplus on
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Pane_SetRoot(void *, s32);
#pragma cplusplus on
extern "C" {
s32 Match_IsLifeMode(void);
}

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma  cplusplus on
class VA4974 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void V10_A4974(void *o, int a) { ((VA4974 *)o)->v10(a); }
#pragma cplusplus reset

#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset
extern "C" s32 Match_IsLifeMode(void);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus on
struct MatchPanel_A5978;
#pragma cplusplus reset

#pragma cplusplus on
class VA5BE4 { public: virtual ~VA5BE4(); };
#define DA5(off) if (*(VA5BE4 **)(s + off) != 0) { delete *(VA5BE4 **)(s + off); *(VA5BE4 **)(s + off) = 0; }

#pragma cplusplus reset
#pragma cplusplus on
extern "C" {

}
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma cplusplus on
/* the panel stays on the screen for 120 frames, unless the pitch starts */

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* the panel is on while the pitch is in the air; it goes when the play ends with a change of batter */

#pragma cplusplus reset
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset
#pragma cplusplus on
/* the panel with the batter and the pitcher: each one has two places on the screen */
struct MatchPanel_A5978 {
    u8 base[0x38];
    void *owner;
    s32 parent;
    u8 root[0xE0];
    u8 pitcher[0xE0];
    u8 batter[0xE0];
    void *pitcherImages;
    u8 pad2E4[0xC];
    u8 pitcherPicture[0x100];
    void *number;
    void *name;
    void *condition;
    void *batterImages;
    u8 batterPicture[0x100];
    void *average;
    void *homeRuns;
    u8 pad508[0x24];
    f32 batterX, batterY, pitcherX, pitcherY;
    f32 batterX2, batterY2, pitcherX2, pitcherY2;
    u8 pad54C[0x34];
    u8 streak[0xE0];
    u8 streakText[0x100];
    struct {
        s32 file;
        s16 x, y, width, height, a, b;
        s32 digits, sign, none;
    } layout;
    void *streakNumber;
};
extern "C" {
}
/* "DUMMY" in the numbers of the font */
struct Name_A5978 {
    u16 letters[6];
};

#pragma legacy_struct_alignment on
/* builds the panel: places for each kind of game, pictures, numbers, the name of the batter and the count of the streak */

#pragma legacy_struct_alignment reset
#pragma cplusplus reset

extern void *lbl_1_data_C2C8[];
#pragma cplusplus on
extern "C" void FeatBanner_Build(void *);
#pragma cplusplus on

/* Creates the banner that praises the best batter and the best pitcher after a match. */
extern "C" void *FeatBanner_New(void *arg0) {
    s32 *p = (s32 *)Memory_New(0x350);
    if (p != 0) {
        Pane_Create(p);
        p[0] = (s32)((u8 *)lbl_1_data_C2C8);
        p[0xDC / 4] = 0;
        p[0xE0 / 4] = 0;
        Picture_Create((u8 *)p + 0xF0);
        *((u8 *)p + 0x200) = 0;
        p[0x1F0 / 4] = 0;
        p[0x1F8 / 4] = 0;
        p[0x1F4 / 4] = 0;
        p[0x1FC / 4] = 0;
        FeatBanner_Build(p);
    }
    ((VCallObjA73FC *)p)->vf20(arg0, -1);
    return p;
}

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on
/* Frees the banner of the best players. */
extern "C" void *FeatBanner_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *obj = *(VCallObj89274 **)(self + 0xDC);
        *(void **)self = ((u8 *)lbl_1_data_C2C8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0xDC) = 0;
        }
        obj = *(VCallObj89274 **)(self + 0xE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0xE0) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            u8 *p = self + off;
            VCallObj89274 *a = *(VCallObj89274 **)(p + 0x1F0);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x1F0) = 0;
            }
            VCallObj89274 *b = *(VCallObj89274 **)(p + 0x1F8);
            if (b != 0) {
                if (b != 0) {
                    b->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x1F8) = 0;
            }
        }
        Picture_Destroy(self + 0xF0, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma optimization_level 3
#pragma cplusplus on
struct Club_A73FC {
    u8 pad0[0x104];
    struct {
        void *player;
        u8 pad4[0x28];
    } members[40];
    u8 pad7E4[0x1F];
    u8 x803;
    u8 pad804[0x98];
};
/* something worth telling about a player: who did it, what, and its numbers */
struct Feat_A73FC {
    Club_A73FC *club;
    u8 kind;
    u8 member;
    u8 count;
    u8 again;
    u8 bases;
    u8 out;
    u8 total;
    u8 padB[5];
};
struct Feats_A73FC {
    Feat_A73FC pitching;
    Feat_A73FC batting;
};
struct Match_A73FC {
    u8 pad0[0x52];
    u8 nextMember;
    u8 pad53[0x685];
    Club_A73FC clubs[2];
    u8 pad1810[0x18860];
    Feats_A73FC feats;
};
#define MATCH_A73FC ((Match_A73FC *)gMatch)
/* the banner with one or two sentences about what the players have just done */
struct FeatBanner_A73FC {
    u8 base[0xDC];
    void *window;
    void *images;
    u8 padE4[0xC];
    u8 picture[0x100];
    void *names[2];
    void *lines[2];
    u8 lineCount;
    u16 battingText[80];
    u16 pitchingText[80];
};
struct Screen_A73FC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(u16 *); virtual void vf44(void *);
};
extern "C" {
void Match_PickAllStarMvp(void);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
void FeatBanner_WriteSentence(void *, u32, s32);
}
/* 0 or 1; any other number counts as 0 */
static inline u8 Side_A73FC(u8 bases) {
    u8 side = bases;
    if (bases > 1) {
        side = 0;
    }
    return side;
}
/* chooses which of the two feats to tell (both if they are of different players), writes the sentences and shows them */
static inline u8 GetBattingKind_A73FC(Match_A73FC *m) { return m->feats.batting.kind; }
static inline u8 GetBattingMember_A73FC(Match_A73FC *m) { return m->feats.batting.member; }
static inline u8 GetPitchingKind_A73FC(Match_A73FC *m) { return m->feats.pitching.kind; }
/* Chooses the sentences about the best batter and pitcher by what they did, and shows them. */
extern "C" void FeatBanner_Show(FeatBanner_A73FC *self) {
    Club_A73FC *pitchingClub;
    s16 *pos;
    u8 battingKind;
    Club_A73FC *other;
    u8 rank;
    void *batter;
    u8 pitchingKind;
    Match_A73FC *match;
    void *pitcher;
    u8 bKind;
    u8 told;

    match = MATCH_A73FC;
    batter = 0;
    pitcher = 0;
    other = 0;
    Feats_A73FC *feats = &match->feats;
    pitchingKind = feats->pitching.kind;
    if (pitchingKind > 2 && feats->batting.kind > 6) {
        return;
    }
    battingKind = match->feats.batting.kind;
    if (battingKind != 0xFF) {
        other = &MATCH_A73FC->clubs[0];
        if (MATCH_A73FC->feats.batting.club == other) {
            other = &match->clubs[1];
        }
    }
    if (pitchingKind != 0xFF) {
        other = &MATCH_A73FC->clubs[0];
        if (MATCH_A73FC->feats.pitching.club == other) {
            other = &match->clubs[1];
        }
    }

    rank = 0;
    if (battingKind == 0) {
        rank = 1;
    } else if (battingKind == 1) {
        rank = 1;
    } else if (battingKind == 3 && match->feats.batting.bases == 0 && other != 0) {
        rank = 1;
    } else if (battingKind == 2 && match->feats.batting.bases == 0 && match->feats.batting.total <= 3 && other != 0) {
        rank = 1;
    } else if (battingKind == 5 && match->feats.batting.total == 1) {
        rank = 1;
    } else if (battingKind == 3 && match->feats.batting.bases == 1 && other != 0 && other->x803 <= 3) {
        rank = 1;
    } else if (battingKind == 2 && match->feats.batting.bases == 1 && other != 0 && other->x803 <= 3) {
        rank = 1;
    }

    if (pitchingKind == 0 && match->feats.pitching.bases == 3) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 2) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 0 && match->feats.pitching.bases == 2) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 0 && match->feats.pitching.bases == 1) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 0 && match->feats.pitching.bases == 0 && match->feats.pitching.out == 0) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 0 && match->feats.pitching.bases == 0 && match->feats.pitching.out == 2) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    } else if (pitchingKind == 1) {
        if (rank == 1 && MATCH_A73FC->feats.batting.member == MATCH_A73FC->feats.pitching.member) {
            if (battingKind >= 1 && battingKind <= 2) {
                rank = 1;
            } else {
                rank = 2;
            }
        } else {
            rank = rank + 2;
        }
    }

    if (rank == 0) {
        self->lineCount = 1;
        told = 0;
        MATCH_A73FC->feats.batting.kind = 6;
        MATCH_A73FC->feats.batting.member = MATCH_A73FC->nextMember;
        if (MATCH_A73FC->nextMember >= 40) {
            MATCH_A73FC->nextMember = 0;
            MATCH_A73FC->feats.batting.member = 0;
        }
        MATCH_A73FC->feats.pitching.kind = 0xFF;
        Match_PickAllStarMvp();
    } else if (rank == 3) {
        self->lineCount = 2;
        told = 2;
    } else if (rank == 1) {
        self->lineCount = 1;
        told = 0;
        MATCH_A73FC->feats.pitching.kind = 0xFF;
        Match_PickAllStarMvp();
    } else {
        self->lineCount = 1;
        told = 1;
        MATCH_A73FC->feats.batting.kind = 0xFF;
        Match_PickAllStarMvp();
    }
    if (MATCH_A73FC->feats.pitching.kind == 0xFF && MATCH_A73FC->feats.batting.kind == 0xFF) {
        MATCH_A73FC->feats.batting.kind = 6;
        MATCH_A73FC->feats.batting.member = MATCH_A73FC->nextMember;
        if (MATCH_A73FC->nextMember >= 40) {
            MATCH_A73FC->nextMember = 0;
            MATCH_A73FC->feats.batting.member = 0;
        }
        self->lineCount = 1;
        told = 0;
    }
    s32 k;
    Club_A73FC *battingClub;
    bKind = GetBattingKind_A73FC(MATCH_A73FC);
    battingKind = GetBattingMember_A73FC(MATCH_A73FC);
    battingClub = MATCH_A73FC->feats.batting.club;
    rank = GetPitchingKind_A73FC(MATCH_A73FC);
    pitchingKind = MATCH_A73FC->feats.pitching.member;
    pitchingClub = MATCH_A73FC->feats.pitching.club;
    for (k = 0; k < 80; k++) {
        self->battingText[k] = 0xFFFF;
        self->pitchingText[k] = 0xFFFF;
    }
    if (bKind == 0xFF && rank == 0xFF) {
        return;
    }

    if (battingClub != 0) {
        batter = battingClub->members[battingKind].player;
        switch (MATCH_A73FC->feats.batting.kind) {
        case 0:
            FeatBanner_WriteSentence(self, 0, 0);
            break;
        case 1:
            FeatBanner_WriteSentence(self, 1, 0);
            break;
        case 2: {
            u8 count = MATCH_A73FC->feats.batting.out;
            if (Side_A73FC(MATCH_A73FC->feats.batting.bases) == 0) {
                FeatBanner_WriteSentence(self, 2, count);
            } else {
                FeatBanner_WriteSentence(self, 3, count);
            }
            break;
        }
        case 3: {
            if (Side_A73FC(MATCH_A73FC->feats.batting.bases) == 0) {
                FeatBanner_WriteSentence(self, 4, 0);
            } else {
                FeatBanner_WriteSentence(self, 5, 0);
            }
            break;
        }
        case 4:
            if (MATCH_A73FC->feats.batting.total == 0) {
                FeatBanner_WriteSentence(self, 6, 0);
            } else {
                FeatBanner_WriteSentence(self, 7, MATCH_A73FC->feats.batting.total);
            }
            break;
        case 5:
            FeatBanner_WriteSentence(self, 8, MATCH_A73FC->feats.batting.total);
            break;
        case 6:
            FeatBanner_WriteSentence(self, 9, 0);
            break;
        }
    }
    if (pitchingClub != 0) {
        pitcher = pitchingClub->members[pitchingKind].player;
        switch (MATCH_A73FC->feats.pitching.kind) {
        case 0: {
            u8 again = MATCH_A73FC->feats.pitching.again;
            u8 count = MATCH_A73FC->feats.pitching.count;
            if (again == 0) {
                switch (MATCH_A73FC->feats.pitching.bases) {
                default:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 10, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 11, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 12, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 13, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 10, count);
                        break;
                    }
                    break;
                case 1:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 14, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 15, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 16, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 17, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 14, count);
                        break;
                    }
                    break;
                case 2:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 18, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 19, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 20, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 21, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 18, count);
                        break;
                    }
                    break;
                case 3:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 22, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 23, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 24, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 25, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 22, count);
                        break;
                    }
                    break;
                }
            } else {
                switch (MATCH_A73FC->feats.pitching.bases) {
                default:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 26, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 27, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 28, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 29, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 26, count);
                        break;
                    }
                    break;
                case 1:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 26, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 27, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 28, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 29, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 26, count);
                        break;
                    }
                    break;
                case 2:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 30, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 31, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 32, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 33, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 30, count);
                        break;
                    }
                    break;
                case 3:
                    switch (MATCH_A73FC->feats.pitching.out) {
                    case 0:
                        FeatBanner_WriteSentence(self, 34, count);
                        break;
                    case 1:
                        FeatBanner_WriteSentence(self, 35, count);
                        break;
                    case 2:
                        FeatBanner_WriteSentence(self, 36, count);
                        break;
                    case 3:
                        FeatBanner_WriteSentence(self, 37, count);
                        break;
                    default:
                        FeatBanner_WriteSentence(self, 34, count);
                        break;
                    }
                    break;
                }
            }
            break;
        }
        case 1:
            FeatBanner_WriteSentence(self, 38, MATCH_A73FC->feats.pitching.total);
            break;
        case 2:
            FeatBanner_WriteSentence(self, 39, 0);
            break;
        }
    }

    if (told == 1) {
        for (k = 0; k < 80; k++) {
            self->battingText[k] = self->pitchingText[k];
        }
        batter = pitcher;
    }
    if (self->lineCount == 1) {
        ((Screen_A73FC *)self->lines[0])->vf40(self->battingText);
        pos = Layout_GetPlace(0x64A, 0x400079E4);
        Pane_SetPosXY(self->lines[0], pos[0], pos[1]);
        ((Screen_A73FC *)self->lines[0])->vf10(1);
        pos = Layout_GetPlace(0x64A, 0x400079E0);
        Pane_SetPosXY(self->names[0], pos[0], pos[1]);
        ((Screen_A73FC *)self->names[0])->vf10(1);
        ((Screen_A73FC *)self->lines[1])->vf10(0);
        ((Screen_A73FC *)self->names[1])->vf10(0);
    } else if (self->lineCount == 2) {
        ((Screen_A73FC *)self->lines[0])->vf40(self->battingText);
        pos = Layout_GetPlace(0x64A, 0x400079F8);
        Pane_SetPosXY(self->lines[0], pos[0], pos[1]);
        ((Screen_A73FC *)self->lines[0])->vf10(1);
        pos = Layout_GetPlace(0x64A, 0x400079F0);
        Pane_SetPosXY(self->names[0], pos[0], pos[1]);
        ((Screen_A73FC *)self->names[0])->vf10(1);
        ((Screen_A73FC *)self->lines[1])->vf40(self->pitchingText);
        pos = Layout_GetPlace(0x64A, 0x400079FC);
        Pane_SetPosXY(self->lines[1], pos[0], pos[1]);
        ((Screen_A73FC *)self->lines[1])->vf10(1);
        pos = Layout_GetPlace(0x64A, 0x400079F4);
        Pane_SetPosXY(self->names[1], pos[0], pos[1]);
        ((Screen_A73FC *)self->names[1])->vf10(1);
    }

    if (self->lineCount == 2) {
        ((Screen_A73FC *)self->window)->vf3C(490.0f, 151.0f);
        pos = Layout_GetPlace(0x64A, 0x40007A00);
        Pane_SetPosXY(self->window, pos[0], pos[1]);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x400081D8);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x400084A4);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x40007EA0);
        if (Match_IsLifeMode() == 0 && Match_IsSuccessMode() == 0) {
            SurfBuilder_AddGroup(self->images, 0x64A, 0x40007F0C);
            if (Input_GetControllerType(0) == 2) {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8E3C, 0x64A, 0x40007A04);
            } else if (Input_GetControllerType(0) == 3) {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8310, 0x64A, 0x40007A04);
            } else {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A89BC, 0x64A, 0x40007A04);
            }
        }
        Picture_SetData(self->picture, SurfBuilder_Build(self->images, 1));
    } else {
        ((Screen_A73FC *)self->window)->vf3C(490.0f, 115.0f);
        pos = Layout_GetPlace(0x64A, 0x400079E8);
        Pane_SetPosXY(self->window, pos[0], pos[1]);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x40007DE8);
        SurfBuilder_AddGroup(self->images, 0x64A, 0x40007AB0);
        if (Match_IsLifeMode() == 0 && Match_IsSuccessMode() == 0) {
            SurfBuilder_AddGroup(self->images, 0x64A, 0x40007B1C);
            if (Input_GetControllerType(0) == 2) {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8E3C, 0x64A, 0x400079EC);
            } else if (Input_GetControllerType(0) == 3) {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A8310, 0x64A, 0x400079EC);
            } else {
                SurfBuilder_AddFromFileAtPlace(self->images, 0x1F, 0x400A89BC, 0x64A, 0x400079EC);
            }
        }
        Picture_SetData(self->picture, SurfBuilder_Build(self->images, 1));
    }
    ((Screen_A73FC *)self->window)->vf10(1);
    ((Screen_A73FC *)self->picture)->vf10(1);
    if (self->lineCount == 2) {
        if (self->names[0] != 0 && batter != 0) {
            ((Screen_A73FC *)self->names[0])->vf44(batter);
            ((Screen_A73FC *)self->names[0])->vf10(1);
        }
        if (self->names[1] != 0 && pitcher != 0) {
            ((Screen_A73FC *)self->names[1])->vf44(pitcher);
            ((Screen_A73FC *)self->names[1])->vf10(1);
        }
    } else {
        if (self->names[0] != 0 && batter != 0) {
            ((Screen_A73FC *)self->names[0])->vf44(batter);
            ((Screen_A73FC *)self->names[0])->vf10(1);
        }
        if (self->names[1] != 0 && pitcher != 0) {
            ((Screen_A73FC *)self->names[1])->vf10(0);
        }
    }
}
#pragma cplusplus reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset

extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void Text_SetLineSpacing(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern u32 lbl_1_rodata_14CE8;
/* Creates the window, two names and two lines of text of the banner. */
void FeatBanner_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    u8 *q;
    u32 v;
    u8 *r;
    s32 j;
    void *obj;
    obj = Screen_CreatePanel(arg0, 0);
    *(void **)(p + 0xDC) = obj;
    ((VCallObjA3C48 *)obj)->vf10(0);
    *(void **)(p + 0xE0) = SurfBuilder_Create(0x40);
    Screen_AttachNode(p + 0xF0, (s32)p);
    Pane_SetRoot(p + 0xF0, 0);
    ((VCallObjA3C48 *)(p + 0xF0))->vf10(0);
    q = p;
    for (i = 0; i < 2; i++) {
        *(void **)(q + 0x1F0) = PlayerPlate_New(p, 1);
        Pane_SetRoot(*(void **)(q + 0x1F0), 0);
        ((VCallObjA3C48 *)*(void **)(q + 0x1F0))->vf10(0);
        q += 4;
    }
    v = lbl_1_rodata_14CE8;
    r = p;
    for (j = 0; j < 2; j++) {
        *(void **)(r + 0x1F8) = Label_Add(p, 0x50, (u16)v);
        Text_SetLineSpacing(*(void **)(r + 0x1F8), -10);
        Pane_SetRoot(*(void **)(r + 0x1F8), 0);
        ((VCallObjA3C48 *)*(void **)(r + 0x1F8))->vf10(0);
        r += 4;
    }
}

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset
extern void Math_SplitTwoDigits(u32, u16 *, u16 *);
extern s32 Font_GetLetterWidth(s32, s32);
extern const u16 lbl_1_rodata_14CF2;
/* a sentence is made of up to six parts: nothing, a fixed text or the number */
typedef struct { s32 kind; u16 *text; } A8AB8_Part;
typedef struct { A8AB8_Part part[6]; } A8AB8_Sentence;
extern A8AB8_Sentence lbl_1_data_BB18[];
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
extern u8 lbl_1_data_B6B8[];
extern u8 lbl_1_data_B6D4[];
extern u8 lbl_1_data_B6F4[];
extern u8 lbl_1_data_B720[];
extern u8 lbl_1_data_B758[];
extern u8 lbl_1_data_B794[];
extern u8 lbl_1_data_B7D4[];
extern u8 lbl_1_data_B810[];
extern u8 lbl_1_data_B840[];
extern u8 lbl_1_data_B850[];
extern u8 lbl_1_data_B868[];
extern u8 lbl_1_data_B880[];
extern u8 lbl_1_data_B8A0[];
extern u8 lbl_1_data_B8E4[];
extern u8 lbl_1_data_B920[];
extern u8 lbl_1_data_B958[];
extern u8 lbl_1_data_B9A4[];
extern u8 lbl_1_data_B9C8[];
extern u8 lbl_1_data_B9E0[];
extern u8 lbl_1_data_B9F0[];
extern u8 lbl_1_data_BA10[];
extern u8 lbl_1_data_BA48[];
extern u8 lbl_1_data_BA90[];
extern u8 lbl_1_data_BAAC[];
extern u8 lbl_1_data_BAD0[];
extern u8 lbl_1_data_BAE0[];
extern u8 lbl_1_data_BAE8[];
extern u8 lbl_1_data_BAF8[];
extern u8 lbl_1_data_BB08[];
const f32 lbl_1_rodata_9958[1] = { 95.0f };

/* builds a sentence and splits it into two lines when it is wider than the window */
void FeatBanner_WriteSentence(void *arg0, u32 sentence, s32 number) {
    s32 at;
    u16 tens;
    A8AB8_Part *part;
    s32 end;
    u16 text[80];
    s32 i;
    u32 width;
    s32 k;
    u16 *dst;
    s32 j;
    u16 ones;
    s32 n;
    s32 split;
    if (sentence <= 9) {
        dst = (u16 *)((u8 *)arg0 + 0x202);
    } else {
        dst = (u16 *)((u8 *)arg0 + 0x2A2);
    }
    n = 0;
    for (k = 0; k < 80; k++) {
        text[k] = 0xFFFF;
    }
    part = lbl_1_data_BB18[sentence].part;
    for (i = 0; i < 6; i++, part++) {
        if (part->kind == 0) continue;
        if (part->kind == 1) {
            for (j = 0; part->text[j] != 0xFFFF; j++) {
                if (j > 40) break;
                text[n++] = part->text[j];
            }
            text[n++] = 0;
        } else {
            Math_SplitTwoDigits((u16)number, &tens, &ones);
            if (tens != 0) text[n++] = tens + 0xCB;
            text[n++] = ones + 0xCB;
            if (sentence >= 10 && sentence <= 37) {
                switch (number) {
                case 1:
                    text[n++] = 0x10E;
                    text[n++] = 0x10F;
                    break;
                case 2:
                    text[n++] = 0x109;
                    text[n++] = 0xFF;
                    break;
                case 3:
                    text[n++] = 0x10D;
                    text[n++] = 0xFF;
                    break;
                default:
                    text[n++] = 0x10F;
                    text[n++] = 0x103;
                    break;
                }
            }
        }
    }
    end = lbl_1_rodata_14CF4;
    width = 0;
    split = 0;
    for (at = 0; end != (end & text[at]); at++) {
        if (text[at] == 0) {
            if ((f32)width > 342.0f) break;
            split = at;
        }
        width = (u16)(width + Font_GetLetterWidth(0, text[at]));
    }
    k = 0;
    if ((f32)width <= 342.0f) {
        for (j = 0; end != (end & text[j]); j++) {
            dst[k++] = text[j];
        }
    } else {
        for (j = 0; j <= split; j++) {
            if (end == (end & text[j])) break;
            if (k >= 79) break;
            dst[k++] = text[j];
        }
        dst[k++] = lbl_1_rodata_14CF2;
        for (;; j++) {
            if (end == (end & text[j])) break;
            if (k >= 79) break;
            dst[k++] = text[j];
        }
    }
}

A8AB8_Sentence lbl_1_data_BB18[41] = {
    { { { 1, (void *)&lbl_1_data_B6B8 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B6D4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 2, 0 }, { 1, (void *)&lbl_1_data_B6F4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 2, 0 }, { 1, (void *)&lbl_1_data_B720 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B758 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B794 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B7D4 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B810 }, { 2, 0 }, { 1, (void *)&lbl_1_data_B840 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B850 }, { 2, 0 }, { 1, (void *)&lbl_1_data_B868 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B880 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8A0 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8A0 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8A0 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8A0 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8E4 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8E4 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8E4 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B8E4 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BA90 }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B920 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B920 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B920 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B920 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B958 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAE0 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAE8 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BAF8 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9A4 }, { 1, (void *)&lbl_1_data_BB08 }, { 1, (void *)&lbl_1_data_B9C8 }, { 1, (void *)&lbl_1_data_BAAC }, { 2, 0 }, { 1, (void *)&lbl_1_data_BAD0 } } },
    { { { 1, (void *)&lbl_1_data_B9E0 }, { 2, 0 }, { 1, (void *)&lbl_1_data_B9F0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_BA10 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } },
    { { { 1, (void *)&lbl_1_data_BA48 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 } } }
};
void *lbl_1_data_C2C8[16] = {
    0, 0, (void *)FeatBanner_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
