extern int sfadxt_GetHd(void *);
extern int ADXT_InsertHdrSfa(int, int, int, int);
extern int ADXT_SetTimeOfst(int, int);
extern char sfadxt_ExcludeSilence[];
int SFADXT_Seek(void *self) {
    int result = 0;
    int *hd = (int *)sfadxt_GetHd(self);
    if (hd != 0) {
        int *state = *(int **)((char *)self + 0x1B74);
        int stream = state[0];
        if (state[0x34 / 4] == 0 && hd[0] != 0) {
            ADXT_InsertHdrSfa(stream, hd[3], hd[4], hd[5]);
            ADXT_SetTimeOfst(stream, 0);
            state[0x34 / 4] = 1;
            *(void **)((char *)state + 0x3C) = sfadxt_ExcludeSilence;
        }
    }
    return result;
}

extern void sfbuf_InitBufData(void *, int, int);
void sfbuf_InitAringBuf(void *arg0, void *arg1, void *arg2, int arg3) {
    char *p = (char *)arg0 + arg3 * 116;
    sfbuf_InitBufData(p, 2, *(int *)arg2);
}

void SFBUF_FixAringBuf(void *arg0, int arg1, int arg2, int arg3) {
    char *p = (char *)arg0 + arg1 * 116 + 0x1150;
    int n = (arg2 + 7 < 0) ? arg2 + 14 : arg2 + 7;
    n >>= 3;
    *(int *)(p + 4) = n;
}

extern int sfbuf_InitUoSj(int);
void sfbuf_InitUoSjBuf(int arg0, int arg3) {
    int p = arg0 + arg3 * 116;
    sfbuf_InitBufData((void *)p, 3, 1);
    sfbuf_InitUoSj(p + 0x10);
}
