extern int B_LaserUtilGetTWork(unsigned int);
extern int D_1E57940[];
void _m26LaserUtilGetWork(struct _b_laser_param *pParam) {
    int pWorkIndex = *(int *)((char *)pParam + 0x40) + *(int *)((char *)pParam + 0x58);
    int pWork;
    int i;
    pWork = B_LaserUtilGetTWork((unsigned int)(pWorkIndex - 1));
    if (pWork == 0) return;
    for (i = 0; i < 30; i++) {
        int *pTemp = &D_1E57940[i * 4 + 0x5e8/4];
        if (*pTemp == pWork) return;
        if (*pTemp == 0) {
            *pTemp = pWork;
            return;
        }
    }
}
