extern unsigned int strlen(const char *);
s32 htci_is_inc_colon(s8 *arg0) {
    unsigned int len;
    unsigned int limit;
    unsigned int i;
    len = strlen((const char *)arg0);
    limit = len < 17 ? len : 16;
    for (i = 0; i < limit; ++i) {
        if (arg0[i] == ':') return 1;
    }
    return 0;
}
extern void *memset(void *, int, unsigned int);
extern int strcmp(const char *, const char *);
extern char D_004863A8[];
typedef struct __attribute__((packed)) { volatile s32 v; } packed_s32;
s32 htci_is_bgn_host(void *arg0) {
    char tmp[6];
    memset(tmp, 0, 6);
    ((volatile packed_s32 *)tmp)->v = ((volatile packed_s32 *)arg0)->v;
    tmp[5] = 0;
    return strcmp(tmp, D_004863A8) == 0;
}
s8 conv_cmp_0019C0F8(s8 arg0) {
    s32 result = 0x2f;
    if ((arg0 ^ 0x5c) != 0) result = arg0;
    return result;
}
