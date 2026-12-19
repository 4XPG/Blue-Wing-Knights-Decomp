extern int isEffectiveVer(void);
extern int searchStmId(int, int);
void SFH_IsExistStmId(void *arg0, int arg1, int *arg2) {
    int sid = arg1 & 0xff;
    *arg2 = 0;
    if (isEffectiveVer()) {
        int stream = *(int *)((char *)arg0 + 4);
        if (searchStmId(stream, sid)) *arg2 = 1;
        else *arg2 = 0;
    }
}

extern void *memset(void *, int, unsigned int);
typedef struct __attribute__((packed)) { unsigned long long t; unsigned int x; } SfdTimeSrc;
typedef struct __attribute__((packed)) { unsigned long long t; unsigned int x; } SfdTimeDst;
int SFH_AnlySfdTimStmp(void *arg0, void *arg1) {
    SfdTimeSrc *src = (SfdTimeSrc *)*(char **)((char *)arg0 + 4) + 0x4c;
    if (!isEffectiveVer()) return 0;
    memset(arg1, 0, 13);
    SfdTimeDst *dst = (SfdTimeDst *)arg1;
    dst->t = src->t;
    dst->x = src->x;
    return 1;
}

extern int isEffectiveObj(void);
typedef struct __attribute__((packed)) { unsigned long long a,b,c,d; } HdrInfo;
int SFH_AnlyHdrToolInf(void *arg0, void *arg1) {
    HdrInfo *src = (HdrInfo *)(*(char **)((char *)arg0 + 4) + 0x60);
    if (!isEffectiveObj()) return 0;
    memset(arg1, 0, 0x21);
    HdrInfo *dst = (HdrInfo *)arg1;
    dst->a = src->a; dst->b = src->b; dst->c = src->c; dst->d = src->d;
    return 1;
}
