extern float D_1E2A880[];

int sd_set_pitch_rate(int vno, float rate) {
    if (vno < 0) return -1;
    if (vno >= 0x31) return -1;
    D_1E2A880[vno] = rate;
    return 0;
}
