typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern int SFLIB_SetErr(int, int);
extern s32 SFLIB_CheckHn(void *);
void SFD_SetElementOutSj(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp;
    if (SFLIB_CheckHn(arg0) != 0) {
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

extern void SFBUF_RingAddRead(void *, s32, s32);
void sfmps_RingAddRead(void *arg0, s32 arg1) {
    SFBUF_RingAddRead(arg0, *(s32 *)((char *)arg0 + 0x1AF4), arg1);
}

s32 sfmps_IsZero(u8 *p, s32 n) {
    s32 i = 0;
    if (n <= 0) return 1;
    u8 c = *p;
    while (1) {
        p++;
        if (c != 0) return 0;
        i++;
        if (i >= n) return 1;
        c = *p;
    }
}

extern void *sfmps_GetSupSj();
s32 sfmps_IsEndOfRingBuf(s32 arg1) {
    s32 *p = (s32 *)sfmps_GetSupSj();
    s32 v;
    if (p[0] != 0) {
        v = p[3];
    } else {
        if (p[4] != 0) return 0;
        if (p[5] != 0) return 0;
        v = p[3];
    }
    return arg1 == (p[2] + v);
}
