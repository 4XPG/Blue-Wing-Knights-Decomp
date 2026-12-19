void ADXSTM_SetEos(void *arg0, s32 arg1) {
    s32 t3, t2;
    if (arg1 >= 0) { *(s32 *)((char *)arg0 + 0x2C) = arg1; return; }
    t3 = *(s32 *)((char *)arg0 + 0x10);
    t2 = t3;
    if (t3 < 0) t2 += 0x7FF;
    t2 >>= 11;
    *(s32 *)((char *)arg0 + 0x2C) = t2 + ((t3 - (t2 << 11)) > 0);
}

void ADXSTM_EntryEosFunc(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((char *)arg0 + 0x34) = arg1;
    *(s32 *)((char *)arg0 + 0x38) = arg2;
}
