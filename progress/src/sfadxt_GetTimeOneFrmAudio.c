extern int ADXT_Pause(void *, int);
extern int SFTST_Pause(void *, int);
void sfadxt_WtPause(void *arg0, void *arg1, int arg2) {
    ADXT_Pause(arg0, arg2);
    SFTST_Pause(arg1, arg2);
}

extern int SFTIM_GetTimeOneFrmVideo(void *, int *, int *);
extern int UTY_MulDiv(int, int, int);
void sfadxt_GetTimeOneFrmAudio(void *arg0, int *out, int scale) {
    int numerator, denominator;
    SFTIM_GetTimeOneFrmVideo(arg0, &numerator, &denominator);
    *out = UTY_MulDiv(scale, numerator, denominator);
}

extern int SFLIB_SetErr(void *, int);
void SFADXT_GetWrite(void *self) {
    SFLIB_SetErr(self, 0xFF000C03);
}

extern void *sfadxt_GetHd(void *);
extern int ADXT_InsertHdrSfa(int, int, int, int);
extern int ADXT_SetTimeOfst(int, int);
extern int sfadxt_ExcludeSilence;
int SFADXT_Seek(void *self) {
    void *hd = sfadxt_GetHd(self);
    if (hd == 0) return 0;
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
