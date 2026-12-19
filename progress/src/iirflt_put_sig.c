s16 iirflt_put_sig(void *arg0, s16 arg1) {
    s16 out;
    if (!arg0) goto ret_arg1;
    {
        s16 a = *(s16 *)((s8 *)arg0 + 4);
        s16 b = *(s16 *)((s8 *)arg0 + 6);
        s16 c = *(s16 *)((s8 *)arg0 + 8);
        s16 d = *(s16 *)((s8 *)arg0 + 0xA);
        s32 t = ((a * c) + (b * d) >> 12) + arg1;
        if (t < 0x7FFF) {
            s32 v = -0x8000;
            if (t >= -0x8000) v = t;
            out = (s16)v;
        } else {
            out = 0x7FFF;
        }
        *(u16 *)((s8 *)arg0 + 0xA) = *(u16 *)((s8 *)arg0 + 8);
        *(s16 *)((s8 *)arg0 + 8) = out;
    }
    return out;
ret_arg1:
    return arg1;
}
