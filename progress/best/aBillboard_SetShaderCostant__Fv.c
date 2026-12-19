extern void zxGraphDev_SetVertexShaderConstant(s32, void *, s32);
extern void dzxDrawPrimitivePrepare__F16_DZPRIMITIVETYPEUi(int, s32);
extern void zxGraphDev_DrawPrimitive(s32, s32);
extern void zxGraphVertexBuffer_Lock(unsigned int, s32, s32, float **, s32);
extern void zxGraphVertexBuffer_Unlock(unsigned int);
extern void *volatile D_004B336C;

void aBillboard_SetShaderCostant(void) {
    zxGraphDev_SetVertexShaderConstant(0, (char *)D_004B336C + 0x10, 4);
    zxGraphDev_SetVertexShaderConstant(4, (char *)D_004B336C + 0x50, 4);
    zxGraphDev_SetVertexShaderConstant(8, (char *)D_004B336C + 0x90, 4);
}

void aBillboard_ClearVertexBuffer(unsigned int hVBuffer, int offset, int numVertex) {
    float *pVertex;
    s32 i;
    zxGraphVertexBuffer_Lock(hVBuffer, offset, numVertex, &pVertex, 1);
    i = 0;
    if (0 < numVertex) {
        do {
            pVertex[0] = 0.0f;
            pVertex[1] = 0.0f;
            pVertex[2] = 0.0f;
            pVertex[3] = 0.0f;
            pVertex[5] = 0.0f;
            pVertex[4] = 0.0f;
            pVertex[7] = 1.0f;
            pVertex[6] = 1.0f;
            pVertex[9] = 0.0f;
            pVertex[8] = 0.0f;
            pVertex += 12;
            i++;
        } while (i < numVertex);
    }
    zxGraphVertexBuffer_Unlock(hVBuffer);
}

void aBillboard_DrawPrimitive(int offsetVert, int numPrimitive) {
    dzxDrawPrimitivePrepare__F16_DZPRIMITIVETYPEUi(6, *(s32 *)D_004B336C);
    zxGraphDev_DrawPrimitive(offsetVert, (numPrimitive + (numPrimitive & 1)) / 2);
}
