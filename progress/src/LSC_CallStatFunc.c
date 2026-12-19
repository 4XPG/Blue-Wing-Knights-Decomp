typedef char *va_list;
extern int vsprintf(char *, const char *, va_list);
extern char D_0042F008[16], D_0042F00C[16], D_0042F010[0x100];
typedef int (*ErrCb)(int, char *);
void LSC_CallErrFunc(char *fmt, ...) {
    va_list ap;
    ap = (va_list)((char *)__builtin_next_arg(fmt) - 0x38);
    vsprintf(D_0042F010, fmt, ap);
    if (*(int *)D_0042F008) {
        ErrCb cb;
        cb = *(ErrCb *)D_0042F008;
        cb(*(int *)D_0042F00C, D_0042F010);
    }
}

extern s32 D_0042F008b[16];
extern s32 D_0042F00Cb[16];
void LSC_EntryErrFunc(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        D_0042F008[0] = 0;
        D_0042F00C[0] = 0;
        return;
    }
    D_0042F008[0] = arg0;
    D_0042F00C[0] = arg1;
}

extern char D_004865C8[16];
void LSC_SetLpFlg(void *arg0, s8 arg1) {
    if (arg0 == 0) {
        LSC_CallErrFunc(D_004865C8);
        return;
    }
    *(s8 *)((char *)arg0 + 3) = arg1;
}

extern s32 D_0042EFF8[4], D_0042EFFC[4], D_0042F000[4];
void LSC_CallStatFunc(void) {
    if (((void (**)(s32, s32))D_0042EFF8)[0] != 0)
        ((void (**)(s32, s32))D_0042EFF8)[0](D_0042EFFC[0], D_0042F000[0]);
}
