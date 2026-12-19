extern int ADXT_GetStat(void *);
extern int ADXT_GetErrCode(void *);
extern int SFSET_GetCond(int, int);
extern s32 SFLIB_SetErr(char *, s32);
extern void SFTST_SetAdjFlg(void *, s32);
extern int sfadxt_GetTermSrc(int);
extern int sfadxt_SetTermDst(int, int);
extern s32 D_1BE744C[];

int sfadxt_ChkTermFlg(int arg0, int arg1)
{
    int **pp;
    int *h;
    int stat;
    int err;
    int tst;

    tst = arg0 + 0xF60;
    pp = *(int ***)(arg0 + 0x1B74);
    h = *pp;
    stat = ADXT_GetStat(h);
    err = ADXT_GetErrCode(h);
    if (err != 0)
        D_1BE744C[0] = err;
    if (SFSET_GetCond(arg0, 0x1A) == 0)
        err = 0;
    switch (err) {
    case -1:
        SFLIB_SetErr((char *)arg0, 0xFF000C08);
        break;
    case -2:
        SFLIB_SetErr((char *)arg0, 0xFF000C09);
        break;
    case 0:
        break;
    default:
        SFLIB_SetErr((char *)arg0, 0xFF000C07);
        break;
    }
    if ((u32)(stat - 4) < 2)
        SFTST_SetAdjFlg((void *)tst, 0);
    if (stat == 5 || err != 0)
        sfadxt_SetTermDst(arg0, 1);
    if (sfadxt_GetTermSrc(arg0) == 1 && arg1 == 0 &&
        *(int *)((char *)pp + 0x48) == 0)
        return sfadxt_SetTermDst(arg0, 1);
}
