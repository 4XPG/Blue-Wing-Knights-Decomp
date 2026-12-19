extern s32 ADXT_GetNumSmpl(s32);
extern s32 ADXT_GetSfreq(s32);
extern s32 SFCON_WriteTotSmplQue(void *, s32, s32);

s32 sfadxt_HeadDecCallBack(void *arg0)
{
    s32 *h = *(s32 **)((char *)arg0 + 0x1B74);
    s32 a = *h;
    char *p = (char *)arg0 + 0xCC0;
    if (*(s32 *)(p + 0x1B0) == *(s32 *)(p + 0x1B4)) {
        s32 n = ADXT_GetNumSmpl(a);
        s32 f = ADXT_GetSfreq(a);
        if (n > 0 && f > 0)
            return SFCON_WriteTotSmplQue(arg0, n, f);
    }
}
