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

M2C_UNK cvFsAddDev(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK cvFsEntryErrFunc(M2C_UNK *, M2C_UNK);       /* extern */
M2C_UNK cvFsSetDefDev(M2C_UNK *);                   /* extern */
M2C_UNK dvCiSetRdMode(s32, s32, s32, s32);          /* extern */
M2C_UNK dvCiSetRootDir(s32);                        /* extern */
M2C_UNK memcmp(M2C_UNK *, M2C_UNK *, M2C_UNK, u8, u8, u8, u8); /* extern */
extern M2C_UNK D_0042C750;
extern u8 D_0042C75C;
extern u8 D_0042C75D;
extern u8 D_0042C75E;
extern u8 D_0042C75F;
extern M2C_UNK D_0042C760;
extern M2C_UNK D_004841E8;
extern M2C_UNK adxps2_err_dvd;
extern M2C_UNK dvCiGetInterface;

void ADXPS2_SetupDvdFs(void *arg0) {
    memcmp(&D_0042C750, &D_0042C750, 0x60);
    memcmp(&D_0042C760, &D_0042C760, 0xE8, D_0042C75F, D_0042C75E, D_0042C75C, D_0042C75D);
    cvFsEntryErrFunc(&adxps2_err_dvd, 0);
    cvFsAddDev(&D_004841E8, &dvCiGetInterface, 0);
    cvFsSetDefDev(&D_004841E8);
    if (arg0 != NULL) {
        dvCiSetRdMode(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 4));
        dvCiSetRootDir(M2C_FIELD(arg0, s32 *, 0));
        return;
    }
    dvCiSetRdMode(0, 0, 0, 0);
    dvCiSetRootDir(0);
}
