unsigned int sceHiGsPageSize(unsigned int arg0, unsigned int arg1, unsigned int fmt) {
    unsigned int a, b, c;
    unsigned int nw, nh;
    switch (fmt) {
    case 0: case 1: case 27: case 36: case 44: case 48: case 49:
        b = 0x40; c = 0x20; a = 1; break;
    case 2: case 10: case 50: case 58:
        b = 0x40; c = 0x40; a = 2; break;
    case 19:
        b = 0x80; c = 0x40; a = 4; break;
    case 20:
        b = 0x80; c = 0x80; a = 8; break;
    default: return 0;
    }
    nw = ((arg0 + b - 1) / b) * c;
    nh = ((arg1 + c - 1) / c) * b;
    return nw * nh / a;
}
