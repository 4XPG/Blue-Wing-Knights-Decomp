/* identical to SFVOM_GetWrite (matched), with its names changed by decompdecomp */
extern int SFLIB_SetErr(int, int);
int SFVOM_AddWrite(int arg0) { return SFLIB_SetErr(arg0, 0xFF000701); }

extern s32 SFBUF_VfrmGetRead(void *, s32, s32 *);
extern s32 SFTIM_IsGetFrmTime(void *, s32);
s32 SFVOM_GetRead(void *arg0, s32 *arg1) {
    s32 ret;
    if ((u32)(*(s32 *)((char *)arg0 + 0x48) - 3) < 2U) {
        ret = SFBUF_VfrmGetRead(arg0, *(s32 *)((char *)arg0 + 0x1C48), arg1);
        if (ret != 0) return ret;
        if (SFTIM_IsGetFrmTime(arg0, *arg1) == 0) *arg1 = 0;
        return 0;
    }
    *arg1 = 0;
    return 0;
}

extern void SFBUF_VfrmAddRead(void *, s32, s32);
void SFVOM_AddRead(void *arg0, s32 arg1) {
    SFBUF_VfrmAddRead(arg0, *(s32 *)((char *)arg0 + 0x1C48), arg1);
    return;
}

extern s32 D_1BEE010[4];
extern void *D_1BEE018[4];
extern s32 D_1BEE024[4];
extern s32 SFH_GetSbverStr(s32 *);
extern void initLibWork(s32, s32);
extern void initObjInf(void *, s32, s32);
void SFH_Init(s32 arg0, s32 arg1) {
    if (D_1BEE024[0] <= 0) {
        D_1BEE024[0]++;
        D_1BEE010[0] = SFH_GetSbverStr(D_1BEE024);
        initLibWork(arg0, arg1);
        initObjInf(D_1BEE018, arg0, arg1);
    }
}
