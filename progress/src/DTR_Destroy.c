extern s32 D_0042CC2C[4];
extern char D_0042CC30[16];
extern char D_00485B40[4];
extern char D_00485B58[4];
extern void *memset(void *, int, unsigned int);
extern int scePrintf(const char *, ...);

void DTR_Finish(void) { D_0042CC2C[0]--; }

void DTR_Init(void) {
    scePrintf(D_00485B40, D_0042CC2C[0]);
    if (D_0042CC2C[0] == 0) memset(D_0042CC30, 0, 0x800);
    D_0042CC2C[0]++;
    scePrintf(D_00485B58);
    return;
}

extern void DTR_ExecHndl(s8 *);
extern int DTX_ExecServer(void);
void DTR_ExecServer(void) {
    s32 i;
    s8 *p = (s8 *)D_0042CC30;
    i = 0x1F;
    do {
        if (*p == 1) DTR_ExecHndl(p);
        i -= 1;
        p += 0x40;
    } while (i >= 0);
    DTX_ExecServer();
    return;
}

extern int SJCRS_Lock(void);
extern int SJCRS_Unlock(void);
int DTR_Destroy(s8 *arg0) {
    SJCRS_Lock();
    *arg0 = 0;
    return SJCRS_Unlock();
}
