extern s32 sftim_Tc2TimeN(s32);
extern s32 SFTIM_IsExecTime(s32, s32, s32, s32 *, s32);
extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32);
extern void sftrn_InitTrData(s32 *, s32);
extern s32 sftrn_BuildAll(s32, s32 *);

void sftim_Tc2Time23N(s32 arg0, s32 arg1, s32 arg2, s32 *arg3)
{
    sftim_Tc2TimeN(0x5DC0);
    *arg3 = arg0;
}

s32 SFTIM_IsGetFrmTimeTunit(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *p = (s32 *)((char *)arg0 + 0x9A0);
    s32 t;

    if (p[0x38 / 4] != 0) {
        return 1;
    }
    SFTIM_IsExecTime(arg0, arg1, arg2, &t, p[0xB0 / 4]);
    return t;
}

void SFD_OutDispSync(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *p;

    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000125);
        return;
    }
    p = (s32 *)((char *)arg0 + 0xCC0);
    p[0x274 / 4] = arg2;
    p[0x270 / 4] = arg1;
    p[0x26C / 4] = p[0x26C / 4] + 1;
    *(s32 *)((char *)arg0 + 0x44) = 1;
}

void SFTRN_InitHn(s32 arg0, s32 *arg1, s32 **arg2)
{
    s32 *p = *arg2;
    s32 i;

    arg1[2] = 0;
    for (i = 8; i >= 0; i--) {
        sftrn_InitTrData(arg1, *p);
        arg1 += 0x44 / 4;
        p++;
        arg1[2] = 0;
    }
    if (sftrn_BuildAll(arg0, *arg2) != 0) {
        SFLIB_SetErr(arg0, 0xFF000302);
    }
}
