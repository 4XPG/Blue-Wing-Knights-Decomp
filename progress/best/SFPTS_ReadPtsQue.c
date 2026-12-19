extern int UTY_MemsetDword(void *, int, int);
void sfply_InitPlyInf(void *arg0) {
    UTY_MemsetDword(arg0, 0, 0x10);
    *(int *)((char *)arg0 + 0x0)=0;
    *(int *)((char *)arg0 + 0x24)=0;
    *(int *)((char *)arg0 + 0x4)=0; *(int *)((char *)arg0 + 0x8)=0; *(int *)((char *)arg0 + 0xC)=0;
    *(int *)((char *)arg0 + 0x10)=0; *(int *)((char *)arg0 + 0x14)=0; *(int *)((char *)arg0 + 0x18)=0; *(int *)((char *)arg0 + 0x1C)=0; *(int *)((char *)arg0 + 0x20)=0;
}
extern int sfpts_WritePtsQueSub(void *, void *);
extern int SFLIB_SetErr(int, int);
int SFPTS_WritePtsQue(void *arg0, int arg1, int *arg2) {
    int index = arg1 * 0x1D;
    int *entry = (int *)((char *)arg0 + 0x1178 + (index << 2));
    if (*arg2 < 0) return 0;
    if (*entry == 0) return 0;
    if (sfpts_WritePtsQueSub(entry, arg2) == -1) return SFLIB_SetErr((int)arg0, (int)0xFF000421);
    return 0;
}
int sfpts_WritePtsQueSub(void *arg0, void *arg1) {
    typedef struct { int a,b,c; } PTS;
    int *q=(int*)arg0;
    int ret=-1;
    if(q[2]!=q[1]) {
        int n=q[3]; int next=n+1;
        PTS *dst=(PTS *)(q[0]+n*12);
        *dst=*(PTS*)arg1;
        if(next>=q[1]) next=n-q[1]+1;
        q[3]=next;
        q[2]++;
        ret=0;
    }
    return ret;
}
extern int sfpts_ReadPtsQueSub(void *, unsigned int, void *, int, int);
int SFPTS_ReadPtsQue(void *arg0, int arg1, unsigned int arg2, int *arg3) {
    char *base=(char*)arg0+0x1140;
    int index=arg1*0x1D;
    char *p=base+(index<<2);
    int *queue=(int*)(p+0x10);
    int available=queue[3], start=queue[2];
    *arg3=-1;
    if(*(int*)(p+0x38)) {
        unsigned int end=start+available;
        int limit=arg2<end?(int)arg2:(int)(arg2-available);
        sfpts_ReadPtsQueSub(p+0x38,limit,arg3,start,available);
    }
    return 0;
}
