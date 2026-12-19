extern void ADXB_ExecOneWav4(void *);
extern void ADXB_ExecOneWav8(void *);
extern void ADXB_ExecOneWav16(void *);
void ADXB_ExecOneWav(void *arg0) {
    s16 v = *(s16 *)((char *)arg0 + 0x9A);
    if (v == 2) { ADXB_ExecOneWav4(arg0); return; }
    else if (v == 1) { ADXB_ExecOneWav8(arg0); return; }
    else if (v == 0) { ADXB_ExecOneWav16(arg0); return; }
}
