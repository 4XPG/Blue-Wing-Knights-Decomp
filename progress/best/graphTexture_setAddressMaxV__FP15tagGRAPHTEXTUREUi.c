u8 graphTexture_setAddressMaxV(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    if (value < 0x400U) {
        pTexture->nClampMaxV = value;
        pTexture->gsClamp.MAXV = value >> pTexture->nMipmapLevelMin;
    } else return 0;
    return 1;
}
