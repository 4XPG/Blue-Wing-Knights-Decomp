#undef ADXSJD_GetSfreq
#undef ADXSJD_GetDecNumSmpl
#undef ADXRNA_GetNumData
#undef ADXT_GetNumSmplObuf
#undef ADXSJD_GetTotalNumSmpl
#undef ADXSJD_GetOutBps
s32 ADXSJD_GetSfreq(s32);
s32 ADXSJD_GetDecNumSmpl(s32);
s32 ADXRNA_GetNumData(s32);
s32 ADXT_GetNumSmplObuf(void *, s32);
s32 ADXSJD_GetTotalNumSmpl(s32);
s32 ADXSJD_GetOutBps(s32);
void ADXT_GetTimeSfreq2(void *arg0, s32 *arg1, s32 *arg2)
{
    u8 v_t;
    s32 v_16;
    s32 v_17;
    s32 v_t2;
    v_t = ((u8 *)arg0)[1];
    if ((u32)(v_t - 3) < 2U) {
        *arg2 = ADXSJD_GetSfreq(*(s32 *)((char *)arg0 + 4));
        v_16 = ADXSJD_GetDecNumSmpl(*(s32 *)((char *)arg0 + 4));
        v_17 = ADXRNA_GetNumData(*(s32 *)((char *)arg0 + 0xC));
        *arg1 = (v_16 - (v_17 + ADXT_GetNumSmplObuf(arg0, 0))) + *(s32 *)((char *)arg0 + 0xA4);
    } else if ((s8)v_t == 5) {
        *arg1 = ADXSJD_GetTotalNumSmpl(*(s32 *)((char *)arg0 + 4));
        *arg2 = ADXSJD_GetSfreq(*(s32 *)((char *)arg0 + 4));
        v_t2 = *arg1 * (16 / ADXSJD_GetOutBps(*(s32 *)((char *)arg0 + 4)));
        *arg1 = v_t2;
        *arg1 = v_t2 + *(s32 *)((char *)arg0 + 0xA4);
    } else {
        *arg1 = 0;
        *arg2 = 1;
    }
    *arg1 += *(s32 *)((char *)arg0 + 0x88);
}
