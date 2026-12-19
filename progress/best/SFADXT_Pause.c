extern s32 ADXT_DiscardSmpl(s32, s32);
extern s64 ADXT_GetSfreq(s32);
extern void SFTST_GoNextFrame(void *, void *, s32 *, s64);
extern void sfadxt_DoPause(s32);
extern void sfadxt_GetTimeOneFrmAudio(void *, s32 *, s64);
extern s32 sfadxt_IsEndDecinfo(s32);
s32 SFADXT_Pause(void *arg0, s32 arg1) {
    s32 sp10;
    s64 freq;
    s32 dummy;
    s32 *st = *(s32 **)((char *)arg0 + 0x1B74);
    s32 h = *st;
    switch (arg1) {
    case 0:
        st[0x30 / 4] = 0;
    case 1:
        sfadxt_DoPause(arg1);
        break;
    case 2:
        if (sfadxt_IsEndDecinfo(h) != 0) {
            freq = ADXT_GetSfreq(h);
            sfadxt_GetTimeOneFrmAudio(arg0, &sp10, freq);
            {
                s32 v = sp10 + st[0x30 / 4];
                st[0x30 / 4] = v - ADXT_DiscardSmpl(h, v);
            }
            SFTST_GoNextFrame((char *)arg0 + 0xF60, &dummy, &sp10, freq);
        }
        break;
    }
    return 0;
}
