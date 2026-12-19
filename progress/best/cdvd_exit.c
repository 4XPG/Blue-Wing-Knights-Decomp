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

s32 DIntr();                                        /* extern */
M2C_UNK DeleteSema(s32);                            /* extern */
M2C_UNK EIntr();                                    /* extern */
M2C_UNK SignalSema(s32);                            /* extern */
M2C_UNK sceSifRemoveCmdHandler(M2C_UNK);            /* extern */
extern s32 D_00413694;
extern s32 D_004136A0;
extern s32 D_004136A8;
extern s32 D_004136AC;
extern s32 D_004136B0;
extern s32 D_004136E4;

void cdvd_exit(void) {
    s32 temp_16;

    if (D_00413694 != 0) {
        D_004136E4 = -1;
        SignalSema(D_004136A0);
    }
    DeleteSema(D_004136A8);
    DeleteSema(D_004136AC);
    DeleteSema(D_004136B0);
    DeleteSema(D_004136A0);
    temp_16 = DIntr();
    sceSifRemoveCmdHandler(0x80000012);
    if (temp_16 != 0) {
        EIntr();
    }
}
