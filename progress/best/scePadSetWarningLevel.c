extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, int, int);
extern char D_00779240[0x80];
extern char D_00779480[0x80];
int scePadGetModVersion(void) {
    *(volatile int *)((char *)D_00779480 - 0x6B80) = 0x12;
    if (sceSifCallRpc(D_00779240, 1, 0, D_00779480, 0x80, D_00779480, 0x80, 0, 0) >= 0)
        return *(int *)(D_00779480 + 0xC);
    return 0;
}
int scePadSetWarningLevel(int arg0) {
    *(int *)(D_00779480 + 4) = arg0;
    *(volatile int *)((char *)D_00779480 - 0x6B80) = 0x14;
    if (sceSifCallRpc(D_00779240, 1, 0, D_00779480, 0x80, D_00779480, 0x80, 0, 0) >= 0)
        return *(int *)(D_00779480 + 8);
    return 0;
}
void sceVu0TransposeMatrix(float out[4][4], const float in[4][4]) {
    out[0][0] = in[0][0]; out[0][1] = in[1][0]; out[0][2] = in[2][0]; out[0][3] = in[3][0];
    out[1][0] = in[0][1]; out[1][1] = in[1][1]; out[1][2] = in[2][1]; out[1][3] = in[3][1];
    out[2][0] = in[0][2]; out[2][1] = in[1][2]; out[2][2] = in[2][2]; out[2][3] = in[3][2];
    out[3][0] = in[0][3]; out[3][1] = in[1][3]; out[3][2] = in[2][3]; out[3][3] = in[3][3];
}
