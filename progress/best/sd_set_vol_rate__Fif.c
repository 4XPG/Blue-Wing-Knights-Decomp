extern volatile float D_01E2A7C0[];
int sd_set_vol_rate(int vno, float rate) {
    if (vno < 0) goto bad;
    if (vno >= 0x31) goto bad;
    goto store;
bad:
    return -1;
store:
    D_01E2A7C0[vno] = rate;
    return 0;
}
