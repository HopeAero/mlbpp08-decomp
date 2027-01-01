#include "revolution/os.h"
#include "private/flipper.h"

u16 FontEncode = 0xFFFF;
extern OSFontHeader* FontDataAnsi;
extern OSFontHeader* FontDataSjis;
extern BOOL FixedPitch;

static char* ParseStringS(u16, const char *, OSFontHeader **, int *);
static char* ParseStringW(u16, const char *, OSFontHeader **, int *);
OSFontHeader * FontDataAnsi;
OSFontHeader * FontDataSjis;
BOOL FixedPitch;
static char* (*ParseString)(u16, const char *, OSFontHeader **, int *);

extern u16 HankakuToCode[] ;

extern u16 Zenkaku2Code[] ;

static BOOL IsSjisLeadByte(u8 c) {
    return (0x81 <= c && c <= 0x9F) || (0xE0 <= c && c <= 0xFC);
}

static BOOL IsSjisTrailByte(u8 c) {
    return 0x40 <= c && c <= 0xFC && c != 0x7F;
}

static int GetFontCode(u16 encode, u16 code)
{
    if (encode == 1)
    {
        if (0x20 <= code && code <= 0xDF) {
            return (int) HankakuToCode[code - 0x20];
        }
        else if (0x889E < code && code <= 0x9872) {
            int i, j;

            i = ((code >> 8) - 0x88) * 188;
            j = code & 255;
            if (!IsSjisTrailByte((u8)j)) {
                return 0;
            }

            j -= 0x40;

            if (j >= 0x40) {
                j--;
            }

            return (int)(i + j + 0x2BE);
        }
        else if (0x8140 <= code && code < 0x879E) {
            int i, j;

            i = ((code >> 8) - 0x81) * 188;
            j = code & 255;

            if (!IsSjisTrailByte((u8)j)) {
                return 0;
            }

            j -= 0x40;

            if (j >= 0x40) {
                j--;
            }

            return (int)Zenkaku2Code[i + j];
        }
    }
    else {
        if ((code > 0x20) && (code <= 0xFF)) {
            return code - 0x20;
        }
    }
    return 0;
}

static void Decode(u8 *s, u8 *d)
{
    int i, j, k, p, q, r7, r25, cnt, os;
    unsigned flag, code;

    os  = *(int*)&s[4];
    r7  = *(int*)&s[8];
    r25 = *(int*)&s[12];
    q = 0;
    flag = 0;
    p = 16;

    do {
        if (flag == 0) {
            code = *(unsigned*)&s[p];
            p += 4;
            flag = 32;
        }
        if (code & 0x80000000) {
            d[q++] = s[r25++];
        }
        else {
            j = (s[r7] << 8) | s[r7+1];
            r7 += 2;
            k = q - (j & 0xFFF);
            cnt = j >> 12;

            if (cnt == 0) {
                cnt = s[r25++] + 18;
            }
            else {
                cnt += 2;
            }

            for (i = 0; i < cnt; i++, q++, k++) {
                d[q] = d[k-1];
            }
        }

        code <<= 1;
        --flag;
    } while (q < os);
}

static u32 GetFontSize(u8* buf) {
    if (buf[0] == 'Y' && buf[1] == 'a' && buf[2] == 'y') {
        return *(u32*) &buf[4];
    }

    return 0;
}

u16 OSGetFontEncode(void) {
    if (FontEncode != 0xFFFF) {
        return FontEncode;
    }

    switch (*(u32*)OSPhysicalToCached(0xCC)) {
        case 0:
            FontEncode = (u16)((__VIRegs[0x37] & 2) ? 1 : 0);
            break;
        case 1:
        case 2:
        default:
            FontEncode = 0;
            break;
    }

    ParseString = ParseStringS;
    return FontEncode;
}

u16 OSSetFontEncode(u16 encode) {
    u16 prev = OSGetFontEncode();
    if (encode <= 5) {
        FontEncode = encode;

        if (3 <= encode && encode <= 5) {
            ParseString = ParseStringW;
        }
    }

    return prev;
}

static void ReadROM(void* buf, int length, int offset) {
    int len;

    while (0 < length) {
        len = (length <= 256) ? length : 256;
        length -= len;
        while (!__OSReadROM(buf, len, offset)) {

        }

        offset += len;
        (u8*)buf += len;
    }
}

