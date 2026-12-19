/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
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

s32 MWSFD_IsEnablePicUsr();                         /* extern */
M2C_UNK MWSFD_SetColAdj(s32, M2C_UNK);              /* extern */
s32 MWSFSFX_IsFrmCcs(s32);                          /* extern */

void mwsffrm_CheckColAdjByFrm(s32 arg0) {
    s32 temp_2;

    temp_2 = MWSFD_IsEnablePicUsr();
    if (temp_2 == 1) {
        if (MWSFSFX_IsFrmCcs(arg0) == temp_2) {
            MWSFD_SetColAdj(arg0, 1);
            return;
        }
        MWSFD_SetColAdj(arg0, 0);
    }
}
