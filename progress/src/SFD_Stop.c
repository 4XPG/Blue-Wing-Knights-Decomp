extern s32 SFLIB_CheckHn();
extern s32 SFLIB_SetErr(s32, s32);
extern s32 SFPLY_Stop(void *);
s32 SFD_Stop(void *arg0) {
    s32 result;
    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000133);
    }
    result = SFPLY_Stop(arg0);
    *(s32 *)((char *)arg0 + 0x44) = 1;
    return result;
}
