extern s32 D_00481230[16];

void SFTIM_GetTimeOneFrmVideo(void *arg0, s32 *arg1, s32 *arg2) {
    s32 n = *(s32 *)((char *)arg0 + 0x920);
    if (n == 0) { *arg1 = 0; *arg2 = 0x7512; return; }
    s32 t = D_00481230[n];
    *arg1 = 0x3E8;
    *arg2 = t;
}
