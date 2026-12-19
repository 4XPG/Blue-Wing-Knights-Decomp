typedef char *va_list;

struct __sFILE {
  unsigned char *_p;
  int _r;
  int _w;
  short _flags;
  short _file;
  struct { unsigned char *_base; int _size; } _bf;
  int _lbfsize;
  void *_cookie;
  int (*_read)(void *, char *, int);
  int (*_write)(void *, const char *, int);
  long (*_seek)(void *, long, int);
  int (*_close)(void *);
  struct { unsigned char *_base; int _size; } _ub;
  unsigned char _ubuf[12];
  struct { unsigned char *_base; int _size; } _lb;
  int _blksize;
  int _offset;
  void *_data;
};

extern void *D_00415550[16];
extern unsigned int strlen(const char *);
extern int eofread(void *, char *, int);
extern int __svfscanf(struct __sFILE *, const char *, va_list);
extern int vfprintf(struct __sFILE *, const char *, va_list);

int sscanf(const char *str, const char *fmt, ...)
{
    int ret;
    va_list ap;
    struct __sFILE f;

    f._flags = 0x4;
    f._bf._base = f._p = (unsigned char *) str;
    f._bf._size = f._r = strlen(str);
    f._read = eofread;
    f._ub._base = 0;
    f._lb._base = 0;
    f._data = D_00415550[0];
    ap = (va_list) ((char *) __builtin_next_arg(fmt) - 0x30);
    ret = __svfscanf(&f, fmt, ap);
    return ret;
}

int sprintf(char *str, const char *fmt, ...)
{
    int ret;
    va_list ap;
    struct __sFILE f;

    f._flags = 0x208;
    f._bf._base = f._p = (unsigned char *) str;
    f._bf._size = f._w = 0x7FFFFFFF;
    f._data = D_00415550[0];
    ap = (va_list) ((char *) __builtin_next_arg(fmt) - 0x30);
    ret = vfprintf(&f, fmt, ap);
    *f._p = 0;
    return ret;
}

int _sprintf_r(void *ptr, char *str, const char *fmt, ...)
{
    int ret;
    va_list ap;
    struct __sFILE f;

    f._flags = 0x208;
    f._bf._base = f._p = (unsigned char *) str;
    f._bf._size = f._w = 0x7FFFFFFF;
    f._data = ptr;
    ap = (va_list) ((char *) __builtin_next_arg(fmt) - 0x28);
    ret = vfprintf(&f, fmt, ap);
    *f._p = 0;
    return ret;
}
