/* identical to SFMEM_GetRead (matched), with its names changed by decompdecomp */
extern int SFLIB_SetErr(int, int);
int SFMEM_AddRead(int arg0) { return SFLIB_SetErr(arg0, 0xFF000501); }

extern void SFBUF_RingAddWrite(void *, s32, s32, s32);
void SFMEM_AddWrite(void *arg0, s32 arg1, s32 arg2) {
    SFBUF_RingAddWrite(arg0, *(s32 *)((char *)arg0 + 0x1AB4), arg1, arg2);
    return;
}

extern void SFBUF_RingGetWrite(void *, s32, s32);
void SFMEM_GetWrite(void *arg0, s32 arg1) {
    SFBUF_RingGetWrite(arg0, *(s32 *)((char *)arg0 + 0x1AB4), arg1);
    return;
}

extern s32 SFLIB_CheckHn(void);
void SFD_SetElementOutSj(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp;
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF000171);
        return;
    }
    if ((u32)(arg1 - 0xBC) < 0x44U) {
        temp = *(void **)((char *)arg0 + 0x1AEC);
        *(s32 *)((char *)temp + 0x144) = arg3;
        *(s32 *)((char *)temp + arg1 * 4 - 0x2BC) = arg2;
        *(s32 *)((char *)temp + 0x148) = arg4;
    }
}
