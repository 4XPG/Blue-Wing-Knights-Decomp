extern int sfxzmv_SetTagGrp(void *);
int SFXZ_SetTagInf(void *arg0, s32 arg1, s32 arg2) {
    volatile s32 *p = (volatile s32 *)((char *)arg0 + 8);
    p[2] = arg2;
    p[0] = 1;
    p[1] = arg1;
    return sfxzmv_SetTagGrp(arg0);
}
