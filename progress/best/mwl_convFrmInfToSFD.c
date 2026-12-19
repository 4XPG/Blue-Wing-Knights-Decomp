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

s32 mwl_convBufFmtToSFD(s32);                       /* extern */
s32 mwl_convPtypeToSFD(s32);                        /* extern */

void mwl_convFrmInfToSFD(void *arg0, void *arg1) {
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;
    s32 temp_21;
    s32 temp_22;
    s32 temp_23;
    s32 temp_2;

    temp_23 = M2C_FIELD(arg0, s32 *, 0);
    temp_22 = M2C_FIELD(arg0, s32 *, 8);
    temp_21 = mwl_convBufFmtToSFD(M2C_FIELD(arg0, s32 *, 4));
    temp_18 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_19 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_20 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_2 = mwl_convPtypeToSFD(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x20) = temp_23;
    M2C_FIELD(arg1, s32 *, 0x1C) = temp_21;
    M2C_FIELD(arg1, s32 *, 0) = temp_22;
    M2C_FIELD(arg1, s32 *, 4) = temp_18;
    M2C_FIELD(arg1, s32 *, 8) = temp_19;
    M2C_FIELD(arg1, s32 *, 0xC) = temp_20;
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg1, s32 *, 0x10) = temp_2;
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg1, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg1, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
}
