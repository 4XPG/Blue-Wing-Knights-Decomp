extern int ADXERR_CallErrFunc1(void *);
extern int ADXSJD_GetDefOutVol(int);
extern void ADXRNA_SetOutVol(int, int);
extern char D_00484520[16], D_00484580[16], D_004845B0[16], D_004845E0[16];
void ADXT_SetOutVol(void *p, short vol) {
    int offset;
    if (!p) { ADXERR_CallErrFunc1(D_00484520); return; }
    *(short *)((char *)p + 0x40) = vol;
    offset = ADXSJD_GetDefOutVol(*(int *)((char *)p + 4));
    ADXRNA_SetOutVol(*(int *)((char *)p + 0xC), *(short *)((char *)p + 0x40) + offset);
}
void ADXT_SetSvrFreq(void *p, int freq) {
    if (!p) { ADXERR_CallErrFunc1(D_00484580); return; }
    *(int *)((char *)p + 0x38) = freq;
}
extern int ADXERR_CallErrFunc1(void *, void *, int);
void ADXT_SetReloadTime(void *p, int a, int b, float x) {
    short old;
    int frames, count;
    if (!p) { ADXERR_CallErrFunc1(D_004845B0, p, a); return; }
    old = *(short *)((char *)p + 0x3c);
    frames = (int)(x * (float)b);
    frames = (frames < 0 ? frames + 31 : frames) >> 5;
    count = frames * a * 18;
    count = (count < 0 ? count + 0x7ff : count) >> 11;
    *(short *)((char *)p + 0x3e) = (short)(count < old ? count : old);
}
void ADXT_SetReloadSct(void *p, short n) {
    if (!p) { ADXERR_CallErrFunc1(D_004845E0); return; }
    *(short *)((char *)p + 0x3e) = n;
}
