typedef signed int s32;
typedef signed char s8;

void MWSFTAG_ResetAinfSj(void *a) {
    void **t = *(void ***)((s8 *)a + 0xE8);
    if (t) (*(void (**)(void **))((s8 *)*t + 0x14))(t);
}

extern s32 MWSFTAG_IsUseAinfSj(void *);
extern s32 SJRBF_Create(s32, s32, s32);
extern void MWSFSVM_Error(void *);
extern void mwSfdDestroy(void *);
extern char D_004805C0[];

s32 MWSFTAG_CreateAinfSj(void *arg0) {
    s32 ret = MWSFTAG_IsUseAinfSj((char *)arg0 + 0xC);
    if (ret != 0) {
        ret = SJRBF_Create(*(s32 *)((char *)arg0 + 0xEC), *(s32 *)((char *)arg0 + 0xF0), 0);
        if (ret == 0) {
            MWSFSVM_Error(&D_004805C0[0]);
            mwSfdDestroy(arg0);
            ret = 0;
        }
    }
    return ret;
}

s32 MWSFTAG_IsUseAinfSj(void *arg0) {
    s32 v = *(s32 *)((char *)arg0 + 0x20);
    s32 ret = 1;
    if (v != 0) {
        ret = 0;
        if (v == 0x101) ret = 1;
    }
    return ret;
}

extern s32 MWSFD_IsEnableHndl(void *);
extern int MWSFSFX_GetSfxHn(void *);
extern int SFX_GetOutZoffset(int);
extern char D_00480588[];

int mwPlyFxGetOutZoffset(void *arg0) {
    if (!MWSFD_IsEnableHndl(arg0)) { MWSFSVM_Error(D_00480588); return 0; }
    return SFX_GetOutZoffset(MWSFSFX_GetSfxHn(arg0));
}
