extern s32 CreateThread(void *, void *);
extern s32 StartThread(s32, s32);
extern void adxm_SuspendThread(s32);
extern s32 ChangeThreadPriority(s32, s32);
extern void adxm_safe_proc(void);
extern s32 D_00421494[16], D_00421508[16], D_00428DA8[16];
extern s32 D_004215A0[16], D_4BA8F0[16];

void adxm_SetupSafeThrd(void) {
    volatile s32 *ptid = &D_00421508[0];
    struct ThreadParam tp;
    tp.entry = adxm_safe_proc;
    tp.stack = &D_004215A0[0];
    tp.stackSize = 0x800;
    tp.initPriority = D_00428DA8[0];
    tp.gpReg = &D_4BA8F0[0];
    *ptid = CreateThread(&tp, (void *)adxm_safe_proc);
    StartThread(*ptid, 0);
    if (*ptid != 0) adxm_SuspendThread(*ptid);
    ChangeThreadPriority(*ptid, D_00421494[0]);
}
