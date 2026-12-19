extern void *MWSFLIB_GetLibWorkPtr(void);
void mwsfsvr_ExecCbFnDecSvrTop(void) {
    void *p;
    void (*fn)(s32);
    s32 arg;
    p = MWSFLIB_GetLibWorkPtr();
    fn = *(void (**)(s32))((char *)p + 0x40);
    arg = *(s32 *)((char *)p + 0x44);
    if (fn != 0) fn(arg);
}
void mwsfsvr_ExecCbFnDecSvrEnd(void) {
    void *p;
    void (*fn)(s32);
    s32 arg;
    p = MWSFLIB_GetLibWorkPtr();
    fn = *(void (**)(s32))((char *)p + 0x48);
    arg = *(s32 *)((char *)p + 0x4c);
    if (fn != 0) fn(arg);
}
void MWSFD_SetCbDecSvr(s32 cb, s32 argTop, s32 cbEnd, s32 argEnd) {
    void *p = MWSFLIB_GetLibWorkPtr();
    *(s32 *)((char *)p + 0x4c) = argEnd;
    *(s32 *)((char *)p + 0x40) = cb;
    *(s32 *)((char *)p + 0x44) = argTop;
    *(s32 *)((char *)p + 0x48) = cbEnd;
}
extern s32 MWSFSVM_TestAndSet(void *);
extern void SFD_VbIn(void);
extern s32 D_0041A87C[];
extern s32 D_0041B980[];
extern s32 D_0041B984[];
void mwSfdVsync(void) {
    s32 state;
    void *p;
    s32 *flag;
    state = D_0041A87C[0];
    D_0041B980[0]++;
    D_0041B984[0]++;
    if (state == 1) {
        p = MWSFLIB_GetLibWorkPtr();
        flag = (s32 *)((char *)p + 0x58);
        if (MWSFSVM_TestAndSet(flag)) {
            if (D_0041A87C[0] == state) SFD_VbIn();
            *flag = 0;
        }
    }
}
