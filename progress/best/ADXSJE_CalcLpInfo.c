extern s32 ADX_CalcHdrInfoLen(s32, s32, s32, s32);
extern s32 adxsje_nsmpl_to_ofst(s32, s32, s32);

void ADXSJE_CalcLpInfo(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6)
{
    s32 n;
    s32 off;
    s32 hdr;
    s32 r;

    n = (arg0 == 1) ? 0x40 : 0x20;
    off = (n - arg1 % n) % n;
    *arg4 = off;
    hdr = ((arg1 + off) / 0x20) * arg0;
    r = ADX_CalcHdrInfoLen(1, 0, 4, 4);
    *arg3 = r + (0x800 - (r + hdr * 0x12 + 4) % 0x800) % 0x800;
    *arg5 = adxsje_nsmpl_to_ofst(arg0, *arg3, arg1 + *arg4);
    *arg6 = adxsje_nsmpl_to_ofst(arg0, *arg3, arg2 + *arg4);
}
