s32 sfbuf_CreateSj(void *, s32, s32, s32, s32);
void sfbuf_SetSupSj(s32, void *, s32, s32);
void sfbuf_InitBufData(s32, s32, s32);
s32 sfbuf_InitRingSj(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 dummy;
    s32 temp9 = arg3 * 4;
    s32 temp16 = arg0 + arg3 * 116;
    s32 temp3 = *(s32 *)(arg2 + temp9);
    s32 var18, var19;
    if (temp3 == 0) {
        var18 = 4;
        var19 = 0;
    } else {
        var19 = 1;
        var18 = 5;
        if (sfbuf_CreateSj(&dummy, *(s32 *)(arg1 + temp9), temp3, arg4, temp9) == 0) return -1;
        sfbuf_SetSupSj(temp16 + 0x10, &dummy, temp16, 1);
    }
    sfbuf_InitBufData(temp16, var18, var19);
    return 0;
}
