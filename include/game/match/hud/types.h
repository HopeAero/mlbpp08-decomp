/* Types that several files of src/game/match/hud use. */
#ifndef GAME_MATCH_HUD_TYPES_H
#define GAME_MATCH_HUD_TYPES_H

#include "common.h"

typedef struct { s32 kind; u16 *text; } A8AB8_Part;

#pragma cplusplus on

struct DtorBAD98 { virtual void vf08(s32); };

struct EdgeSprite {
    virtual void vf08();
    virtual void vf0C();
    virtual void show(s32);
    u8 pad4[0xFC];
};

struct EdgeMarks {
    /* 000 */ void *unk0;
    u8 pad4[0x31];
    u8 offScreen;       /* 0x35 */
    u8 pad36[2];
    s32 side;           /* 0x38: which of the 8 edges and corners */
    u16 blink;          /* 0x3C */
    u8 pad3E[0xA];
    u8 paletteA[8];     /* 0x48 */
    u8 paletteB[8];     /* 0x50 */
    f32 nameX[8];       /* 0x58 */
    f32 nameY[8];       /* 0x78 */
    u8 pad98[8];
    EdgeSprite arrow[4]; /* 0xA0 */
    EdgeSprite name[3];  /* 0x4A0 */
    /* 7A0 */ u32 unk7A0;
    /* 7A4 */ void *unk7A4;
    u8 pad7A8[0x8];
    /* 7B0 */ u8 obj7B0[0x100];
    /* 8B0 */ void *unk8B0;
    /* 8B4 */ void *unk8B4;
    s8 set;             /* 0x8B8 */
};

struct EdgePoint { f32 x, y, z, w; };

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

struct Name_A5978 {
    u16 letters[6];
};

struct Player_8CBC8 {
    u8 pad0[0x42];
    u8 skills[8];               /* 0x42: 0x8D and 0xFF = no more */
    u8 skill(s32 n) const { return skills[n]; }
};

class V8AFF4 { public: virtual ~V8AFF4(); };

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

class V981D8 { public: virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01C(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02C(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03C(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04C(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05C(); virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06C(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07C(); virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08C(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09C(); virtual void v0A0(); virtual void v0A4(); virtual void v0A8(); virtual void v0AC(); virtual void v0B0(); virtual void v0B4(); virtual void v0B8(); virtual void v0BC(); virtual void v0C0(s32, s32); };

class V9BBF0 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };

class V9BFB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };

struct V9DE48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};

class VA0DC4 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };

class VA4974 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };

struct VA4E7C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};

class VA5BE4 { public: virtual ~VA5BE4(); };

class VCallObj9EB98 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
};

class VCallObjA53CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(s32);
};

class VCallObjA73FC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, int);
};

class VCallObjA9020 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

class VCallObjB0660 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
};

class VCallObjC4DAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(u8);
};

class VObjC14E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};

struct VTitleA9D48 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};

#pragma cplusplus reset

#endif
