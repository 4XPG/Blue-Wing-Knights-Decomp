extern s32 sfadxt_GetNchSfreq(void *, s32 *);
extern s32 SFTIM_GetAudioStartSample(void *, s32);
extern s32 SFSET_GetCond(void *, s32);
extern s32 SFTIM_GetVideoStartSample(void *, s32, s32 *);
extern void SFTIM_SetStartTime(void *, s32, s32);
extern s32 sfadxt_AdjDiscard(s32, s32, s32 *);
extern s32 ADXT_IsEndcode(s32, s32, s32 *);
extern void SFSET_SetCond(void *, s32, s32);
extern s32 sfadxt_InsertSilence(void *, s32, s32);
extern s32 sfadxt_CopyData;

void sfadxt_AdjustSync(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    char *p1B74 = *(char **)((char *)arg0 + 0x1B74);
    char *s1 = (char *)arg0 + 0xCC0;
    s32 *p38 = (s32 *)(p1B74 + 0x38);
    void **p3C = (void **)(p1B74 + 0x3C);
    s32 sp0, sp4, sp8, spC, sp10;
    s32 a, b, t, v, unit, q, m, r, rem = 0;

    *arg3 = 0;
    if (sfadxt_GetNchSfreq(&sp0, &sp4) != 0) {
        *p3C = &sfadxt_CopyData;
        return;
    }
    a = SFTIM_GetAudioStartSample(s1, sp4);
    if (a < 0) return;
    if (SFSET_GetCond(arg0, 5) == 0) {
        SFTIM_SetStartTime(s1, a, sp4);
        *p3C = &sfadxt_CopyData;
        return;
    }
    b = SFTIM_GetVideoStartSample(s1, sp4, &sp8);
    if (b < 0) return;
    SFTIM_SetStartTime(s1, b, sp4);
    t = (b - a) - *p38;
    if (t >= 0) {
        v = (t >> 5) * sp0 * 0x12;
        if (v > 0) {
            spC = 0;
            unit = sp0 * 0x12;
            q = arg2 / unit;
            m = q * unit;
            if (m < v) m = v;
            r = sfadxt_AdjDiscard(arg1, m, &spC);
            rem = v - m;
            *p38 += (r / unit) << 5;
            if (rem > 0) goto cond;
        }
        if (sp8 != 0) {
            *p3C = &sfadxt_CopyData;
            spC = ADXT_IsEndcode(arg1, arg2, &sp10);
        }
    } else {
        if (sp8 != 0) {
            s32 neg = -t;
            s32 n = ((neg < 0 ? neg + 0x1F : neg) >> 5) << 5;
            if (n > 0) {
                s32 ins;
                *p3C = &sfadxt_CopyData;
                ins = sfadxt_InsertSilence(arg0, sp0, n);
                *p38 -= ins;
                if (n - ins > 0) goto end;
            }
            *p3C = &sfadxt_CopyData;
        }
        goto end;
    }
cond:
    if (spC != 0) SFSET_SetCond(arg0, 6, 0);
end:
    *arg3 = rem;
}
