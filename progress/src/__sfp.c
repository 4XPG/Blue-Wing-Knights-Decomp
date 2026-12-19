typedef struct __sFILE {
    unsigned char *_p;      /* 0x00 */
    s32 _r;                 /* 0x04 */
    s32 _w;                 /* 0x08 */
    s16 _flags;             /* 0x0C */
    s16 _file;              /* 0x0E */
    void *_bf_base;         /* 0x10 */
    s32 _bf_size;           /* 0x14 */
    s32 _lbfsize;           /* 0x18 */
    void *_cookie;          /* 0x1C */
    s32 __pad20[4];         /* 0x20 */
    void *_ub_base;         /* 0x30 */
    s32 _ub_size;           /* 0x34 */
    s32 __pad38[3];         /* 0x38 */
    s32 _blksize;           /* 0x44 */
    s32 _off48;             /* 0x48 */
    s32 __pad4C;            /* 0x4C */
    s32 _offset;            /* 0x50 */
    void *_data;            /* 0x54 */
} __sFILE;

typedef struct __sglue { struct __sglue *next; s32 niobs; __sFILE *iobs; } __sglue;

typedef struct __reent {
    s32 _errno;             /* 0x00 */
    s32 __pad04[13];
    s32 __sdidinit;         /* 0x38 */
    int (*__cleanup)(void *); /* 0x3C */
    s32 __pad40[0x1D8 / 4 - 16];
    __sglue glue;           /* 0x1D8 */
    __sFILE sf[3];          /* 0x1E4 */
} __reent;

extern void __sinit(void *);
extern void *__sfmoreglue(void *, int);

void *__sfp(void *ptr) {
    __reent *d = (__reent *)ptr;
    __sglue *g;
    __sFILE *fp;
    s32 n;

    if (d->__sdidinit == 0)
        __sinit(d);
    for (g = &d->glue; ; g = g->next) {
        for (fp = g->iobs, n = g->niobs; --n >= 0; fp++)
            if (fp->_flags == 0)
                goto found;
        if (g->next == 0) {
            g->next = (__sglue *)__sfmoreglue(d, 4);
            if (g->next == 0) {
                d->_errno = 12;
                return 0;
            }
            continue;
        }
    }
found:
    fp->_flags = 1;
    fp->_file = -1;
    fp->_data = d;
    fp->_p = 0;
    fp->_w = 0;
    fp->_r = 0;
    fp->_bf_base = 0;
    fp->_bf_size = 0;
    fp->_lbfsize = 0;
    fp->_ub_base = 0;
    fp->_ub_size = 0;
    fp->_blksize = 0;
    fp->_off48 = 0;
    return fp;
}
