extern void *sfadxt_GetHd(void);
extern int ADXT_InsertHdrSfa(int, int, int, int);
extern int ADXT_SetTimeOfst(int, int);
extern char sfadxt_ExcludeSilence[16];
int SFADXT_Seek(void *self) {
    int result = 0;
    int *hd = (int *)sfadxt_GetHd();
    if (hd != 0) {
        int *state = *(int **)((char *)self + 0x1B74);
        int stream = state[0];
        if (state[0x34 / 4] == 0 && hd[0] != 0) {
            ADXT_InsertHdrSfa(stream, hd[3], hd[4], hd[5]);
            ADXT_SetTimeOfst(stream, 0);
            state[0x34 / 4] = 1;
            *(int **)((char *)state + 0x3C) = (int *)sfadxt_ExcludeSilence;
        }
    }
    return result;
}
