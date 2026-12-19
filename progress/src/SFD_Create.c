extern s32 D_0041BBB4[8];
extern s32 sfply_ChkCrePara(void *);
extern s32 sfply_SearchFreeHn(void);
extern s32 sfply_InitHn(s32, s32);
extern void SFLIB_SetErr(s32, s32);

s32 SFD_Create(s32 arg0, s32 arg1) {
    s32 *tbl = D_0041BBB4;
    s32 hn, v;
    if (sfply_ChkCrePara((void *)arg0) != 0) {
        SFLIB_SetErr(0, 0xFF000203);
        return 0;
    }
    hn = sfply_SearchFreeHn();
    if (hn == -1) return 0;
    v = sfply_InitHn(arg0, arg1);
    tbl[hn] = v;
    return v;
}
