extern s32 CFT_Ycc420plnToArgb8888(s32, s32, s32);
extern s32 CFT_Ycc420plnToArgb8888UserTable(s32, s32, s32);
s32 sfxcnv_CallYcc420plnToArgb8888(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (*(s32 *)((char *)arg1 + 0x74) == 1) {
        if (arg4 != 0) return CFT_Ycc420plnToArgb8888UserTable(arg2, arg3, arg4);
        return CFT_Ycc420plnToArgb8888(arg2, arg3, arg4);
    }
    if (arg4 != 0) return CFT_Ycc420plnToArgb8888UserTable(arg2, arg3, arg4);
    return CFT_Ycc420plnToArgb8888(arg2, arg3, arg4);
}
extern void LSC_CallErrFunc(void *);
extern void LSC_Stop(void *);
extern void LSC_ResetEntry(void *);
extern void ADXSTM_Stop(s32);
extern char D_004865C8[];
void LSC_Start(void *arg0) {
    if (!arg0) { LSC_CallErrFunc(D_004865C8); return; }
    if (*(s8 *)((char *)arg0 + 1) != 0) LSC_Stop(arg0);
    if (*(s32 *)((char *)arg0 + 0x24) > 0)
        *(s8 *)((char *)arg0 + 1) = 2;
    else
        *(s8 *)((char *)arg0 + 1) = 1;
}
void LSC_Stop(void *arg0) {
    s32 temp;
    if (!arg0) { LSC_CallErrFunc(D_004865C8); return; }
    if (*(s8 *)((char *)arg0 + 1) == 0) return;
    temp = *(s32 *)((char *)arg0 + 0x28);
    *(s8 *)((char *)arg0 + 1) = 0;
    if (temp != 0 && *(s8 *)((char *)arg0 + 2) == 1) {
        ADXSTM_Stop(temp);
        *(s8 *)((char *)arg0 + 2) = 0;
    }
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    LSC_ResetEntry(arg0);
    *(s32 *)((char *)arg0 + 0x34) = 0;
}
void LSC_Pause(void *arg0, s32 arg1) {
    if (!arg0) { LSC_CallErrFunc(D_004865C8); return; }
    if (arg1 == 1) *(s8 *)((char *)arg0 + 4) = (s8)arg1;
    else *(s8 *)((char *)arg0 + 4) = 0;
}
