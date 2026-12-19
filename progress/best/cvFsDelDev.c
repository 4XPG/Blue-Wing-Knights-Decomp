extern char D_1BEE1CC[];
extern char D_00484A88[];
extern s32 cvFsError(char *);
#undef strlen
extern u32 strlen(const char *);
#undef strncmp
extern s32 strncmp(const char *, const char *, u32);
void cvFsDelDev(char *s) {
    u32 i;
    u32 n;
    char *p;
    char *base;
    u32 off;
    if (s == 0) { cvFsError(D_00484A88); return; }
    n = strlen(s);
    i = 0;
    p = D_1BEE1CC;
    base = p;
    do {
        off = i * 0x10;
        if (strncmp(s, p, n) == 0) {
            base[off] = 0;
            break;
        }
        p += 0x10;
        i++;
    } while (i < 0x20);
}
