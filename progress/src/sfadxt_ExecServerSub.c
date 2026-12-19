extern int SFSET_GetCond(int, int);
extern int sfadxt_GetTermDst(int);
extern int sfadxt_SupplyData(int, int *);
extern int sfadxt_ChkPrepFlg(int);
extern int sfadxt_ChkTermFlg(int, int);
extern int sfadxt_SetAdxtHd(int);
extern int sfadxt_SetSvrFreq(int);
extern int sfadxt_HeadDecCallBack(int);

int sfadxt_ExecServerSub(int arg0)
{
    int sp0;
    if (SFSET_GetCond(arg0, 6) != 0) {
        int r;
        if (sfadxt_GetTermDst(arg0) == 1)
            return 0;
        r = sfadxt_SupplyData(arg0, &sp0);
        sfadxt_ChkPrepFlg(arg0);
        sfadxt_ChkTermFlg(arg0, sp0);
        sfadxt_SetAdxtHd(arg0);
        sfadxt_SetSvrFreq(arg0);
        sfadxt_HeadDecCallBack(arg0);
        return r;
    }
}
