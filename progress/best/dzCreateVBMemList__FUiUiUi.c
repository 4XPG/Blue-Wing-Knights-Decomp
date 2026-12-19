struct DZS_VBMEMLIST_INFO { struct DZS_VBMEMLIST *List; unsigned int Num; unsigned int UseNum; unsigned int UseNumMax; unsigned int UseNumMaxTemp; };
extern struct DZS_VBMEMLIST_INFO *D_004B335C;
extern int dzCreateVertexBuffer__FUiUiUiUiPP16DZS_VERTEXBUFFER(unsigned int, unsigned int, unsigned int, unsigned int, struct DZS_VERTEXBUFFER **);
struct DZS_VBMEMLIST *dzCreateVBMemList__FUiUiUi(unsigned int length, unsigned int FVF, unsigned int Stride) {
    struct DZS_VBMEMLIST_INFO *info;
    volatile unsigned int *pNum;
    unsigned int i;
    struct DZS_VBMEMLIST *p;
    struct DZS_VBMEMLIST *vbMemList;
    unsigned int temp;
    unsigned int temp2;
    info = D_004B335C;
    pNum = &info->Num;
    i = 0;
    if (i < *pNum) {
        p = info->List;
        do {
            vbMemList = p;
            if (p->useFlag == 0) {
                break;
            }
            i++;
            p++;
        } while (i < *pNum);
    }
    dzCreateVertexBuffer__FUiUiUiUiPP16DZS_VERTEXBUFFER(length, 0, FVF, 0, &vbMemList->pVertexBuffer);
    vbMemList->useFlag = 1;
    vbMemList->FVF = FVF;
    vbMemList->Stride = Stride;
    info = D_004B335C;
    info->UseNum++;
    temp = info->UseNum;
    if (info->UseNumMaxTemp < temp) {
        info->UseNumMaxTemp = temp;
        temp2 = info->UseNumMaxTemp;
        if (info->UseNumMax < temp2) {
            info->UseNumMax = temp2;
        }
    }
    return vbMemList;
}
