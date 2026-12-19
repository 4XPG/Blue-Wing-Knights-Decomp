extern void zxGraphDev_SetRenderState(int, int);

void _Lighting__FUi(unsigned int Value)
{
    zxGraphDev_SetRenderState(0xD, Value);
}
