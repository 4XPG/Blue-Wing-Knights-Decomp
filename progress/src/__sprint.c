typedef struct {
    unsigned char *_p;
    int _r;
    int _w;
} FILE_t;

extern int __sfvwrite(void *ptr, FILE_t *fp);

int __sprint(void *ptr, void *fpv, void *uio)
{
    FILE_t *fp = (FILE_t *)fpv;
    int ret;

    if (fp->_w == 0) {
        fp->_r = 0;
        return 0;
    }
    ret = __sfvwrite(ptr, fp);
    fp->_w = 0;
    fp->_r = 0;
    return ret;
}
