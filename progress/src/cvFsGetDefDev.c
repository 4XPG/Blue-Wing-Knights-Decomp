extern char D_1BEE3C8[];
char *cvFsGetDefDev(void) { return D_1BEE3C8; }

extern int strlen(const char *);
extern void *memcpy(void *, const void *, unsigned int);
void getDefDev(char *out) {
    int n = strlen(D_1BEE3C8) + 1;
    if (D_1BEE3C8[0] == 0) { out[0] = 0; return; }
    memcpy(out, D_1BEE3C8, n);
}

extern int cvFsError(int *);
extern int releaseCvFsHn(void *);
extern char D_00484BB8[], D_00484BD8[], D_00484BF0[], D_00484C10[];
struct CvObj { void *vt; int handle; };
void cvFsClose(struct CvObj *arg0) {
    int (*fn)(int);
    if (arg0 == 0) { cvFsError((int *)D_00484BB8); return; }
    fn = *(int (**)(int))((char *)arg0->vt + 0x14);
    if (fn == 0) { cvFsError((int *)D_00484BD8); return; }
    fn(arg0->handle);
    releaseCvFsHn(arg0);
}

extern int cvFsError(int *);
int cvFsTell(struct CvObj *arg0) {
    int (*fn)(int);
    int ret = 0;
    if (arg0 == 0) { cvFsError((int *)D_00484BF0); return 0; }
    fn = *(int (**)(int))((char *)arg0->vt + 0x1c);
    if (fn == 0) cvFsError((int *)D_00484C10);
    else ret = fn(arg0->handle);
    return ret;
}
