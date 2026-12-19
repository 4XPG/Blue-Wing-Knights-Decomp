extern u8 D_0047EE88[];
void MWSFLIB_SetErrCode(s32);
void MWSFSVM_Error(void *);
s32 SFD_SetSupplySj(s32, void *);

void MWSFCRE_SetSupplySj(u8 *arg0) {
    s32 sj;
    s32 handle;
    s32 p[6];

    sj = *(s32 *)(arg0 + 0x128);
    if (sj != 0) {
        handle = *(s32 *)(arg0 + 0x40);
        if (sj == *(s32 *)(arg0 + 0x14C)) {
            p[0] = 1;
            p[1] = sj;
            p[2] = *(s32 *)(arg0 + 0x150);
            p[3] = *(s32 *)(arg0 + 0x154);
            p[4] = 0;
        } else if (sj == *(s32 *)(arg0 + 0x12C)) {
            p[0] = 0;
            p[1] = sj;
            p[2] = *(s32 *)(arg0 + 0x130);
            p[3] = *(s32 *)(arg0 + 0x134);
            p[4] = *(s32 *)(arg0 + 0x138);
        } else {
            p[0] = *(s32 *)(arg0 + 0x13C);
            p[1] = sj;
            p[2] = *(s32 *)(arg0 + 0x140);
            p[3] = *(s32 *)(arg0 + 0x144);
            p[4] = *(s32 *)(arg0 + 0x148);
        }
        p[5] = 0;
        if (SFD_SetSupplySj(handle, p) != 0) {
            MWSFLIB_SetErrCode(-0x138);
            MWSFSVM_Error(D_0047EE88);
        }
    }
}
