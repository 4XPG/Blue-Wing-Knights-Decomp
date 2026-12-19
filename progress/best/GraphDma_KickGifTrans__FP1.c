extern "C" {
extern struct sceDmaChan *sceDmaGetChan(int);
extern void sceDmaSync(struct sceDmaChan *, unsigned int, unsigned int);
extern void sceDmaSend(struct sceDmaChan *, unsigned int);
}
extern "C" void GraphDma_KickGifTrans__FP1(int __attribute__((mode(TI))) *pqwTag) {
    struct sceDmaChan *pDma = sceDmaGetChan(2);
    unsigned int a = (unsigned int)pqwTag;
    if ((a & 0xF0000000) == 0x70000000) a = (a & 0x0FFFFFF0) | 0x80000000; else a &= 0x0FFFFFF0;
    sceDmaSync(pDma, 0, 0);
    sceDmaSend(pDma, a);
}
