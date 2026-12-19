extern s32 SVM_TestAndSet(s32 *);
extern s32 dvCiExecHndl(s8 *);
extern s32 D_0042DC10[4];
extern s8 D_0042DC80[0x48 * 40];
void dvCiExecServer(void) {
    s8 *p;
    s32 i;
    s32 one;
    if (SVM_TestAndSet(D_0042DC10) != 0) {
        one = 1;
        p = D_0042DC80;
        i = 0x27;
        do {
            if (*p == one) dvCiExecHndl(p);
            i--;
            p += 0x48;
        } while (i >= 0);
        D_0042DC10[0] = 0;
    }
}
