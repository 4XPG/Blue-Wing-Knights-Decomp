extern int sceSifBindRpc(void *, int, int);
extern int _sceCallCode(int, int);
extern int SJCRS_Lock(void);
extern int SJCRS_Unlock(void *);
extern void *memset(void *, int, int);
extern int D_00415B58;
extern int D_000FFFFF;
int sceSifInitIopHeap(void) {
    int *base = (int *)0x776580;
    for (;;) {
        if (sceSifBindRpc(base, (int)0x80000003, 0) < 0) return -1;
        if (base[9] != 0) { D_00415B58 = 0; return 0; }
        int i = (int)&D_000FFFFF;
        do { i += (int)&D_000FFFFF; } while (i != -1);
    }
}
void sceDelDrv(int thisptr) { _sceCallCode(thisptr, 0x10); }
int SJRBF_Destroy(void *arg0) {
    SJCRS_Lock();
    if (arg0 != NULL) {
        memset(arg0, 0, 0x40);
        *(int *)((char *)arg0 + 4) = 0;
    }
    return SJCRS_Unlock(arg0);
}
int SJRBF_Reset(void *arg0) {
    SJCRS_Lock();
    int v = *(int *)((char *)arg0 + 0x20);
    *(int *)((char *)arg0 + 0x34) = 0;
    *(int *)((char *)arg0 + 0x10) = v;
    *(int *)((char *)arg0 + 0x0C) = 0;
    *(int *)((char *)arg0 + 0x14) = 0;
    *(int *)((char *)arg0 + 0x18) = 0;
    *(int *)((char *)arg0 + 0x28) = 0;
    *(int *)((char *)arg0 + 0x2C) = 0;
    *(int *)((char *)arg0 + 0x30) = 0;
    return SJCRS_Unlock(arg0);
}
