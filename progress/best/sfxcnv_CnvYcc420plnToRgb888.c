extern s32 sfxcnv_IsCnvUpHalf(s32 *, s32 *, s32 *, s32 *);
extern void sfxcnv_CallYcc420plnToRgb888(s32 *, s32 *, s32 *, s32 *, s32, s32);

void sfxcnv_CnvYcc420plnToRgb888(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 tmp[12];
    s32 extra;
    s32 *p14;
    s32 *p24;

    p14 = arg1 + 5;
    p24 = arg1 + 9;

    tmp[0] = arg1[1];
    tmp[1] = p14[0];
    tmp[2] = p24[0];
    tmp[3] = arg1[2];
    tmp[4] = p14[1];
    tmp[5] = p24[1];
    tmp[8] = arg2;
    tmp[9] = arg1[17];

    if (sfxcnv_IsCnvUpHalf(arg0, arg1, tmp, &tmp[8]) == 1) {
        tmp[10] = arg1[18] / 2;
    } else {
        tmp[10] = arg1[18];
    }

    if (arg0[2] != 0) {
        tmp[11] = arg0[2];
    } else {
        tmp[11] = arg1[2] * 3;
    }

    extra = 0;
    if (arg3 == 1) {
        extra = arg0[14];
    }

    sfxcnv_CallYcc420plnToRgb888(arg0, arg1, tmp, &tmp[8], extra, 1);
}
