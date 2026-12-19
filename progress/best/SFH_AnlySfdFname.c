typedef signed int s32;
extern int isEffectiveVer(void);
extern void *memset(void *, int, unsigned long);
s32 SFH_AnlySfdFname(void *arg0, void *arg1) {
    s32 ret = 0;
    char *src = (char *)(*(s32 *)((char *)arg0 + 4) + 0x40);
    if (isEffectiveVer()) {
        memset(arg1, 0, 0xD);
        ret = 1;
        __builtin_memcpy(arg1, src, 0xD);
    }
    return ret;
}
