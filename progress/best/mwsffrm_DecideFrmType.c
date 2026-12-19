void MWSFSVM_Error(const char *);
extern const char D_0047F3B8[];
extern const char D_0047F3E0[];

s32 mwl_convBufFmtFromSFD(u32 arg0) {
    switch (arg0) {
    case 0:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

s32 mwl_convPtypeFromSFD(u32 arg0) {
    switch (arg0) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    default:
        MWSFSVM_Error(D_0047F3B8);
        return 1;
    }
}

s64 mwsffrm_CalcFrmCnt(s64 x, s32 y) {
    return (s32)(x * y / (y * 1000));
}

s32 MWSFD_GetUsePicUsr(void);
s32 MWSFD_IsFrmDivField(s32);

s32 mwsffrm_DecideFrmType(s32 arg0, void *arg1) {
    s32 ret = 0;
    s32 v;

    switch (*(u32 *)((char *)arg1 + 0x3C)) {
    case 1:
    case 2:
        ret = 2;
        break;
    case 3:
        if (*(s32 *)((char *)arg1 + 0x44) == 0) {
            ret = 2;
        }
        break;
    default:
        MWSFSVM_Error(D_0047F3E0);
        break;
    }
    v = MWSFD_GetUsePicUsr();
    if (v == 1) {
        if (MWSFD_IsFrmDivField(arg0) == v) {
            ret = 2;
        }
    }
    return ret;
}
