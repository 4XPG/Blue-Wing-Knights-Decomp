void iirflt_set_coef(void *arg0, s16 arg1, s16 arg2) {
    *(s16 *)((s8 *)arg0 + 6) = arg2;
    *(s16 *)((s8 *)arg0 + 4) = arg1;
}

void iirflt_set_delay(void *arg0, s16 arg1, s16 arg2) {
    *(s16 *)((s8 *)arg0 + 0xA) = arg2;
    *(s16 *)((s8 *)arg0 + 8) = arg1;
}

extern int memset(void *, int, unsigned int);
int iirflt_destroy(void *arg0) {
    if (arg0) {
        *(s8 *)arg0 = 0;
        return memset(arg0, 0, 0xC);
    }
}

s16 iirflt_put_sig(void *arg0, s16 arg1) {
    if (!arg0) return arg1;
    s16 a = *(s16 *)((s8 *)arg0 + 4);
    s16 b = *(s16 *)((s8 *)arg0 + 6);
    s16 c = *(s16 *)((s8 *)arg0 + 8);
    s16 d = *(s16 *)((s8 *)arg0 + 0xA);
    s32 t = ((a * c) + (b * d) >> 12) + arg1;
    s16 out = (t >= 0x7FFF) ? 0x7FFF : (t < -0x8000 ? -0x8000 : (s16)t);
    *(u16 *)((s8 *)arg0 + 0xA) = *(u16 *)((s8 *)arg0 + 8);
    *(s16 *)((s8 *)arg0 + 8) = out;
    return out;
}
