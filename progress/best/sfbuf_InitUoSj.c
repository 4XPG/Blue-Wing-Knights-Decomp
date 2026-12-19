extern s32 SFLIB_CheckHn();
extern int SFLIB_SetErr(int, int);
extern s32 SFSET_GetCond(void *, s32);
typedef struct { int pad[3]; void (*fn)(void *, s32); } SFD_VOL_IF;
void SFD_SetOutVol(void *arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF0001A3);
        return;
    }
    if (SFSET_GetCond(arg0, 6) != 0) {
        ((SFD_VOL_IF *)*(void **)((char *)arg0 + 0x1C84))->fn(arg0, arg1);
    }
}

void sfbuf_InitUoSj(void *p) {
    s32 i;
    for (i = 2; i >= 0; i--) {
        ((s32 *)p)[0] = 0;
        ((s32 *)p)[1] = 0;
        ((s32 *)p)[2] = 0;
        ((s32 *)p)[3] = 0;
        p = (char *)p + 0x10;
    }
}

extern int sfbuf_ChkSupSj(void *);
extern int SFTRN_IsSetup(void *);
extern int SFLIB_SetErr2(int, int);
int SFBUF_SetSupplySj(void *arg0, void *arg1) {
    if (sfbuf_ChkSupSj(arg1) != 0) return SFLIB_SetErr(0, 0xFF000408);
    if (SFTRN_IsSetup(arg0) != 0) return SFBUF_SetSupplySj(arg0, arg1);
    return 0;
}

s32 sfbuf_ChkSupSj(void *arg0) {
    s32 v = -1;
    if (*(s32 *)((char *)arg0 + 4) != 0) {
        v = 0;
        if (*(s32 *)arg0 == 0) {
            v = -1;
            if (*(s32 *)((char *)arg0 + 8) != 0 &&
                *(s32 *)((char *)arg0 + 0xC) > 0 &&
                *(s32 *)((char *)arg0 + 0x14) <= 0) v = 0;
        }
    }
    return v;
}
