extern "C" void removeCharMSG2__Fii(int, int);
extern "C" void queuePri__Fiii(int, int, int);
extern "C" void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
extern "C" void releaseMSGTexture__Fv(void);
s32 D_004B4130;
void *D_004B32D8;

extern "C" void removeCharMSG__Fi(int group) {
    char *base = *(char **)((char *)D_004B4100 + 8);
    removeCharMSG2__Fii(group, *(unsigned char *)(base + group * 4 + 3));
}

extern "C" void setCharMSG__Fi(int group) {
    char *base = *(char **)((char *)D_004B4100 + 8);
    queuePri__Fiii(group, 0, *(unsigned char *)(base + group * 4 + 3));
}

extern "C" void exitCharMSG__Fv(void) {
    s32 i, j;
    void *t;
    i = 0;
    j = 0;
    do {
        t = *(void **)((char *)D_004B4100 + j + 0x30);
        if (t != NULL) dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, t);
        i++;
        j += 0x10;
    } while (i < 0x1D);
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, *(void **)((char *)D_004B4100 + 0x10));
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, *(void **)((char *)D_004B4100 + 0x20));
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, *(void **)((char *)D_004B4100 + 0));
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, D_004B4100);
    releaseMSGTexture__Fv();
}

extern "C" void stopAwacsMSG__Fi(int time) {
    if (time == 0) D_004B4130 = 0x4650;
    else D_004B4130 = time * 30;
}
