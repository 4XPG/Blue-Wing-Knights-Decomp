extern int SFX_GetColAdj(void);
extern void sfxcnv_MakeTable(void *, int, int);
extern void sfxcnv_CnvYcc420plnToArgb8888(void *, int, int, int);
extern void sfxcnv_CnvAlphFulYcc420plnToArgb8888(void *, int, int);
extern void sfxcnv_CnvAlpFul2Ycc420plnToArgb8888(void *, int, int);
extern void SFXLIB_Error(void *, int, void *);
extern char D_004815B0[];
void sfxcnv_CnvFrmYcc420plnToArgb8888(void *arg0, int arg1, int arg2) {
    int fmt = *(int *)((char *)arg0 + 4);
    switch (fmt) {
    case 0x41: sfxcnv_MakeTable(arg0, arg1, 3); sfxcnv_CnvYcc420plnToArgb8888(arg0,arg1,arg2,1); break;
    case 0x21: sfxcnv_MakeTable(arg0, arg1, 1); sfxcnv_CnvAlphFulYcc420plnToArgb8888(arg0,arg1,arg2); break;
    case 0x31: sfxcnv_MakeTable(arg0, arg1, 2); sfxcnv_CnvYcc420plnToArgb8888(arg0,arg1,arg2,1); break;
    case 0x11: if (SFX_GetColAdj()==1) { sfxcnv_MakeTable(arg0,arg1,0x15); sfxcnv_CnvYcc420plnToArgb8888(arg0,arg1,arg2,1); } else sfxcnv_CnvYcc420plnToArgb8888(arg0,arg1,arg2,0); break;
    case 0x101: sfxcnv_CnvYcc420plnToArgb8888(arg0,arg1,arg2,0); break;
    case 0xF1: sfxcnv_CnvAlpFul2Ycc420plnToArgb8888(arg0,arg1,arg2); break;
    case 0x1001: sfxcnv_MakeTable(arg0,arg1,0x15); sfxcnv_CnvYcc420plnToArgb8888(arg0,arg1,arg2,1); break;
    default: SFXLIB_Error(arg0,arg1,D_004815B0); break;
    }
}
