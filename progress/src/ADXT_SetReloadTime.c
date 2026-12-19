extern int ADXERR_CallErrFunc1(void *);
extern char D_004845B0[16];

void ADXT_SetReloadTime(void *p, int count, int scale, float rate) {
    int x, frames, units, rounded, limit;
    if (p == 0) { ADXERR_CallErrFunc1(D_004845B0); return; }
    limit = *(short *)((char *)p + 0x3c);
    x = (int)(rate * (float)scale);
    x = (x < 0) ? x + 31 : x;
    frames = x >> 5;
    units = frames * count;
    units = units * 18;
    rounded = units < 0 ? units + 0x7ff : units;
    rounded >>= 11;
    if (rounded < limit) limit = rounded;
    *(short *)((char *)p + 0x3e) = limit;
}
