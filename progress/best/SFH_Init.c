extern s32 D_1BEE010[4];
extern void *D_1BEE018[4];
extern s32 D_1BEE024[4];
extern s32 SFH_GetSbverStr(s32 *);
extern void initLibWork(s32, s32);
extern void initObjInf(void *, s32, s32);
void SFH_Init(s32 arg0, s32 arg1) {
    s32 *p;
    if (D_1BEE024[0] <= 0) {
        D_1BEE024[0]++;
        p = D_1BEE010;
        *p = SFH_GetSbverStr(D_1BEE024);
        initLibWork(arg0, arg1);
        initObjInf(D_1BEE018, arg0, arg1);
        return;
    }
}
