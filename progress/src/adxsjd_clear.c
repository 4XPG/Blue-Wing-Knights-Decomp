void adxsjd_clear(void *arg0) {
    volatile s32 *p = (volatile s32 *)arg0;
    p[15] = -1;
    p[14] = 0x7fffffff;
    *((volatile s8 *)((char *)arg0 + 3)) = 0;
    p[38] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
    p[16] = 0;
    p[17] = 0;
}
