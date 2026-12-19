extern s32 ADXF_GetFnameRangeEx(s32, s32, s32, s32 *, s32 *, s32 *);
extern void *MWSFSVM_Error(void *);
extern s32 D_0047F998[];
void MWSFPLY_ReqStartAfs(void *arg0, s32 arg1, s32 arg2) {
    s32 out[3];
    if (ADXF_GetFnameRangeEx(arg1, arg2, *(s32 *)((char *)arg0 + 0x110), &out[0], &out[1], &out[2]) == 0) {
        *(s32 *)((char *)arg0 + 0x118) = 1;
        *(s32 *)((char *)arg0 + 0x11C) = out[0];
        *(s32 *)((char *)arg0 + 0x120) = out[1];
        *(s32 *)((char *)arg0 + 0x124) = out[2];
    } else {
        MWSFSVM_Error(D_0047F998);
    }
}

extern s32 D_1BE7430[];
void SFD_SetAdxtPara(void *arg0) {
    s8 *s = (s8 *)arg0;
    s8 *d = (s8 *)D_1BE7430;
    *(s32 *)(d + 0) = *(s32 *)(s + 0);
    *(s32 *)(d + 8) = (*(s32 *)(s + 8) + 0x1F) & ~0x1F;
    *(s32 *)(d + 4) = *(s32 *)(s + 4);
    *(s32 *)(d + 0xC) = *(s32 *)(s + 0xC);
    *(s32 *)(d + 0x18) = (*(s32 *)(s + 0x18) + 0x1F) & ~0x1F;
    *(s32 *)(d + 0x10) = *(s32 *)(s + 0x10);
    *(s32 *)(d + 0x14) = *(s32 *)(s + 0x14);
}

extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
s32 SFBUF_GetWTot(void *arg0, s32 arg1) {
    s32 lock[4];
    s8 *p = (s8 *)arg0 + 0x1150 + arg1 * 0x74;
    s32 var, temp;
    SFLIB_LockCs(lock);
    var = *(s32 *)(p + 0x20);
    temp = *(s32 *)(p + 0x24);
    if (var == 0) {
        if (temp != 0) {
            void *q = *(void **)(p + 4);
            var = temp + ((s32 (*)(void *, s32))*(void **)((char *)*(void **)q + 0x24))(q, 1);
        }
    }
    if (var < 0) var = 0x7FFFFFFF;
    SFLIB_UnlockCs(lock);
    return var;
}

extern s32 SFLIB_SetErr(void *, s32);
s32 SFBUF_RingGetSj(void *arg0, s32 arg1, s32 *arg2) {
    s8 *p = (s8 *)arg0 + 0x1140 + arg1 * 0x74;
    *arg2 = 0;
    if (*(s32 *)(p + 4) == 0) return SFLIB_SetErr(arg0, 0xFF000401);
    *arg2 = *(s32 *)(p + 0x14);
    return 0;
}
