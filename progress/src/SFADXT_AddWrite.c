/* identical to SFADXT_GetWrite (matched), with its names changed by decompdecomp */
extern int SFLIB_SetErr(void *, int);
int SFADXT_AddWrite(void *self) {
    return SFLIB_SetErr(self, 0xFF000C03);
}

extern void *sfadxt_GetHd(void);
extern int ADXT_InsertHdrSfa(int, int, int, int);
extern int ADXT_SetTimeOfst(int, int);
extern int sfadxt_ExcludeSilence;
int SFADXT_Seek(void *self) {
    int result = 0;
    void *hd = sfadxt_GetHd();
    if (hd != 0) {
        void *state = *(void **)((char *)self + 0x1B74);
        int stream = *(int *)state;
        if (*(int *)((char *)state + 0x34) == 0 && *(int *)hd != 0) {
            ADXT_InsertHdrSfa(stream, *(int *)((char *)hd + 0xC), *(int *)((char *)hd + 0x10), *(int *)((char *)hd + 0x14));
            ADXT_SetTimeOfst(stream, 0);
            *(int *)((char *)state + 0x34) = 1;
            *(void **)((char *)state + 0x3C) = (void *)&sfadxt_ExcludeSilence;
        }
    }
    return result;
}
