extern int strlen(const char *);
extern int memcpy(void *, const void *, unsigned int);
extern char D_1BEE3C8[];
int getDefDev(char *out) {
    char *p = D_1BEE3C8;
    int n = strlen(p) + 1;
    if (*p == 0) { *out = 0; return 0; }
    return memcpy(out, p, n);
}
