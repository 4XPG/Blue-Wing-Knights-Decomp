typedef struct __sFILE {
    unsigned char *_p;
    s32 _r;
    s32 _w;
    u16 _flags;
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

extern s64 _lseek_r(void *, s32, s32, s32);
extern s64 _write_r(void *, s32, void *, s32);

s32 __swrite(void *ptr, void *buf, s32 n) {
    __sFILE *fp = (__sFILE *)ptr;

    if (fp->_flags & 0x100)
        _lseek_r(fp->_data, fp->_file, 0, 2);
    fp->_flags &= 0xEFFF;
    return (s32)_write_r(fp->_data, fp->_file, buf, n);
}
