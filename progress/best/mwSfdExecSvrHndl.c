/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 MWSFD_GetReqSvrBdrLib();                        /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *, s32);              /* extern */
s32 MWSFSVR_GetHnMwplySvrFlg(s32);                  /* extern */
s32 mwsfd_ExecSvrHndl(void *);                      /* extern */
extern s32 D_0041A87C;
extern M2C_UNK D_00480C88;

s32 mwSfdExecSvrHndl(void *arg0) {
    s32 temp_16;

    if (D_0041A87C == 1) {
        if (arg0 == NULL) {
            MWSFSVM_Error(&D_00480C88, D_0041A87C);
            goto block_3;
        }
        temp_16 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_16 == D_0041A87C) {
            if (MWSFSVR_GetHnMwplySvrFlg(D_0041A87C) == temp_16) {
                return 0;
            }
            if (MWSFD_GetReqSvrBdrLib() != temp_16) {
                return mwsfd_ExecSvrHndl(arg0);
            }
block_3:
            return 0;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
