extern void *memset(void *, int, unsigned int);
extern int ADXCRS_Lock(void);
extern int ADXCRS_Unlock(void);
extern s32 D_0041C5D8[4];
extern char D_0041C5E0[16];

void ADXAMP_Destroy(void *arg0) {
    if (arg0 != 0) {
        ADXCRS_Lock();
        memset(arg0, 0, 0x30);
        ADXCRS_Unlock();
        return;
    }
}

void ADXAMP_Finish(void) {
    D_0041C5D8[0]--;
    if (D_0041C5D8[0] == 0) {
        memset(D_0041C5E0, 0, 0x180);
        return;
    }
}

void ADXAMP_Init(void) {
    if (D_0041C5D8[0] == 0) memset(D_0041C5E0, 0, 0x180);
    D_0041C5D8[0]++;
}
