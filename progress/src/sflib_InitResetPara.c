void sflib_InitResetPara(char *p) {
    s32 *q = (s32 *)(p + 0x1FC);
    q[1] = 0;
    q[0] = 0;
}
