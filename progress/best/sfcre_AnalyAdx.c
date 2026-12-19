typedef signed int s32;
typedef unsigned char u8;

extern s32 sfcre_SerachMpaAau(u8 *out, s32 a, s32 b);
extern s32 sfcre_AnalyAdxAlign4(s32 a, s32 b, s32 c);
extern void *MPS_Create(void);
extern s32 MPS_DecHd(void *h, s32 a, s32 b, s32 *p0, s32 *p1);
extern void MPS_Destroy(void *h);
extern s32 D_00480DC0[];

void sflib_SetErrSub(s32 *p, s32 err)
{
    s32 e = err;
    if (p[2] == 0) {
        p[2] = e;
    }
    if (e != 0) {
        if (p[0] != 0) {
            ((void (*)(s32))p[0])(p[1]);
        }
    }
}

s32 SFCRE_AnalyMpaBitrate(s32 arg0, s32 arg1)
{
    u8 buf[16];
    s32 v;
    s32 ret;

    if (sfcre_SerachMpaAau(buf, arg0, arg1) == 0)
        return -1;
    ret = -1;
    v = D_00480DC0[(buf[0] << 4) + buf[2]];
    if (v != -1)
        ret = v * 1000;
    return ret;
}

s32 sfcre_AnalyAdx(s32 arg0, s32 arg1, s32 arg2)
{
    if (sfcre_AnalyAdxAlign4(arg0, arg1, arg2) != 0)
        return 1;
    if (sfcre_AnalyAdxAlign4(arg0 + 2, arg1 - 2, arg2) != 0)
        return 1;
    if (sfcre_AnalyAdxAlign4(arg0 + 1, arg1 - 1, arg2) != 0)
        return 1;
    return sfcre_AnalyAdxAlign4(arg0 + 3, arg1 - 3, arg2) != 0;
}

s32 sfcre_GetPketData(s32 arg0, s32 arg1)
{
    s32 sp0;
    s32 sp4;
    void *h;
    s32 ret;

    h = MPS_Create();
    ret = arg0 + ((arg1 < 7) ? arg1 : 6);
    if (h != 0) {
        MPS_DecHd(h, arg0, arg1, &sp0, &sp4);
        MPS_Destroy(h);
        ret = arg0 + sp0;
    }
    return ret;
}
