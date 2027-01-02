/* What a CreditsScreen has. */
#ifndef GAME_UI_CREDITS_SCREEN_DATA_H
#define GAME_UI_CREDITS_SCREEN_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "engine/scene/types.h"
#include "engine/system/types.h"
#include "game/anim/uniform_painter_data.h"
#include "game/model/menu_batter_model_data.h"
#include "game/model/model_set_data.h"
#include "game/ui/credits_colored_sprite_data.h"
#include "game/ui/credits_daylight_data.h"
#include "game/ui/credits_item_data.h"
#include "game/ui/credits_model_data.h"
#include "game/ui/credits_shade_data.h"
#include "game/ui/screen_types.h"

/* Credits Screen: 0x5A110 bytes. */
/* 0x60000 bytes */
typedef struct CreditsScreen {
    /* 0000 */ Screen screen;
    /* 292C */ u8 pad292C[0x4];
    /* 2930 */ Scene scene2930;
    /* 2A30 */ CameraCell camera2A30;
    /* 2CF0 */ CameraCell camera2CF0;
    /* 2FB0 */ Scene scene2FB0;
    /* 30B0 */ CameraCell camera30B0;
    /* 3370 */ Node3D node3370;
    /* 3460 */ Node3D node3460;
    /* 3550 */ Node3D node3550[2];
    /* 3730 */ Node3D node3730;
    /* 3820 */ Node3D node3820;
    /* 3910 */ Pane pane;
    /* 39EC */ u8 pad39EC[0x4];
    /* 39F0 */ u8 ambientLight[0x40];
    /* 3A30 */ DirectionalLight directionalLights[2];
    /* 3AF0 */ u8 obj3AF0[16];
    /* 3B00 */ u8 quad[0x100];
    /* 3C00 */ u8 pad3C00[0x40];
    /* 3C40 */ u8 pad3C40[0xC0];
    /* 3D00 */ u32 unk3D00;
    /* 3D04 */ u32 unk3D04;
    /* 3D08 */ u32 surf;
    /* 3D0C */ u8 pad3D0C[0x4];
    /* 3D10 */ u8 creditsCuedPictures[0x130];
    /* 3E40 */ CreditsItem creditsItems[0x3C];
    /* 3DC80 */ Node3D node3DC80[2];
    /* 3DE60 */ u8 pad3DE60[0x10];
    /* 3DE70 */ Node3D node3DE70[15];
    /* 3EC80 */ u8 pad3EC80[0x50];
    /* 3ECD0 */ s32 unk3ECD0;
    /* 3ECD4 */ u8 unk3ECD4;
    /* 3ECD5 */ u8 unk3ECD5;
    /* 3ECD6 */ u8 unk3ECD6;
    /* 3ECD7 */ u8 unk3ECD7;
    /* 3ECD8 */ u8 unk3ECD8;
    /* 3ECD9 */ u8 unk3ECD9;
    /* 3ECDA */ u8 unk3ECDA;
    /* 3ECDB */ u8 unk3ECDB;
    /* 3ECDC */ s32 unk3ECDC;
    /* 3ECE0 */ s32 unk3ECE0;
    /* 3ECE4 */ s32 unk3ECE4;
    /* 3ECE8 */ f32 unk3ECE8;
    /* 3ECEC */ f32 unk3ECEC;
    /* 3ECF0 */ f32 unk3ECF0;
    /* 3ECF4 */ u8 pad3ECF4[0xC];
    /* 3ED00 */ CreditsColoredSprite creditsColoredSprites3ED00[0x96];
    /* 4FCE0 */ CreditsColoredSprite creditsColoredSprites4FCE0[16];
    /* 519E0 */ f32 unk519E0;
    /* 519E4 */ s32 unk519E4;
    /* 519E8 */ s32 unk519E8;
    /* 519EC */ s32 unk519EC;
    /* 519F0 */ u8 pad519F0[0x14];
    /* 51A04 */ CreditsDaylight creditsDaylight;
    /* 51A18 */ u8 pad51A18[0x8];
    /* 51A20 */ ModelSet modelSet;
    /* 533B0 */ MenuBatterModel menuBatterModel;
    /* 55634 */ u8 pad55634[0xC];
    /* 55640 */ Node node55640;
    /* 55680 */ void *unk55680;
    /* 55684 */ u32 unk55684;
    /* 55688 */ u32 unk55688;
    /* 5568C */ u32 unk5568C;
    /* 55690 */ u32 unk55690;
    /* 55694 */ f32 unk55694;
    /* 55698 */ u8 unk55698;
    /* 5569C */ s32 unk5569C;
    /* 556A0 */ CreditsModel creditsModels[5];
    /* 55E70 */ s32 unk55E70;
    /* 55E74 */ u8 pad55E74[0xC];
    /* 55E80 */ u8 obj55E80[0x90];
    /* 55F10 */ CreditsModel creditsModel;
    /* 560A0 */ void *unk560A0;
    /* 560A4 */ s32 unk560A4;
    /* 560A8 */ s32 unk560A8;
    /* 560AC */ void *unk560AC;
    /* 560B0 */ void *unk560B0;
    /* 560B4 */ void *unk560B4;
    /* 560B8 */ void *unk560B8[0x2C];
    /* 56168 */ u8 pad56168[0xE0];
    /* 56248 */ s32 unk56248;
    /* 5624C */ s32 unk5624C;
    /* 56250 */ s32 unk56250;
    /* 56254 */ u8 pad56254[0x4];
    /* 56258 */ f32 unk56258;
    /* 5625C */ s32 unk5625C;
    /* 56260 */ u8 obj56260[20];
    /* 56274 */ s32 unk56274;
    /* 56278 */ s32 unk56278;
    /* 5627C */ UniformPainter uniformPainter;
    /* 59C84 */ u8 pad59C84[0xC];
    /* 59C90 */ CreditsShade creditsShade;
    /* 59DC4 */ u8 pad59DC4[0xC];
    /* 59DD0 */ u8 quads[0x300];
    /* 5A0D0 */ s32 unk5A0D0;
    /* 5A0D4 */ s32 unk5A0D4;
    /* 5A0D8 */ s32 unk5A0D8;
    /* 5A0DC */ s32 unk5A0DC;
    /* 5A0E0 */ s32 unk5A0E0;
    /* 5A0E4 */ s32 unk5A0E4;
    /* 5A0E8 */ u8 unk5A0E8;
    /* 5A0E9 */ u8 unk5A0E9;
    /* 5A0EA */ u8 unk5A0EA;
    /* 5A0EB */ u8 unk5A0EB;
    /* 5A0EC */ u8 pad5A0EC[0xC];
    /* 5A0F8 */ u8 obj5A0F8[12];
    /* 5A104 */ u8 obj5A104[0x5EFC];
} CreditsScreen;

#endif
