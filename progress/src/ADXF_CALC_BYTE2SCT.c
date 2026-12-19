extern int ADXF_LoadPartitionNw(void), ADXF_GetPtStat(int), ADXM_ExecMain(void), adxf_wait_1ms(void);
int ADXF_LoadPartitionEx(int arg0) {
 int r = ADXF_LoadPartitionNw();
 if (r < 0) return r;
 for (;;) {
  int s = ADXF_GetPtStat(arg0);
  if (s == 3) return 0;
  if (s == 4) return -1;
  ADXM_ExecMain(); adxf_wait_1ms();
 }
}
extern int D_0041E260;
extern unsigned char D_0041E140[], D_0041E240[];
void adxf_SetCmdHstry(s8 a, s8 b, s32 c, s32 d, s32 e) {
 int idx = a * 2;
 unsigned short *count = (unsigned short *)(D_0041E240 + idx);
 int n = D_0041E260;
 int slot = n - ((n < 0 ? n + 15 : n) >> 4) * 16;
 unsigned char *p = D_0041E140 + slot * 16;
 D_0041E260 = slot;
 if (!b) ++*count;
 p[0]=a; p[1]=b; *(s32 *)(p+12)=e; *(s32 *)(p+4)=c; *(s32 *)(p+8)=d;
 D_0041E260++;
 *(unsigned short *)(p+2)=*count;
}
extern int adxf_LoadPtBothNw(int,int,int,int,int,int,int,int,int);
void ADXF_LoadPtFromAfsNwEx(int x,int y,int z,int q,int r,int s,int t) {
 adxf_LoadPtBothNw(0,0,q,r,s,0,0,0,0);
}
s32 ADXF_CALC_BYTE2SCT(s32 x) {
 s32 n = (x < 0) ? x + 0x7ff : x;
 n >>= 11;
 return n + ((x - (n << 11)) > 0);
}
