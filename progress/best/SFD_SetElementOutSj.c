extern int SFLIB_SetErr(int, int);
extern s32 SFLIB_CheckHn(void *);
void SFD_SetElementOutSj(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp;
    if (SFLIB_CheckHn(arg0) != 0) {
        SFLIB_SetErr(0, 0xFF000171);
        return;
    }
    if ((u32)(arg1 - 0xBC) < 0x44U) {
        temp = *(void **)((char *)arg0 + 0x1AEC);
        *(s32 *)((char *)temp + 0x144) = arg3;
        *(s32 *)((char *)temp + arg1 * 4 - 0x2BC) = arg2;
        *(s32 *)((char *)temp + 0x148) = arg4;
    }
}
