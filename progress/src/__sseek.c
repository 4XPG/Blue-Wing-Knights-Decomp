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

extern s64 _lseek_r(void *, s32, s64, s32);

s64 __sseek(void *ptr, s64 offset, s32 whence) {
    __sFILE *fp = (__sFILE *)ptr;
    s64 ret = _lseek_r(fp->_data, fp->_file, offset, whence);

    if (ret == -1)
        fp->_flags &= 0xEFFF;
    else {
        fp->_flags |= 0x1000;
        fp->_offset = (s32)ret;
    }
    return ret;
}
