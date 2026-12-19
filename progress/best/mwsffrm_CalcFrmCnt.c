s32 mwl_convBufFmtFromSFD(u32 arg0) {
    s32 ret;

    if (arg0 == 2) {
        ret = 2;
    } else if (arg0 < 3) {
        ret = (arg0 == 1) ? 3 : 1;
    } else {
        ret = 3;
    }
    return ret;
}

s64 mwsffrm_CalcFrmCnt(s64 x, s64 y) {
    return (s32)(x * y / (y * 1000));
}
