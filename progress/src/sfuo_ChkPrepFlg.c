/* identical to sfuo_ChkTermFlg (matched), with its names changed by decompdecomp */
extern s32 SFTRN_GetPrepFlg(void *, s32);
extern s32 SFBUF_GetPrepFlg(void *, s32);
extern s32 SFTRN_SetPrepFlg(void *, s32, s32);
extern s32 sfuo_IsPrepEnd(void *);
s32 sfuo_ChkPrepFlg(void *arg0) {
    s32 result;
    result = SFTRN_GetPrepFlg(arg0, 8);
    if (result == 1) return result;
    result = SFBUF_GetPrepFlg(arg0, *(s32 *)((char *)arg0 + 0x1CD0));
    if (result != 1) return result;
    result = sfuo_IsPrepEnd(arg0);
    if (result == 0) return result;
    return SFTRN_SetPrepFlg(arg0, 8, 1);
}

extern void LSC_Stop(void);
extern void *memset(void *, int, unsigned int);
void *LSC_Destroy(void *arg0) {
    if (arg0 != 0) {
        LSC_Stop();
        *(s8 *)arg0 = 0;
        return memset(arg0, 0, 0x238);
    }
}

extern s32 LSC_EntryFileRange(void *, const char *, s32, s32, s32);
s32 LSC_EntryFname(void *arg0, const char *arg1) {
    return LSC_EntryFileRange(arg0, arg1, 0, 0, 0xFFFFF);
}

extern void LSC_CallErrFunc(const char *);
extern char D_004865C8[];
void LSC_ResetEntry(void *arg0) {
    if (arg0 == 0) {
        LSC_CallErrFunc(D_004865C8);
        return;
    }
    if (*(s8 *)((char *)arg0 + 1) == 0) {
        *(s32 *)((char *)arg0 + 0x24) = 0;
        *(s32 *)((char *)arg0 + 0x1C) = 0;
        *(s32 *)((char *)arg0 + 0x20) = 0;
    }
}
