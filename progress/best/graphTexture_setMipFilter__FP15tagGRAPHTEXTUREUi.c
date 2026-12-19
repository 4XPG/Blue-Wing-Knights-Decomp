struct MipTbl { int v[2][3]; };
extern struct MipTbl D_00413070;
extern "C" unsigned char graphTexture_setMipFilter__FP15tagGRAPHTEXTUREUi(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    struct MipTbl tbl;
    int tmpC;
    int tmp40;
    if (value < 3) {
        *(unsigned int *)((char *)pTexture + 0x40) = value;
        tbl = D_00413070;
        tmpC = *(int *)((char *)pTexture + 0x3C);
        if (tmpC > 0 && tmpC < 3) {
            tmp40 = *(int *)((char *)pTexture + 0x40);
            if (tmp40 >= 0 && tmp40 < 3) {
                *(u16 *)((char *)pTexture + 0x88) = (*(u16 *)((char *)pTexture + 0x88) & ~0x1C0) | ((tbl.v[tmpC - 1][tmp40] & 7) << 6);
                *(int *)((char *)pTexture + 0x10) |= 0x10;
            }
        }
        return 1;
    }
    return 0;
}
