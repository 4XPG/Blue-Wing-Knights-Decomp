extern "C" {
extern void GraphDma_KickMfifoTrans__FP1Ui(void *, unsigned int);
extern void sceGsSyncPath(unsigned int, unsigned int);
extern void sceDmaGetEnv(void *);
extern void sceDmaPutEnv(void *);
}
extern "C" void GraphDma_StopMfifo__FUi(unsigned int uiSpramAddr) {
    *(unsigned long long *)uiSpramAddr = 0x70000000ULL;
    *(unsigned int *)(uiSpramAddr + 8) = 0;
    *(unsigned int *)(uiSpramAddr + 0xC) = 0;
    GraphDma_KickMfifoTrans__FP1Ui((void *)uiSpramAddr, 1);
    sceGsSyncPath(0, 0);
    unsigned char env[0x14];
    sceDmaGetEnv(env);
    env[2] = 0;
    sceDmaPutEnv(env);
}
