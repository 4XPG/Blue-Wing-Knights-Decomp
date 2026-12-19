extern s32 SRD_WaitComplete(void *);
extern unsigned char D_0042CBB0[];
s32 SRD_WaitCompleteVoid(void) { return SRD_WaitComplete(D_0042CBB0); }

extern void SVM_LockVar(void);
extern void SVM_UnlockVar(void);
extern s32 scePrintf(char *);
extern u8 D_00485748[16];
extern u8 D_00485768[16];
void SRD_Break(void *arg0) {
    SVM_LockVar();
    if (arg0 == NULL) {
        scePrintf((char *)D_00485748);
    } else if (*(s32 *)((char *)arg0 + 4) != 1) {
        *(s32 *)((char *)arg0 + 4) = 1;
    } else {
        scePrintf((char *)D_00485768);
    }
    SVM_UnlockVar();
    return;
}

extern s32 SRD_SetHistory(s32);
extern s32 sceCdSync(s32);
void srd_wait_dvd(void) {
    SRD_SetHistory(0x1300);
    sceCdSync(0);
    SRD_SetHistory(0x1301);
    return;
}

void srd_wait(void) {
    s32 i;
    for (i = 0x3FFF; i >= 0; i -= 0x20) {
        ;
    }
}
