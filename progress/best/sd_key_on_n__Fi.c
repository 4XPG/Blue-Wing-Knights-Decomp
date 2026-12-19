extern unsigned long long D_004B3450;
extern unsigned long long D_004B3448;
extern unsigned long long D_004B3458;
extern unsigned long long D_004B3460;
extern float D_01E2A7C0[];

int sd_key_off_n(int vno) {
    unsigned long long bit = 1ULL << vno;
    unsigned long long mask = ~bit;
    D_004B3450 |= bit;
    D_004B3448 &= mask;
    D_004B3458 &= mask;
    D_004B3460 &= mask;
    return 0;
}

int sd_key_on_n(int vno) {
    D_004B3448 |= 1ULL << vno;
    return 0;
}

int sd_set_vol_rate(int vno, float rate) {
    if (vno < 0 || vno >= 0x31) return -1;
    D_01E2A7C0[vno] = rate;
    return 0;
}
