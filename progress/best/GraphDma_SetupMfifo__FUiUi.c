extern "C" {
extern void sceDmaGetEnv(void *);
extern void sceDmaPutEnv(void *);
}
extern "C" void GraphDma_SetupMfifo__FUiUi(unsigned int uiRbAddr, unsigned int uiRbSize) {
    *(volatile unsigned int *)0x4DC380 = uiRbAddr;
    *(volatile unsigned int *)0x4DC388 = uiRbSize;
    *(volatile unsigned int *)0x4DC384 = uiRbSize - 0x10;
    unsigned char env[0x14];
    sceDmaGetEnv(env);
    env[3] = 1;
    *(unsigned int *)&env[0xC] = *(unsigned int *)0x4DC380;
    *(unsigned int *)&env[0x10] = *(unsigned int *)0x4DC384;
    sceDmaPutEnv(env);
}
