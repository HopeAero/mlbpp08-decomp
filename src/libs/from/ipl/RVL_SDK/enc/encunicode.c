#include <private/enc.h>
#include <revolution/enc.h>

// WARNING: No double-evaluation protection
#define SWAP_ENDIAN_16(x) (((x) >> 8) & 0x00ff) | (((x) << 8) & 0xff00)

// Unicode

#define UTF_IS_DEFINED_CODEPOINT(x) ((x) <= 0x10FFFF)
#define UTF_IS_2_BYTES_IN_UTF8(x) ((x) < 0x0800)
#define UTF_IS_3_BYTES_IN_UTF8(x) ((x) <= 0xFFFF)

// UTF-8

#define UTF8_BOM_LEN 3
#define UTF8_BOM_0 0xEF
#define UTF8_BOM_1 0xBB
#define UTF8_BOM_2 0xBF

#define UTF8_IS_CONT(x) ((unsigned)((x) & 0xC0) == 0x80)
#define UTF8_IS_INITIAL_2(x) ((unsigned)((x) & 0xE0) == 0xC0)
#define UTF8_IS_INITIAL_3(x) ((unsigned)((x) & 0xF0) == 0xE0)
#define UTF8_IS_INITIAL_4(x) ((unsigned)((x) & 0xF8) == 0xF0)

#define UTF8_GET_INITIAL_2(x) ((x) & 0x1F)
#define UTF8_GET_INITIAL_3(x) ((x) & 0x0F)
#define UTF8_GET_INITIAL_4(x) ((x) & 0x07)
#define UTF8_GET_CONT(x) ((x) & 0x3F)

#define UTF8_MAKE_INITIAL_2(x) (0xC0 + ((x) >> 6))
#define UTF8_MAKE_INITIAL_3(x) (0xE0 + ((x) >> 12))
#define UTF8_MAKE_INITIAL_4(x) (0xF0 + ((x) >> 18))
#define UTF8_MAKE_CONT(x, offset_) (0x80 + (((x) >> 6 * (offset_)) & 0x3F))

#define UTF8_CHECK_BOM(stream_, limit_, limited_, cnt_)                                                                                              \
    if ((limit_) >= UTF8_BOM_LEN || !(limited_)) {                                                                                                   \
        const u8* bom = *(stream_);                                                                                                                  \
        if (*bom == UTF8_BOM_0) {                                                                                                                    \
            ++bom;                                                                                                                                   \
                                                                                                                                                     \
            if (*bom == UTF8_BOM_1) {                                                                                                                \
                ++bom;                                                                                                                               \
                                                                                                                                                     \
                if (*bom == UTF8_BOM_2) {                                                                                                            \
                    *(stream_) = bom + 1;                                                                                                            \
                    *(cnt_) += UTF8_BOM_LEN;                                                                                                         \
                }                                                                                                                                    \
            }                                                                                                                                        \
        }                                                                                                                                            \
    }

// UTF-16

#define UTF16_BOM_LEN 1
#define UTF16_BE_BOM 0xFEFF
#define UTF16_LE_BOM 0xFFFE

#define UTF16_IS_SURROGATE(x) ((unsigned)((x) & 0xF800) == 0xD800)

#define UTF16_GET_HIGH_SURROGATE(x) (((x) - 0xD7C0) << 10)
#define UTF16_GET_LOW_SURROGATE(x) ((x) & 0x03EF)

#define UTF16_MAKE_HIGH_SURROGATE(x) (0xD7C0 + ((x) >> 10))
#define UTF16_MAKE_LOW_SURROGATE(x) (0xDC00 + ((x) & 0x3FF))

// UTF-32

#define UTF32_BOM_LEN 1
#define UTF32_BE_BOM 0x0000FEFF
#define UTF32_LE_BOM 0xFFFE0000

#define UTF32_CHECK_BOM(stream_, srcSize_, limit_, limited_, cnt_, dstSize_)                                                                         \
    if ((limit_) > 0 || !(limited_)) {                                                                                                               \
        if (**(stream_) == UTF32_BE_BOM) {                                                                                                           \
            ++*(cnt_);                                                                                                                               \
            ++*(stream_);                                                                                                                            \
        } else if (**(stream_) == UTF32_LE_BOM) {                                                                                                    \
            if (dstSize_) {                                                                                                                          \
                *(dstSize_) = 0;                                                                                                                     \
            }                                                                                                                                        \
                                                                                                                                                     \
            *(srcSize_) = 0;                                                                                                                         \
            return ENC_ERR_INVALID_FORMAT;                                                                                                           \
        }                                                                                                                                            \
    }

static u32 ENCiConvertUtf8To32(const u8* src, int length);
void ENCiConvertUtf32To8(u8* dst, int length, u32 src);
static u32 ENCiConvertUtf16To32(const u16* src, int length);
static void ENCiConvertUtf32To16(u16* dst, int length, u32 src);
static u8 ENCiGetBase64Value(u8 c);

