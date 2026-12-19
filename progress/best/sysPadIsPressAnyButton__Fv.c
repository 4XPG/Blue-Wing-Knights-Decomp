extern int D_004B3184;
extern "C" int sysPadIsPressAnyButton__Fv(void) {
    int x = D_004B3184;
    int ret;
    if (x == 1 || x == 0) ret = 1;
    else ret = 0;
    return ret != 1;
}
