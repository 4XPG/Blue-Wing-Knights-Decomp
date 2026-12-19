extern "C" {
extern int memset(void *, int, unsigned int);
extern int vsprintf(char *, char *, void *);
}
typedef struct { volatile s32 value; s32 pad[2]; } Big;
extern char D_0043C0C0[0x80];
extern Big D_1BF0B70;
extern "C" void SVM_CallErr(s32 fmt, ...) {
    char *ap = (char *)((char *)&fmt + 8);
    memset(D_0043C0C0, 0, 0x80);
    vsprintf(D_0043C0C0, (char *)fmt, ap);
    if (D_1BF0B70.value) {
        ((void (*)(s32, char *))D_1BF0B70.value)(*(s32 *)((char *)&D_1BF0B70 + 4), D_0043C0C0);
    }
}
