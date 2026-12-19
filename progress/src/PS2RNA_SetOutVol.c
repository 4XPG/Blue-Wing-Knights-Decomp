extern s32 SFXINF_GetStmInf(void *, void *);
extern s32 SFXLIB_Error(void *, void *, void *);
extern s32 sfxcnv_CnvFrmYcc420plnToYuv422(void *, void *, s32);
extern unsigned char D_00481570[];
extern unsigned char D_004816C8[];
void sfxcnv_CnvFrmYUV422(void *arg0, unsigned int *arg1, s32 arg2) {
    s32 type = *arg1;
    if (*(s32 *)((char *)arg0 + 4) == 0)
        *(s32 *)((char *)arg0 + 4) = SFXINF_GetStmInf(arg1, D_00481570);
    if (type == 3) sfxcnv_CnvFrmYcc420plnToYuv422(arg0, arg1, arg2);
    else SFXLIB_Error(arg0, arg1, D_004816C8);
}
void PS2RNA_SetOutVol(void *arg0, s32 arg1) {
    s32 v = arg1 > 0 ? 0 : arg1;
    if (v < -999) v = -999;
    *(s32 *)((char *)arg0 + 0x30) = v;
}
extern s32 D_00436220;
extern unsigned char D_00436228[];
extern void *memset(void *, int, unsigned int);
void SJMEM_Init(void) {
    if (D_00436220 == 0) memset(D_00436228, 0, 0x480);
    D_00436220++;
}
void SJMEM_Finish(void) {
    D_00436220--;
    if (D_00436220 == 0) memset(D_00436228, 0, 0x480);
}
