extern void *memset(void *, int, unsigned int);
extern int dvci_init_flist(void);
extern int scePrintf(const char *, ...);
extern int analysis_flist(int, int, int, unsigned int, int);
extern int search_fstate(int, int);
extern int D_0042E8F0[4]; extern int D_0042E908[4];
extern char D_00485F90[16]; extern char D_00485FC0[16]; extern char D_1BEE740[0x1000];
int dvCiSetFcache(int arg0,int arg1,int arg2,unsigned int arg3,int arg4){
 char *p; int result=0; unsigned int n;
 memset(D_1BEE740,0,0x1000);
 if(D_0042E8F0[0]) dvci_init_flist();
 if(!arg0 || !arg2 || !arg1 || !arg3) dvci_init_flist();
 if(!arg0) return result;
 if(!arg2){ if(D_0042E908[0]) return result; p=D_00485F90; goto print; }
 if(!arg1 || !arg3){ if(D_0042E908[0]) return result; p=D_00485FC0; goto print; }
 n=arg3/(arg4+9);
 result=analysis_flist(arg2,arg0,arg1,n,arg4);
 result=search_fstate(arg2,result)*(arg4+1)+n*8;
 return result;
print: scePrintf(p,0); return 0;
}
