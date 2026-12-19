typedef struct __sFILE {
    unsigned char *_p;                        /* 0x00 */
    s32 _r;                                   /* 0x04 */
    s32 _w;                                   /* 0x08 */
    u16 _flags;                               /* 0x0C */
    s16 _file;                                /* 0x0E */
    void *_bf_base;                           /* 0x10 */
    s32 _bf_size;                             /* 0x14 */
    s32 _lbfsize;                             /* 0x18 */
    void *_cookie;                            /* 0x1C */
    int (*_read)(void *, void *, int);        /* 0x20 */
    int (*_write)(void *, const void *, int); /* 0x24 */
    int (*_seek)(void *, s64, int);           /* 0x28 */
    int (*_close)(void *);                    /* 0x2C */
    s32 __sfpad[8];                           /* 0x30 */
    s32 _offset;                              /* 0x50 */
    void *_data;                              /* 0x54 */
} __sFILE;                                    /* sizeof 0x58 */

typedef struct __sglue {
    struct __sglue *next;                     /* 0x0 */
    s32 niobs;                                /* 0x4 */
    __sFILE *iobs;                            /* 0x8 */
} __sglue;                                    /* sizeof 0xC */

typedef struct __reent {
    s32 __pad0[14];                           /* 0x00 */
    s32 __sdidinit;                           /* 0x38 */
    int (*__cleanup)(void *);                 /* 0x3C */
    s32 __pad1[0x1D8 / 4 - 16];               /* 0x40 */
    __sglue glue;                             /* 0x1D8 */
    __sFILE sf[3];                            /* 0x1E4 */
} __reent;

struct std_wrap {
    static void std(__sFILE *f, s32 flags, s32 file, void *data);
};

extern int _cleanup_r(void *);

void __sinit(void *arg) {
    __reent *s = (__reent *)arg;

    s->__cleanup = _cleanup_r;
    s->__sdidinit = 1;
    std_wrap::std(&s->sf[0], 4, 0, s);
    std_wrap::std(&s->sf[1], 9, 1, s);
    std_wrap::std(&s->sf[2], 0xA, 2, s);
    s->glue.next = 0;
    s->glue.niobs = 3;
    s->glue.iobs = &s->sf[0];
}
