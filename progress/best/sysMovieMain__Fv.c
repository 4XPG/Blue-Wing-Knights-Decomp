#ifdef __cplusplus
extern "C" {
#endif
typedef struct {
    int func[8];
    unsigned char num;
    unsigned char pad[0x6C - 0x21];
    int state;
    unsigned char pad2[0x78 - 0x70];
    int info;
} SYS_MOVIE_T;

extern void *D_004B3348;
extern void (*D_004171E0[])(void *, SYS_MOVIE_T *);

void sysMovieMain__Fv(void) {
    int i = 0;
    int *p;
    unsigned char n = ((SYS_MOVIE_T *)D_004B3348)->num;
    if (n == 0)
        return;
    p = ((SYS_MOVIE_T *)D_004B3348)->func;
    do {
        D_004171E0[*p](&((SYS_MOVIE_T *)D_004B3348)->num, (SYS_MOVIE_T *)D_004B3348);
        i++;
        p++;
    } while (i < ((SYS_MOVIE_T *)D_004B3348)->num);
}
#ifdef __cplusplus
}
#endif
