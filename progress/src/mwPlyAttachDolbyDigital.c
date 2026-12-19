extern int mwPlyAttachAdx(void *, int, int, int);
int mwPlyAttachDolbyDigital(void *a, int b, int c) { return mwPlyAttachAdx(a, b, c, 1); }
