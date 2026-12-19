extern s32 D_1BEE024[];
extern s32 D_1BEE018[];
extern int clearObjInf(s32 *);
int SFH_Finish(void) {
    s32 v = --D_1BEE024[0];
    if (v > 0) return v;
    return clearObjInf(D_1BEE018);
}

void setHnCreate(s32 *p, s32 a, s32 b) {
    p[0] = 1;
    p[1] = a;
    p[2] = b;
}

extern void initSfhObj(void *);
void initLibWork(s32 n, void *p) {
    s32 i;
    for (i = n; i > 0; i--) {
        initSfhObj(p);
        p = (char *)p + 0x10;
    }
}
