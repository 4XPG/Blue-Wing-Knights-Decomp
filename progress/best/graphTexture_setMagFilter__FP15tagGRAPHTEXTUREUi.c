u8 graphTexture_setAddressMaxV(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    u16 tex;
    if (value < 0x400U) {
        pTexture->nClampMaxV = value;
        tex = *(u16 *)((u8 *)&pTexture->gsClamp + 4);
        tex = (tex & ~0xFFCU) | (((value >> pTexture->nMipmapLevelMin) & 0x3FFU) << 2);
        *(u16 *)((u8 *)&pTexture->gsClamp + 4) = tex;
        return 1;
    }
    return 0;
}
u8 graphTexture_setMinFilter(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    s32 tbl[2][3] = {{0, 2, 3}, {1, 4, 5}};
    s32 t3;
    s32 t2;
    if (value == 1 || value == 2) {
        pTexture->minflt = (enum ZXGTEXTUREFILTERTYPE)value;
        t3 = pTexture->minflt;
        if (t3 > 0 && t3 < 3) {
            t2 = pTexture->mipflt;
            if (t2 >= 0 && t2 < 3) {
                *(u16 *)((u8 *)pTexture + 0x88) = (u16)((*(u16 *)((u8 *)pTexture + 0x88) & ~0x1C0) | ((tbl[t3 - 1][t2] & 7) << 6));
                *(s32 *)((u8 *)pTexture + 0x10) |= 0x10;
                return 1;
            }
        }
        return 0;
    }
    return 0;
}
u8 graphTexture_setMagFilter(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    switch (value) {
    case 1:
        *(u8 *)((u8 *)pTexture + 0x88) = (u8)((*(u8 *)((u8 *)pTexture + 0x88) & ~0x20) | (((value - 1) & 1) << 5));
        return 1;
    case 2:
        *(u8 *)((u8 *)pTexture + 0x88) = (u8)((*(u8 *)((u8 *)pTexture + 0x88) & ~0x20) | (((value - 1) & 1) << 5));
        return 1;
    default:
        return 0;
    }
}
