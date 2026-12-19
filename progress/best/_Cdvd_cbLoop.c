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

M2C_UNK ExitDeleteThread();                         /* extern */
M2C_UNK WaitSema(s32);                              /* extern */
M2C_UNK scePrintf(M2C_UNK *, M2C_UNK (*)(s32), s32); /* extern */
extern s32 D_00413690;
extern s32 D_00413694;
extern s32 D_004136A0;
extern s32 D_004136B4;
extern s32 D_004136E4;
extern s32 D_004136E8;
extern M2C_UNK D_0047C530;

void _Cdvd_cbLoop(void) {
    M2C_UNK (*temp_3)(s32);
    s32 temp_2;

loop_1:
    WaitSema(D_004136A0);
    temp_2 = D_00413690;
    if (D_004136E4 == -1) {
        D_004136B4 = 0;
        D_004136E4 = 0;
        D_00413694 = 0;
        *(s32 *)0x77238C = 0;
        ExitDeleteThread();
    }
    if (temp_2 > 0) {
        scePrintf(&D_0047C530, *(M2C_UNK (**)(s32))0x772380, D_004136E8);
    }
    temp_3 = *(M2C_UNK (**)(s32))0x772380;
    if ((temp_3 != NULL) && (D_004136E8 != 0)) {
        temp_3(D_004136E8);
    }
    D_004136B4 = 0;
    goto loop_1;
}
