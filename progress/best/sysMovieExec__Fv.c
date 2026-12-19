#ifdef __cplusplus
extern "C" {
#endif
typedef struct {
    int cmd[8];
    unsigned char idx;
    unsigned char pad[0x6C - 0x21];
    int state;
    unsigned char pad2[0x78 - 0x70];
    int info;
} SYS_MOVIE_T;

extern void *D_004B3348;
extern int D_004B3344;
extern void _MovieFuncExec__Fv(void *p);

void sysMovieStop__Fv(void) {
    ((SYS_MOVIE_T *)D_004B3348)->cmd[((SYS_MOVIE_T *)D_004B3348)->idx] = 3;
    ((SYS_MOVIE_T *)D_004B3348)->idx++;
}

int sysMovieExec__Fv(void) {
    if (((SYS_MOVIE_T *)D_004B3348)->state == 1) {
        _MovieFuncExec__Fv(D_004B3348);
    } else {
        ((SYS_MOVIE_T *)D_004B3348)->cmd[((SYS_MOVIE_T *)D_004B3348)->idx] = 2;
        ((SYS_MOVIE_T *)D_004B3348)->idx++;
    }
    return ((SYS_MOVIE_T *)D_004B3348)->info;
}

int sysMovieRelease__Fv(void) {
    if (((SYS_MOVIE_T *)D_004B3348)->state == 0) {
        D_004B3344++;
        if (D_004B3344 >= 5) {
            D_004B3344 = 0;
            return 1;
        }
        return 0;
    }
    ((SYS_MOVIE_T *)D_004B3348)->cmd[((SYS_MOVIE_T *)D_004B3348)->idx] = 4;
    ((SYS_MOVIE_T *)D_004B3348)->idx++;
    return 0;
}
#ifdef __cplusplus
}
#endif
