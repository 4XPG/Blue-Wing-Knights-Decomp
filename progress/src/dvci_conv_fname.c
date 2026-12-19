s64 dvci_getnumtr_lower(void *arg0) { s32 v = (*(s32 *)((char *)arg0+0x14) << 11) & 0xffff0000; return (s64)v; }
extern char D_0042E910[]; extern char D_00485ED0[]; extern char D_00485ED8[];
extern char *strcpy(char *, const char *); extern char *strcat(char *, const char *); extern int strcmp(const char *, const char *); extern unsigned int strlen(const char *); extern void dvci_to_large_to_yen(char *);
void dvci_conv_fname(char *arg0,char *arg1){strcpy(arg1,D_0042E910);if(*arg0!='/'&&*arg0!='\\')strcat(arg1,D_00485ED0);strcat(arg1,arg0);if(strcmp(arg1+strlen(arg1)-2,D_00485ED8)!=0)strcat(arg1,D_00485ED8);return dvci_to_large_to_yen(arg1);}
