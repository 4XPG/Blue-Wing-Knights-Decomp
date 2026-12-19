extern void *memset(void *, int, unsigned int);
extern int analysis_flist(int, void *, int, int, int);
extern int dvci_call_errfn(int, void *);
extern int dvci_init_flist(void);
extern int load_flist(int, void *);
extern int scePrintf(const char *, int);
extern int search_fstate(int, int);
extern int D_0042E8F0[4]; extern int D_0042E908[4];
extern char D_00485F90[16], D_00485FC0[16], D_00485FF0[16], D_00486018[16];
extern char D_1BEE740[0x1000];
int dvCiLoadFcache(int arg0,int arg1,unsigned int arg2,int arg3) {
 memset(D_1BEE740,0,0x1000);
 if (D_0042E8F0[0]) dvci_init_flist();
 if (!arg0 || !arg1 || !arg2) dvci_init_flist();
 if (!arg0) return 0;
 if (!arg1) {
   if (!D_0042E908[0]) scePrintf(D_00485F90,0);
   return 0;
 }
 if (!arg2) {
   if (!D_0042E908[0]) scePrintf(D_00485FC0,0);
   return 0;
 }
 if (!load_flist(arg0,D_1BEE740)) {
   if (!D_0042E908[0]) scePrintf(D_00485FF0,arg0);
   dvci_call_errfn(0,D_00486018);
   return 0;
 }
 return (arg2 / (unsigned int)(arg3+9))*8 + search_fstate(arg1,analysis_flist(arg1,D_1BEE740,0x1000,arg2/(unsigned int)(arg3+9),arg3))*(arg3+1);
}
