extern s32 D_52E9C0[];
extern s32 lgDevClose(s32);
void sysLgClose(void) {
    s32 *p = D_52E9C0;
    if (p[0] != -1) {
        lgDevClose(p[0]);
        p[0] = -1;
    }
}
