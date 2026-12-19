extern unsigned int D_770848[1024];

extern int dzPackBackReadPart__FPvUiUii(void *pBuff, unsigned int a1, unsigned int a2, int a3);

int dzPackBackRead__FPvi(void *pBuff, int BackID)
{
    return dzPackBackReadPart__FPvUiUii(pBuff, 0, D_770848[BackID * 25], BackID);
}
