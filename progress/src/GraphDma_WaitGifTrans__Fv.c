extern "C" {
extern struct sceDmaChan *sceDmaGetChan(int);
extern unsigned int sceDmaSync(struct sceDmaChan *, unsigned int, unsigned int);
}
extern "C" void GraphDma_WaitGifTrans__Fv(void) {
    sceDmaSync(sceDmaGetChan(2), 0, 0);
}
