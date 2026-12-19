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

M2C_UNK SFSET_SetCond(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK sftrn_BuildAudio(void *, void *);           /* extern */
M2C_UNK sftrn_BuildUsr(void *, void *);             /* extern */
M2C_UNK sftrn_BuildVideo(void *, void *);           /* extern */
M2C_UNK sftrn_ConnBufTrn(M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK sftrn_ConnTrnBufA(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sftrn_ConnTrnBufU(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sftrn_ConnTrnBufV(void *, M2C_UNK, M2C_UNK); /* extern */

void sftrn_BuildSystem(void *arg0, void *arg1) {
    sftrn_ConnBufTrn(0, 1);
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        sftrn_ConnTrnBufV(arg0, 1, 1);
        sftrn_BuildVideo(arg0, arg1);
    } else {
        SFSET_SetCond(arg0, 5, 0);
        M2C_FIELD(arg0, s32 *, 0xB44) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0xC) != 0) {
        sftrn_ConnTrnBufA(arg0, 1, 2);
        sftrn_BuildAudio(arg0, arg1);
    } else {
        SFSET_SetCond(arg0, 6, 0);
        M2C_FIELD(arg0, s32 *, 0xB48) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x20) != 0) {
        sftrn_ConnTrnBufU(arg0, 1, 7);
        sftrn_BuildUsr(arg0, arg1);
    }
}
