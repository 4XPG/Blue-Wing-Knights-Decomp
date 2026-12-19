typedef struct {
    int __pad0[14];
    int __sdidinit;         /* 0x38 */
} Reent;

typedef struct __sFILE {
    unsigned char *_p;          /* 0x00 */
    int _r;                     /* 0x04 */
    int _w;                     /* 0x08 */
    unsigned short _flags;      /* 0x0C */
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
    unsigned char *_lb_base;    /* 0x38 */
    int _lb_size;               /* 0x3C */
    unsigned char _ubuf[4];     /* 0x40 */
    int __pad44[4];             /* 0x44 */
    Reent *_data;               /* 0x54 */
} __sFILE;

#define __SRD   0x0004
#define __SWR   0x0008
#define __SRW   0x0010
#define __SEOF  0x0020

extern Reent *D_00415550[4];
extern void __sinit(Reent *);
extern int fflush(__sFILE *);
extern int __submore(__sFILE *);

int ungetc(int c, __sFILE *fp) {
    if (c == -1)
        return -1;

    if (fp->_data == 0)
        fp->_data = D_00415550[0];
    if (fp->_data->__sdidinit == 0)
        __sinit(fp->_data);

    fp->_flags &= ~__SEOF;
    if (!(fp->_flags & __SRD)) {
        if (!(fp->_flags & __SRW))
            return -1;
        if (fp->_flags & __SWR) {
            if (fflush(fp))
                return -1;
            fp->_w = 0;
            fp->_lbfsize = 0;
            fp->_flags &= ~__SWR;
        }
        fp->_flags |= __SRD;
    }

    c &= 0xff;

    if (fp->_ub_base != 0) {
        if (fp->_r >= fp->_ub_size && __submore(fp))
            return -1;
    } else if (fp->_bf_base != 0 && fp->_p > fp->_bf_base && fp->_p[-1] == c) {
        fp->_p--;
        fp->_r++;
        return c;
    } else {
        fp->_lb_base = fp->_p;
        fp->_lb_size = fp->_r;
        fp->_ub_size = 3;
        fp->_ub_base = fp->_ubuf;
        fp->_p = fp->_ubuf + 2;
        fp->_ubuf[2] = c;
        fp->_r = 1;
        return c;
    }
    fp->_p--;
    *fp->_p = c;
    fp->_r++;
    return c;
}
