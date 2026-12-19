extern int ADXSJD_GetStat(int); extern int ADXSJD_GetNumChan(int); extern int D_0042C7C8[4]; extern int D_0042C7CC[4];
void adxt_stat_playing(void *p) {
 if (ADXSJD_GetStat(*(int*)((char*)p+4)) != 3) return;
 int i=0; int n; void **q; n=ADXSJD_GetNumChan(*(int*)((char*)p+4));
 D_0042C7C8[0]=n; q=(void**)((char*)p+0x18);
 do { if(i>=n) break; void *o=*q++; int v=((int(*)(void*,int))(*(int**)o)[9])(o,1); D_0042C7CC[0]=v; if(v>=64) break; i++; } while(1);
 if(i==n) { *(int*)((char*)p+0xa8)=0; *(char*)((char*)p+1)=4; }
}
