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
s32 MPVERR_SetCode(M2C_UNK, M2C_UNK, M2C_UNK);
s32 MPVLIB_CheckHn();
s32 MPV_GetVbvBufSiz(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_4;
    s32 var_2;
    if (MPVLIB_CheckHn() != 0) {
        return MPVERR_SetCode(0, 0xFF03020F, 0x3FFFF);
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0x280) << 0xB;
    *arg2 = M2C_FIELD(arg0, s32 *, 0x290);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x27C);
    if (temp_4 == 0x3FFFF) {
        var_2 = -1;
    } else {
        var_2 = (s32)(M2C_FIELD(arg0, s32 *, 0x290) * temp_4) / 1800;
    }
    *arg3 = var_2;
    return 0;
}
