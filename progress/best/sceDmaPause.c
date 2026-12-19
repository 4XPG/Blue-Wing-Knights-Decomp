extern double strtod(const char *, char **);
double atof(const char *s) { volatile double x = strtod(s, 0); return x; }
typedef unsigned int u32; typedef unsigned long long u64; typedef unsigned char u8;
struct V16 { u64 a,b; };
void *memcpy(void *dst,const void *src,u32 n) {
    u8 *d=(u8*)dst; const u8 *s=(const u8*)src; u8 *ret=d;
    if(n>=32 && ((((u32)d|(u32)s)&15)==0)) {
        do { *(struct V16*)d=*(const struct V16*)s; d+=16; s+=16; *(struct V16*)d=*(const struct V16*)s; d+=16; s+=16; n-=32; } while(n>=32);
    }
    if(n>=8) { do { *(u64*)d=*(const u64*)s; d+=8; s+=8; n-=8; } while(n>=8); }
    while(n) { *d++=*s++; n--; }
    return ret;
}
extern int DIntr(void); extern void EIntr(void);
int sceDmaPause(int *p) {
    int intr=DIntr();
    volatile int *status=(volatile int *)0x1000F520;
    volatile int *mask=(volatile int *)0x1000F590;
    int old=*status;
    if (!(old & 0x10000)) *mask=old|0x10000;
    int value=*p;
    *p=value & 0xFFFFFEFF;
    *mask=old;
    if(intr) EIntr();
    return value;
}
extern int WatchDma(int);
int sceDmaWatch(void *p,u32 a1,int mode,int a3) {
    if(mode==1) return *(u32*)((char*)p+0x10)<a1;
    WatchDma(a3); return 0;
}
