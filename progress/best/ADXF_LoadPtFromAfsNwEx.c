extern void InvalidDCache(int,int);
void ADXF_Ocbi(int a, int b) { InvalidDCache(a, a+b-1); }

extern char D_0041D8F4[8];
extern char D_0041D8F8[0x440];
extern char D_0041DD38[0x400];
extern char D_0041E138[8];
extern char D_0041E140[0x100];
extern char D_0041E240[0x40];
extern char D_0041E260[8], D_0041E264[8], D_0041E268[8], D_0041E26C[8];
extern void ADXF_CloseAll(void);
extern void *memset(void *, int, unsigned int);
void ADXF_Finish(void) {
    int n = *(int *)D_0041D8F4 - 1;
    *(int *)D_0041D8F4 = n;
    if (n != 0) return;
    ADXF_CloseAll();
    *(int *)D_0041E268=0; *(int *)D_0041E26C=-1; *(int *)D_0041E264=0; *(int *)D_0041E138=0; *(int *)D_0041E260=0;
    memset(D_0041E240,0,0x20);
    memset(D_0041E140,0xff,0x100);
    memset(D_0041DD38,0,0x400);
    memset(D_0041D8F8,0,0x440);
}
extern int adxf_LoadPtBothNw(int,int,int,int,int,int,int,int,int);
int ADXF_LoadPtFromAfsNwEx(int a0,int a1,int a2,int a3,int a4,int a5) { return adxf_LoadPtBothNw(a0,a1,a2,0,a4,a3,a4,a5,0); }
extern char D_0041E260[8];
extern char D_0041E240[0x40];
extern char D_0041E140[0x100];
void adxf_SetCmdHstry(int a, int b, int c, int d, int e) {
    int *counter=(int *)D_0041E260;
    int n=*counter;
    int slot=n & 15;
    if (b==0) (*(unsigned short *)(D_0041E240 + a*2))++;
    *counter=slot;
    char *p=D_0041E140+slot*16;
    p[0]=a; p[1]=b;
    *(int *)(p+4)=d;
    *(int *)(p+8)=e;
    *(int *)(p+12)=c;
    ++*counter;
    *(unsigned short *)(p+2)=*(unsigned short *)(D_0041E240+a*2);
}
