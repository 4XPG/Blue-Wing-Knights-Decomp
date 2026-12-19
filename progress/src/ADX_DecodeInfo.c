s32 ADX_DecodeInfo(u8 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg_sp0, s32 *arg_sp8) {
    s8 temp_8;
    if (arg1 < 0x10) {
        return -1;
    }
    if ((arg0[1] | (arg0[0] << 8)) != 0x8000) {
        return -2;
    }
    *arg2 = (arg0[3] | (arg0[2] << 8)) + 4;
    *arg3 = arg0[4];
    *arg5 = arg0[5];
    *arg4 = arg0[6];
    *arg6 = arg0[7];
    *arg7 = (arg0[8] << 0x18) | (arg0[9] << 0x10) | (arg0[0xA] << 8) | arg0[0xB];
    *arg_sp0 = (arg0[0xC] << 0x18) | (arg0[0xD] << 0x10) | (arg0[0xE] << 8) | arg0[0xF];
    temp_8 = (s8) *arg4;
    if (temp_8 == 0) {
        *arg_sp8 = 0;
    } else {
        *arg_sp8 = (((s8) *arg5 * 8) - 0x10) / temp_8;
    }
    return 0;
}
