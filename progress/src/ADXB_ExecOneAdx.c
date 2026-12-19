int ADXPD_GetStat(void *hndl);
void ADXPD_ExecHndl(void *hndl);
void ADXPD_Reset(void *hndl);
void ADXB_EvokeDecode(void *arg0);
void ADXB_EndDecode(void *arg0);
typedef int (*ADXB_CB1)(void *, void *, void *, void *);
typedef int (*ADXB_CB2)(void *, void *, void *);
#define F(p, off, type) (*(type *)((char *)(p) + (off)))
void ADXB_ExecOneAdx(void *arg0)
{
    int var_3;
    int temp_2;
    var_3 = F(arg0, 4, int);
    if (var_3 == 1) {
        if (ADXPD_GetStat(F(arg0, 8, void *)) == 0) {
            F(arg0, 0x78, ADXB_CB1)(F(arg0, 0x7C, void *), (char *)arg0 + 0x68, (char *)arg0 + 0x6C, (char *)arg0 + 0x70);
            ADXB_EvokeDecode(arg0);
            F(arg0, 4, int) = 2;
            var_3 = 2;
        } else {
            var_3 = F(arg0, 4, int);
        }
    }
    if (var_3 == 2) {
        ADXPD_ExecHndl(F(arg0, 8, void *));
        temp_2 = ADXPD_GetStat(F(arg0, 8, void *));
        if (temp_2 == 3) {
            ADXB_EndDecode(arg0);
            ADXPD_Reset(F(arg0, 8, void *));
            F(arg0, 0x80, ADXB_CB2)(F(arg0, 0x84, void *), F(arg0, 0x94, void *), F(arg0, 0x90, void *));
            F(arg0, 4, int) = temp_2;
        }
    }
}
