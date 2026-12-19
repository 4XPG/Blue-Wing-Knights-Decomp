extern int M2VLIB_CheckHn(void *, int);
extern void M2VERR_SetCode(int, int);
extern void m2vhdec_ParseSj(void *, int);
extern void m2vhdec_SetPicAtr(void *);

void m2v_DecodePicAtr(void *arg0, int arg1) {
    if (M2VLIB_CheckHn(arg0, arg1) != 0) {
        M2VERR_SetCode(0, 0xFF03020C);
        return;
    }
    m2vhdec_ParseSj(arg0, arg1);
    m2vhdec_SetPicAtr(arg0);
    return;
}
