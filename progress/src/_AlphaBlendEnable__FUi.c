extern void zxGraphDev_SetRenderState(int, int);

void _AlphaBlendEnable__FUi(unsigned int Value)
{
    zxGraphDev_SetRenderState(6, Value);
}
