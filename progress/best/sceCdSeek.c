/* machine draft (m2c) for ee-gcc-2.96 -O1 -G8, tried by autopilot */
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

M2C_UNK SignalSema(s32);                            /* extern */
s32 _sceCd_ncmd_prechk(M2C_UNK);                    /* extern */
s32 sceCdNcmdDiskReady();                           /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
M2C_UNK sceSifWriteBackDCache(s32 *, M2C_UNK);      /* extern */
extern s32 D_004136A8;
extern s32 D_004136B4;
extern s32 D_004136E4;
extern s32 D_00413780;
extern M2C_UNK D_00414850;
extern M2C_UNK _sceCd_cd_callback;

s32 sceCdSeek(s32 arg0) {
    if ((sceCdNcmdDiskReady() != 6) && (_sceCd_ncmd_prechk(9) != 0)) {
        D_00413780 = arg0;
        sceSifWriteBackDCache(&D_00413780, 4);
        D_004136E4 = 4;
        D_004136B4 = 1;
        if (sceSifCallRpc(&D_00414850, 5, 1, &D_00413780, 4, 0, 0, &_sceCd_cd_callback, &D_004136E4) >= 0) {
            return 1;
        }
        D_004136E4 = 0;
        D_004136B4 = 0;
        SignalSema(D_004136A8);
        goto block_6;
    }
block_6:
    return 0;
}
