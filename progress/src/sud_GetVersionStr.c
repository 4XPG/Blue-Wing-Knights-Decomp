extern s32 D_0041C174;
s32 SFXZ_GetZbufType(void) { return D_0041C174; }

extern char D_00481C08[];
char *sud_GetVersionStr(void) { return D_00481C08; }

extern char D_00481C40[], D_00481C50[], D_00481C58[], D_00481C60[];
extern char *strncpy(char *, const char *, unsigned int);
extern int sprintf(char *, const char *, ...);
extern char *strcat(char *, const char *);
extern void SUD_SetFmtTypeToBuf(char *, s32);
void SUD_MakePicUsrDat(char *arg0, s32 arg1, s32 arg2) {
    char *p = arg0 + 0x10;
    strncpy(arg0, D_00481C40, 8);
    sprintf((char *)__builtin_alloca(16), D_00481C50, 4);
    strcat(arg0, (char *)__builtin_alloca(16));
    strncpy(p, D_00481C58, 2);
    SUD_SetFmtTypeToBuf(p, arg2);
    strcat(p, D_00481C60);
}

extern s32 sfxzmv_IsOkZclip(void);
extern void SFXLIB_Error(s32, s32, const char *);
extern char D_00481BD8[];
void SFXZ_SetZclip(void *arg0, f32 fparg0, f32 fparg1) {
    if (sfxzmv_IsOkZclip() != 1) SFXLIB_Error(0, 0, D_00481BD8);
    *(f32 *)((char *)arg0 + 0x40) = fparg1;
    *(f32 *)((char *)arg0 + 0x3C) = fparg0;
}
