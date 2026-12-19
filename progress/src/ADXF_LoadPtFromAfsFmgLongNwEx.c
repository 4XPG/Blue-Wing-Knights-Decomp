extern "C" {
extern char D_0041E308[16];
extern int ADXF_LoadPtNwEx(int, int, int, int, int, int);
int ADXF_LoadPartitionNw(void) {
    int addr = (int)D_0041E308;
    return ADXF_LoadPtNwEx(0, 0, 0, 0, addr & -64, 0x800);
}

extern int adxf_LoadPtBothNw(int,int,int,int,int,int,int,int,int);
int ADXF_LoadPtFromAfsFmgLongNwEx(int a0,int a1,int a2,int a3,int a4,int a5) {
    return adxf_LoadPtBothNw(a0, a1, a2, 0, 0, a3, a4, a5, 1);
}
}
