u8 graphTexture_setAddressMaxV(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    u16 *clamp;
    if (value >= 0x400U) return 0;
    pTexture->nClampMaxV = value;
    clamp = (u16 *)((char *)&pTexture->gsClamp + 4);
    *clamp = (*clamp & ~0xFFCU) | ((u16)(((value >> pTexture->nMipmapLevelMin) & 0x3FFU) << 2));
    return 1;
}
u8 graphTexture_setColorComponent(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    u8 *p;
    p = (u8 *)&pTexture->gsTex0 + 4;
    switch (value) {
    case 0:
        *p = (u8)((*p & ~4) | ((value & 1) << 2));
        break;
    case 1:
        *p = (u8)((*p & ~4) | ((value & 1) << 2));
        break;
    default:
        return 0;
    }
    return 1;
}
u8 graphTexture_setFunction(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    u8 *p;
    if (value >= 4U) return 0;
    p = (u8 *)&pTexture->gsTex0 + 4;
    *p = (u8)((*p & ~0x18) | ((value & 3) << 3));
    return 1;
}
u8 graphTexture_setMipLevel(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    int nMipmapLevel;
    u8 *p;
    if (value >= (unsigned int)pTexture->numLevel) {
        nMipmapLevel = pTexture->numLevel - 1;
        pTexture->nMipmapLevelMax = (nMipmapLevel >= (int)value) ? (int)value : nMipmapLevel;
    } else {
        pTexture->nMipmapLevelMax = value;
    }
    nMipmapLevel = pTexture->nMipmapLevelMax - pTexture->nMipmapLevelMin;
    if (nMipmapLevel < 0) nMipmapLevel = 0;
    p = (u8 *)&pTexture->gsTex1;
    *p = (u8)((*p & ~0x1C) | ((nMipmapLevel & 7) << 2));
    return 1;
}
