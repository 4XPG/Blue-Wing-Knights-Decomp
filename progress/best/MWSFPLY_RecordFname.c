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

M2C_UNK MWSFSVM_Error(M2C_UNK *, s32);              /* extern */
M2C_UNK strcpy(s32, s32);                           /* extern */
s32 strlen(s32);                                    /* extern */
M2C_UNK strncpy(s32, s32, s32);                     /* extern */
extern M2C_UNK D_0047F978;

void MWSFPLY_RecordFname(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x114) < strlen(arg1)) {
        MWSFSVM_Error(&D_0047F978, arg1);
        strncpy(M2C_FIELD(arg0, s32 *, 0x110), arg1, M2C_FIELD(arg0, s32 *, 0x114));
        return;
    }
    strcpy(M2C_FIELD(arg0, s32 *, 0x110), arg1);
}
