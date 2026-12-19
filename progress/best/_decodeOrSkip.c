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

M2C_UNK _decodeOrSkipField(void *, void *);         /* extern */
M2C_UNK _decodeOrSkipFrame(void *, void *);         /* extern */

void _decodeOrSkip(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x174) != 3) {
        _decodeOrSkipField(arg0, arg0);
        return;
    }
    _decodeOrSkipFrame(arg0, arg0);
}
