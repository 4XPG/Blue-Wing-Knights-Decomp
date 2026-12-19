extern void zxGraphDev_SetRenderState(int, int);

void _ZWriteEnable__FUi(unsigned int Value)
{
    zxGraphDev_SetRenderState(1, Value);
}
