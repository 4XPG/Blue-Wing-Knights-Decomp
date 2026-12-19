typedef signed int s32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, s16 *out) {
    u16 h, h2;
    s16 v;
    if (len < 0x12) return -1;
    h = *(u16 *)p;
    if ((u16)((h >> 8) | (h << 8)) != 0x8000) return -2;
    v = (s16)(((*(u16 *)((char *)p + 2) << 8) & 0xffffff00) | *(u8 *)((char *)p + 3));
    if (v < 0xE) return -1;
    h2 = *(u16 *)((char *)p + 0x10);
    *out = (u16)((h2 >> 8) | ((h2 << 8) & 0xffffff00));
    return 0;
}

s32 ADXB_DecodeHeaderAc3(s8 *p) {
    if (*(s32 *)(p + 0xBC) == 0) return 0;
    *(s8 *)(p + 0xE) = 1;
    *(s8 *)(p + 0xD) = 0x10;
    *(s32 *)(p + 0x18) = 0x7FFFFFFF;
    *(s8 *)(p + 0xF) = 0x7F;
    *(s16 *)(p + 0x98) = 0xF;
    *(s32 *)(p + 0x50) = 1;
    *(s32 *)(p + 0x54) = 0x7F;
    *(s32 *)(p + 0x58) = 0x600;
    *(s32 *)(p + 0x5C) = *(s32 *)(p + 0x3C);
    *(s32 *)(p + 0x60) = *(s32 *)(p + 0x40);
    *(s32 *)(p + 0x64) = *(s32 *)(p + 0x44);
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
    return 1;
}

extern s32 AC3CNV_GetIoSj(s32, s32, s32 *);
extern void AC3CNV_SetIoSj(s32, s32, s32);
void AC3LINK_SetInSj(s32 arg0, s32 arg1) {
    s32 v;
    AC3CNV_GetIoSj(arg0, 0, &v);
    AC3CNV_SetIoSj(arg0, arg1, v);
}

extern void ac3cnv_call_err(void *);
extern s32 D_00481F88[16];
void AC3CNV_SetIoSj(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0 || arg1 == 0 || arg2 == 0) {
        ac3cnv_call_err(D_00481F88);
        return;
    }
    *(s32 *)((char *)arg0 + 0x14) = arg2;
    *(s32 *)((char *)arg0 + 0x10) = arg1;
}
