extern int SFLIB_CheckHn(void *);
extern int SFLIB_SetErr(int, int);
extern int SFSET_GetCond(void *, int);
extern int SFPL2_Standby(void *);
extern int sfply_Start(void *);
int SFD_Start(void *arg0) {
    if (SFLIB_CheckHn(arg0) != 0) return SFLIB_SetErr(0, 0xFF000132);
    int r;
    if (SFSET_GetCond(arg0, 0x2F) == 1) r = SFPL2_Standby(arg0);
    else r = sfply_Start(arg0);
    *(int *)((char *)arg0 + 0x44) = 1;
    return r;
}

extern int isEffectiveVer(void *);
extern int searchStmId(int, int);
void SFH_IsExistStmId(void *arg0, int arg1, int *arg2) {
    int stream = *(int *)((char *)arg0 + 4);
    *arg2 = 0;
    if (isEffectiveVer(arg0) != 0 && searchStmId(stream, arg1 & 0xFF) != 0) *arg2 = 1;
}

extern void *memset(void *, int, unsigned int);
int SFH_AnlySfdTimStmp(void *arg0, void *arg1) {
    int result = 0;
    if (isEffectiveVer(arg0)) {
        char *src = *(char **)((char *)arg0 + 4);
        memset(arg1, 0, 13);
        *(unsigned long long *)arg1 = *(unsigned long long *)(src + 0x4C);
        *(unsigned int *)((char *)arg1 + 8) = *(unsigned int *)(src + 0x54);
        result = 1;
    }
    return result;
}

extern int isEffectiveObj(void *);
int SFH_AnlyHdrToolInf(void *arg0, void *arg1) {
    int result = 0;
    if (isEffectiveObj(arg0)) {
        char *src = *(char **)((char *)arg0 + 4) + 0x60;
        memset(arg1, 0, 0x21);
        *(unsigned long long *)((char *)arg1 + 0) = *(unsigned long long *)(src + 0);
        *(unsigned long long *)((char *)arg1 + 8) = *(unsigned long long *)(src + 8);
        *(unsigned long long *)((char *)arg1 + 16) = *(unsigned long long *)(src + 16);
        *(unsigned long long *)((char *)arg1 + 24) = *(unsigned long long *)(src + 24);
        result = 1;
    }
    return result;
}
