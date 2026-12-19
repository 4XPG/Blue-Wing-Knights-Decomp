extern "C" void *memset(void *, int, unsigned int);
extern int m_GetPathACW(int);
extern void dzUnitMatrix(float (*)[16]);
extern void dzRotateY(float (*)[16], float);
extern void dzRotateX(float (*)[16], float);
extern void nUtilGetMatrixDirection(struct DZS_VECTOR *, float (*)[16]);
extern char D_1EBC980[0xA0];
extern struct DZS_VECTOR D_1EBCA00;

void nScene18Init(int flag) {
    float mtx[16];
    s32 i, j;
    s32 off;
    s32 *p;
    char **q;
    if (flag == 0) {
        memset(D_1EBC980, 0, 0xA0);
        p = (s32 *)D_1EBC980;
        off = 0;
        for (i = 0; i < 10; i++) {
            *p = m_GetPathACW(0x1F) + off;
            p++;
            off += 0x890;
        }
        q = (char **)D_1EBC980;
        for (i = 0; i < 10; i += 5) {
            q[0][1] = 0;
            q[1][1] = 0;
            q[2][1] = 0;
            q[3][1] = 0;
            q[4][1] = 0;
            q += 5;
        }
        dzUnitMatrix(&mtx);
        dzRotateY(&mtx, 3.14159274f);
        dzRotateX(&mtx, -0.06981317f);
        nUtilGetMatrixDirection(&D_1EBCA00, &mtx);
    }
}
