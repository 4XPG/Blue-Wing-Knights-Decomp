u8 graphTexture_setAddressMaxV(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    if (value < 0x400U) {
        pTexture->nClampMaxV = value;
        ((u16 *)&pTexture->gsClamp)[2] = (u16)((((u16 *)&pTexture->gsClamp)[2] & ~0xFFCU) | ((((value >> pTexture->nMipmapLevelMin) & 0x3FFU) << 2)));
        return 1;
    }
    return 0;
}
u8 graphTexture_setColorComponent(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    if (value == 0) {
        ((u8 *)&pTexture->gsTex0)[4] = (u8)((((u8 *)&pTexture->gsTex0)[4] & ~4) | ((value & 1) << 2));
        return 1;
    }
    if (value == 1) {
        ((u8 *)&pTexture->gsTex0)[4] = (u8)((((u8 *)&pTexture->gsTex0)[4] & ~4) | ((value & 1) << 2));
        return 1;
    }
    return 0;
}
u8 graphTexture_setFunction(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    if (value < 4U) {
        ((u8 *)&pTexture->gsTex0)[4] = (u8)((((u8 *)&pTexture->gsTex0)[4] & ~0x18) | ((value & 3) << 3));
        return 1;
    }
    return 0;
}
u8 graphTexture_setMipLevel(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    int nMipmapLevel;
    int t;
    if (value < (unsigned int)pTexture->numLevel) {
        pTexture->nMipmapLevelMax = value;
    } else {
        t = pTexture->numLevel - 1;
        pTexture->nMipmapLevelMax = (t >= (int)value) ? (int)value : t;
    }
    nMipmapLevel = pTexture->nMipmapLevelMax - pTexture->nMipmapLevelMin;
    if (nMipmapLevel < 0) nMipmapLevel = 0;
    ((u8 *)&pTexture->gsTex1)[0] = (u8)((((u8 *)&pTexture->gsTex1)[0] & ~0x1C) | ((nMipmapLevel & 7) << 2));
    return 1;
}
