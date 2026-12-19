#ifdef __cplusplus
extern "C" {
#endif
typedef struct {
    int func[8];
    unsigned char num;
    unsigned char pad0[3];
    char name[0x48];
    int f6C;
    int f70;
    int f74;
    int f78;
    int f7C;
    int f80;
    int f84;
} SYS_MOVIE_T;

extern void *D_004B3348;
extern char D_01BDB760[];
extern char D_0047E958[];
extern void ADXPS2_SetupMemFs(int);
extern void ADXPS2_SetupDvdFs(int);
extern void ADXM_SetCbErr(void (*)(void *, char *), int);
extern void _sysMovieSfdErrCb__FPvPc(void *, char *);

void sysMovieInit__Fv(void) {
    ADXPS2_SetupMemFs(0);
    ADXPS2_SetupDvdFs(0);
    ADXM_SetCbErr(_sysMovieSfdErrCb__FPvPc, 0);
    D_004B3348 = D_01BDB760;
    memset(D_004B3348, 0, 0x88);
    ((SYS_MOVIE_T *)D_004B3348)->num = 0;
    strcpy(((SYS_MOVIE_T *)D_004B3348)->name, D_0047E958);
    ((SYS_MOVIE_T *)D_004B3348)->f6C = 0;
    ((SYS_MOVIE_T *)D_004B3348)->f78 = 0;
    ((SYS_MOVIE_T *)D_004B3348)->f7C = 0;
    ((SYS_MOVIE_T *)D_004B3348)->f70 = 0;
    ((SYS_MOVIE_T *)D_004B3348)->f74 = 0;
}
#ifdef __cplusplus
}
#endif
