extern "C" {
extern struct sceDmaChan *sceDmaGetChan(int);
extern void sceDmaSync(struct sceDmaChan *, unsigned int, unsigned int);
extern void sceDmaSendN(struct sceDmaChan *, unsigned int, unsigned int);
}
extern "C" void GraphDma_KickVif1TransN__FP1Ui(int __attribute__((mode(TI))) *pqwSrc, unsigned int uiQsize) {
    unsigned int a = (unsigned int)pqwSrc;
    struct sceDmaChan *pDma = sceDmaGetChan(1);
    if ((a & 0xF0000000) == 0x70000000)
        a = (a & 0x0FFFFFF0) | 0x80000000;
    else
        a &= 0x0FFFFFF0;
    sceDmaSync(pDma, 0, 0);
    sceDmaSendN(pDma, a, uiQsize);
}
