s32 sfxcnv_IsCnvUpHalf(void *, s32, s32, s32);
void CFT_Ycc420mbToArgb8888(void *, void *, s32);
void CFT_Ycc420mbToArgb8888UserTable(void *, void *, s32);
void sfxcnv_CnvYcc420mbToArgb8888(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp[12];
    s32 var_2;
    s32 *p4 = (s32 *)((char *)arg1 + 4);
    sp[4] = arg2;
    sp[5] = *(s32 *)((char *)arg1 + 0x44);
    sp[2] = *(s32 *)((char *)arg1 + 0x48);
    sp[0] = p4[0];
    sp[1] = sp[5];
    if (sfxcnv_IsCnvUpHalf(arg0, sp[5], arg2, arg3) == 1) {
        var_2 = *(s32 *)((char *)arg1 + 0x48) / 2;
    } else {
        var_2 = *(s32 *)((char *)arg1 + 0x48);
    }
    sp[6] = var_2;
    var_2 = *(s32 *)((char *)arg0 + 8);
    if (var_2 == 0) {
        var_2 = p4[1] * 4;
    }
    sp[7] = var_2;
    if (arg3 == 1) {
        CFT_Ycc420mbToArgb8888UserTable(sp, &sp[4], *(s32 *)((char *)arg0 + 0x38));
    } else {
        CFT_Ycc420mbToArgb8888(sp, &sp[4], 1);
    }
}
