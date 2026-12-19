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

s32 MWSFD_GetUsePicUsr(void *);                     /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *, void *);           /* extern */
M2C_UNK SFD_SetPicUsrBuf(s32, s32, s32, s32);       /* extern */
extern M2C_UNK D_0047EF28;
extern M2C_UNK D_0047EF60;

void mwsfcre_AttachPicUsrBuf(void *arg0) {
    s32 temp_17;
    s32 temp_18;
    s32 temp_19;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_5 != NULL) {
        temp_19 = M2C_FIELD(temp_5, s32 *, 8);
        temp_18 = M2C_FIELD(arg0, s32 *, 0x1C) + 4;
        temp_17 = M2C_FIELD(temp_5, s32 *, 0);
        if (M2C_FIELD(temp_5, s32 *, 4) < (temp_18 * temp_19)) {
            MWSFSVM_Error(&D_0047EF60, temp_5);
            return;
        }
        if (MWSFD_GetUsePicUsr(temp_5) != 1) {
            return;
        }
        SFD_SetPicUsrBuf(M2C_FIELD(arg0, s32 *, 0x40), temp_17, temp_18, temp_19);
        return;
    }
    MWSFSVM_Error(&D_0047EF28, temp_5);
}
