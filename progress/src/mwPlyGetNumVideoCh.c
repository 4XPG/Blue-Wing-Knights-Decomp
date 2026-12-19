extern s32 D_0047FBD0[4];

int MWSFD_GetMvInf(s32, s32 *);
int MWSFD_IsEnableHndl(void);
int MWSFSVM_Error(s32 *);

int mwPlyGetNumVideoCh(s32 arg0)
{
    s32 mv[16];

    if (!MWSFD_IsEnableHndl()) {
        MWSFSVM_Error(D_0047FBD0);
        return -1;
    }
    MWSFD_GetMvInf(arg0, mv);
    return mv[10];
}
