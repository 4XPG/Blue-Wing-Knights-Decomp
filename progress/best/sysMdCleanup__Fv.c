extern "C" int _sysMcLoadFile__FiiiPvUi(int, int, int, void *, unsigned int);
extern "C" void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
extern "C" void sceMcEnd(void);

void *D_004B3370;
void *D_004B32D8;

extern "C" int sysMdLoadFile__FiiiPvUi(int DirType, int DirNo, int FileNo, void *pBuff, unsigned int Size) {
    s32 mode = *(s32 *)((char *)D_004B3370 + 0x1F0);
    if (mode == 1) return -1;
    if (mode == 0) return _sysMcLoadFile__FiiiPvUi(DirType, DirNo, FileNo, pBuff, Size);
    return -1;
}

extern "C" int sysMdGetTime_Game__FPv(void *pData) {
    s32 Time = 0;
    s32 i = 0;
    char *p = (char *)pData;
    for (;;) {
        u32 t = *(u32 *)(p + 0x84);
        if ((u32)(0x7FFFFFFF - Time) < t) return 0x7FFFFFFF;
        Time += t;
        i++;
        p += 0x114;
        if (i >= 9) return Time;
    }
}

extern "C" void sysMdCleanup__Fv(void) {
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, *(void **)((char *)D_004B3370 + 0x114));
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B3370);
    D_004B3370 = NULL;
    sceMcEnd();
}
