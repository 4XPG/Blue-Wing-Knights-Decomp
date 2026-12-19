extern unsigned int D_0047C4C0[4];
extern void zxGraphDev_SetRenderState(int, int);

void _ZFunc__FUi(unsigned int Value)
{
    zxGraphDev_SetRenderState(2, D_0047C4C0[Value]);
}
