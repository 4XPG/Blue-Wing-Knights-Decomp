extern "C" {
extern void sceGsResetPath(void);
extern void sceDmaReset(int);
extern struct sceDmaChan *sceDmaGetChan(int);
}
extern "C" void GraphDma_Initialize__Fv(void) {
    sceGsResetPath();
    sceDmaReset(1);
    struct sceDmaChan *p = sceDmaGetChan(1);
    u32 val1 = *(u32 *)&p->chcr;
    ((struct tD_CHCR *)&val1)->TTE = 1;
    *(u32 *)&p->chcr = val1;
    p = sceDmaGetChan(2);
    u32 val2 = *(u32 *)&p->chcr;
    ((struct tD_CHCR *)&val2)->TTE = 0;
    *(u32 *)&p->chcr = val2;
}
