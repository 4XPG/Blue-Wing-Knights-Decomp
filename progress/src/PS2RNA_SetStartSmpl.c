extern s32 scePrintf(void *);
extern unsigned char D_00486D88[];
extern unsigned char D_00486DB0[];
s32 PS2RNA_SetPcmType(void) { return scePrintf(D_00486D88); }
s32 PS2RNA_SetStartSmpl(void) { return scePrintf(D_00486DB0); }

void PS2RNA_GetTime(void *arg0, s32 *p1, s32 *p2) {
    *p1 = 0;
    *p2 = 0xBB80;
}

extern void RNACRS_Lock(void);
extern void RNACRS_Unlock(void);
extern void PS2RNA_ExecHndl(s8 *);
extern void DTR_ExecServer(void);
extern void SJX_ExecServer(void);
extern s8 D_00435308[0x60 * 16];
void PS2RNA_ExecServer(void) {
    s32 i;
    s8 *p;
    s32 one;
    RNACRS_Lock();
    one = 1;
    p = D_00435308;
    i = 0xF;
    do {
        if (*p == one) PS2RNA_ExecHndl(p);
        i--;
        p += 0x60;
    } while (i >= 0);
    RNACRS_Unlock();
    DTR_ExecServer();
    SJX_ExecServer();
    return;
}
