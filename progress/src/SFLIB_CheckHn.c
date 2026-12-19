extern s32 *D_0041B9A8[4];
s32 SFLIB_CheckHn(char *arg0) {
    D_0041B9A8[0] = (s32 *)arg0;
    if (arg0 == 0) return -1;
    return (*(s32 *)(arg0 + 0x48) != 0) ? 0 : -1;
}

extern s32 SFBUF_SetPrepFlg(char *, s32, s32);
s32 SFMEM_ExecServer(char *arg0) {
    SFBUF_SetPrepFlg(arg0, *(s32 *)(arg0 + 0x1AB4), 1);
    return 0;
}

extern s32 D_0041BB4C[4];
extern s32 SFLIB_CheckHn(char *);
extern s32 SFLIB_SetErr(s32, s32);
extern void sflib_SetErrFnSub(char *, s32, s32);
s32 SFD_SetErrFn(char *arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        sflib_SetErrFnSub((char *)&D_0041BB4C[0], arg1, arg2);
        return 0;
    }
    if (SFLIB_CheckHn(arg0) != 0) return SFLIB_SetErr(0, 0xFF000101);
    sflib_SetErrFnSub(arg0 + 0x98C, arg1, arg2);
    return 0;
}
