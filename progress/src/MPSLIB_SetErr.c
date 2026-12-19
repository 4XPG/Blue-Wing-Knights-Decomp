void MPSLIB_InitErrInf(s32 *p) { p[2] = 0; p[0] = 0; p[1] = 0; }

extern void mpslib_SetErrSub(int);
extern s32 D_0041A268[4];
int MPSLIB_SetErr(int arg0, int arg1) {
    if (arg0 == 0) mpslib_SetErrSub(D_0041A268[0]);
    else mpslib_SetErrSub(arg0 + 4);
    return arg1;
}

struct __attribute__((packed, aligned(4))) MPS_ERR { s64 a; s32 b; };
extern struct MPS_ERR *D_0041A268p[4];
extern int MPSLIB_CheckHn(s32 *);
extern int mpslib_SetErrFnSub(s32 *, s32, s32);
int MPS_GetErrInf(struct MPS_ERR *arg0, struct MPS_ERR *arg1) {
    if (arg0 == NULL) {
        *arg1 = *D_0041A268p[0];
        return 0;
    }
    if (MPSLIB_CheckHn((s32 *)arg0) != 0) return MPSLIB_SetErr(0, 0xFF020102);
    *arg1 = *(struct MPS_ERR *)((char *)arg0 + 4);
    return 0;
}

int MPS_SetErrFn(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        mpslib_SetErrFnSub((s32 *)D_0041A268p[0], arg1, arg2);
        return 0;
    }
    if (MPSLIB_CheckHn((s32 *)arg0) != 0) return MPSLIB_SetErr(0, 0xFF020101);
    mpslib_SetErrFnSub((s32 *)((char *)arg0 + 4), arg1, arg2);
    return 0;
}
