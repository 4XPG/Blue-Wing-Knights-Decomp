extern "C" {
extern struct sceDmaChan *sceDmaGetChan(int);
extern unsigned int sceDmaSync(struct sceDmaChan *, unsigned int, unsigned int);
}
extern "C" unsigned char GraphDma_IsGifTransBusy__Fv(void) {
    return sceDmaSync(sceDmaGetChan(2), 1, 0) == 1;
}
