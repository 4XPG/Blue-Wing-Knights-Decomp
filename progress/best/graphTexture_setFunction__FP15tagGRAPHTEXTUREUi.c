u8 graphTexture_setAddressMaxV(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    unsigned int tex;
    if (value < 0x400U) {
        pTexture->nClampMaxV = value;
        tex = *(unsigned int *)((u8 *)&pTexture->gsClamp + 4);
        tex = (tex & ~0xFFCU) | (((value >> pTexture->nMipmapLevelMin) & 0x3FFU) << 2);
        *(u16 *)((u8 *)&pTexture->gsClamp + 4) = (u16)tex;
    } else {
        return 0;
    }
    return 1;
}
u8 graphTexture_setColorComponent(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    unsigned int tex;
    if (value == 0) {
        tex = *(unsigned int *)((u8 *)&pTexture->gsTex0 + 4);
        tex = (tex & ~4U) | ((value & 1U) << 2);
        *(u8 *)((u8 *)&pTexture->gsTex0 + 4) = (u8)tex;
        return 1;
    }
    if (value == 1) {
        tex = *(unsigned int *)((u8 *)&pTexture->gsTex0 + 4);
        tex = (tex & ~4U) | ((value & 1U) << 2);
        *(u8 *)((u8 *)&pTexture->gsTex0 + 4) = (u8)tex;
        return 1;
    }
    return 0;
}
u8 graphTexture_setFunction(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    if (value < 4U) {
        *(unsigned int *)((u8 *)&pTexture->gsTex0 + 4) = (*(unsigned int *)((u8 *)&pTexture->gsTex0 + 4) & ~0x18U) | ((value & 3U) << 3);
    } else {
        return 0;
    }
    return 1;
}
u8 graphTexture_setMipLevel(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    int nMipmapLevel;
    int t;
    unsigned int tex;
    if (value < (unsigned int)pTexture->numLevel) {
        pTexture->nMipmapLevelMax = value;
    } else {
        t = pTexture->numLevel - 1;
        pTexture->nMipmapLevelMax = (t >= (int)value) ? (int)value : t;
    }
    nMipmapLevel = pTexture->nMipmapLevelMax - pTexture->nMipmapLevelMin;
    if (nMipmapLevel < 0) nMipmapLevel = 0;
    tex = *(unsigned int *)&pTexture->gsTex1;
    tex = (tex & ~0x1CU) | ((nMipmapLevel & 7) << 2);
    *(u8 *)&pTexture->gsTex1 = (u8)tex;
    return 1;
}
