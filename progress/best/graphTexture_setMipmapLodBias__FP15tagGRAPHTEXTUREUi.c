extern "C" unsigned char graphTexture_setMipmapLodBias__FP15tagGRAPHTEXTUREUi(struct tagGRAPHTEXTURE *pTexture, unsigned int value) {
    unsigned int uValue = value;
    float fBias = *(float *)&uValue;
    u16 tex;
    s32 ivalue;
    if (fBias < -127.0f) return 0;
    if (127.0f < fBias) return 0;
    *(float *)((char *)pTexture + 0x38) = fBias;
    fBias -= (float)pTexture->nMipmapLevelMin;
    if (fBias < -127.0f) fBias = -127.0f;
    else if (127.0f < fBias) fBias = 127.0f;
    tex = *(u16 *)((char *)pTexture + 0x8C);
    ivalue = (s32)(16.0f * fBias);
    tex = (tex & ~0xFFF) | (ivalue & 0xFFF);
    *(u16 *)((char *)pTexture + 0x8C) = tex;
    *(int *)((char *)pTexture + 0x10) |= 0x10;
    return 1;
}
