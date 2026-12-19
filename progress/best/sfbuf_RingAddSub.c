s32 SFLIB_LockCs(void *);
s32 SFLIB_UnlockCs(void *);
s32 SFLIB_SetErr(void *, s32);
s32 sfbuf_MoveChunk(void *, s32, s32);
void sfbuf_ResetConti(void *);

s32 sfbuf_RingAddSub(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    char *p = (char *)arg0 + 0x1140;
    p += ((arg1 * 8 - arg1) * 4 + arg1) * 4;
    char *q = p + 0x10;
    s32 h = *(s32 *)(q + 4);
    s32 err = 0;
    s32 result = 0;
    if (*(s32 *)p == 0) return result;
    if (h == 0) return result;
    {
        s32 lock;
        SFLIB_LockCs(&lock);
        s32 moved = sfbuf_MoveChunk((void *)h, arg3, arg2);
        if (moved < arg2) {
            s32 remain = arg2 - moved;
            if (sfbuf_MoveChunk((void *)h, arg3, remain) < remain) {
                err = SFLIB_SetErr(arg0, 0xFF00040B);
            }
        }
        if (arg3 != 1) {
            s32 v = *(s32 *)(q + 0x20);
            if (v >= 0) {
                if (arg1 == arg3) {
                    sfbuf_ResetConti(q);
                } else {
                    *(s32 *)(q + 0x20) = v + arg2;
                }
            }
        }
        s32 v2 = *(s32 *)(q + 0x24);
        if (v2 >= 0) *(s32 *)(q + 0x24) = v2 + arg2;
        SFLIB_UnlockCs(&lock);
        *(s32 *)((char *)arg0 + 0x44) = 1;
        result = err;
    }
    return result;
}
