typedef signed int s32;

extern s32 UTY_MulDiv(s32, s32, s32);
extern void sfsee_SearchTimeToPos(s32);
extern void sfsee_SearchPosToTime(s32, s32, s32 *, s32 *);
extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32);
extern s32 sfsee_UpdateEByteRate(void *);

void sfsee_CnvTimeToPos(void *arg0, s32 arg1, s32 arg2, s32 *arg3)
{
    if (*(s32 *)((char *)arg0 + 0xDAC) != 0) {
        sfsee_SearchTimeToPos(*(s32 *)((char *)arg0 + 0xDAC));
        return;
    }
    *arg3 = UTY_MulDiv(*(s32 *)((char *)arg0 + 0xD94), arg1, arg2);
}

void sfsee_CnvPosToTime(void *arg0, s32 arg1, s32 *arg2, s32 *arg3)
{
    s32 v;

    if (*(s32 *)((char *)arg0 + 0xDAC) != 0) {
        sfsee_SearchPosToTime(*(s32 *)((char *)arg0 + 0xDAC), arg1, arg2, arg3);
        return;
    }
    v = *(s32 *)((char *)arg0 + 0xD94);
    if (v <= 0) {
        *arg2 = 0;
    } else {
        *arg2 = UTY_MulDiv(arg1, 0x3E8, v);
    }
    *arg3 = 0x3E8;
}

void sfsee_SearchPosToTime(s32 a, s32 b, s32 *out2, s32 *out3)
{
    *out2 = 0;
    *out3 = 0x3E8;
}

s32 SFD_SetFileSize(void *arg0, s32 arg1)
{
    s32 ret = SFLIB_CheckHn();
    void *p;

    if (ret != 0) {
        return SFLIB_SetErr(0, 0xFF000159);
    }
    p = *(void **)((char *)arg0 + 0x2A70);
    if (p != 0) {
        *(s32 *)((char *)p + 0xDB0) = arg1;
        sfsee_UpdateEByteRate(arg0);
        return 0;
    }
    return ret;
}
