/* identical to ADXM_GotoUsrIdleBdr (matched), with its names changed by decompdecomp */
typedef unsigned int u32;
extern u32 SJRMT_GetNumData(int, int);
extern int SVM_ExecSvrFunc(int);
u32 ADXPS2_GetNumDataSjiop(void *arg0, int arg1) {
    char *base = *(char **)((char *)arg0 + 0xC);
    char *entry = base + arg1 * 4;
    void *p = *(void **)(entry + 8);
    return SJRMT_GetNumData(*(int *)((char *)p + 4), 1) >> 1;
}
u32 ADXPS2_GetNumRoomSjtmp(void *arg0, int arg1) {
    char *base = *(char **)((char *)arg0 + 0xC);
    char *entry = base + arg1 * 4;
    void *p = *(void **)(entry + 8);
    void *q = *(void **)((char *)p + 8);
    u32 *obj = *(u32 **)q;
    return ((u32 (*)(void *, int))obj[9])(q, 0) >> 1;
}
u32 ADXPS2_GetNumDataSjtmp(void *arg0, int arg1) {
    char *base = *(char **)((char *)arg0 + 0xC);
    char *entry = base + arg1 * 4;
    void *p = *(void **)(entry + 8);
    void *q = *(void **)((char *)p + 8);
    u32 *obj = *(u32 **)q;
    return ((u32 (*)(void *, int))obj[9])(q, 1) >> 1;
}
int SVM_ExecSvrUsrIdle(void) { return SVM_ExecSvrFunc(7); }
