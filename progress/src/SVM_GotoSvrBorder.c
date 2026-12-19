struct SVM_BORDER { void (*func)(int); int arg; };
extern struct SVM_BORDER D_1BF0B20[];
void SVM_GotoSvrBorder(int arg0) {
    if (D_1BF0B20[arg0].func == NULL) return;
    D_1BF0B20[arg0].func(D_1BF0B20[arg0].arg);
}
