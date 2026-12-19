/* identical to _sbrk_r (matched), with its names changed by decompdecomp */
typedef signed int s32;

struct reent_s {
    int _errno;
    char pad0[0x2c];
    int _current_category;
    char *_current_locale;
};

extern int D_1EEC4E0[];
extern void *close(int incr);

void *_close_r(struct reent_s *p, int incr)
{
    void *ret;

    D_1EEC4E0[0] = 0;
    ret = close(incr);
    if (ret == (void *)-1) {
        if (D_1EEC4E0[0] != 0)
            p->_errno = D_1EEC4E0[0];
    }
    return ret;
}
