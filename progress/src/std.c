typedef struct __sFILE {
    unsigned char *_p;                        /* 0x00 */
    s32 _r;                                   /* 0x04 */
    s32 _w;                                   /* 0x08 */
    s16 _flags;                               /* 0x0C */
    s16 _file;                                /* 0x0E */
    void *_bf_base;                           /* 0x10 */
    s32 _bf_size;                             /* 0x14 */
    s32 _lbfsize;                             /* 0x18 */
    void *_cookie;                            /* 0x1C */
    int (*_read)(void *, void *, int);        /* 0x20 */
    int (*_write)(void *, const void *, int); /* 0x24 */
    int (*_seek)(void *, s64, int);           /* 0x28 */
    int (*_close)(void *);                    /* 0x2C */
    s32 __sfpad[9];                           /* 0x30 */
    void *_data;                              /* 0x54 */
} __sFILE;                                    /* sizeof 0x58 */

typedef struct __sglue {
    struct __sglue *next;                     /* 0x0 */
    s32 niobs;                                /* 0x4 */
    __sFILE *iobs;                            /* 0x8 */
} __sglue;                                    /* sizeof 0xC */

extern int __sread(void *, void *, int);
extern int __swrite(void *, const void *, int);
extern int __sseek(void *, s64, int);
extern int __sclose(void *);
extern void *_malloc_r(void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern int _fwalk(void *, int (*)(void *));
extern int fflush(void *);

extern s32 D_00415550[4];

s32 __errno(void) {
    return D_00415550[0];
}

struct std_wrap {
    static void std(__sFILE *ptr, s32 flags, s32 file, void *data);
};

void std_wrap::std(__sFILE *ptr, s32 flags, s32 file, void *data) {
    ptr->_p = 0;
    ptr->_r = 0;
    ptr->_w = 0;
    ptr->_flags = flags;
    ptr->_file = file;
    ptr->_bf_base = 0;
    ptr->_bf_size = 0;
    ptr->_lbfsize = 0;
    ptr->_cookie = ptr;
    ptr->_read = __sread;
    ptr->_write = __swrite;
    ptr->_seek = __sseek;
    ptr->_close = __sclose;
    ptr->_data = data;
}

void *__sfmoreglue(void *d, int n) {
    __sglue *g;
    __sFILE *p;

    g = (__sglue *)_malloc_r(d, sizeof(__sglue) + n * sizeof(__sFILE));
    if (g == 0)
        return 0;
    p = (__sFILE *)(g + 1);
    g->next = 0;
    g->niobs = n;
    g->iobs = p;
    memset(p, 0, n * sizeof(__sFILE));
    return g;
}

int _cleanup_r(void *ptr) {
    return _fwalk(ptr, fflush);
}
