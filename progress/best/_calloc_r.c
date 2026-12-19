extern void *_malloc_r(void *, unsigned int);
extern void *memset(void *, int, unsigned int);
void *_calloc_r(void *r, unsigned int n, unsigned int size) {
    unsigned int len;
    unsigned int *q;
    void *p = _malloc_r(r, n * size);
    if (p == 0) return 0;
    len = (*(unsigned int *)((char *)p - 4) & 0xfffffffc) - 4;
    if (len >= 0x25) {
        memset(p, 0, len);
    } else {
        q = (unsigned int *)p;
        if (len >= 0x14) {
            q[0] = 0; q[1] = 0;
            q = (unsigned int *)((char *)p + 8);
            if (len >= 0x1c) {
                q[0] = 0; q = (unsigned int *)((char *)p + 0x10);
                if (len >= 0x24) { q[0] = 0; q = (unsigned int *)((char *)p + 0x18); }
            }
        }
        q[0] = 0; q[1] = 0; q[2] = 0;
    }
    return p;
}
extern double strtod(const char *, char **);
double atof(const char *s) { double v = strtod(s, 0); return v; }
