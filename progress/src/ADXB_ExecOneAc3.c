extern void (*D_0041C760[4])(s32);
extern void (*D_0041C768[4])(void);

void ADXB_SetAc3InSj(s8 *p) {
    s32 v = *(s32 *)(p + 0xBC);
    if (v != 0) {
        D_0041C760[0](v);
    }
}

void ADXB_ExecOneAc3(s8 *p) {
    if (*(s32 *)(p + 0xBC) != 0) {
        D_0041C768[0]();
    }
}

s32 ADXB_DecodeHeaderAc3(s8 *p) {
    s32 ret = 0;
    if (*(s32 *)(p + 0xBC) != 0) {
        s32 v3c = *(s32 *)(p + 0x3C);
        s32 v40 = *(s32 *)(p + 0x40);
        s32 v44 = *(s32 *)(p + 0x44);
        *(s8 *)(p + 0xE) = 1;
        *(s8 *)(p + 0xD) = 0x10;
        *(s32 *)(p + 0x18) = 0x7FFFFFFF;
        *(s8 *)(p + 0xF) = 0x7F;
        *(s16 *)(p + 0x98) = 0xF;
        *(s32 *)(p + 0x50) = 1;
        *(s32 *)(p + 0x54) = 0x7F;
        *(s32 *)(p + 0x58) = 0x600;
        *(s32 *)(p + 0x5C) = v3c;
        *(s32 *)(p + 0x60) = v40;
        *(s32 *)(p + 0x64) = v44;
        *(s32 *)(p + 0x88) = 0;
        *(s16 *)(p + 0x2) = 1;
        *(s32 *)(p + 0x10) = 0x600;
        *(s32 *)(p + 0x8C) = 0;
        *(s16 *)(p + 0x1C) = 0;
        *(s16 *)(p + 0x24) = 0;
        *(s16 *)(p + 0x26) = 0;
        *(s32 *)(p + 0x20) = 0;
        *(s32 *)(p + 0x28) = 0;
        *(s32 *)(p + 0x2C) = 0;
        *(s32 *)(p + 0x30) = 0;
        *(s32 *)(p + 0x34) = 0;
        *(s32 *)(p + 0x14) = 0xBB80;
        ret = 1;
    }
    return ret;
}
