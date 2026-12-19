extern s32 MWSFD_IsEnableHndl(void *);
extern s32 MWSFSVM_Error(void *);
extern s32 MWSFSFX_GetSfxHn(void *);
extern void mwsfsfx_CnvFrmInfToSfx(void *, s32 *, s32 *);
extern void SFX_CnvFrmClipARGB8888(s32, s32 *, s32, s32, s32, s32, s32);
extern s32 D_00480708[];
extern s32 D_00480740[];

void MWSFD_CnvFrmClipARGB8888(void *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    s32 buf[36];
    s32 temp;
    if (MWSFD_IsEnableHndl(arg0) == 0) {
        MWSFSVM_Error(D_00480708);
        return;
    }
    if (*arg1 == 0) {
        MWSFSVM_Error(D_00480740);
        return;
    }
    temp = MWSFSFX_GetSfxHn(arg0);
    mwsfsfx_CnvFrmInfToSfx(arg0, arg1, buf);
    SFX_CnvFrmClipARGB8888(temp, buf, arg2, arg3, arg4, arg5, arg6);
}
