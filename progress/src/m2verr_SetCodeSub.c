/* identical to mpverr_SetCodeSub (matched), with its names changed by decompdecomp */
extern "C" {
s32 m2verr_SetCodeSub(void *arg0, s32 arg1) {
    s32 (*fn)(s32);
    s32 r;
    r = arg1;
    *(s32 *)((char *)arg0 + 8) = r;
    if (r != 0) {
        fn = *(s32 (**)(s32))arg0;
        r = (s32)fn;
        if (fn != NULL) {
            r = fn(*(s32 *)((char *)arg0 + 4));
        }
    }
    return r;
}
}
