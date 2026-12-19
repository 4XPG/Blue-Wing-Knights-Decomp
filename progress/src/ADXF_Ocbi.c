extern int InvalidDCache(int,int);
int ADXF_Ocbi(int a, int b) { return InvalidDCache(a, a+b-1); }

extern char D_0041D8F4[16]; extern char D_0041D8F8[0x440]; extern char D_0041DD38[0x400]; extern char D_0041E138[16]; extern char D_0041E140[0x100]; extern char D_0041E240[0x40]; extern char D_0041E260[16], D_0041E264[16], D_0041E268[16], D_0041E26C[16];
extern void ADXF_CloseAll(void); extern void *memset(void *, int, unsigned int);
void ADXF_Finish(void) { int n=*(int*)D_0041D8F4-1; *(int*)D_0041D8F4=n; if(n) return; ADXF_CloseAll(); *(int*)D_0041E268=0; *(int*)D_0041E26C=-1; *(int*)D_0041E264=0; *(int*)D_0041E138=0; *(int*)D_0041E260=0; memset(D_0041E240,0,0x20); memset(D_0041E140,255,0x100); memset(D_0041DD38,0,0x400); memset(D_0041D8F8,0,0x440); }
extern int adxf_LoadPtBothNw(int,int,int,int,int,int,int,int,int);
int ADXF_LoadPtFromAfsNwEx(int a0,int a1,int a2,int a3,int a4,int a5) { return adxf_LoadPtBothNw(a0,0,0,0,a4,a5,0,0,0); }
extern char D_0041E260[16], D_0041E240[0x40], D_0041E140[0x100];
void adxf_SetCmdHstry(int a,int b,int c,int d,int e) { int n=*(int*)D_0041E260; int r=n+((n<0)?15:0); r=(r>>4)<<4; r=n-r; *(int*)D_0041E260=r; if(!b) ++*(unsigned short*)(D_0041E240+a*2); int *p=(int *)(D_0041E140+r*16); ((char*)p)[0]=a; ((char*)p)[1]=b; p[1]=c; p[2]=d; p[3]=e; ++*(int*)D_0041E260; *(unsigned short*)((char*)p+2)=*(unsigned short*)(D_0041E240+a*2); }
