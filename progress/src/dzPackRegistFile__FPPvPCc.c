/* identical to dzPackReadFileBlock__FPPvPCc (matched), with its names changed by decompdecomp */
extern unsigned int dzPackRegistFilePart__FPPvPCcUiUi(void **ppBuffer, char *FileName, unsigned int, unsigned int);

unsigned int dzPackRegistFile__FPPvPCc(void **ppBuffer, char *FileName)
{
    return dzPackRegistFilePart__FPPvPCcUiUi(ppBuffer, FileName, 0, 0xFFFFFFFF);
}
