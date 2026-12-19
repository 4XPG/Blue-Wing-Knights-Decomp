void m2v_SetPicUsrBuf(void *arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32 *)((char *)arg0 + 0x11C);
    p[0] = arg1;
    p[1] = arg2;
    p[2] = 0;
}

void m2v_GetPicUsr(void *arg0, s32 *arg1, s32 *arg2) {
    s32 *p = (s32 *)((char *)arg0 + 0x11C);
    if (arg1 != 0) *arg1 = p[0];
    if (arg2 != 0) *arg2 = p[2];
}

extern int M2VLIB_CheckHn(int, int);
extern void M2VERR_SetCode(int, int);
extern void m2vhdec_ParseSj(void *, int);
extern void m2vhdec_SetPicAtr(void *);

void m2v_DecodePicAtr(void *arg0, int arg1) {
    if (M2VLIB_CheckHn(0, arg1) != 0) {
        M2VERR_SetCode(0, 0xFF03020C);
        return;
    }
    m2vhdec_ParseSj(arg0, arg1);
    m2vhdec_SetPicAtr(arg0);
}

void m2vhdec_SetPicAtr(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x128);
    s32 *q = (s32 *)((char *)arg0 + 0x58);
    q[0] = p[0xB1];
    q[1] = p[0xB2];
    q[2] = p[0xB3];
    q[3] = p[0xB4];
    q[5] = p[0x37];
    q[4] = p[0x4];
    q[7] = p[0x2F];
    q[6] = p[0x38];
    q[8] = p[0x30];
    q[9] = p[0x31];
    q[10] = p[0x32];
    q[11] = p[0x33];
    q[12] = p[0x13D];
    q[13] = p[0x139];
    q[14] = p[0x46];
    q[15] = p[0x13];
    q[16] = p[0x4F];
    q[17] = p[0x47];
    q[18] = p[0x4D];
}
