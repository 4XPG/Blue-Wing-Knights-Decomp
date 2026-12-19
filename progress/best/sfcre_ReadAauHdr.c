extern s32 sfhds_IsPrvate2PketStart(s32);
extern s32 SFHDS_IsSfdHeader(s32, s32);
extern s32 sfhds_SetHdrRaw(s32, s32, s32);

s32 SFHDS_SetHdr(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    *arg4 = 0;
    arg2 -= 6;
    arg3 += 6;
    if (arg1 != 2) {
        return 0;
    }
    if (sfhds_IsPrvate2PketStart(arg2)) {
        arg2 -= 0xC;
    } else {
        arg2 -= 2;
        arg3 += 2;
        if (!sfhds_IsPrvate2PketStart(arg2)) {
            return 0;
        }
        arg2 -= 0xC;
    }
    arg3 += 0xC;
    if (!SFHDS_IsSfdHeader(arg2, arg3)) {
        return 0;
    }
    *arg4 = sfhds_SetHdrRaw(arg0, arg2, arg3);
    return 1;
}

void sfcre_ReadAauHdr(u8 *dst, u8 *src) {
    u8 b1;
    u8 b2;
    u8 b3;

    b1 = src[1];
    b2 = src[2];
    b3 = src[3];
    dst[0xA] = b3 & 3;
    dst[0] = (b1 >> 1) & 3;
    dst[1] = b1 & 1;
    dst[2] = b2 >> 4;
    dst[3] = (b2 >> 2) & 3;
    dst[4] = (b2 >> 1) & 1;
    dst[5] = b2 & 1;
    dst[6] = b3 >> 6;
    dst[7] = (b3 >> 4) & 3;
    dst[8] = (b3 >> 3) & 1;
    dst[9] = (b3 >> 2) & 1;
}
