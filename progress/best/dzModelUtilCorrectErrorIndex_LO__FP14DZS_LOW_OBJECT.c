extern "C" {
int dzModelUtilCorrectErrorIndex_LM__FP13DZS_LOW_MODELPUs(struct DZS_LOW_MODEL *pLowModel, unsigned short *pIndexTop)
{
    unsigned short *p;
    unsigned int i;
    int ret;

    ret = 0;
    p = pIndexTop + pLowModel->firstIndex;
    i = 0;
    if ((pLowModel->nbPrimitive + 2) != 0) {
        do {
            if (*p == 0xFFFF) {
                *p = 0;
                ret++;
            }
            i++;
            p++;
        } while (i < (unsigned int)(pLowModel->nbPrimitive + 2));
    }
    return ret;
}

int dzModelUtilCorrectErrorIndex_LO__FP14DZS_LOW_OBJECT(struct DZS_LOW_OBJECT *pLowObject)
{
    struct DZS_LOW_MODEL *pModel;
    unsigned short *p;
    unsigned int i;
    unsigned int j;
    int ret;

    ret = 0;
    pModel = *(struct DZS_LOW_MODEL **)((char *)pLowObject + 0x8C);
    i = 0;
    if (*(int *)((char *)pLowObject + 0x70) != 0) {
        do {
            p = *(unsigned short **)((char *)pLowObject + 0x88) + pModel->firstIndex;
            if ((pModel->nbPrimitive + 2) != 0) {
                j = 0;
                do {
                    if (*p == 0xFFFF) {
                        *p = 0;
                        ret++;
                    }
                    j++;
                    p++;
                } while (j < (unsigned int)(pModel->nbPrimitive + 2));
            }
            pModel++;
            i++;
        } while (i < (unsigned int)*(int *)((char *)pLowObject + 0x70));
    }
    return ret;
}
}
