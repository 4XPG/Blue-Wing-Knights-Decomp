/* sflib_SetErrSub */
void sflib_SetErrSub(s32 *p, s64 err) {
    if (p[2] == 0) p[2] = (s32)err;
    if ((s32)err != 0) {
        if (p[0] != 0) ((void (*)(s32))p[0])(p[1]);
    }
}

/* SFMPS_Init */
extern s32 sfmps_ChkFatal(void);
extern s32 MPS_Init(s32, void *);
extern s32 SFLIB_SetErr(s32, s32);
extern char D_01BE86F8[16];
extern volatile s32 D_0041BBD8[4];
void SFMPS_Init(void) {
    if (sfmps_ChkFatal() != 0) { for (;;) {} }
    if (MPS_Init(0x20, D_01BE86F8) != 0) { SFLIB_SetErr(0, 0xFF000D01u); return; }
    D_0041BBD8[0] = 0;
}

/* sfhds_AnlyAudio */
extern s32 sfhds_CallS(void *, s32, void *);
extern char SFH_AnlyElemCodecAud[16];
extern char SFH_AnlyElemLayer[16];
extern char SFH_AnlyElemChNum[16];
extern char SFH_AnlyElemSmpHz[16];
void sfhds_AnlyAudio(void *arg0, s32 arg1, s32 *arg2) {
    if (arg1 != 0) {
        arg2[0] = sfhds_CallS(arg0, arg1, SFH_AnlyElemCodecAud);
        arg2[1] = sfhds_CallS(arg0, arg1, SFH_AnlyElemLayer);
        arg2[2] = sfhds_CallS(arg0, arg1, SFH_AnlyElemChNum);
        arg2[3] = sfhds_CallS(arg0, arg1, SFH_AnlyElemSmpHz);
    }
}

/* sfmps_RingGetRead */
typedef struct tagRingOut { s32 a; s32 b; s32 pad[2]; s32 c; } RingOut;
extern s32 SFBUF_RingGetRead(void *, RingOut *, s32);
void sfmps_RingGetRead(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    RingOut r;
    if (SFBUF_RingGetRead(arg0, &r, *(s32 *)((char *)arg0 + 0x1AF4)) == 0) {
        *arg2 = r.b;
        *arg1 = r.a;
        *arg4 = r.b + r.c;
    }
}
