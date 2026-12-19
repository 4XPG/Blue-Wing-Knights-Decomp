typedef signed int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
extern s32 DIntr(void);
extern void EIntr(void);
void setD3_CHCR(s32 arg0) {
    s32 t = DIntr();
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 | 0x10000;
    *(volatile s32*)0x1000B000 = arg0;
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 & 0xFFFEFFFF;
    if (t) EIntr();
}
void setD4_CHCR(s32 arg0) {
    s32 t = DIntr();
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 | 0x10000;
    *(volatile s32*)0x1000B400 = arg0;
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 & 0xFFFEFFFF;
    if (t) EIntr();
}
u64 sceIpuSync(s32 arg0) {
    u64 v;
    switch (arg0) {
    case 0:
        while (*(volatile s32*)0x10002010 < 0) { }
        v = 0;
        break;
    case 1:
        v = *(volatile u32*)0x10002010 >> 31;
        break;
    default:
        return 0;
    }
    return v;
}
