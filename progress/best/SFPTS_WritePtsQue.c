extern int UTY_MemsetDword(void *, int, int);
void sfply_InitPlyInf(void *arg0) {
    UTY_MemsetDword(arg0, 0, 0x10);
    *(int *)((char *)arg0 + 0x0) = 0;
    *(int *)((char *)arg0 + 0x24) = 0;
    *(int *)((char *)arg0 + 0x4) = 0;
    *(int *)((char *)arg0 + 0x8) = 0;
    *(int *)((char *)arg0 + 0xC) = 0;
    *(int *)((char *)arg0 + 0x10) = 0;
    *(int *)((char *)arg0 + 0x14) = 0;
    *(int *)((char *)arg0 + 0x18) = 0;
    *(int *)((char *)arg0 + 0x1C) = 0;
    *(int *)((char *)arg0 + 0x20) = 0;
}
extern int sfpts_WritePtsQueSub(void *, void *);
extern int SFLIB_SetErr(int, int);
int SFPTS_WritePtsQue(void *arg0, int arg1, int *arg2) {
    int ret;
    if (*arg2 >= 0) {
        int *p = (int *)((char *)arg0 + arg1 * 0x74 + 0x1178);
        if (*p != 0) {
            ret = sfpts_WritePtsQueSub(p, arg2);
            if (ret == -1) return SFLIB_SetErr((int)arg0, (int)0xFF000421);
        }
    }
    return 0;
}
int sfpts_WritePtsQueSub(void *arg0, void *arg1) {
    int *q = (int *)arg0;
    int ret = -1;
    if (q[2] != q[1]) {
        int idx = q[3];
        int next = idx + 1;
        int *dst = (int *)(q[0] + idx * 12);
        *(long long *)dst = *(long long *)arg1;
        dst[2] = ((int *)arg1)[2];
        if (next >= q[1]) next = idx - q[1] + 1;
        ret = 0;
        q[3] = next;
        q[2]++;
    }
    return ret;
}
extern int sfpts_ReadPtsQueSub(void *, int, void *, int);
int SFPTS_ReadPtsQue(void *arg0, int arg1, unsigned int arg2, int *arg3) {
    char *p = (char *)arg0 + 0x1140 + arg1 * 0x74;
    char *q = p + 0x10;
    int n = *(int *)(q + 0xC);
    int w = *(int *)(q + 8);
    *arg3 = -1;
    if (*(int *)(p + 0x38)) {
        int len = (arg2 < (unsigned int)(w + n)) ? arg2 : (arg2 - n);
        sfpts_ReadPtsQueSub(p + 0x38, len, arg3, w);
    }
    return 0;
}
