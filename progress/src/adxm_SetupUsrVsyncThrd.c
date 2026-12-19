typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;

extern s32 D_00421498[];
extern volatile s32 D_0042150C[];
extern u8 D_00421DA0[];
extern s32 D_00428DA8[];
extern u8 D_4BA8F0[];
extern void adxm_usrvsync_proc(void *);
extern s32 CreateThread(s32 *);
extern void StartThread(s32, s32);
extern void ChangeThreadPriority(s32, s32);

void adxm_SetupUsrVsyncThrd(void) {
    s32 tp[12];

    tp[1] = (s32)(void *)adxm_usrvsync_proc;
    tp[2] = (s32)(void *)D_00421DA0;
    tp[3] = 0x1000;
    tp[5] = D_00428DA8[0];
    tp[4] = (s32)(void *)D_4BA8F0;
    D_0042150C[0] = CreateThread(tp);
    D_0042150C[0];
    StartThread(D_0042150C[0], 0);
    ChangeThreadPriority(D_0042150C[0], D_00421498[0]);
}
