void m2vhdec_SetPicAtr(void *arg0) {
    s32 a, b, c;
    s32 *p = (s32 *)((char *)arg0 + 0x128);
    s32 *q = (s32 *)((char *)arg0 + 0x58);
    q[0] = p[0xB1];
    q[1] = p[0xB2];
    q[2] = p[0xB3];
    q[3] = p[0xB4];
    a = p[0x37]; b = p[0x4];
    q[5] = a; q[4] = b;
    a = p[0x2F]; b = p[0x38];
    q[7] = a; q[6] = b;
    q[8] = p[0x30];
    q[9] = p[0x31];
    q[10] = p[0x32];
    q[11] = p[0x33];
    q[12] = p[0x13D];
    q[13] = p[0x139];
    c = p[0x4F]; a = p[0x46]; b = p[0x13];
    q[14] = a; q[15] = b; q[16] = c;
    q[17] = p[0x47];
    q[18] = p[0x4D];
}
