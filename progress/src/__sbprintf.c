typedef struct {
    int __pad0[14];
    int __sdidinit;
} Reent;

typedef struct __sFILE {
    unsigned char *_p;
    int _r;
    int _w;
    unsigned short _flags;
    short _file;
    unsigned char *_bf_base;
    int _bf_size;
    int _lbfsize;
    void *_cookie;
    int (*_read)(void *, void *, int);
    int (*_write)(void *, const void *, int);
    int (*_seek)(void *, int, int);
    int (*_close)(void *);
    unsigned char *_ub_base;
    int _ub_size;
    unsigned char *_lb_base;
    int _lb_size;
    unsigned char _ubuf[4];
    int __pad44[4];
    Reent *_data;
} __sFILE;

extern int vfprintf(__sFILE *, const char *, void *);
extern int fflush(__sFILE *);

int __sbprintf(__sFILE *fp, const char *fmt, void *ap) {
    int ret;
    __sFILE fake;
    unsigned char buf[1024];

    fake._data = fp->_data;
    fake._flags = fp->_flags & ~2;
    fake._file = fp->_file;
    fake._cookie = fp->_cookie;
    fake._write = fp->_write;
    fake._p = buf;
    fake._w = 1024;
    fake._bf_base = buf;
    fake._bf_size = 1024;
    fake._lbfsize = 0;
    ret = vfprintf(&fake, fmt, ap);
    if (ret >= 0 && fflush(&fake))
        ret = -1;
    if (fake._flags & 0x40)
        fp->_flags |= 0x40;
    return ret;
}
