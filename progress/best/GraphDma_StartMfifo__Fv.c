extern "C" {
extern struct sceDmaChan *sceDmaGetChan(int);
extern void sceDmaGetEnv(void *);
extern void sceDmaPutEnv(void *);
extern void sceGsSyncPath(unsigned int, unsigned int);
}
extern "C" void GraphDma_StartMfifo__Fv(void) {
    struct sceDmaChan *p8 = sceDmaGetChan(8);
    struct sceDmaChan *p = sceDmaGetChan(8);
    unsigned char env[0x20];
    sceDmaGetEnv(env);
    env[2] = 1;
    *(unsigned int *)((char *)p + 0x10) = *(unsigned int *)0x4DC380;
    *(unsigned int *)((char *)p8 + 0x30) = *(unsigned int *)0x4DC380;
    *(unsigned int *)((char *)p + 0x20) = 0;
    sceGsSyncPath(0, 0);
    sceDmaPutEnv(env);
}
