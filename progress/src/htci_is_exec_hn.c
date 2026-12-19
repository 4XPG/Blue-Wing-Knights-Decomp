extern s32 D_0042EA9C[4];
extern s32 D_0042EAA0[4];
void htci_call_errfn(s32 arg0, void *arg1) {
    if (((s32 (**)(s32, void *, s32))D_0042EA9C)[0] != NULL)
        ((s32 (**)(s32, void *, s32))D_0042EA9C)[0](D_0042EAA0[0], arg1, arg0);
}

extern s8 D_0042EB10[];
s32 htci_is_exec_hn(void) {
    s8 *p = D_0042EB10;
    s32 i;
    for (i = 0; i < 0xD; i++, p += 0x30) {
        if (p[0] == 1 && p[2] == 2) return 1;
    }
    return 0;
}

extern s32 SRD_SetHistory(s32);
extern s32 SRD_SceIoctl(s32, s32, void *);
s32 htci_is_exec_hn_one(void *arg0) {
    s32 ret;
    SRD_SetHistory(0x4000);
    ret = SRD_SceIoctl(*(s32 *)((char *)arg0 + 0x18), 1, (char *)arg0 + 0x14);
    SRD_SetHistory(0x4001);
    if (ret >= 0) return (*(s32 *)((char *)arg0 + 0x14) != 1);
    return 0;
}

extern void *memset(void *, int, unsigned int);
void htci_zero_padding(void *arg0) {
    s32 a = *(s32 *)((char *)arg0 + 0x24);
    u64 b = *(u64 *)((char *)arg0 + 8);
    s32 sh = a << 11;
    u64 v = (u64)(((*(s32 *)((char *)arg0 + 0x1C)) + a) << 11);
    s64 n = (s64)((v - b) << 0x20) >> 0x20;
    if (b < v) memset((void *)(*(s32 *)((char *)arg0 + 0x20) + sh - n), 0, (unsigned int)n);
}
