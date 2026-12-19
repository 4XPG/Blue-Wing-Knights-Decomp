extern s32 DIntr(void);
extern void EIntr(void);

void VSync(void)
{
    s32 a;

    a = DIntr();
    *(volatile unsigned int *)0x1000F000 = 4;
    if (a != 0) {
        EIntr();
    }
    while (*(volatile unsigned int *)0x1000F000 & 4) {
    }
    a = DIntr();
    *(volatile unsigned int *)0x1000F000 = 4;
    if (a != 0) {
        EIntr();
    }
}
