typedef struct __sFILE {
    unsigned char *_p;
    s32 _r;
    s32 _w;
    s16 _flags;
    s16 _file;
    void *_bf_base;
    s32 _bf_size;
    s32 _lbfsize;
    void *_cookie;
    int (*_read)(void *, void *, int);
    int (*_write)(void *, const void *, int);
    int (*_seek)(void *, s64, int);
    int (*_close)(void *);
    s32 __sfpad[8];
    s32 _offset;
    void *_data;
} __sFILE;
typedef struct __sglue { struct __sglue *next; s32 niobs; __sFILE *iobs; } __sglue;
typedef struct __reent {
    s32 __pad0[14];
    s32 __sdidinit;
    int (*__cleanup)(void *);
    s32 __pad1[0x1D8 / 4 - 16];
    __sglue glue;
    __sFILE sf[3];
} __reent;

int _fwalk(void *ptr, int (*fn)(void *)) {
    __reent *r = (__reent *)ptr;
    __sglue *g;
    __sFILE *fp;
    s32 n;
    s32 ret = 0;

    for (g = &r->glue; g != 0; g = g->next) {
        for (fp = g->iobs, n = g->niobs; --n >= 0; fp++)
            if (fp->_flags != 0)
                ret |= fn(fp);
    }
    return ret;
}
