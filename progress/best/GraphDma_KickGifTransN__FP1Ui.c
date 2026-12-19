extern "C" {
extern struct sceDmaChan *sceDmaGetChan(int);
extern void sceDmaSync(struct sceDmaChan *, unsigned int, unsigned int);
extern void sceDmaSendN(struct sceDmaChan *, unsigned int, unsigned int);
}
extern "C" void GraphDma_KickGifTransN__FP1Ui(int __attribute__((mode(TI))) *pqwSrc, unsigned int uiQsize) {
    struct sceDmaChan *pDma = sceDmaGetChan(2);
    unsigned int uiSrcAddr = (unsigned int)pqwSrc;
    if ((uiSrcAddr & 0xF0000000) == 0x70000000)
        uiSrcAddr = (uiSrcAddr & 0x0FFFFFF0) | 0x80000000;
    else
        uiSrcAddr &= 0x0FFFFFF0;
    sceDmaSync(pDma, 0, 0);
    sceDmaSendN(pDma, uiSrcAddr, uiQsize);
}
