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

extern int isEffectiveVer(void);
extern int searchStmId(int, int);
void SFH_IsExistStmId(void *arg0, int arg1, int *arg2) {
    unsigned int sid = (unsigned char)arg1;
    int stream = *(int *)((char *)arg0 + 4);
    *arg2 = 0;
    if (isEffectiveVer()) {
        if (searchStmId(stream, sid)) *arg2 = 1;
        else *arg2 = 0;
    }
}

extern void *memset(void *, int, unsigned int);
typedef struct __attribute__((packed)) { unsigned char pad[0x4c]; unsigned long long t; unsigned int x; } SfdTimeSrc;
typedef struct __attribute__((packed)) { unsigned long long t; unsigned int x; unsigned char pad; } SfdTimeDst;
int SFH_AnlySfdTimStmp(void *arg0, void *arg1) {
    if (!isEffectiveVer()) return 0;
    SfdTimeSrc *src = *(SfdTimeSrc **)((char *)arg0 + 4);
    memset(arg1, 0, 13);
    *(SfdTimeDst *)arg1 = *(SfdTimeDst *)src;
    return 1;
}

extern int isEffectiveObj(void);
typedef struct __attribute__((packed)) { unsigned long long a,b,c,d; } HdrInfo;
int SFH_AnlyHdrToolInf(void *arg0, void *arg1) {
    if (!isEffectiveObj()) return 0;
    HdrInfo *src = (HdrInfo *)(*(char **)((char *)arg0 + 4) + 0x60);
    memset(arg1, 0, 0x21);
    *(HdrInfo *)arg1 = *src;
    return 1;
}
