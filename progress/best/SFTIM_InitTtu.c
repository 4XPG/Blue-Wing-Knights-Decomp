extern void UTY_MemsetDword(void *, s32, s32);
void sfply_InitMvInf(void *arg0) {
    UTY_MemsetDword(arg0, 0, 16);
    *(s32 *)((char *)arg0 + 0x2C) = -1;
    *(s32 *)((char *)arg0 + 0x1C) = 1;
    *(s32 *)((char *)arg0 + 0x24) = -1;
    *(s32 *)((char *)arg0 + 0x28) = -1;
}

void SFSET_GetTrHn(s32 arg0, s32 arg1, s32 *arg2) {
    s32 *p = *(s32 **)((char *)(arg0 + arg1 * 0x44) + 0x1AA8);
    *arg2 = p ? *p : 0;
}

extern s32 SFLIB_CheckHn(void *);
extern s32 SFLIB_SetErr(s32, s32);
s32 SFD_GetSofdecHeader(void *arg0, void **arg1, s32 *arg2) {
    if (SFLIB_CheckHn(arg0))
        return SFLIB_SetErr(0, 0xFF00011C);
    if (*(s32 *)((char *)arg0 + 0x78)) {
        *arg1 = (char *)arg0 + 0x10C;
        *arg2 = *(s32 *)((char *)arg0 + 0x108);
    } else {
        *arg1 = 0;
        *arg2 = 0;
    }
    return 0;
}

extern void SFTIM_InitTcode(void *);
void SFTIM_InitTtu(void *arg0, s32 arg1) {
    *(s32 *)((char *)arg0 + 0) = 0;
    SFTIM_InitTcode((char *)arg0 + 4);
    *(s32 *)((char *)arg0 + 0x20) = arg1;
    *(s32 *)((char *)arg0 + 0x24) = 1;
}
