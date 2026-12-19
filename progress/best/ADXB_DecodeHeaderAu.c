s32 ADX_DecodeInfoAu(s32, s32, s16 *, s8 *, s8 *, s8 *, s8 *, s32 *, s32 *, s32 *, u16 *);

s16 ADXB_DecodeHeaderAu(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp20;
    u16 sp24;

    *(s16 *)(arg0 + 2) = 1;
    if (ADX_DecodeInfoAu(arg1, arg2, (s16 *)&sp20, (s8 *)(arg0 + 0xC), (s8 *)(arg0 + 0xD),
                         (s8 *)(arg0 + 0xF), (s8 *)(arg0 + 0xE), (s32 *)(arg0 + 0x14),
                         (s32 *)(arg0 + 0x18), (s32 *)(arg0 + 0x10), &sp24) < 0) {
        return 0;
    }
    *(s32 *)(arg0 + 0x34) = 0;
    *(s32 *)(arg0 + 0x30) = 0;
    *(s32 *)(arg0 + 0x2C) = 0;
    *(s32 *)(arg0 + 0x28) = 0;
    *(s32 *)(arg0 + 0x20) = 0;
    *(s16 *)(arg0 + 0x1C) = 0;
    *(s16 *)(arg0 + 0x26) = 0;
    *(s16 *)(arg0 + 0x24) = 0;
    *(s32 *)(arg0 + 0x50) = *(s8 *)(arg0 + 0xE);
    *(s32 *)(arg0 + 0x54) = *(s8 *)(arg0 + 0xF);
    *(u16 *)(arg0 + 0x9A) = sp24;
    *(s16 *)(arg0 + 0x98) = 4;
    *(s32 *)(arg0 + 0x58) = *(s32 *)(arg0 + 0x10);
    *(s32 *)(arg0 + 0x5C) = *(s32 *)(arg0 + 0x3C);
    *(s32 *)(arg0 + 0x60) = *(s32 *)(arg0 + 0x40);
    *(s32 *)(arg0 + 0x64) = *(s32 *)(arg0 + 0x44);
    *(s32 *)(arg0 + 0x88) = 0;
    *(s32 *)(arg0 + 0x8C) = 0;
    return sp20;
}
