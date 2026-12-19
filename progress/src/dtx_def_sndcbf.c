extern int sprintf(char *, const char *, ...);
extern s32 D_0042D444[4];
extern s32 D_00485BB0[4];
void dtx_def_sndcbf(s32 arg0, s8 *buf, s32 count) {
    s32 i = 0;
    if (count > 0) {
        do {
            buf[i] = -0x56;
            i++;
        } while (i < count);
    }
    sprintf((char *)buf, (char *)&D_00485BB0[0], D_0042D444[0]);
    D_0042D444[0] += 1;
}
