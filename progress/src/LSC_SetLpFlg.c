extern char D_004865C8[16];
extern void LSC_CallErrFunc(char *, ...);
void LSC_SetLpFlg(void *arg0, s32 arg1) {
    if (arg0 == 0) {
        LSC_CallErrFunc(D_004865C8);
        return;
    }
    *(s8 *)((char *)arg0 + 3) = arg1;
}
