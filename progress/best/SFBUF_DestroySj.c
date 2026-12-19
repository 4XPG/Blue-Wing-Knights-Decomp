extern s32 SFLIB_CheckHn();
extern int SFLIB_SetErr(int, int);
extern s32 SFSET_GetCond(void *, s32);
typedef struct { int pad[2]; s32 (*fn)(void *, s32); } SFD_GET_IF;
s32 SFD_GetOutPan(void *arg0, s32 arg1) {
    s32 var_2;
    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF0001A2);
        return 0;
    }
    var_2 = SFSET_GetCond(arg0, 6);
    if (var_2 != 0) {
        var_2 = ((SFD_GET_IF *)*(void **)((char *)arg0 + 0x1C84))->fn(arg0, arg1);
    }
    return var_2;
}

extern void sfbuf_DestroySjSub(void *, int);
void SFBUF_DestroySj(void *arg0) {
    sfbuf_DestroySjSub(arg0, 0);
    sfbuf_DestroySjSub(arg0, 1);
    sfbuf_DestroySjSub(arg0, 2);
}

void sfbuf_DestroySjSub(void *arg0, int arg1) {
    char *p = (char *)arg0 + 0x1140 + arg1 * 116;
    if (*(s32 *)p == 5) {
        void *obj = *(void **)(p + 0x14);
        if (obj) {
            ((void (**)(void *))*(void **)obj)[3](obj);
            *(void **)(p + 0x14) = 0;
        }
    }
}

extern void sfbuf_InitBufData(void *, int, int);
void sfbuf_InitVfrmBuf(void *arg0, void *arg1, void *arg2, void *arg3, int arg4) {
    char *w = (char *)arg0 + 0x14E0;
    char *e = (char *)arg0 + 0x1A44;
    char *p = (char *)arg1 + ((arg4 * 8 - arg4) * 4 + arg4) * 4;
    int i;
    sfbuf_InitBufData(p, 1, *(s32 *)arg3 != 0);
    p += 0x10;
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
