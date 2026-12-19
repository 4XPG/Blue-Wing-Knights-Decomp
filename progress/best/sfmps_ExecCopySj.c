void sflib_SetErrSub(s32 *p, s32 err) { if (p[2] == 0) p[2] = err; if (err != 0 && p[0] != 0) ((void (*)(s32))p[0])(p[1]); }

extern s32 sfmps_ExecCopySj(void *, s32, s32);
extern s32 D_0041BBD8[];
s32 sfmps_CopySj(void *p, s32 dst, s32 size) {
    s32 n, rem;
    s32 (*getsize)(void *, s32);
    getsize = *(s32 (**)(void *, s32))(*(s32 *)p + 0x24);
    if (getsize(p, 0) < size) return 0;
    n = sfmps_ExecCopySj(p, dst, size);
    if (n == 0) return 0;
    rem = size - n;
    if (rem > 0 && sfmps_ExecCopySj(p, dst + n, rem) != rem) D_0041BBD8[0]++;
    return 1;
}

extern s32 sfcre_SerachMpaAau(void *, s32, s32);
extern s32 D_00480DB0[];
extern s32 D_00480DC0[];
extern s32 D_00480EC0[];
s32 SFCRE_AnalyAauSiz(s32 a, s32 b) {
    unsigned char tmp[4];
    s32 x, y, z;
    if (sfcre_SerachMpaAau(tmp, a, b) == 0) return -1;
    x = D_00480DC0[tmp[0] * 16 + tmp[2]];
    if (x == -1) return -1;
    y = D_00480EC0[tmp[0] * 4];
    z = D_00480DB0[tmp[3]];
    return (y * x * 1000) / (z * 8);
}

extern s32 MEM_Copy(void *, void *, s32);
s32 sfmps_ExecCopySj(void *p, s32 dst, s32 size) {
    s32 tmp[2];
    s32 (*get)(void *, s32, s32 *);
    s32 (*put)(void *, s32, s32 *);
    get = *(s32 (**)(void *, s32, s32 *))(*(s32 *)p + 0x18);
    get(p, 0, tmp);
    MEM_Copy((void *)tmp[0], (void *)dst, tmp[1]);
    put = *(s32 (**)(void *, s32, s32 *))(*(s32 *)p + 0x20);
    put(p, 1, tmp);
    return tmp[1];
}