static u8 base64_array[128] = {0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
                               0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
                               0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x3E, 0xFF, 0xFF, 0xFF, 0x3F, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C,
                               0x3D, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A,
                               0x0B, 0x0C, 0x0D, 0x0E, 0x0F, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0xFF, 0xFF, 0xFF, 0xFF,
                               0xFF, 0xFF, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x28, 0x29, 0x2A,
                               0x2B, 0x2C, 0x2D, 0x2E, 0x2F, 0x30, 0x31, 0x32, 0x33, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF};



ENCResult ENCSetUnicodeBOM32(u32* dst, s32 dstSize);

ENCResult ENCSetUnicodeBOM16(u16* dst, s32 dstSize);

ENCResult ENCSetUnicodeBOM8(u8* dst, s32 dstSize);

ENCResult ENCiConvertStringUnicodeToAscii(u8* dst, s32* dstSize, const u16* src, s32* srcSize, ENCBreakType breakType);

ENCResult ENCiConvertStringAsciiToUnicode(u16* dst, s32* dstSize, const u8* src, s32* srcSize, ENCBreakType breakType);

ENCResult ENCiConvertStringUtf32ToUtf16(u16* dst, s32* dstSize, const u32* src, s32* srcSize, ENCBreakType breakType);

ENCResult ENCiConvertStringUtf16ToUtf32(u32* dst, s32* dstSize, const u16* src, s32* srcSize, ENCBreakType breakType);

ENCResult ENCiConvertStringUtf32ToUtf8(u8* dst, s32* dstSize, const u32* src, s32* srcSize, ENCBreakType breakType);

ENCResult ENCiConvertStringUtf8ToUtf32(u32* dst, s32* dstSize, const u8* src, s32* srcSize, ENCBreakType breakType);

ENCResult ENCiConvertStringUtf16ToUtf8(u8* dst, s32* dstSize, const u16* src, s32* srcSize, ENCBreakType breakType);

ENCResult ENCiConvertStringUtf8ToUtf16(u16* dst, s32* dstSize, const u8* src, s32* srcSize, ENCBreakType breakType);

ENCResult ENCiConvertStringUtf7ToUtf16(u16* dst, s32* dstSize, const u8* src, s32* srcSize, ENCBreakType breakType, ENCMBState* mbState);

ENCResult ENCiConvertStringUtf16ToUtf16(u16* dst, s32* dstSize, const u16* src, s32* srcSize, ENCBreakType breakType, ENCMBState* mbState);

static u32 ENCiConvertUtf8To32(const u8* src, int length) {
    int i;

    u32 c32;

    switch (length) {
        case 1: {
            c32 = src[0];
            break;
        }
        case 2: {
            c32 = UTF8_GET_INITIAL_2(src[0]);
            break;
        }
        case 3: {
            c32 = UTF8_GET_INITIAL_3(src[0]);
            break;
        }
        case 4: {
            c32 = UTF8_GET_INITIAL_4(src[0]);
            break;
        }
        default: {
            return L'\0';
        }
    }

    for (i = 1; i < length; i++) {
        if (!UTF8_IS_CONT(src[i])) {
            return L'\0';
        }

        c32 <<= 6;
        c32 += UTF8_GET_CONT(src[i]);
    }

    return c32;
}

void ENCiConvertUtf32To8(u8* dst, int length, u32 src) {
    int i;

    switch (length) {
        case 1: {
            dst[0] = src;
            break;
        }
        case 2: {
            dst[0] = UTF8_MAKE_INITIAL_2(src);
            break;
        }
        case 3: {
            dst[0] = UTF8_MAKE_INITIAL_3(src);
            break;
        }
        case 4: {
            dst[0] = UTF8_MAKE_INITIAL_4(src);
            break;
        }
        default: {
            return;
        }
    }

    for (i = 1; i < length; i++) {
        dst[i] = UTF8_MAKE_CONT(src, length - i - 1);
    }
}

static u32 ENCiConvertUtf16To32(const u16* src, int length) {
    if (length == 1) {
        return *src;
    }

    if (length == 2) {
        u32 c32;

        c32 = UTF16_GET_HIGH_SURROGATE(src[0]);
        c32 += UTF16_GET_LOW_SURROGATE(src[1]);

        return c32;
    }

    return L'\0';
}

static void ENCiConvertUtf32To16(u16* dst, int length, u32 src) {
    if (length == 1) {
        *dst = src;
    }

    if (length == 2) {
        dst[0] = UTF16_MAKE_HIGH_SURROGATE(src);
        dst[1] = UTF16_MAKE_LOW_SURROGATE(src);
    }
}

static u8 ENCiGetBase64Value(u8 c) {
    if (c > 0x7F) {
        return 0xFF;
    }

    return base64_array[c];
}
