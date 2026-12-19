extern int zxGraphVertexBuffer_IsBusy(void *p);

int dzIsBusyVertexBuffer__FP16DZS_VERTEXBUFFER(void *vb)
{
    return zxGraphVertexBuffer_IsBusy(*(void **)((char *)vb + 8));
}
