/* identical to mpslib_SetErrFnSub (matched), with its names changed by decompdecomp */
void sflib_SetErrFnSub(s32 *p, s32 a, s32 b) { p[0] = a; p[1] = b; }

extern s32 *D_01BDB84C[4];
int MPSLIB_CheckHn(s32 *arg0) {
    D_01BDB84C[0] = arg0;
    if (arg0 == NULL) return -1;
    return ((*arg0 ^ 1) != 0) ? 0 : -1;
}

struct __attribute__((packed, aligned(4))) MPS_ERR { s64 a; s32 b; };
extern struct MPS_ERR *D_0041A268[4];
extern int MPSLIB_CheckHn(s32 *);
extern int MPSLIB_SetErr(int, int);
int MPS_GetErrInf(struct MPS_ERR *arg0, struct MPS_ERR *arg1) {
    if (arg0 == NULL) {
        *arg1 = *D_0041A268[0];
        return 0;
    }
    if (MPSLIB_CheckHn((s32 *)arg0) != 0) return MPSLIB_SetErr(0, 0xFF020102);
    *arg1 = *(struct MPS_ERR *)((char *)arg0 + 4);
    return 0;
}
