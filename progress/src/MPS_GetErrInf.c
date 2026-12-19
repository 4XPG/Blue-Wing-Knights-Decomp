struct __attribute__((packed, aligned(4))) MPS_ERR {
    s64 a;
    s32 b;
};
extern struct MPS_ERR *D_0041A268[4];
extern int MPSLIB_CheckHn(s32 *);
extern int MPSLIB_SetErr(int, int);

int MPS_GetErrInf(struct MPS_ERR *arg0, struct MPS_ERR *arg1)
{
    if (arg0 == 0) {
        *arg1 = *D_0041A268[0];
    } else if (MPSLIB_CheckHn((s32 *)arg0) != 0) {
        return MPSLIB_SetErr(0, 0xFF020102);
    } else {
        *arg1 = *(struct MPS_ERR *)((char *)arg0 + 4);
    }
    return 0;
}
