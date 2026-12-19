typedef struct __siov {
    void *iov_base;
    unsigned int iov_len;
} __siov;

typedef struct __suio {
    __siov *uio_iov;
    int uio_iovcnt;
    int uio_resid;
} __suio;

typedef struct __sFILE {
    unsigned char *_p;          /* 0x00 */
    int _r;                     /* 0x04 */
    int _w;                     /* 0x08 */
    short _flags;               /* 0x0C */
    short _file;                /* 0x0E */
    unsigned char *_bf_base;    /* 0x10 */
    int _bf_size;               /* 0x14 */
    int _lbfsize;               /* 0x18 */
    void *_cookie;              /* 0x1C */
    int (*_read)(void *, void *, int);   /* 0x20 */
    int (*_write)(void *, const void *, int); /* 0x24 */
    int (*_seek)(void *, int, int);      /* 0x28 */
    int (*_close)(void *);               /* 0x2C */
    unsigned char *_ub_base;    /* 0x30 */
    int _ub_size;               /* 0x34 */
    int __pad38[3];             /* 0x38 */
    int _blksize;               /* 0x44 */
    int _off48;                 /* 0x48 */
    int __pad4C;                /* 0x4C */
    int _offset;                /* 0x50 */
    void *_data;                /* 0x54 */
} __sFILE;

#define __SLBF  0x0001
#define __SNBF  0x0002
#define __SWR   0x0008
#define __SSTR  0x0200
#define __SERR  0x0040
#define BUFSIZ  1024

extern int __swsetup(void *);
extern int fflush(void *);
extern void *memchr(const void *, int, unsigned int);
extern void *memmove(void *, const void *, unsigned int);

#define cantwrite(fp)  ((((fp)->_flags & __SWR) == 0 || (fp)->_bf_base == 0) && __swsetup(fp))
#define MIN(a, b)      ((a) < (b) ? (a) : (b))
#define COPY(n)        (void) memmove((void *) fp->_p, (void *) p, (unsigned int)(n))
#define GETIOV(extra_work) \
    while (len == 0) { \
        extra_work; \
        p = (char *) iov->iov_base; \
        len = iov->iov_len; \
        iov++; \
    }

int __sfvwrite(void *arg0, void *arg1) {
    __sFILE *fp = (__sFILE *)arg0;
    __suio *uio = (__suio *)arg1;
    unsigned int len;
    char *p;
    __siov *iov;
    int w, s;
    char *nl;
    int nlknown, nldist;

    if ((len = uio->uio_resid) == 0)
        return 0;
    if (cantwrite(fp))
        return -1;

    iov = uio->uio_iov;
    len = 0;

    if (fp->_flags & __SNBF) {
        do {
            GETIOV(;);
            w = (*fp->_write)(fp->_cookie, p, MIN(len, BUFSIZ));
            if (w <= 0)
                goto err;
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    } else if ((fp->_flags & __SLBF) == 0) {
        do {
            GETIOV(;);
            if (fp->_flags & __SSTR) {
                w = fp->_w;
                if (len < (unsigned int)w)
                    w = len;
                COPY(w);
                fp->_w -= w;
                fp->_p += w;
                w = len;
            } else if (fp->_p > fp->_bf_base && len > (unsigned int)fp->_bf_size) {
                COPY(fp->_bf_size);
                fp->_p += fp->_bf_size;
                if (fflush(fp))
                    goto err;
            } else if (len >= (unsigned int)(w = fp->_bf_size)) {
                w = (*fp->_write)(fp->_cookie, p, w);
                if (w <= 0)
                    goto err;
            } else {
                w = len;
                COPY(w);
                fp->_w -= w;
                fp->_p += w;
            }
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    } else {
        nlknown = 0;
        do {
            GETIOV(nlknown = 0);
            if (!nlknown) {
                nl = (char *) memchr(p, '\n', len);
                nldist = nl ? (int)(nl + 1 - p) : (int)(len + 1);
                nlknown = 1;
            }
            s = MIN(len, nldist);
            w = fp->_w + fp->_bf_size;
            if (fp->_p > fp->_bf_base && s > w) {
                COPY(w);
                fp->_p += w;
                if (fflush(fp))
                    goto err;
            } else if (s >= (w = fp->_bf_size)) {
                w = (*fp->_write)(fp->_cookie, p, w);
                if (w <= 0)
                    goto err;
            } else {
                w = s;
                COPY(w);
                fp->_w -= w;
                fp->_p += w;
            }
            if ((nldist -= w) == 0) {
                if (fflush(fp))
                    goto err;
                nlknown = 0;
            }
            p += w;
            len -= w;
        } while ((uio->uio_resid -= w) != 0);
    }
    return 0;
err:
    fp->_flags |= __SERR;
    return -1;
}
