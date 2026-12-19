extern unsigned int dzPackReadFileBlockPart__FPPvPCcUiUi(void **ppBuffer, char *FileName, unsigned int, unsigned int);

unsigned int dzPackReadFileBlock__FPPvPCc(void **ppBuffer, char *FileName)
{
    return dzPackReadFileBlockPart__FPPvPCcUiUi(ppBuffer, FileName, 0, 0xFFFFFFFF);
}
