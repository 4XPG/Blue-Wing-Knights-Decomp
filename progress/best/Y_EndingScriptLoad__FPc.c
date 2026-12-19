extern "C" void dzPackSetCurrentGroup__FPCc(char *);
extern "C" void dzPackFindFile__FPCc(char *);
extern "C" void dzPackReadFileBlock__FPPvPCc(void **, char *);
extern "C" void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *, unsigned int);
extern "C" void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
extern "C" void *memcpy(void *, void *, unsigned int);
extern char D_00498EE0[];
extern void *D_004B32D8;

unsigned char *Y_EndingScriptLoad(char *filename) {
    void *read_buffer = 0;
    unsigned char *rb;
    unsigned short alloc_size;
    unsigned char *dsc;
    dzPackSetCurrentGroup__FPCc(D_00498EE0);
    dzPackFindFile__FPCc(filename);
    dzPackReadFileBlock__FPPvPCc(&read_buffer, filename);
    rb = (unsigned char *)read_buffer + 2;
    alloc_size = (unsigned short)(rb[4] | (rb[5] << 8));
    dsc = (unsigned char *)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, alloc_size);
    memcpy(dsc, rb + 6, alloc_size);
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, read_buffer);
    return dsc;
}

extern "C" void Y_Ending_ImageDisp__Fv(void);
extern "C" float Y_Ending_FontDisp__FPUcfff(void *, unsigned char, float, float, float);
extern void *D_0047A400;
extern float D_004B47E8;
extern void *D_004B47E4;

int Y_Ending_Disp(void) {
    int r = 1;
    Y_Ending_ImageDisp__Fv();
    float y = *(float *)((char *)(*(void **)D_0047A400) + 0xD70) - D_004B47E8;
    if (!(Y_Ending_FontDisp__FPUcfff(D_004B47E4, 0x42, 40.0f, y, 0.75f) < 0.0f)) r = 0;
    return r & 0xFF;
}
