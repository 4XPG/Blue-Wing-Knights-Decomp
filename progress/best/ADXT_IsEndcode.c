extern s32 D_004214B0;
s32 ADXM_GetLockLevel(void) { s32 value = D_004214B0; return value; }
s32 ADXT_IsEndcode(u16 *arg0, s32 arg1, s32 *arg2) {
    s32 len = arg1;
    if (len < 2) return 0;
    s32 word = (s32)*arg0;
    s32 swapped = (word << 8) | (word >> 8);
    if ((swapped & 0xFFFF) != 0x8001) return 0;
    *arg2 = len;
    return 1;
}
