extern unsigned int D_0047C4D0[8];
extern void zxGraphDev_SetRenderState(int, int);

void _AlphaFunc__FUi(unsigned int Value)
{
    zxGraphDev_SetRenderState(5, D_0047C4D0[Value]);
}
