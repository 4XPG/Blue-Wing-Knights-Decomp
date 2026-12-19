void dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(struct DZS_TEXNAME *texname, void *addr, unsigned int globalIndex, unsigned int attr)
{
    texname->filename = addr;
    texname->attr = attr;
    texname->texaddr = globalIndex;
}
