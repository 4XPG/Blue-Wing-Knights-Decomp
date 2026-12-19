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
s32 DIntr(void);
s32 EIntr(void);
struct XSifRpc {
    s32 f00;
    s32 f04;
    struct XSifRpc *f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    u8 _pad18[0x38 - 0x18];
    struct XSifRpc *f38;
    s32 f3C;
    struct XSifRpc *f40;
};
s32 sceSifRegisterRpc(struct XSifRpc *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, struct XSifRpc *arg6) {
    struct XSifRpc *temp_2;
    struct XSifRpc *temp_2_2;
    struct XSifRpc *var_3;
    struct XSifRpc *var_4;
    DIntr();
    arg0->f3C = 0;
    arg0->f38 = 0;
    arg0->f00 = arg1;
    temp_2 = arg6->f08;
    arg0->f04 = arg2;
    arg0->f08 = (struct XSifRpc *)arg3;
    arg0->f10 = arg4;
    arg0->f14 = arg5;
    arg0->f40 = arg6;
    if (temp_2 == 0) {
        arg6->f08 = arg0;
    } else {
        var_4 = temp_2;
        var_3 = var_4->f38;
        if (var_3 != 0) {
            do {
                var_4 = var_3;
                temp_2_2 = var_4->f38;
                var_3 = temp_2_2;
            } while (temp_2_2 != 0);
        }
        var_4->f38 = arg0;
    }
    return EIntr();
}
