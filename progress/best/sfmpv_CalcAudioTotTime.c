extern int SFCON_ReadTotSmplQue(int *, int *);
extern int UTY_MulDiv(int, int, int);
extern char D_00480CE8[];
int sfmpv_CalcAudioTotTime(void *p) {
    int samples, rate;
    int *accum = (int *)((char *)p + 0xCC0 + 0x1AC);
    void *obj = *(void **)p;
    if (*(void **)((char *)obj + 0xC) != (void *)D_00480CE8) {
        samples = 0;
        rate = 0xAC44;
    } else if (!SFCON_ReadTotSmplQue(&samples, &rate)) {
        return -1;
    }
    *accum += samples;
    samples = UTY_MulDiv(*accum, *(int *)((char *)p + 0xD00), rate) - *(int *)((char *)p + 0xCC0 + 0x120);
    return samples < 0 ? 0 : samples;
}

extern int MPV_CheckDelim(int);
extern void sfmpv_AddRtotSj(void *, int);
typedef int (*Method18)(void *, int, int, int *);
typedef int (*Method20)(void *, int, int *);
typedef int (*Method1C)(void *, int, int *);
void sfmpv_DiscardSec(void *a, void *b) {
    int tmp[2];
    for (;;) {
        Method18 m = (Method18)*(int *)((char *)*(void **)b + 0x18);
        m(b, 1, 4, tmp);
        if (tmp[1] == 4 && MPV_CheckDelim(tmp[0]) == 0x80) {
            Method20 m2 = (Method20)*(int *)((char *)*(void **)b + 0x20);
            m2(b, 0, tmp);
            sfmpv_AddRtotSj(a, 4);
        } else {
            Method1C m3 = (Method1C)*(int *)((char *)*(void **)b + 0x1C);
            m3(b, 1, tmp);
            break;
        }
    }
}
extern void SFBUF_AddRtotSj(void *, int, int);
void sfmpv_AddRtotSj(void *arg0, int arg1) {
    SFBUF_AddRtotSj(arg0, *(int *)((char *)arg0 + 0x1B38), arg1);
}
extern int sfmpv_GetTermSrc(void *);
int sfmpv_IsTerm(void *arg0, int arg1, int arg2) {
    if (arg2 == 0x80) return 1;
    if (arg1 >= 5) return 0;
    return sfmpv_GetTermSrc(arg0) == 1;
}
