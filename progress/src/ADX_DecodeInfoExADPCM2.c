typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, s16 *out) {
    u16 h, h2;
    s32 t, t2;
    s16 v;
    s32 m;

    if (len < 0x12) {
        return -1;
    }
    h = *(u16 *)p;
    m = 0xffffff00;
    if ((u16)((h >> 8) | (h << 8)) != 0x8000) {
        return -2;
    }
    t = *(u8 *)((char *)p + 3) | ((*(u16 *)((char *)p + 2) << 8) & m);
    v = t;
    if (v < 0xE) {
        return -1;
    }
    h2 = *(u16 *)((char *)p + 0x10);
    t2 = (h2 >> 8) | ((h2 << 8) & m);
    *out = (u16)t2;
    return 0;
}
