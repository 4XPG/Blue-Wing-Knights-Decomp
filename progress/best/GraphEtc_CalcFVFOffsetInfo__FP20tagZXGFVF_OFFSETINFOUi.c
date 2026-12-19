extern s32 D_0047A5A0[20];

void GraphEtc_CalcFVFOffsetInfo(struct tagZXGFVF_OFFSETINFO *p, unsigned int fvf) {
    s32 *out = (s32 *)p;
    s32 *tbl = D_0047A5A0;
    s32 sum = 0;
    u32 j;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    out[4] = 0;
    out[5] = 0;
    if (fvf == 0) return;
    for (j = 0; j < 10; j++) {
        s32 mask = tbl[0];
        if (fvf & mask) {
            if (mask == 4) out[0] = sum;
            else if (mask == 2) out[1] = sum;
            else if (mask == 8) out[2] = sum;
            else if (mask == 0x10) out[3] = sum;
            else if (mask == 0x40) out[4] = sum;
            else if (mask == 0x80 || mask == 0x100) out[5] = sum;
            sum += tbl[1];
        }
        tbl += 2;
    }
}
