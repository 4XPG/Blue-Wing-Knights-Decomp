extern void zxGraphDev_SetRenderState(int, int);

void _AlphaTestEnable__FUi(unsigned int Value)
{
    zxGraphDev_SetRenderState(3, Value);
}
