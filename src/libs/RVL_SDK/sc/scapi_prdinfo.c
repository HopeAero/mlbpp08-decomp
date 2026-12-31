#include "revolution/sc.h"
#include "revolution/os.h"
#include <cstring>

typedef struct {
    s8 area;
    char string[4];
} SCProductAreaAndString;

extern u8 lbl_8022A458[];

static BOOL SCGetProductAreaString(char* buf, u32 bufSize) {
    return __SCF1("AREA", buf, bufSize);
}


BOOL __SCF1(const char* keyword, char* buf, u32 bufSize) {
    BOOL result = FALSE;
    u8* p = (u8*)OSPhysicalToCached(0x3800);
    u32 size = 0x100, i, seed = 0x73b5dbfa, kwOffset = 0;
    u8 data;
    u32 bufOffset = 0;

    for (i = 0; i < size; i++) {
        data = p[i];

        if (data != 0) {
            data ^= seed;

            if (keyword[kwOffset] == '\0') {
                if (data == '=') {
                    result = TRUE;
                    break;
                }
            }

            if (((keyword[kwOffset] ^ data) & 0xDF) == 0) {
                kwOffset++;
            }
            else {
                kwOffset = 0;
            }
        }

        seed = (u32)((seed >> 31) | (seed << 1));
    }

    if (result) {
        i++;

        while (i < size && bufOffset < bufSize) {
            seed = (u32)((seed >> 31) | (seed << 1));
            data = p[i];

            if (data != 0) {
                data ^= seed;

                if (data == '\x0d' || data == '\x0a') {
                    data = 0;
                }
            }

            buf[bufOffset] = (char)data;
            bufOffset++;
            if (data == 0) {
                return TRUE;
            }

            i++;
        }
    }

    return FALSE;
}

s8 SCGetProductArea(void) {
    char buf[4];
    SCProductAreaAndString* p = ((SCProductAreaAndString *)lbl_8022A458);

    if (SCGetProductAreaString(buf, sizeof(buf))) {
        while (p->area != -1) {
            if (strcmp(p->string, buf) == 0) {
                return p->area;
            }

            p++;
        }
    }

    return -1;
}

typedef struct {
    s8 game;
    char string[3];
} SCProductGameRegionAndString;

extern SCProductGameRegionAndString ProductGameRegionAndStringTbl[] ;

s8 SCGetProductGameRegion(void) {
    char buf[3];
    SCProductGameRegionAndString* p = ProductGameRegionAndStringTbl;

    if (__SCF1("GAME", buf, sizeof(buf))) {
        while (p->game != -1) {
            if (strcmp(p->string, buf) == 0) {
                return p->game;
            }

            p++;
        }
    }

    return -1;
}

u8 lbl_8022A458[72] = {
    0, 74, 80, 78, 0, 1, 85, 83, 65, 0, 2, 69, 85, 82, 0, 3, 65, 85, 83, 0, 4, 66, 82, 65, 0, 5, 84, 87, 78, 0, 5,
    82, 79, 67, 0, 6, 75, 79, 82, 0, 7, 72, 75, 71, 0, 8, 65, 83, 73, 0, 9, 76, 84, 78, 0, 10, 83, 65, 70, 0, 255,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
SCProductGameRegionAndString ProductGameRegionAndStringTbl[4] = {
    { 0, { 74, 80, 0 } },
    { 1, { 85, 83, 0 } },
    { 2, { 69, 85, 0 } },
    { -1, { 0, 0, 0 } }
};
char lbl_8022A4B0[72] = "<< RVL_SDK - ENC \trelease build: Aug  8 2007 02:10:13 (0x4199_60831) >>";
