struct DZS_VBMEMLIST_INFO { unsigned int unk0; unsigned int unk4; unsigned int UseNum; unsigned int UseNumMax; unsigned int UseNumMaxTemp; };
extern struct DZS_VBMEMLIST_INFO *D_004B335C;
extern "C" void Release__16DZS_VERTEXBUFFERFv(struct DZS_VERTEXBUFFER *);
void dzClearVBMemListUseNumMaxTemp(void) { D_004B335C->UseNumMaxTemp = 0; }
int dzGetVBMemListUseNumMaxTemp(void) { return D_004B335C->UseNumMaxTemp; }
int dzGetVBMemListUseNum(void) { return D_004B335C->UseNum; }
void dzReleaseVBMemList(struct DZS_VBMEMLIST *vbMemList) {
    if (vbMemList->pVertexBuffer != 0) {
        Release__16DZS_VERTEXBUFFERFv(vbMemList->pVertexBuffer);
        vbMemList->pVertexBuffer = 0;
    }
    vbMemList->useFlag = 0;
    D_004B335C->UseNum--;
}
