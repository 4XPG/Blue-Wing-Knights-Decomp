extern "C" {
void SFXA_SetLumiPrm(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    volatile s32 *p = (s32 *)((char *)arg0 + 8);
    p[2] = arg2;
    p[0] = arg3;
    p[1] = arg1;
    *(s32 *)((char *)arg0 + 4) = 1;
}
}
