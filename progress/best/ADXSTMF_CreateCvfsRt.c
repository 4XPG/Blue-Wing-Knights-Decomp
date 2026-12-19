extern "C" {
extern s32 D_0042B8D0;
extern s32 D_0042B8D4;
extern char D_0042B8F0[];
extern void ADXSTMF_SetupHandleMember(s8 *, s32, s32, s32, s32, s32, s32, s32);
s8 *ADXSTMF_CreateCvfsRt(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s8 *p;
    s8 *ret;
    p = 0;
    i = 0;
    if (D_0042B8D4 > 0) {
        p = (s8 *)(D_0042B8F0 + D_0042B8D0 * 0x5C);
        if (*p != 0) {
            do {
                i++;
                if (i >= D_0042B8D4) break;
                p = (s8 *)(D_0042B8F0 + (D_0042B8D0 + i) * 0x5C);
            } while (*p != 0);
        }
    }
    ret = 0;
    if (i != D_0042B8D4) {
        ADXSTMF_SetupHandleMember(p, arg0, arg1, arg2, arg3, D_0042B8D4, arg1, arg2);
        ret = p;
    }
    return ret;
}
}
