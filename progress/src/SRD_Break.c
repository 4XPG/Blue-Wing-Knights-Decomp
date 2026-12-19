extern void SVM_LockVar(void);
extern void SVM_UnlockVar(void);
extern s32 scePrintf(char *);
extern u8 D_00485748[16];
extern u8 D_00485768[16];
void SRD_Break(void *arg0) {
    SVM_LockVar();
    if (arg0 == NULL) {
        scePrintf((char *)D_00485748);
    } else if (*(s32 *)((char *)arg0 + 4) == 1) {
        scePrintf((char *)D_00485768);
    } else {
        *(s32 *)((char *)arg0 + 4) = 1;
    }
    SVM_UnlockVar();
    return;
}

void srd_wait(void) {
    s32 var_2;
    int new_var;
    var_2 = 0x3FFF;
    do {
        var_2 -= 0x20;
    } while (new_var = var_2 >= 0);
}
