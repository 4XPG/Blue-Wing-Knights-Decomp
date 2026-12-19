extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern int strcmp(const char *, const char *);
extern char D_004863A8[];
s32 htci_is_bgn_host(void *arg0) {
    char tmp[6];
    memset(tmp, 0, 6);
    memcpy(tmp, arg0, 4);
    tmp[5] = 0;
    return strcmp(tmp, D_004863A8) == 0;
}
