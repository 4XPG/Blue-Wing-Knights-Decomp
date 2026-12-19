extern char D_00487108[];
extern s32 SVM_ItoA(s32, char*, long);
extern unsigned int strlen(const char*);
extern char *strncat(char*, const char*, unsigned int);
s32 SVM_ItoA2(s32 first, s32 second, char *buf, long size) {
    s32 sz = size;
    char *p = buf;
    s32 sec = second;
    SVM_ItoA(first, p, size);
    strncat(p, D_00487108, sz - strlen(p) - 1);
    return SVM_ItoA(sec, p + strlen(p), 4 - strlen(p));
}
