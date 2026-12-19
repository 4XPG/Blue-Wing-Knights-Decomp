extern u8 D_0047EE58[];
extern u8 D_0047EFA0[];
extern u8 D_0047EFD8[];
s32 MWSFSVM_Error(void *);
void MWSFLIB_SetErrCode(s32);
s32 mwPlyCalcWorkSfd(s32);
s32 mwPlyCalcWorkCompo(s32);
s32 SFD_Destroy(s32);
s32 mwsfcre_AttachPicUsrBuf(u8 *, s32, s32, s32);

s32 mwPlyCalcWorkCprmSfd(s32 arg0) {
    s32 a;

    if (arg0 == 0) {
        MWSFSVM_Error(D_0047EE58);
        return 0;
    }
    a = mwPlyCalcWorkSfd(arg0);
    return a + mwPlyCalcWorkCompo(arg0);
}

void mwsfcre_SetupInnerPicUsrBuf(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p;

    p = (s32 *)(arg0 + 0xBC);
    *(s32 *)(arg0 + 0xDC) = arg3;
    *(s32 *)(arg0 + 0xE4) = 0;
    *(s32 *)(arg0 + 0xD8) = arg1;
    *(s32 *)(arg0 + 0xE0) = 0;
    *(s32 *)(arg0 + 0xD4) = (s32)p;
    p[1] = arg2 - arg3;
    p[2] = arg3;
    p[0] = arg1 + arg3;
}

s32 mwPlyAttachPicUsrBuf(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *q;

    q = (s32 *)(arg0 + 0xC8);
    if (arg1 == 0) {
        q[0] = 0;
        q[1] = 0;
        q[2] = 0;
        *(s32 *)(arg0 + 0xD4) = (s32)(arg0 + 0xBC);
    } else {
        q[0] = arg1;
        if (arg2 < (*(s32 *)(arg0 + 0x1C) + 4) * arg3) {
            return MWSFSVM_Error(D_0047EFA0);
        }
        q[1] = arg2;
        q[2] = arg3;
        *(s32 *)(arg0 + 0xD4) = (s32)q;
    }
    return mwsfcre_AttachPicUsrBuf(arg0, arg1, arg2, arg3);
}

s32 MWSFCRE_DestroySfd(s32 arg0) {
    if (SFD_Destroy(arg0) != 0) {
        MWSFLIB_SetErrCode(-0x132);
        return MWSFSVM_Error(D_0047EFD8);
    }
}
