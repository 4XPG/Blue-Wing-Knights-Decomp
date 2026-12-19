extern "C" {
extern s32 D_0041BC18[16];

void SFXA_Destroy(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
        D_0041BC18[0] -= 1;
    }
}

s32 *sfxalp_SearchFreeHn(void) {
    s32 n = D_0041BC18[1];
    char *p = (char *)D_0041BC18 + 8;
    s32 i = 0;
    while (i < n) {
        s32 *cur = (s32 *)p;
        if (*cur == 0) return cur;
        p += 0x14;
        i++;
    }
    return 0;
}

void SFXA_SetLumiPrm(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p = (s32 *)((char *)arg0 + 8);
    p[2] = arg2;
    p[0] = arg3;
    p[1] = arg1;
    *(s32 *)((char *)arg0 + 4) = 1;
}

void SFXA_GetLumiPrm(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 *p = (s32 *)((char *)arg0 + 8);
    *arg3 = p[0];
    *arg1 = p[1];
    *arg2 = p[2];
}
}
