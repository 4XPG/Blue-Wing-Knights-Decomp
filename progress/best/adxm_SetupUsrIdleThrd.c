extern s32 D_004214AC[];
extern s32 D_0042151C[];
extern volatile s32 D_00421520[];
extern u8 D_00426DA0[];
extern s32 D_00428DA8[];
extern u8 D_4BA8F0[];
extern void adxm_usridle_proc(void *);
extern s32 CreateThread(s32 *);
extern void StartThread(s32, s32);
extern void ChangeThreadPriority(s32, s32);
extern void adxm_SuspendThread(s32);

s32 adxm_SetupUsrIdleThrd(void) {
    s32 tp[12];

    tp[1] = (s32)(void *)adxm_usridle_proc;
    tp[2] = (s32)(void *)D_00426DA0;
    tp[3] = 0x2000;
    tp[5] = D_00428DA8[0];
    tp[4] = (s32)(void *)D_4BA8F0;
    D_00421520[0] = CreateThread(tp);
    StartThread(D_00421520[0], 0);
    ChangeThreadPriority(D_00421520[0], D_004214AC[0]);
    adxm_SuspendThread(D_00421520[0]);
    return D_0042151C[0];
}
