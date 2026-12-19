void MWSFSVM_Error(const char *);
extern const char D_0047F3B8[];

s32 mwl_convBufFmtFromSFD(u32 arg0) {
    s32 ret;

    switch (arg0) {
    case 0:
        ret = 1;
        break;
    case 1:
        ret = 3;
        break;
    case 2:
        ret = 2;
        break;
    case 3:
        ret = 3;
        break;
    default:
        ret = 3;
        break;
    }
    return ret;
}

s32 mwl_convPtypeFromSFD(u32 arg0) {
    s32 ret;

    switch (arg0) {
    case 1:
        ret = 1;
        break;
    case 2:
        ret = 2;
        break;
    case 3:
        ret = 3;
        break;
    case 4:
        ret = 4;
        break;
    default:
        MWSFSVM_Error(D_0047F3B8);
        ret = 1;
        break;
    }
    return ret;
}

s64 mwsffrm_CalcFrmCnt(s32 a, s32 b, s32 c) {
    return (s64)a * b / (c * 1000);
}
