extern int SFBUF_GetTermFlg(int);
void sfmpv_GetTermDst(void *p) { SFBUF_GetTermFlg(*(int *)((char *)p + 0x1B3C)); }
extern void SFTIM_Tc2Time(void *, int *, int *, int);
int sfmpv_CalcVideoTotTime(void *p) {
    int local[7];
    int result = 0;
    if (*(int *)((char *)p + 0xD04) != 0) {
        __builtin_memcpy(local, (char *)p + 0xD08, 24);
        local[6] = *(int *)((char *)p + 0xD20);
        SFTIM_Tc2Time(local, &local[8], &local[9], local[6] + 1);
        result = local[8] - *(int *)((char *)p + 0xCEC);
    }
    return result;
}
extern char D_00480CE8[];
extern int SFCON_ReadTotSmplQue(int *, int *);
extern int UTY_MulDiv(int, int, int);
int sfmpv_CalcAudioTotTime(void *p) {
    int in[2];
    int *obj = *(int **)p;
    int *t = (int *)((char *)p + 0xCC0);
    if (*(int *)((char *)obj + 0xC) != (int)D_00480CE8) {
        in[0] = 0;
        in[1] = 0xAC44;
    } else {
        if (SFCON_ReadTotSmplQue(&in[0], &in[1]) == 0) return -1;
    }
    t[0x1AC / 4] += in[0];
    return UTY_MulDiv(t[0x1AC / 4], *(int *)((char *)p + 0xD00), in[1]) - t[0x120 / 4] < 0 ? 0 : UTY_MulDiv(t[0x1AC / 4], *(int *)((char *)p + 0xD00), in[1]) - t[0x120 / 4];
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
        if (tmp[1] != 4 || MPV_CheckDelim(tmp[0]) != 0x80) break;
        ((Method20)*(int *)((char *)*b + 0x20))(b, 0, tmp);
        sfmpv_AddRtotSj(a, 4);
    }
    ((Method1C)*(int *)((char *)*b + 0x1C))(b, 1, tmp);
}
