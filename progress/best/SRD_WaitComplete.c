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

M2C_UNK SVM_Lock();                                 /* extern */
M2C_UNK SVM_Unlock(s32 *);                          /* extern */
M2C_UNK srd_wait();                                 /* extern */
M2C_UNK srd_wait_dvd(void *);                       /* extern */
M2C_UNK srd_wait_hst(void *);                       /* extern */
extern M2C_UNK D_0042CBB0;
extern s32 D_0042CBEC;
extern s32 D_0042CC0C;

void SRD_WaitComplete(void *arg0) {
    s16 var_16;
    s8 temp_18;
    u8 temp_2;

    var_16 = 0;
loop_2:
    if (var_16 < 0x3E8) {
        SVM_Lock();
        if (D_0042CBEC == 1) {
            SVM_Unlock(&D_0042CBEC);
            srd_wait();
            var_16 += 1;
            goto loop_2;
        }
        D_0042CBEC = 1;
        SVM_Unlock(&D_0042CBEC);
    }
    temp_18 = M2C_FIELD(arg0, s8 *, 2);
    if (temp_18 == 2) {
        temp_2 = (u8) M2C_FIELD(&D_0042CBB0, s8 *, 1);
        if (M2C_FIELD(&D_0042CBB0, s8 *, 1) == 1) {
            srd_wait_dvd(arg0);
        }
        if ((s8) temp_2 == temp_18) {
            srd_wait_hst(arg0);
        }
        if (M2C_FIELD(arg0, s8 *, 2) != 9) {
            M2C_FIELD(arg0, s8 *, 2) = 3;
            D_0042CC0C += 1;
        }
    }
    D_0042CBEC = 0;
}
