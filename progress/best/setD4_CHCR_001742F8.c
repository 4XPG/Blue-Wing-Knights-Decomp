extern s32 DIntr(void);
extern s32 EIntr(s32, s32, s32, s32);
s32 setD3_CHCR_00174290(s32 arg0) {
    s32 a = 0x1000F520, b = 0x1000F590, c = 0x1000B000;
    DIntr();
    *(s32 *)b = *(s32 *)a | 0x10000;
    *(s32 *)c = arg0;
    *(s32 *)b = *(s32 *)a & 0xFFFEFFFF;
    return EIntr(c, a, b, 0x10000);
}
s32 setD4_CHCR_001742F8(s32 arg0) {
    s32 a = 0x1000F520, b = 0x1000F590, c = 0x1000B400;
    DIntr();
    *(s32 *)b = *(s32 *)a | 0x10000;
    *(s32 *)c = arg0;
    *(s32 *)b = *(s32 *)a & 0xFFFEFFFF;
    return EIntr(c, a, b, 0x10000);
}
