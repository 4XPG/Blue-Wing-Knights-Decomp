extern s32 SFBUF_RingGetRead(void *, s32, s32 *);
extern s32 sfmpv_ConcatSub(s32, s32);
extern s32 sfmpv_DiscardSec(s32, s32);

void sfmpv_PeekChnk(void *arg0, s32 *arg1) {
    s32 buf[8];
    s32 r = SFBUF_RingGetRead(arg0, *(s32 *)((char *)arg0 + 0x1B38), buf);
    if (r != 0) {
        arg1[0] = 0;
        arg1[1] = 0;
    } else {
        arg1[0] = buf[0];
        arg1[1] = buf[1];
    }
}

s32 sfmpv_Concat(s32 arg0, s32 arg1) {
    s32 r = sfmpv_ConcatSub(arg0, arg1);
    if (r != -1) {
        sfmpv_DiscardSec(arg0, arg1);
        r = 0;
    }
    return r;
}
