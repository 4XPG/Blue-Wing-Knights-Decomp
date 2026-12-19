extern void LSC_CallErrFunc(const char *);
extern char D_004865C8[];
void LSC_ResetEntry(void *arg0) {
    if (arg0 == 0) {
        LSC_CallErrFunc(D_004865C8);
        return;
    }
    if (*(s8 *)((char *)arg0 + 1) == 0) {
        *(s32 *)((char *)arg0 + 0x1C) = 0;
        *(s32 *)((char *)arg0 + 0x20) = 0;
        *(s32 *)((char *)arg0 + 0x24) = 0;
    }
}
