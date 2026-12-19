extern int strncmp(const char *, const char *, unsigned int);
extern char D_1BEE1CC[0x20 * 0x10];
int isExistDev(char *a, int n) {
    int i = 0;
    char *p = D_1BEE1CC;
    do {
        if (strncmp(a, p, n) == 0) return 1;
        p += 0x10;
        i++;
    } while (i < 0x20);
    return 0;
}
