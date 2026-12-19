/* identical to sfvom_ChkTermFlg (matched), with its names changed by decompdecomp */
extern s32 SFTRN_GetPrepFlg(void *, s32);
extern s32 SFBUF_GetPrepFlg(void *, s32);
extern s32 SFTRN_SetPrepFlg(void *, s32, s32);
extern s32 sfvom_IsPrepEnd(void *);
s32 sfvom_ChkPrepFlg(void *arg0) {
    s32 result;
    result = SFTRN_GetPrepFlg(arg0, 6);
    if (result == 1) return result;
    result = SFBUF_GetPrepFlg(arg0, *(s32 *)((char *)arg0 + 0x1c48));
    if (result != 1) return result;
    result = sfvom_IsPrepEnd(arg0);
    if (result == 0) return result;
    return SFTRN_SetPrepFlg(arg0, 6, 1);
}

extern unsigned int strlen(const char *);
s32 htci_is_inc_colon(s8 *arg0) {
    unsigned int len;
    unsigned int limit;
    unsigned int i;
    len = strlen((const char *)arg0);
    limit = len < 17 ? 16 : len;
    for (i = 0; i < limit; ++i) {
        if (arg0[i] == ':') return 1;
    }
    return 0;
}

extern void *memset(void *, int, unsigned int);
extern int strcmp(const char *, const char *);
extern char D_004863A8[];
typedef struct __attribute__((packed)) { s32 v; } packed_s32;
s32 htci_is_bgn_host(void *arg0) {
    char tmp[6];
    memset(tmp, 0, 6);
    ((packed_s32 *)tmp)->v = ((packed_s32 *)arg0)->v;
    tmp[5] = 0;
    return strcmp(tmp, D_004863A8) == 0;
}

s8 conv_cmp_0019C0F8(s8 arg0) {
    return arg0 == 0x5c ? 0x2f : arg0;
}
