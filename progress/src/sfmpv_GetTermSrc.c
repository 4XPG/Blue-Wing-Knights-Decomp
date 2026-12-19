extern int SFBUF_GetTermFlg(void *, s32);
int sfmpv_GetTermSrc(void *arg0) {
    return SFBUF_GetTermFlg(arg0, *(s32 *)((char *)arg0 + 0x1B38));
}
