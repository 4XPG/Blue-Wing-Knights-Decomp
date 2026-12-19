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

M2C_UNK mwsfcre_DecMallocCnt(void *);               /* extern */
M2C_UNK mwsfcre_OrgFree();                          /* extern */
M2C_UNK mwsfcre_UsrFree(s32);                       /* extern */

void MWSFD_Free(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x158) != 0) {
        mwsfcre_OrgFree();
    } else {
        mwsfcre_UsrFree(arg1);
    }
    mwsfcre_DecMallocCnt(arg0);
}
