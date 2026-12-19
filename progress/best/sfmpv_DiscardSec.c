extern int SFBUF_GetTermFlg(int);
int sfmpv_GetTermDst(void *p) { return SFBUF_GetTermFlg(*(int *)((char *)p + 0x1B3C)); }

extern void SFTIM_Tc2Time(void *, int *, int *, int);
int sfmpv_CalcVideoTotTime(void *p) {
    struct Local { int a[6]; int count; int out; int out2; } x;
    int n;
    int result = 0;
    if (*(int *)((char *)p + 0xD04) != 0) {
        x.a[0] = *(int *)((char *)p + 0xD08);
        x.a[1] = *(int *)((char *)p + 0xD0C);
        x.a[2] = *(int *)((char *)p + 0xD10);
        x.a[3] = *(int *)((char *)p + 0xD14);
        x.a[4] = *(int *)((char *)p + 0xD18);
        x.a[5] = *(int *)((char *)p + 0xD1C);
        x.count = *(int *)((char *)p + 0xD20);
        n = x.count + 1;
        SFTIM_Tc2Time(&x, &x.out, &x.out2, n);
        result = x.out - *(int *)((char *)p + 0xCEC);
    }
    return result;
}

extern char D_00480CE8[];
extern int SFCON_ReadTotSmplQue(int *, int *);
extern int UTY_MulDiv(int, int, int);
int sfmpv_CalcAudioTotTime(void *p) {
    int x[2];
    int *obj = *(int **)p;
    char *q = (char *)p + 0xCC0;
    if (*(int *)((char *)obj + 0xC) != (int)D_00480CE8) {
        x[0] = 0;
        x[1] = 0xAC44;
    } else if (SFCON_ReadTotSmplQue(&x[0], &x[1]) == 0) {
        return -1;
    }
    *(int *)(q + 0x1AC) += x[0];
    x[0] = UTY_MulDiv(*(int *)(q + 0x1AC), *(int *)((char *)p + 0xD00), x[1]) - *(int *)(q + 0x120);
    return x[0] < 0 ? 0 : x[0];
}

typedef int (*Method18)(void *, int, int, int *);
typedef int (*Method20)(void *, int, int *);
typedef int (*Method1C)(void *, int, int *);
extern int MPV_CheckDelim(int);
extern void sfmpv_AddRtotSj(void *, int);
void sfmpv_DiscardSec(void *a, void **b) {
    int tmp[2];
    for (;;) {
        Method18 m = (Method18)*(int *)((char *)*b + 0x18);
        m(b, 1, 4, tmp);
        if (tmp[1] == 4 && MPV_CheckDelim(tmp[0]) == 0x80) {
            Method20 m2 = (Method20)*(int *)((char *)*b + 0x20);
            m2(b, 0, tmp);
            sfmpv_AddRtotSj(a, 4);
        } else {
            Method1C m3 = (Method1C)*(int *)((char *)*b + 0x1C);
            m3(b, 1, tmp);
            break;
        }
    }
}
