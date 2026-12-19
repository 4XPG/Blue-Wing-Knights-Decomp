extern s32 SFBUF_GetPrepFlg(void *, s32);
extern s32 SFBUF_SetPrepFlg(void *, s32, s32);
extern s32 sfadxt_IsPrepEnd(void *);

s32 sfadxt_ChkPrepFlg(void *arg0)
{
    s32 *p = (s32 *)((char *)arg0 + 0x1B6C);
    s32 a = p[5], b = p[4];
    if (SFBUF_GetPrepFlg(arg0, a) != 1 && SFBUF_GetPrepFlg(arg0, b) == 1 &&
        sfadxt_IsPrepEnd(arg0) != 0)
        return SFBUF_SetPrepFlg(arg0, a, 1);
}
