extern int D_0041D7E0[4];
void ADX_SetDecodeSteAsMonoSw(int arg0) { D_0041D7E0[0] = arg0; }

s32 ADX_CalcHdrInfoLen(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 temp_3 = arg2 + arg3;
    if (arg0 == 0) {
        return (((u32)(arg1 + temp_3 + 0x21) / arg3) * arg3) - arg2;
    }
    return (((u32)(arg1 + temp_3 + 0x39) / arg3) * arg3) - arg2;
}

s32 ADX_DecodeFooter(void *arg0, s32 arg1, s16 *arg2) {
    s32 var_2 = -1;
    if (arg1 >= 0x10) {
        u16 temp_3 = *(u16 *)arg0;
        var_2 = -2;
        if ((((temp_3 >> 8) | (temp_3 << 8)) & 0xFFFF) == 0x8001) {
            var_2 = 0;
            *arg2 = (*(u8 *)((char *)arg0 + 3) | ((*(u16 *)((char *)arg0 + 2) << 8) & ~0xFF)) + 4;
        }
    }
    return var_2;
}
