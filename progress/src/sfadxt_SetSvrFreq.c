extern int SFSET_GetCond(void *, int);
extern int ADXT_SetSvrFreq(int, int);
int sfadxt_SetSvrFreq(void *arg0) {
    int *p = *(int **)((char *)arg0 + 0x1B74);
    int fd = *p;
    int f = SFSET_GetCond(arg0, 0x1B);
    if (*(int *)((char *)p + 0x44) != f) {
        *(int *)((char *)p + 0x44) = f;
        return ADXT_SetSvrFreq(fd, f);
    }
}
