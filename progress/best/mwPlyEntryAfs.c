extern s32 MWSFD_IsEnableHndl(void);
extern void MWSFSVM_Error(char *, ...);
extern s32 ADXF_GetFnameRangeEx(void *, void *, void *, void *, s32 *, s32 *);
extern void LSC_EntryFileRange(s32, void *, s32, s32, s32);
extern char D_00480A08[];
extern char D_00480A38[];
extern s32 D_1BE7200[];
void mwPlyEntryAfs(void *arg0, void *arg1, void *arg2) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 temp_16;
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_00480A08, arg2, D_1BE7200, &sp0, &sp4, &sp8);
        return;
    }
    if (ADXF_GetFnameRangeEx(arg1, arg2, D_1BE7200, &sp0, &sp4, &sp8) == 0) {
        MWSFSVM_Error(D_00480A38, arg1, arg2);
        return;
    }
    temp_16 = *(s32 *)arg0;
    LSC_EntryFileRange(temp_16, D_1BE7200, sp0, sp4, sp8);
}
