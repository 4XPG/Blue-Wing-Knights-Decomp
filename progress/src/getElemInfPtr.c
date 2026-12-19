int MWSFD_IsEnableHndl(void *);
int MWSFSVM_Error(void *);
int SFX_SetOutZoffset(int, int);
int MWSFSFX_GetSfxHn(void *);
extern char D_00480550[];
int mwPlyFxSetOutZoffset(void *p, int val) {
    if (!MWSFD_IsEnableHndl(p)) return MWSFSVM_Error(D_00480550);
    return SFX_SetOutZoffset(MWSFSFX_GetSfxHn(p), val);
}
extern void *getElemInfPtr(void *, int);
extern void *memset(void *, int, unsigned int);
typedef struct __attribute__((packed)) { unsigned long long a; unsigned int b; } Copy12;
int SFH_AnlyElemFname(void *h, int id, void *out) {
    void *src = getElemInfPtr(h, id & 0xFF);
    if (!src) return 0;
    memset(out, 0, 13);
    *(Copy12 *)out = *(Copy12 *)src;
    return 1;
}
int SFH_AnlyElemTimStmp(void *h, int id, void *out) {
    char *src = (char *)getElemInfPtr(h, id & 0xFF);
    if (!src) return 0;
    memset(out, 0, 13);
    *(Copy12 *)out = *(Copy12 *)(src + 12);
    return 1;
}
extern int isEffectiveVer(void *);
extern void *searchStmId(void *, int);
void *getElemInfPtr(void *arg0, int id) {
    void *p = *(void **)((char *)arg0 + 4);
    if (!isEffectiveVer(arg0)) return 0;
    return searchStmId(p, id);
}