#define CharsInSheet(fontData) ((fontData)->sheetColumn * (fontData)->sheetRow)
#define WidthTable(fontData) ((u8*) (fontData) + (fontData)->widthTable)

u32 ReadFont(void* img, u16 encode, void* fontData)
{   u32 size;

    if (encode == 1) {
        ReadROM(img, 0x4D000, 0x1AFF00);
    }
    else {
        ReadROM(img, 0x3000, 0x1AFF00 + 0x4D000);
    }

    size = GetFontSize(img);

    if (size <= 0) {
        return 0;
    }

    Decode(img, fontData);
    if (encode == 1) {
        OSFontHeader* font = fontData;
        int fontCode;
        u8* imageSrc;
        int sheet;
        int numChars;
        int row;
        int column;
        int x, y;
        u8* src;
        const u16 imageT[4] = { 0x2abe, 0x003d, 0x003d, 0x003d };

        fontCode = GetFontCode(encode, 'T');
        sheet = fontCode / CharsInSheet(font);
        numChars = fontCode - sheet * CharsInSheet(font);
        row = numChars / font->sheetColumn;
        column = numChars - row * font->sheetColumn;
        row *= font->cellHeight;
        column *= font->cellWidth;

        imageSrc = (u8*) font + font->sheetImage;
        imageSrc += sheet * font->sheetSize / 2;
        for (y = 4; y < 8; ++y) {
            x = 0;
            src = imageSrc + (font->sheetWidth / 8) * 32 / 2 * ((row + y) / 8);
            src += 32 / 2 * ((column + x) / 8);
            src += (8 / 4) * ((row + y) % 8);
            src += ((column + x) % 8) / 4;

            *(u16*)src = imageT[y - 4];
        }
    }
    return size;
}

u32 OSLoadFont(OSFontHeader* fontData, void* tmp) {
    u16 encode;
    u32 size;

    encode = OSGetFontEncode();

    switch (encode) {
      case 0:
        FontDataAnsi = fontData;
        size = ReadFont(tmp, 0, FontDataAnsi);
        break;
      case 1:
        FontDataSjis = fontData;
        size = ReadFont(tmp, 1, FontDataSjis);
        break;
      case 3:
      case 4:
      case 5:
        FontDataAnsi = fontData;
        size = ReadFont(tmp, 0, FontDataAnsi);
        if (0 < size) {
            FontDataSjis = (OSFontHeader*) ((u8*) FontDataAnsi + size);
            size += ReadFont(tmp, 1, FontDataSjis);
        }
        break;
       default:
        size = 0;
        break;  
    }

    return size;
}

static char* ParseStringS(u16 encode, const char* string, OSFontHeader **pfont, int *pfontCode) {
    OSFontHeader* font;
    u16 code = 0;

    switch (encode) {
        case 0:
            font = FontDataAnsi;
            code = (u8)*string;

            if (code == '\0') {
                break;
            }

            ++string;
            break;
        case 1:
            font = FontDataSjis;
            code = (u8)*string;

            if (code == '\0') {
                break;
            }

            ++string;
            if (IsSjisLeadByte((u8)code) && IsSjisTrailByte((u8)*string)) {
                code = (u16)((code << 8) | (u8)*string++);
            }
            break;
    }

    *pfont = font;
    *pfontCode = GetFontCode(encode, code);
    return (char*)string;
}

static char* ParseStringW(u16 encode, const char* string, OSFontHeader** pfont, int* pfontCode) {
    OSFontHeader* font;
    u16 code = 0;
    u32 utf32 = 0;

    switch (encode) {
      case 0:
        font = FontDataAnsi;
        code = (u8)*string;

        if (code == '\0') {
            break;
        }
        ++string;
        break;
      case 1:
        font = FontDataSjis;
        code = (u8)*string;
        if (code == '\0') {
            break;
        }
        ++string;
        if (IsSjisLeadByte((u8) code) && IsSjisTrailByte((u8)*string)) {
            code = (u16) ((code << 8) | (u8)*string++);
        }
        break;
      case 3:
        string = OSUTF8to32(string, &utf32);
        break;
      case 4:
        string = (const char*)OSUTF16to32((const u16*)string, &utf32);
        break;
      case 5:
        utf32 = *(const u32*)string;
        if (utf32 != 0) {
            string += sizeof(u32);
        }
        break;
    }
    if (utf32) {
        encode = 0;
        font = FontDataAnsi;
        code = OSUTF32toANSI(utf32);
        if (code == 0 || FixedPitch && utf32 <= 0x7F) {
            code = OSUTF32toSJIS(utf32);
            if (code) {
                encode = 1;
                font = FontDataSjis;
            }
        }
    }

    *pfont = font;
    *pfontCode = GetFontCode(encode, code);
    return (char*)string;
}

