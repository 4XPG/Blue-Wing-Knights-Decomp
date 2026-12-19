typedef signed int s32;

extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32);
extern void sfsee_IsSeekAble(void *h, s32 *out);
extern void sfsee_CnvTimeToPos(void *h, s32 a, s32 b, s32 *c);
extern void sfsee_CnvPosToTime(void *h, s32 a, s32 *b, s32 *c);
extern void sfsee_IsHeadAnalyEnd(void *h, s32 *out);
extern s32 SFTRN_IsSetup(s32, s32);
extern s32 SFSET_GetCond(s32, s32);

s32 SFD_CnvTimeToPos(void *arg0, s32 arg1, s32 arg2, s32 *arg3)
{
    s32 local;

    arg0 = (char *)arg0 + 0x2A70;
    *arg3 = 0;
    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000156);
    }
    sfsee_IsSeekAble(*(void **)arg0, &local);
    if (local != 0) {
        sfsee_CnvTimeToPos(*(void **)arg0, arg1, arg2, arg3);
    }
    return 0;
}

s32 SFD_CnvPosToTime(void *arg0, s32 arg1, s32 *arg2, s32 *arg3)
{
    s32 local;

    *arg2 = 0;
    *arg3 = 1;
    arg0 = (char *)arg0 + 0x2A70;
    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000157);
    }
    sfsee_IsSeekAble(*(void **)arg0, &local);
    if (local != 0) {
        sfsee_CnvPosToTime(*(void **)arg0, arg1, arg2, arg3);
    }
    return 0;
}

void sfsee_IsSeekAble(void *arg0, s32 *arg1)
{
    s32 local;

    *arg1 = 0;
    if (arg0 != 0) {
        sfsee_IsHeadAnalyEnd(arg0, &local);
        if (local != 0 && (*(s32 *)((char *)arg0 + 0xDAC) != 0 ||
                           *(s32 *)((char *)arg0 + 0xD94) > 0)) {
            *arg1 = 1;
        }
    }
}

s32 sfsee_IsVideoAnalyzing(s32 arg0, s32 *arg1, s32 *arg2)
{
    s32 c;

    if (SFTRN_IsSetup(arg0, 2) != 0) {
        c = SFSET_GetCond(arg0, 5);
        if (c == 1) {
            *arg2 = c;
            return *arg1 == 0;
        }
    }
    *arg2 = 0;
    return 0;
}
