extern s32 D_0047FC00[4];

int MWSFD_IsEnableHndl(void);
int MWSFD_SetCond(s32, s32, s32);
int MWSFSVM_Error(s32 *, s32);

int mwPlySetLimitTime(s32 arg0, s32 arg1)
{
    if (!MWSFD_IsEnableHndl())
        return MWSFSVM_Error(D_0047FC00, 0x36);
    return MWSFD_SetCond(arg0, 0x36, arg1 * 1000);
}
