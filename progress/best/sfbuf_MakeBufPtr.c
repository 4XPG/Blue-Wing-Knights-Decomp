s32 sfadxt_GetHd(void *arg0) {
    s32 t = *(s32 *)((char *)arg0 + 0x2A70);
    s32 *p = *(s32 **)((char *)arg0 + 0x1B74);
    s32 z = 0;
    if (t == 0) return z;
    return (z < p[0x10]) ? z : t + 0xCFC;
}

extern s32 SFSET_GetCond(void *, s32);
extern int sfaoap_InitInf(void *);
void SFAOAP_Create(void *arg0) {
    void *p = (char *)arg0 + 0x2A1C;
    if (SFSET_GetCond(arg0, 6) != 0) {
        *(void **)((char *)arg0 + 0x1C84) = p;
        sfaoap_InitInf(p);
    }
}

extern int SFTRN_CallTrtTrif(void *, s32, s32, s32, s32);
void SFAOAP_Standby(void *arg0) {
    if (SFSET_GetCond(arg0, 6) != 0) SFTRN_CallTrtTrif(arg0, 3, 5, 0, 0);
}

void sfbuf_MakeBufPtr(s32 *dst, s32 *src, s32 sum) {
    s32 i;
    for (i = 0; i < 8; i++) {
        dst[i] = sum;
        sum += src[i];
    }
}
