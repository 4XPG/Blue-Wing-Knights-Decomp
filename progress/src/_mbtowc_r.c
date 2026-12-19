typedef signed int s32;

struct reent_s {
    int _errno;
    char pad0[0x2c];
    int _current_category;
    char *_current_locale;
};

int _mbtowc_r(struct reent_s *r, int *pwc, const unsigned char *s, unsigned int n)
{
    int dummy;
    int *p;

    p = pwc ? pwc : &dummy;
    if (s == 0)
        return 0;
    if (n == 0)
        return -1;
    *p = *s;
    return *s != 0;
}
