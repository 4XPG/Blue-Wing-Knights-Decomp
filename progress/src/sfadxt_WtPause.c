extern int ADXT_Pause(int, int);
extern int SFTST_Pause(int, int);
int sfadxt_WtPause(int arg0, int arg1, int arg2) {
    ADXT_Pause(arg0, arg2);
    return SFTST_Pause(arg1, arg2);
}

extern int SFLIB_SetErr(int);
int SFADXT_GetWrite(void) {
    return SFLIB_SetErr(0xFF000C03);
}

extern void *sfadxt_GetHd(void);
extern int ADXT_InsertHdrSfa(int, int, int, int);
extern int ADXT_SetTimeOfst(int, int);
extern int sfadxt_ExcludeSilence;
int SFADXT_Seek(void *self) {
    void *hd = sfadxt_GetHd();
    if (!hd) return 0;
    void *state = *(void **)((char *)self + 0x1B74);
    int handle = *(int *)state;
    if (*(int *)((char *)state + 0x34) == 0 && *(int *)hd != 0) {
        ADXT_InsertHdrSfa(handle, *(int *)((char *)hd + 0xC), *(int *)((char *)hd + 0x10), *(int *)((char *)hd + 0x14));
        ADXT_SetTimeOfst(handle, 0);
        *(int *)((char *)state + 0x34) = 1;
        *(int **)((char *)state + 0x3C) = &sfadxt_ExcludeSilence;
    }
    return 0;
}
