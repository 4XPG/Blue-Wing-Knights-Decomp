extern s32 D_1BEE024[];
extern s32 D_1BEE018[];
extern void clearObjInf(s32 *);
void SFH_Finish(void) {
    D_1BEE024[0]--;
    if (D_1BEE024[0] <= 0) clearObjInf(D_1BEE018);
}

extern void initSfhObj(void);
void SFH_Destroy(void) {
    initSfhObj();
    D_1BEE018[1]--;
}

void setHnCreate(s32 *p, s32 a, s32 b) {
    p[1] = a;
    p[2] = b;
    p[0] = 1;
}

extern void initSfhObj_ptr(void *);
void initLibWork(s32 n, s32 p) {
    s32 q, i, r;
    q = p;
    i = n;
    r = q;
    if (i > 0) {
        do {
            q += 0x10;
            i -= 1;
            initSfhObj_ptr((void *)r);
            r = q;
        } while (i != 0);
    }
}
