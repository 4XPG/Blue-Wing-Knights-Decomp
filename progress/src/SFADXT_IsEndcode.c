extern int ADXT_SetOutPan(int);
void SFADXT_SetOutPan(void *arg0) { ADXT_SetOutPan(**(int **)((char *)arg0 + 0x1B74)); }

int SFADXT_IsEndcode(unsigned char *arg0, int arg1, int *arg2) {
    *arg2 = 0x12;
    if (arg1 < 0x12) return 0;
    if (arg0[0] != 0x80) return 0;
    return arg0[1] == 1;
}

extern int litodp(int);
extern int log(int);
extern float dptofp(int);
extern int ADXT_SetTranspose(int, float, int);
void SFADXT_SetSpeed(int arg0, int arg1) {
    float f = (dptofp(log(litodp(arg1))) - 6.907755f) * 1731.234f;
    ADXT_SetTranspose(**(int **)(arg0 + 0x1B74), f, 0x40DD0C54 - ((int)f * 100));
}

extern int strncmp(const char *, const char *, unsigned int);
extern const char D_00480D38[];
int SFADXT_IsHeader(unsigned char *arg0, int arg1, int *arg2) {
    *arg2 = 0x120;
    if (arg1 < 0x120) return 0;
    if (arg0[0] != 0x80) return 0;
    if (arg0[1] != 0) return 0;
    return strncmp((char *)arg0 + 0x11A, D_00480D38, 6) == 0;
}
