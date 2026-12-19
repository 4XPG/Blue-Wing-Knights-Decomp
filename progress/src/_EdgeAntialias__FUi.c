extern void zxGraphDev_SetRenderState(int, int);

void _EdgeAntialias__FUi(unsigned int Value)
{
    zxGraphDev_SetRenderState(0x14, Value);
}
