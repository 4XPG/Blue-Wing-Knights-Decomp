extern int D_0042B8D4[4];
void ADXT_SetupRtimeNumStm(int arg0) { D_0042B8D4[0] = arg0; }

extern int D_0042B8D8[4];
extern int D_0042B8DC[4];
void ADXT_SetupNrmlNumStm(int arg0) { D_0042B8D8[0] = 0x28 - arg0; D_0042B8DC[0] = arg0; }

extern void *memset(void *, int, unsigned int);
extern char D_0042B8F0[0xE60];
int ADXSTM_Init(void) { memset(D_0042B8F0, 0, 0xE60); return 1; }

extern void ADXSJE_ExecHndl(s8 *);
extern s8 D_00429790[8 * 0x2F0];
void ADXSJE_ExecServer(void) {
    s32 i;
    s8 *p = D_00429790;
    i = 7;
    do {
        if (*p == 1) ADXSJE_ExecHndl(p);
        i -= 1;
        p += 0x2F0;
    } while (i >= 0);
}
