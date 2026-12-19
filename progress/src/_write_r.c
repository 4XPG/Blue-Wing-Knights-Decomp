/* identical to _read_r (matched), with its names changed by decompdecomp */
typedef signed int s32;

struct reent_s {
    int _errno;
    char pad0[0x2c];
    int _current_category;
    char *_current_locale;
};

extern int D_1EEC4E0[];
extern int write(int fd, void *buf, int n);

long _write_r(struct reent_s *p, int fd, void *buf, int n)
{
    long ret;

    D_1EEC4E0[0] = 0;
    ret = write(fd, buf, n);
    if (ret == -1) {
        if (D_1EEC4E0[0] != 0)
            p->_errno = D_1EEC4E0[0];
    }
    return ret;
}
