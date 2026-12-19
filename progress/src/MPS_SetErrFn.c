struct __attribute__((packed, aligned(4))) MPS_ERR {
    s64 a;
    s32 b;
};
extern struct MPS_ERR *D_0041A268[4];
extern int MPSLIB_CheckHn(s32 *);
extern int MPSLIB_SetErr(int, int);
extern int mpslib_SetErrFnSub(s32 *, s32, s32);

int MPS_SetErrFn(void *arg0, s32 arg1, s32 arg2)
{
    if (arg0 == 0) {
        mpslib_SetErrFnSub((s32 *)D_0041A268[0], arg1, arg2);
    } else {
        if (MPSLIB_CheckHn((s32 *)arg0) != 0)
            return MPSLIB_SetErr(0, 0xFF020101);
        mpslib_SetErrFnSub((s32 *)((char *)arg0 + 4), arg1, arg2);
    }
    return 0;
}
