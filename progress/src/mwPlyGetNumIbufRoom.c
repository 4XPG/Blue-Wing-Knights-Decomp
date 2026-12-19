void sfbuf_InitVfrmBuf(void *arg0, void *arg1, void *arg2, void *arg3, int arg4) {
    char *w = (char *)arg0 + 0x14E0;
    char *e = (char *)arg0 + 0x1A44;
    char *p = (char *)arg1 + ((arg4 * 8 - arg4) * 4 + arg4) * 4;
    int i;
    *(s32 *)(p + 0) = *(s32 *)arg2;
    *(s32 *)(p + 4) = *(s32 *)arg3;
    *(s32 *)(p + 8) = 0;
    *(s32 *)(p + 0xC) = 0;
    *(void **)(p + 0x10) = w;
    for (i = 15; i >= 0; i--) {
        *(s32 *)e = 0;
        e -= 0x5C;
    }
}

typedef struct { s32 pad[9]; s32 value; } RT;
void SFBUF_AddRtotSj(s32 arg0, s32 arg1, s32 arg2) {
    RT *r = (RT *)((char *)(arg0 + ((arg1 * 8 - arg1) * 4 + arg1) * 4) + 0x1150);
    s32 v = r->value;
    if (v >= 0) r->value = v + arg2;
}

s32 SFTRN_CallTrtTrif(s32, s32, s32, s32, s32);
s32 SFBUF_VfrmGetRead(s32 arg0, s32 arg1, s32 arg2) {
    char *p = (char *)arg0 + 0x1140;
    p += ((arg1 * 8 - arg1) * 4 + arg1) * 4;
    s32 flag = *(s32 *)(p + 4);
    if (flag != 0) return 0;
    return SFTRN_CallTrtTrif(arg0, *(s32 *)(p + 0x4C), 0xB, arg2, 0);
}

void SFD_GetWritePtr(s32, s32 *);
s32 mwPlyGetNumIbufRoom(void *arg0) {
    s32 info[8];
    SFD_GetWritePtr(*(s32 *)((char *)arg0 + 0x40), info);
    return info[1] + info[3];
}
