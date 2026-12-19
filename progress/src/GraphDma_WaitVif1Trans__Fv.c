extern "C" {
extern struct sceDmaChan *sceDmaGetChan(int);
extern unsigned int sceDmaSync(struct sceDmaChan *, unsigned int, unsigned int);
}
extern "C" void GraphDma_WaitVif1Trans__Fv(void) {
    sceDmaSync(sceDmaGetChan(1), 0, 0);
}
