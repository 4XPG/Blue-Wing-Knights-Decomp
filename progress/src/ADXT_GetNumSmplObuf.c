extern int ADXERR_CallErrFunc1(void *);
extern char D_00484640[16];
typedef int (*QueryFn)(void *, int);

int ADXT_GetNumSmplObuf(void *p, int index) {
    void *obj;
    int n;
    int sign;
    if (!p || index < 0) { ADXERR_CallErrFunc1(D_00484640); return -1; }
    obj = *(void **)((char *)p + index * 4 + 0x18);
    if (obj != NULL) {
        n = (*(QueryFn)(*(void ***)obj)[9])(obj, 1);
        sign = ((unsigned)n) >> 31;
        return (n + sign) >> 1;
    }
    return 0;
}
