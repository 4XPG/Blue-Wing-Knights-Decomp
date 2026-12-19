extern int SFLIB_CheckHn(void);
extern void SFLIB_SetErr(int, int);
void SFD_SetUsrIsSkipFn(void *arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000124);
        return;
    }
    *(s32 *)((char *)arg0 + 0xCD8) = arg1;
}

void sftim_Tc2Time29D(s32 arg0, s8 *arg1, s32 *arg2, s32 *arg3) {
    s32 t = *(s32 *)(arg1 + 0xC);
    *arg2 = ((((*(s32 *)(arg1 + 0x10) * 0xF) + (t / 10)) * 2) + ((*(s32 *)(arg1 + 8) * 0x1A574) + (t * 0x706)) + (*(s32 *)(arg1 + 0x14) + *(s32 *)(arg1 + 0x18))) * 0x3E8;
    *arg3 = arg0;
}

void sftim_Tc2Time59D(s32 arg0, s8 *arg1, s32 *arg2, s32 *arg3) {
    s32 t = *(s32 *)(arg1 + 0xC);
    *arg2 = ((((*(s32 *)(arg1 + 0x10) * 0x1E) + (t / 10)) * 2) + ((*(s32 *)(arg1 + 8) * 0x34B54) + (t * 0xE0E)) + (*(s32 *)(arg1 + 0x14) + *(s32 *)(arg1 + 0x18))) * 0x3E8;
    *arg3 = arg0;
}

extern void SFTIM_GetTimeOneFrmVideo(s32, s32 *, s32 *);
extern void sftim_AddHnVbIn(s32, s32, s32);
extern void sftim_AddExtClock(s32, s32, s32);
void SFTIM_Pause(s32 arg0, u32 arg1) {
    s32 a, b;
    if (arg1 >= 2U && arg1 == 2) {
        SFTIM_GetTimeOneFrmVideo(arg0, &a, &b);
        sftim_AddHnVbIn(arg0, a, b);
        sftim_AddExtClock(arg0, a, b);
    }
}
