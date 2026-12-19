#undef ADXRNA_GetTime
#undef ADXSJD_GetTotalNumSmpl
#undef ADXSJD_GetSfreq
#undef ADXSJD_GetOutBps
s32 ADXRNA_GetTime(s32);
s32 ADXSJD_GetTotalNumSmpl(s32);
s32 ADXSJD_GetSfreq(s32);
s32 ADXSJD_GetOutBps(s32);
void ADXT_GetTimeSfreq(void *arg0, s32 *arg1, s32 *arg2)
{
    u8 v_t;
    v_t = ((u8 *)arg0)[1];
    if ((u32)(v_t - 3) < 2U) {
        ADXRNA_GetTime(*(s32 *)((char *)arg0 + 0xC));
    } else if ((s8)v_t == 5) {
        *arg1 = ADXSJD_GetTotalNumSmpl(*(s32 *)((char *)arg0 + 4));
        *arg2 = ADXSJD_GetSfreq(*(s32 *)((char *)arg0 + 4));
        *arg1 *= 16 / ADXSJD_GetOutBps(*(s32 *)((char *)arg0 + 4));
    } else {
        *arg1 = 0;
        *arg2 = 1;
    }
    *arg1 += *(s32 *)((char *)arg0 + 0x88);
}
