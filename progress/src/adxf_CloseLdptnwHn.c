extern "C" {
extern char D_0041E308[16];
extern int ADXF_LoadPtNwEx(int, int);
int ADXF_LoadPartitionNw(void) {
    int addr = (int)D_0041E308;
    return ADXF_LoadPtNwEx(addr & -64, 0x800);
}

extern int adxf_LoadPtBothNw(int,int,int,int,int,int,int,int,int);
int ADXF_LoadPtFmgLongNwEx(int a0,int a1,int a2,int a3,int a4,int a5) {
    return adxf_LoadPtBothNw(a0, 0, 0, a1, a2, a3, a4, a5, 1);
}

int ADXF_LoadPtFromAfsFmgLongNwEx(int a0,int a1,int a2,int a3,int a4,int a5) {
    return adxf_LoadPtBothNw(0, a3, a2, 0, a4, a1, a0, a5, 1);
}

extern int ADXF_Close(int);
extern char D_0041E268[0x100], D_0041E26C[0x100], D_0041E264[0x100], D_0041E274[0x100];
void adxf_CloseLdptnwHn(void) {
    ADXF_Close(*(int *)D_0041E268);
    *(int *)D_0041E268 = 0;
    *(int *)D_0041E26C = -1;
    *(int *)D_0041E264 = 0;
    *(int *)D_0041E274 = 0;
}
}
