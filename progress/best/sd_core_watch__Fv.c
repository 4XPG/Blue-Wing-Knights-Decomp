extern void *sd_get_wp(void);
extern int sdPktGetKeyStatus(char *, int);
extern unsigned long long D_004B3468;
extern unsigned long long D_004B3448;

int sd_core_watch(void) {
    unsigned long long core_bit = 0;
    char *swp = (char *)sd_get_wp();
    sdPktGetKeyStatus(swp + 0x30, 0);
    int i;
    for (i = 0; i < 0x30; i++) {
        unsigned long long mask = 1ULL << i;
        if (D_004B3468 & mask) {
            char *p = swp + i + 0x30;
            if (*p == 3) *p = 0;
            if (D_004B3448 & mask) *p = 1;
            if (*p == 1) core_bit |= mask;
        }
    }
    *(unsigned long long *)(swp + 0x28) = core_bit;
    return 0;
}
