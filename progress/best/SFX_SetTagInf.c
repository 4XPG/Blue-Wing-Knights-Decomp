extern s32 SJ_SearchTag(s32 *, void *, void *, s32 *, s32, s32);
extern void SFXZ_SetTagInf(s32, s32, s32);
extern s32 D_00481B78[];
extern s32 D_00481B80[];

void SFX_SetTagInf(void *arg0, s32 arg1, s32 arg2) {
    s32 a[4];
    s32 out[2];
    s32 *p = (s32 *)((char *)arg0 + 0x10);
    s32 v0 = arg1;
    s32 v1 = arg2;
    s32 hn = *(volatile s32 *)((char *)arg0 + 0x20);
    p[1] = v0;
    p[2] = v1;
    if (SJ_SearchTag(a, &D_00481B78, &D_00481B80, out, v0, v1) == 0) {
        SFXZ_SetTagInf(hn, 0, 0);
    } else {
        SFXZ_SetTagInf(hn, out[0], out[1]);
    }
    p[0] = 1;
}
