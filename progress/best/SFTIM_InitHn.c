extern void SFTIM_SetTimeFn(void *hn, void *fn, s32 mode);
extern void SFTIM_InitTtu(void *p, s32 v);
extern void sftim_GetTimeNone(void);
extern void sftim_GetTimeVsync(void);
extern void sftim_GetTimeUfrm(void);
extern void sftim_GetTimeExtClock(void);

typedef struct {
    s32 pad[0x1B0 / 4];
    volatile s32 arr[32];
} SFTIM_SUB;

void SFTIM_InitHn(void *arg0, char *arg1)
{
    volatile s32 *st = (volatile s32 *)arg1;
    SFTIM_SUB *sub;
    s32 i;
    volatile s32 *p;

    SFTIM_SetTimeFn(arg0, (void *)sftim_GetTimeNone, 0);
    SFTIM_SetTimeFn(arg0, (void *)sftim_GetTimeVsync, 1);
    SFTIM_SetTimeFn(arg0, NULL, 2);
    SFTIM_SetTimeFn(arg0, (void *)sftim_GetTimeUfrm, 3);
    SFTIM_SetTimeFn(arg0, NULL, 4);
    SFTIM_SetTimeFn(arg0, (void *)sftim_GetTimeExtClock, 5);

    st[6] = 0;
    SFTIM_InitTtu(arg1 + 0x94, 0);
    SFTIM_InitTtu(arg1 + 0x1C, 0x7FFFFFFF);
    SFTIM_InitTtu(arg1 + 0x44, -1);
    SFTIM_InitTtu(arg1 + 0x6C, -1);
    SFTIM_InitTtu(arg1 + 0xBC, -1);
    SFTIM_InitTtu(arg1 + 0xE4, 0x7FFFFFFF);
    st[67] = 0;
    st[68] = 0;
    st[71] = 0;
    st[72] = 0;
    st[73] = 0;
    st[70] = -1;
    st[69] = -1;

    sub = (SFTIM_SUB *)(arg1 + 8);

    i = 0x1F;
    p = st + 105;
    do {
        i--;
        *p = 0;
        p--;
    } while (i >= 0);

    st[107] = 0;
    st[108] = 0;
    st[109] = 0;
    st[106] = 1;

    for (i = 0x1F; i >= 0; i--)
        sub->arr[i] = 0;

    st[153] = 0;
    st[162] = -1;
    st[165] = -5;
    st[151] = 0x7FFFFFFF;
    st[166] = 0;
    st[154] = 1000;
    st[158] = 100;
    *(volatile f32 *)(arg1 + 0x284) = -1.0f;
    st[163] = st[153];
    st[167] = 1;
    st[142] = -5;
    st[143] = 1;
    st[144] = -5;
    st[145] = 1;
    st[146] = -5;
    st[147] = 1;
    st[148] = -5;
    st[149] = 0x7FFFFFFF;
    st[150] = 0;
    st[152] = 0;
    st[155] = 0;
    st[156] = 0;
    st[157] = 1;
    *(volatile f32 *)(arg1 + 0x27C) = -1.0f;
    st[160] = 0;
    st[164] = 0;
}
