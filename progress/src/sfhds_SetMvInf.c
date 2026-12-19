s32 sfhds_CallS(s32 arg0, u8 arg1, s32 (*func)(s32, u8, s32 *)) {
    s32 out;
    if (func(arg0, arg1, &out) == 0) return -1;
    return out;
}

void sfhds_SetMvInf(void *arg0) {
    s32 *src = (s32 *)((char *)arg0 + 0x98);
    s32 *dst = (s32 *)((char *)arg0 + 0x90C);
    *(s32 *)((char *)dst + 0x24) = src[1];
    *(s32 *)((char *)dst + 0x28) = src[2];
    *(s32 *)((char *)dst + 0x2C) = src[3];
}

s32 SFHDS_GetMuxVerNum(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x78);
    if (p[0] == 0) return 0;
    return p[1] * 100 + p[2];
}

s32 sfhds_CallN(s32 arg0, s32 (*func)(s32, s32 *)) {
    s32 out;
    if (func(arg0, &out) == 0) return -1;
    return out;
}