char* OSGetFontTexel(const char* string, void* image, s32 pos, s32 stride, s32* width) {
    u16 encode;
    OSFontHeader* font;
    u8* src;
    u8* dst;
    int fontCode;
    int sheet;
    int numChars;
    int row;
    int column;
    int x;
    int y;
    int offsetSrc;
    int offsetDst;
    u8* colorIndex;
    u8* imageSrc;

    encode = OSGetFontEncode();
    string = (const char*)ParseString(encode, string, &font, &fontCode);
    colorIndex = (u8*) &font->c0;
    sheet = fontCode / CharsInSheet(font);
    numChars = fontCode - sheet * CharsInSheet(font);
    row    = numChars / font->sheetColumn;
    column = numChars - row * font->sheetColumn;
    row    *= font->cellHeight;
    column *= font->cellWidth;
    imageSrc = (u8*) font + font->sheetImage;
    imageSrc += sheet * font->sheetSize / 2;

    for (y = 0; y < font->cellHeight; ++y) {
        for (x = 0; x < font->cellWidth; ++x) {
            src = imageSrc + (font->sheetWidth / 8) * 32 / 2 * ((row + y) / 8);
            src += 32 / 2 * ((column + x) / 8);
            src += (8 / 4) * ((row + y) % 8);
            src += ((column + x) % 8) / 4;
            offsetSrc = (column + x) % 4;
            dst = (u8*)image + (stride * 4 / 8) * 32 * (y / 8);
            dst += 32 * ((pos + x) / 8);
            dst += (8 / 2) * (y % 8);
            dst += ((pos + x) % 8) / 2;
            offsetDst = (pos + x) % 2;

            *dst |= (u8)(colorIndex[(*src >> (6 - 2 * offsetSrc)) & 3] & (offsetDst ? 0xF : 0xF0));
        }
    }

    if (width) {
        *width = WidthTable(font)[fontCode];
    }
    return (char*)string;
}

