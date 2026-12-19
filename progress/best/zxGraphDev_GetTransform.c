extern struct tagZXGMATRIX D_4F31C0[];
extern int D_4F3904;
void graphDevTransform_updateMatrix(enum GDEVTRANFORMTYPE);
void zxGraphDev_GetTransform(int type, struct tagZXGMATRIX *pMatrix)
{
    struct tagZXGMATRIX *src;
    struct DZS_VECTOR *srcb;
    if ((D_4F3904 & (1 << type)) != 0)
        graphDevTransform_updateMatrix((enum GDEVTRANFORMTYPE)type);
    if (type >= 0x100) {
        src = &D_4F31C0[type - 0x100];
        srcb = (struct DZS_VECTOR *)((char *)src + 0x500);
        *pMatrix = *(struct tagZXGMATRIX *)srcb;
    } else if (type >= 0x10) {
        src = &D_4F31C0[type - 0x10];
        srcb = (struct DZS_VECTOR *)((char *)src + 0x400);
        *pMatrix = *(struct tagZXGMATRIX *)srcb;
    } else {
        src = &D_4F31C0[type];
        srcb = (struct DZS_VECTOR *)src;
        *pMatrix = *(struct tagZXGMATRIX *)srcb;
    }
}
