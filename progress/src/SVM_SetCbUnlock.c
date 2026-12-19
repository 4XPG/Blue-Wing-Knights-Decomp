extern char D_1BF0B60[0x100];
void SVM_SetCbLock(int a, int b) { *(int *)D_1BF0B60 = a; *(int *)(D_1BF0B60 + 4) = b; }

extern char D_1BF0B68[0x100];
void SVM_SetCbUnlock(int a, int b) { *(int *)D_1BF0B68 = a; *(int *)(D_1BF0B68 + 4) = b; }

extern int SVM_Lock();
extern int SVM_Unlock();
extern int D_1BF0B70[4];
int SVM_SetCbErr(int arg0, int arg1) {
    SVM_Lock();
    D_1BF0B70[0] = arg0;
    D_1BF0B70[1] = arg1;
    return SVM_Unlock();
}

struct SVM_BORDER { void (*func)(int); int arg; };
extern struct SVM_BORDER D_1BF0B20[];
void SVM_GotoSvrBorder(int arg0) {
    struct SVM_BORDER *p = &D_1BF0B20[arg0];
    if (p->func == NULL) return;
    p->func(p->arg);
}
