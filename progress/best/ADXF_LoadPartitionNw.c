extern int ADXF_LoadPartitionNw(void), ADXF_GetPtStat(int), ADXM_ExecMain(void), adxf_wait_1ms(void);
int ADXF_LoadPartitionEx(int arg0) {
 int r = ADXF_LoadPartitionNw();
 if (r >= 0) {
   int status;
   do {
     status = ADXF_GetPtStat(arg0);
     if (status == 3) return 0;
     if (status == 4) return -1;
     ADXM_ExecMain();
     adxf_wait_1ms();
   } while (1);
 }
 return r;
}
extern char D_0041E308[16];
extern int ADXF_LoadPtNwEx(int, int);
int ADXF_LoadPartitionNw(void) {
 return ADXF_LoadPtNwEx(((int)D_0041E308) & 0xffffffc0, 0x800);
}
extern int adxf_LoadPtBothNw(int,int,int,int,int,int,int,int);
int ADXF_LoadPtNwEx(int a0,int a1,int a2,int a3,int a4,int a5) {
 return adxf_LoadPtBothNw(a0,0,a1,a2,a3,a4,a5,0);
}
