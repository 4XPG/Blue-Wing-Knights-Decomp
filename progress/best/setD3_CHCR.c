typedef signed int s32;
extern s32 DIntr(void);
extern void EIntr(void);
void setD3_CHCR(s32 arg0) {
    s32 t = DIntr();
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 | 0x10000;
    *(volatile s32*)0x1000B000 = arg0;
    *(volatile s32*)0x1000F590 = *(volatile s32*)0x1000F520 & 0xFFFEFFFF;
    if (t) EIntr();
}
