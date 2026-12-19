extern void *sfadxt_GetHd(void *);

s32 sfadxt_GetNchSfreq(s32 arg0, s32 *arg1, s32 *arg2)
{
    s32 *h = (s32 *)sfadxt_GetHd((void *)arg0);
    if (h == 0)
        return -1;
    *arg1 = h[3];
    *arg2 = h[4];
    return 0;
}
