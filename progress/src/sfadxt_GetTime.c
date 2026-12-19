extern s32 SFTIM_ChkRegularTime(void);
extern void sfadxt_GetTimeTst(void *, s32, s32 *, s32 *);
s32 sfadxt_GetTime(void *a, s32 *o1, s32 *o2) {
    s32 *st = *(s32 **)((char *)a + 0x1B74);
    s32 h = *st;
    void *base = (char *)a + 0xF60;
    s32 sp0, sp4;
    s32 r = SFTIM_ChkRegularTime();
    if (!r) return r;
    if (*(s32 *)((char *)a + 0x48) == 4) {
        sfadxt_GetTimeTst(base, h, &sp0, &sp4);
        if (st[9] < sp0) {
            s32 f = sp4;
            st[9] = sp0;
            st[10] = f;
        }
    }
    *o1 = st[9];
    *o2 = st[10];
    return 0;
}
