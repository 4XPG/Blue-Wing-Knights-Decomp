/* identical to setlocale (matched), with its names changed by decompdecomp */
#ifdef __cplusplus
extern "C" {
#endif
extern int strcmp(const char *s1, const char *s2);
extern int lseek(int fd, int pos, int whence);
extern int fstat(int fd, void *st);
#ifdef __cplusplus
}
#endif

struct reent_s {
    int _errno;
    char pad0[0x2c];
    int _current_category;
    char *_current_locale;
};

extern char D_0047C900[];
extern char D_0047C930[];
extern char D_0047C940[];
extern struct reent_s *D_00415550[];
extern int D_1EEC4E0[];

char *_strtod_r(struct reent_s *p, int category, char *locale)
{
    if (locale) {
        if (strcmp(locale, D_0047C940) && strcmp(locale, D_0047C930))
            return 0;
        p->_current_category = category;
        p->_current_locale = locale;
    }
    return D_0047C940;
}

char *_localeconv_r(struct reent_s *p)
{
    return D_0047C900;
}

char *strtod(int category, char *locale)
{
    return _strtod_r(D_00415550[0], category, locale);
}

int _lseek_r(struct reent_s *p, int fd, int pos, int whence)
{
    int ret;

    D_1EEC4E0[0] = 0;
    ret = lseek(fd, pos, whence);
    if (ret == -1) {
        if (D_1EEC4E0[0] != 0)
            p->_errno = D_1EEC4E0[0];
    }
    return ret;
}

int _fstat_r(struct reent_s *p, int fd, void *st)
{
    int ret;

    D_1EEC4E0[0] = 0;
    ret = fstat(fd, st);
    if (ret == -1) {
        if (D_1EEC4E0[0] != 0)
            p->_errno = D_1EEC4E0[0];
    }
    return ret;
}
