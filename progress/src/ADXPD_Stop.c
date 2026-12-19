extern int ADXSTM_GetStat(int); extern int LSC_GetStat(int);
void ADXT_ExecRdErrChk(void *p) {
 int x=*(int*)((char*)p+8);
 if (x == 0) goto check_lsc;
 if (ADXSTM_GetStat(x) == 4) { *(short*)((char*)p+0x60)=-1; *(char*)((char*)p+1)=6; }
check_lsc:
 x=*(int*)((char*)p+0x94);
 if (x != 0 && LSC_GetStat(x)==3) { *(char*)((char*)p+1)=6; *(short*)((char*)p+0x60)=-1; }
}
extern void memset(void *, int, unsigned int);
void ADXPD_Stop(void *p) { *(int*)((char*)p+0xc)=0; memset((char*)p+0x28,0,8); return; }
