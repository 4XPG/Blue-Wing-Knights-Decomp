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
    int __pad38[2];             /* 0x38 */
    unsigned char _ubuf[4];     /* 0x40 */
    int __pad44[4];             /* 0x44 */
    Reent *_data;               /* 0x54 */
} __sFILE;

#define __SLBF  0x0001
#define __SNBF  0x0002
#define __SRD   0x0004
#define __SWR   0x0008
#define __SRW   0x0010
#define __SEOF   0x0020

extern Reent *D_00415550[16];
extern void __sinit(Reent *);
extern void __smakebuf(__sFILE *);
extern void _free_r(Reent *, void *);

int __swsetup(__sFILE *fp) {
    if (fp->_data == 0)
        fp->_data = D_00415550[0];
    if (!fp->_data->__sdidinit)
        __sinit(fp->_data);
    if ((fp->_flags & __SWR) == 0) {
        if ((fp->_flags & __SRW) == 0)
            return -1;
        if (fp->_flags & __SRD) {
            if (fp->_ub_base != 0) {
                if (fp->_ub_base != fp->_ubuf)
                    _free_r(fp->_data, fp->_ub_base);
                fp->_ub_base = 0;
            }
            fp->_flags &= ~(__SRD | __SEOF);
            fp->_r = 0;
            fp->_p = fp->_bf_base;
        }
        fp->_flags |= __SWR;
    }
    if (fp->_bf_base == 0)
        __smakebuf(fp);
    if (fp->_flags & __SLBF) {
        fp->_w = 0;
        fp->_lbfsize = -fp->_bf_size;
    } else {
        fp->_w = (fp->_flags & __SNBF) ? 0 : fp->_bf_size;
    }
    return 0;
}
