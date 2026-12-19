s32 sceHiGsBlockSize(u32 arg1, u32 arg0, u32 fmt) {
    u32 a, b, c;
    void **p;
    static void *D_00495D30[59] = {
        &&L1, &&L1, &&L2, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef,
        &&L2, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&L3,
        &&L4, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&L1, &&Ldef, &&Ldef,
        &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&L1, &&Ldef, &&Ldef, &&Ldef,
        &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&L1, &&Ldef, &&Ldef, &&Ldef, &&L1, &&L1,
        &&L2, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&Ldef, &&L2
    };
    if (fmt >= 59) goto Ldef;
    p = D_00495D30 + fmt;
    goto *p;
L1: b = 8; c = 8; a = 1; goto common;
L2: b = 16; c = 8; a = 2; goto common;
L3: b = 16; c = 16; a = 4; goto common;
L4: b = 32; c = 16; a = 8; goto common;
Ldef: return 0;
common: {
    u32 w = (arg1 + b - 1) / b;
    u32 h = (arg0 + c - 1) / c;
    w *= c;
    h *= b;
    return (w * h) / a;
}
}
