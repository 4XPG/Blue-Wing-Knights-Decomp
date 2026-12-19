void m2verr_SetCodeSub(s32 *arg0, s64 arg1) {
    if (arg1 == 0) return;
    arg0[2] = (s32)arg1;
    void (*cb)(s32) = (void (*)(s32))arg0[0];
    if (cb != NULL) cb(arg0[1]);
}

void M2VHDEC_Init(void) {
    s32 var = 0x3F;
    while (var >= 0) var -= 0x20;
}

extern void *memset(void *, int, unsigned int);
void M2VHDEC_InitHn(s32 arg0) {
    char *p = (char *)arg0 + 0x128;
    memset(p, 0, 0x560);
    *(s32 *)(p + 0x4C8) = 0;
    *(s32 *)(p + 0x4CC) = 0;
    *(s32 *)(p + 0x4D0) = 0;
    *(s32 *)(p + 0x4D4) = 0;
    *(s32 *)(p + 0x4D8) = 0;
    *(s32 *)(p + 0x4DC) = 0;
    *(s32 *)(p + 0x4E0) = 0;
    *(s32 *)(p + 0x424) = 0;
}