u16 HankakuToCode[192] = {
    524, 525, 526, 527, 528, 529, 530, 531, 532, 533, 534, 535, 536, 537, 538, 539, 540, 541, 542, 543, 544, 545,
    546, 547, 548, 549, 550, 551, 552, 553, 554, 555, 556, 557, 558, 559, 560, 561, 562, 563, 564, 565, 566, 567,
    568, 569, 570, 571, 572, 573, 574, 575, 576, 577, 578, 579, 580, 581, 582, 583, 584, 585, 586, 587, 588, 589,
    590, 591, 592, 593, 594, 595, 596, 597, 598, 599, 600, 601, 602, 603, 604, 605, 606, 607, 608, 609, 610, 611,
    612, 613, 614, 615, 616, 617, 618, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524,
    524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 524, 619, 620, 621,
    622, 623, 624, 625, 626, 627, 628, 629, 630, 631, 632, 633, 634, 635, 636, 637, 638, 639, 640, 641, 642, 643,
    644, 645, 646, 647, 648, 649, 650, 651, 652, 653, 654, 655, 656, 657, 658, 659, 660, 661, 662, 663, 664, 665,
    666, 667, 668, 669, 670, 671, 672, 673, 674, 675, 676, 677, 678, 679, 680, 681
};
u16 Zenkaku2Code[1224] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
    30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57,
    58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85,
    86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 108, 109, 110, 111, 112, 113, 114, 115, 0, 0, 0, 0, 0, 0, 0, 0, 116, 117, 118, 119, 120, 121,
    122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137,
    0, 0, 0, 0, 0, 0, 0, 138, 139, 140, 141, 142, 143, 144, 145, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 0, 0, 0, 0, 0, 0, 0, 157, 158, 159, 160, 161, 162,
    163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 0, 0, 0, 0,
    0, 0, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203,
    204, 205, 206, 207, 208, 0, 0, 0, 0, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223,
    224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239, 240, 241, 242, 243, 244, 245,
    246, 247, 248, 249, 250, 251, 252, 253, 254, 255, 256, 257, 258, 259, 260, 261, 262, 263, 264, 265, 266, 267,
    268, 269, 270, 271, 272, 273, 274, 275, 276, 277, 278, 279, 280, 281, 282, 283, 284, 285, 286, 287, 288, 289,
    290, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 293, 294, 295, 296, 297, 298, 299, 300, 301, 302, 303, 304, 305,
    306, 307, 308, 309, 310, 311, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327,
    328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349,
    350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 368, 369, 370, 371,
    372, 373, 374, 375, 376, 377, 0, 0, 0, 0, 0, 0, 0, 0, 378, 379, 380, 381, 382, 383, 384, 385, 386, 387, 388,
    389, 390, 391, 392, 393, 394, 395, 396, 397, 398, 399, 400, 401, 0, 0, 0, 0, 0, 0, 0, 0, 402, 403, 404, 405,
    406, 407, 408, 409, 410, 411, 412, 413, 414, 415, 416, 417, 418, 419, 420, 421, 422, 423, 424, 425, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 426, 427,
    428, 429, 430, 431, 432, 433, 434, 435, 436, 437, 438, 439, 440, 441, 442, 443, 444, 445, 446, 447, 448, 449,
    450, 451, 452, 453, 454, 455, 456, 457, 458, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 459, 460, 461, 462,
    463, 464, 465, 466, 467, 468, 469, 470, 471, 472, 473, 474, 475, 476, 477, 478, 479, 480, 481, 482, 483, 484,
    485, 486, 487, 488, 489, 490, 491, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 492, 493, 494, 495, 496, 497, 498,
    499, 500, 501, 502, 503, 504, 505, 506, 507, 508, 509, 510, 511, 512, 513, 514, 515, 516, 517, 518, 519, 520,
    521, 522, 523, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 524, 525, 526, 527, 528,
    529, 530, 531, 532, 533, 534, 535, 536, 537, 538, 539, 540, 541, 542, 543, 544, 545, 546, 547, 548, 549, 550,
    551, 552, 553, 554, 555, 556, 557, 558, 559, 560, 561, 562, 563, 564, 565, 566, 567, 568, 569, 570, 571, 572,
    573, 574, 575, 576, 577, 578, 579, 580, 581, 582, 583, 584, 585, 586, 587, 588, 589, 590, 591, 592, 593, 594,
    595, 596, 597, 598, 599, 600, 601, 602, 603, 604, 605, 606, 607, 608, 609, 610, 611, 612, 613, 614, 615, 616,
    617, 618, 619, 620, 621, 622, 623, 624, 625, 626, 627, 628, 629, 630, 631, 632, 633, 634, 635, 636, 637, 638,
    639, 640, 641, 642, 643, 644, 645, 646, 647, 648, 649, 650, 651, 652, 653, 654, 655, 656, 657, 658, 659, 660,
    661, 662, 663, 664, 665, 666, 667, 668, 669, 670, 671, 672, 673, 674, 675, 676, 677, 678, 679, 680, 681, 682,
    683, 684, 685, 686, 687, 688, 689, 690, 691, 692, 693, 694, 695, 696, 697, 698, 699, 700, 701, 702, 703, 704,
    705, 706, 707, 708, 709, 710, 711, 712, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 713, 714, 715, 716, 717, 718, 719, 720, 721, 722, 723, 724, 725,
    726, 727, 728, 729, 730, 731, 732, 733, 734, 735, 736, 737, 738, 739, 740, 741, 742, 0, 743, 744, 745, 746, 747,
    748, 749, 750, 751, 752, 753, 754, 755, 756, 757, 758, 759, 760, 761, 762, 763, 764, 765, 0, 0, 0, 0, 0, 0, 0,
    0, 766, 767, 768, 769, 770, 771, 772, 773, 774, 775, 776, 777, 778, 779, 780, 781, 782, 783, 784, 785, 786, 787,
    788, 789, 790, 791, 792, 793, 794, 795, 0, 0, 0, 0
};
