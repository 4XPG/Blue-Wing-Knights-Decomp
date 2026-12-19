extern void cvFsEntryErrFunc(void *, s32);
extern char adxps2_err_mem[16];
extern void cvFsAddDev(void *, void *, s32);
extern char D_004841F0[16];
extern s32 mfCiGetInterface[3];
void ADXPS2_SetupMemFs(void) {
    cvFsEntryErrFunc(&adxps2_err_mem, 0);
    cvFsAddDev(&D_004841F0, &mfCiGetInterface, 0);
}
