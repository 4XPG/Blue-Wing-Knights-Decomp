typedef signed int s32;

void sflib_SetErrSub(s32 *p, s32 err)
{
    if (p[2] == 0) {
        p[2] = err;
    }
    if (err != 0) {
        if (p[0] != 0) {
            ((void (*)(s32, s32))p[0])(p[1], err);
        }
    }
}
